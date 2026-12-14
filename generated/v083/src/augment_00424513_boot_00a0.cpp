#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a02e34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a02e34u, 5u, 0xae9378b8ull, 0x0ull);
    c->r[0] = 0xae9378u;  /* 00a02e34 MOV EAX,0xae9378 */
    s3_instruction(c, 0x00a02e39u, 5u, 0x5dd5ae8ull, 0x0ull);
    {   /* 00a02e39 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa02e3eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a02e3eu);
    s3_instruction(c, 0x00a02e3eu, 3u, 0x30ec83ull, 0x0ull);
    {   /* 00a02e3e SUB ESP,0x30 */
        uint32_t a_ = c->r[4], b_ = 0x30u;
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
    s3_instruction(c, 0x00a02e41u, 5u, 0xbebf98a1ull, 0x0ull);
    c->r[0] = rd32(0xbebf98u);  /* 00a02e41 MOV EAX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x00a02e46u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a02e46 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a02e48u, 1u, 0x56ull, 0x0ull);
    {   /* 00a02e48 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a02e49u, 1u, 0x57ull, 0x0ull);
    {   /* 00a02e49 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a02e4au, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00a02e4a MOV EDI,ECX */
    s3_instruction(c, 0x00a02e4cu, 6u, 0x47f840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a032d1; }  /* 00a02e4c JE 0xa032d1 */
    s3_instruction(c, 0x00a02e52u, 1u, 0x53ull, 0x0ull);
    {   /* 00a02e52 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a02e53u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00a02e53 MOV EBX,EAX */
    s3_instruction(c, 0x00a02e55u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00a02e55 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a02e58u, 1u, 0x50ull, 0x0ull);
    {   /* 00a02e58 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a02e59u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00a02e59 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x00a02e5cu, 5u, 0xffa22eaae8ull, 0x0ull);
    {   /* 00a02e5c CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0xa02e61u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x00a02e61u);
    s3_instruction(c, 0x00a02e61u, 3u, 0x4708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 00a02e61 MOV ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00a02e64u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a02e64 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a02e67u, 5u, 0xffa25b4be8ull, 0x0ull);
    {   /* 00a02e67 CALL 0x4289b7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa02e6cu);
        recomp_call(c, 0x4289b7u);
    }
    s3_verify_return(c, 0x00a02e6cu);
    s3_instruction(c, 0x00a02e6cu, 5u, 0xffa34b9be8ull, 0x0ull);
    {   /* 00a02e6c CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0xa02e71u);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x00a02e71u);
    s3_instruction(c, 0x00a02e71u, 6u, 0x14880ddull, 0x0ull);
    fpush(c, rdf64((c->r[0] + 0x148u)));  /* 00a02e71 FLD double ptr [EAX + 0x148] */
    s3_instruction(c, 0x00a02e77u, 6u, 0x1138e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x113u));  /* 00a02e77 MOV ECX,dword ptr [ESI + 0x113] */
    s3_instruction(c, 0x00a02e7du, 3u, 0xd455ddull, 0x0ull);
    wrf64((c->r[5] + 0xffffffd4u), ST(c, 0));  /* 00a02e7d FST double ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a02e80u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a02e80 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a02e82u, 2u, 0x3e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a02ec2; }  /* 00a02e82 JE 0xa02ec2 */
    s3_instruction(c, 0x00a02e84u, 6u, 0xaf0de01ddcull, 0x0ull);
    {   /* 00a02e84 FCOMP double ptr [0xaf0de0] */
        fcom(c, ST(c, 0), rdf64(0xaf0de0u));
        fdrop(c);
    }
    s3_instruction(c, 0x00a02e8au, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 00a02e8a FNSTSW AX */
    s3_instruction(c, 0x00a02e8cu, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 00a02e8c SAHF */
    s3_instruction(c, 0x00a02e8du, 2u, 0x3576ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00a02ec4; }  /* 00a02e8d JBE 0xa02ec4 */
    s3_instruction(c, 0x00a02e8fu, 3u, 0xcc183ull, 0x0ull);
    {   /* 00a02e8f ADD ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x00a02e92u, 5u, 0xffa258a6e8ull, 0x0ull);
    {   /* 00a02e92 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0xa02e97u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00a02e97u);
    s3_instruction(c, 0x00a02e97u, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 00a02e97 MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x00a02e9du, 1u, 0x50ull, 0x0ull);
    {   /* 00a02e9d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a02e9eu, 5u, 0xffbc78e2e8ull, 0x0ull);
    {   /* 00a02e9e CALL 0x5ca785 */
        c->r[4] -= 4; wr32(c->r[4], 0xa02ea3u);
        recomp_call(c, 0x5ca785u);
    }
    s3_verify_return(c, 0x00a02ea3u);
    s3_instruction(c, 0x00a02ea3u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a02ea3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a02ea5u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a02ec4; }  /* 00a02ea5 JE 0xa02ec4 */
    s3_instruction(c, 0x00a02ea7u, 6u, 0x150b0ffull, 0x0ull);
    {   /* 00a02ea7 PUSH dword ptr [EAX + 0x150] */
        uint32_t v_ = rd32((c->r[0] + 0x150u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a02eadu, 5u, 0x14005ull, 0x0ull);
    {   /* 00a02ead ADD EAX,0x140 */
        uint32_t a_ = c->r[0], b_ = 0x140u;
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
    s3_instruction(c, 0x00a02eb2u, 1u, 0x50ull, 0x0ull);
    {   /* 00a02eb2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a02eb3u, 5u, 0xffb36480e8ull, 0x0ull);
    {   /* 00a02eb3 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0xa02eb8u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x00a02eb8u);
    s3_instruction(c, 0x00a02eb8u, 3u, 0xd44ddcull, 0x0ull);
    {   /* 00a02eb8 FMUL double ptr [EBP + -0x2c] */
        double v_ = rdf64((c->r[5] + 0xffffffd4u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00a02ebbu, 1u, 0x59ull, 0x0ull);
    {   /* 00a02ebb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a02ebcu, 1u, 0x59ull, 0x0ull);
    {   /* 00a02ebc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a02ebdu, 3u, 0xd45dddull, 0x0ull);
    {   /* 00a02ebd FSTP double ptr [EBP + -0x2c] */
        wrf64((c->r[5] + 0xffffffd4u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00a02ec0u, 2u, 0x2ebull, 0x0ull);
    goto L_00a02ec4;  /* 00a02ec0 JMP 0xa02ec4 */
L_00a02ec2: ;
    s3_instruction(c, 0x00a02ec2u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 00a02ec2 FSTP ST0 */
L_00a02ec4: ;
    s3_instruction(c, 0x00a02ec4u, 2u, 0x6aull, 0x0ull);
    {   /* 00a02ec4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a02ec6u, 6u, 0x888b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x88u);  /* 00a02ec6 LEA ECX,dword ptr [EBX + 0x88] */
    s3_instruction(c, 0x00a02eccu, 5u, 0xffa4ef7be8ull, 0x0ull);
    {   /* 00a02ecc CALL 0x451e4c */
        c->r[4] -= 4; wr32(c->r[4], 0xa02ed1u);
        recomp_call(c, 0x451e4cu);
    }
    s3_verify_return(c, 0x00a02ed1u);
    s3_instruction(c, 0x00a02ed1u, 6u, 0x2b7cb3ffull, 0x0ull);
    {   /* 00a02ed1 PUSH dword ptr [EBX + 0x2b7c] */
        uint32_t v_ = rd32((c->r[3] + 0x2b7cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a02ed7u, 4u, 0xec6583ull, 0x0ull);
    {   /* 00a02ed7 AND dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a02edbu, 6u, 0x2b74c381ull, 0x0ull);
    {   /* 00a02edb ADD EBX,0x2b74 */
        uint32_t a_ = c->r[3], b_ = 0x2b74u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a02ee1u, 1u, 0x53ull, 0x0ull);
    {   /* 00a02ee1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a02ee2u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00a02ee2 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x00a02ee5u, 5u, 0xffb05babe8ull, 0x0ull);
    {   /* 00a02ee5 CALL 0x508a95 */
        c->r[4] -= 4; wr32(c->r[4], 0xa02eeau);
        recomp_call(c, 0x508a95u);
    }
    s3_verify_return(c, 0x00a02eeau);
    s3_instruction(c, 0x00a02eeau, 2u, 0xc085ull, 0x0ull);
    {   /* 00a02eea TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a02eecu, 1u, 0x59ull, 0x0ull);
    {   /* 00a02eec POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a02eedu, 1u, 0x59ull, 0x0ull);
    {   /* 00a02eed POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a02eeeu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a02f03; }  /* 00a02eee JE 0xa02f03 */
    s3_instruction(c, 0x00a02ef0u, 3u, 0xd445ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffd4u)));  /* 00a02ef0 FLD double ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a02ef3u, 7u, 0x2ec45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x2u));  /* 00a02ef3 MOV dword ptr [EBP + -0x14],0x2 */
    s3_instruction(c, 0x00a02efau, 6u, 0xafe8080ddcull, 0x0ull);
    {   /* 00a02efa FMUL double ptr [0xafe808] */
        double v_ = rdf64(0xafe808u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00a02f00u, 3u, 0xd45dddull, 0x0ull);
    {   /* 00a02f00 FSTP double ptr [EBP + -0x2c] */
        wrf64((c->r[5] + 0xffffffd4u), ST(c, 0));
        fdrop(c);
    }
L_00a02f03: ;
    s3_instruction(c, 0x00a02f03u, 2u, 0x16aull, 0x0ull);
    {   /* 00a02f03 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a02f05u, 1u, 0x5bull, 0x0ull);
    {   /* 00a02f05 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a02f06u, 3u, 0x3d76ffull, 0x0ull);
    {   /* 00a02f06 PUSH dword ptr [ESI + 0x3d] */
        uint32_t v_ = rd32((c->r[6] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a02f09u, 3u, 0x39468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x39u);  /* 00a02f09 LEA EAX,dword ptr [ESI + 0x39] */
    s3_instruction(c, 0x00a02f0cu, 1u, 0x50ull, 0x0ull);
    {   /* 00a02f0c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a02f0du, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 00a02f0d MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x00a02f10u, 7u, 0x2710e445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(0x2710u));  /* 00a02f10 MOV dword ptr [EBP + -0x1c],0x2710 */
    s3_instruction(c, 0x00a02f17u, 5u, 0xffa717c1e8ull, 0x0ull);
    {   /* 00a02f17 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0xa02f1cu);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x00a02f1cu);
    s3_instruction(c, 0x00a02f1cu, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 00a02f1c MOVSX EAX,AX */
    s3_instruction(c, 0x00a02f1fu, 1u, 0x59ull, 0x0ull);
    {   /* 00a02f1f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a02f20u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00a02f20 CDQ */
    s3_instruction(c, 0x00a02f21u, 1u, 0x59ull, 0x0ull);
    {   /* 00a02f21 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a02f22u, 5u, 0x3e8b9ull, 0x0ull);
    c->r[1] = 0x3e8u;  /* 00a02f22 MOV ECX,0x3e8 */
    s3_instruction(c, 0x00a02f27u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0xa02f27u);  /* 00a02f27 IDIV ECX */
    s3_instruction(c, 0x00a02f29u, 2u, 0x646aull, 0x0ull);
    {   /* 00a02f29 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a02f2bu, 1u, 0x59ull, 0x0ull);
    {   /* 00a02f2b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a02f2cu, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00a02f2c MOV EAX,EDX */
    s3_instruction(c, 0x00a02f2eu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00a02f2e CDQ */
    s3_instruction(c, 0x00a02f2fu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0xa02f2fu);  /* 00a02f2f IDIV ECX */
    s3_instruction(c, 0x00a02f31u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a02f31 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a02f33u, 2u, 0x1e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a02f53; }  /* 00a02f33 JNE 0xa02f53 */
    s3_instruction(c, 0x00a02f35u, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 00a02f35 MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x00a02f3bu, 2u, 0x6aull, 0x0ull);
    {   /* 00a02f3b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a02f3du, 5u, 0xf424068ull, 0x0ull);
    {   /* 00a02f3d PUSH 0xf4240 */
        uint32_t v_ = 0xf4240u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a02f42u, 1u, 0x56ull, 0x0ull);
    {   /* 00a02f42 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a02f43u, 5u, 0xffd5e7aee8ull, 0x0ull);
    {   /* 00a02f43 CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa02f48u);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x00a02f48u);
    s3_instruction(c, 0x00a02f48u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a02f48 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a02f4au, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a02f53; }  /* 00a02f4a JE 0xa02f53 */
    s3_instruction(c, 0x00a02f4cu, 7u, 0x1388e445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(0x1388u));  /* 00a02f4c MOV dword ptr [EBP + -0x1c],0x1388 */
L_00a02f53: ;
    s3_instruction(c, 0x00a02f53u, 3u, 0x6576ffull, 0x0ull);
    {   /* 00a02f53 PUSH dword ptr [ESI + 0x65] */
        uint32_t v_ = rd32((c->r[6] + 0x65u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a02f56u, 3u, 0x615e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x61u);  /* 00a02f56 LEA EBX,dword ptr [ESI + 0x61] */
    s3_instruction(c, 0x00a02f59u, 1u, 0x53ull, 0x0ull);
    {   /* 00a02f59 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a02f5au, 5u, 0xffa7177ee8ull, 0x0ull);
    {   /* 00a02f5a CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0xa02f5fu);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x00a02f5fu);
    s3_instruction(c, 0x00a02f5fu, 3u, 0xc08566ull, 0x0ull);
    {   /* 00a02f5f TEST AX,AX */
        uint32_t r_ = ((uint16_t)c->r[0] & (uint16_t)c->r[0]) & 0xffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a02f62u, 1u, 0x59ull, 0x0ull);
    {   /* 00a02f62 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a02f63u, 1u, 0x59ull, 0x0ull);
    {   /* 00a02f63 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a02f64u, 6u, 0x1b8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a03122; }  /* 00a02f64 JE 0xa03122 */
    s3_instruction(c, 0x00a02f6au, 6u, 0x2124b7ffull, 0x0ull);
    {   /* 00a02f6a PUSH dword ptr [EDI + 0x2124] */
        uint32_t v_ = rd32((c->r[7] + 0x2124u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a02f70u, 6u, 0x211c878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x211cu);  /* 00a02f70 LEA EAX,dword ptr [EDI + 0x211c] */
    s3_instruction(c, 0x00a02f76u, 1u, 0x50ull, 0x0ull);
    {   /* 00a02f76 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a02f77u, 5u, 0xffa135e7e8ull, 0x0ull);
    {   /* 00a02f77 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0xa02f7cu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00a02f7cu);
    s3_instruction(c, 0x00a02f7cu, 3u, 0x6576ffull, 0x0ull);
    {   /* 00a02f7c PUSH dword ptr [ESI + 0x65] */
        uint32_t v_ = rd32((c->r[6] + 0x65u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a02f7fu, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00a02f7f MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00a02f82u, 1u, 0x53ull, 0x0ull);
    {   /* 00a02f82 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a02f83u, 5u, 0xffa71755e8ull, 0x0ull);
    {   /* 00a02f83 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0xa02f88u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x00a02f88u);
    s3_instruction(c, 0x00a02f88u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 00a02f88 MOVSX EAX,AX */
    s3_instruction(c, 0x00a02f8bu, 3u, 0x10c483ull, 0x0ull);
    {   /* 00a02f8b ADD ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x00a02f8eu, 3u, 0xdc4539ull, 0x0ull);
    {   /* 00a02f8e CMP dword ptr [EBP + -0x24],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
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
    s3_instruction(c, 0x00a02f91u, 6u, 0x18b8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00a03122; }  /* 00a02f91 JLE 0xa03122 */
    s3_instruction(c, 0x00a02f97u, 3u, 0xf05d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff0u));  /* 00a02f97 MOV EBX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a02f9au, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00a02f9a MOV ECX,EBX */
    s3_instruction(c, 0x00a02f9cu, 5u, 0xffaedda4e8ull, 0x0ull);
    {   /* 00a02f9c CALL 0x4f0d45 */
        c->r[4] -= 4; wr32(c->r[4], 0xa02fa1u);
        recomp_call(c, 0x4f0d45u);
    }
    s3_verify_return(c, 0x00a02fa1u);
    s3_instruction(c, 0x00a02fa1u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a02fa1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a02fa3u, 6u, 0x179850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00a03122; }  /* 00a02fa3 JNE 0xa03122 */
    s3_instruction(c, 0x00a02fa9u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00a02fa9 MOV ECX,EBX */
    s3_instruction(c, 0x00a02fabu, 5u, 0xffaeddb4e8ull, 0x0ull);
    {   /* 00a02fab CALL 0x4f0d64 */
        c->r[4] -= 4; wr32(c->r[4], 0xa02fb0u);
        recomp_call(c, 0x4f0d64u);
    }
    s3_verify_return(c, 0x00a02fb0u);
    s3_instruction(c, 0x00a02fb0u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a02fb0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a02fb2u, 6u, 0x16a850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00a03122; }  /* 00a02fb2 JNE 0xa03122 */
    s3_instruction(c, 0x00a02fb8u, 3u, 0x4438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 00a02fb8 MOV EAX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x00a02fbbu, 3u, 0x4c383ull, 0x0ull);
    {   /* 00a02fbb ADD EBX,0x4 */
        uint32_t a_ = c->r[3], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a02fbeu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00a02fbe MOV ECX,EBX */
    s3_instruction(c, 0x00a02fc0u, 3u, 0x1450ffull, 0x0ull);
    {   /* 00a02fc0 CALL dword ptr [EAX + 0x14] */
        uint32_t t_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0xa02fc3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a02fc3u);
    s3_instruction(c, 0x00a02fc3u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00a02fc3 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00a02fc6u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00a02fc6 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00a02fc8u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00a02fc8 MOV ECX,EBX */
    s3_instruction(c, 0x00a02fcau, 3u, 0x1050ffull, 0x0ull);
    {   /* 00a02fca CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0xa02fcdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a02fcdu);
    s3_instruction(c, 0x00a02fcdu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00a02fcd MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00a02fcfu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a02fcf MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a02fd2u, 2u, 0x13bull, 0x0ull);
    {   /* 00a02fd2 CMP EAX,dword ptr [ECX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[1]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a02fd4u, 6u, 0x148850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00a03122; }  /* 00a02fd4 JNE 0xa03122 */
    s3_instruction(c, 0x00a02fdau, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00a02fda MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00a02fdcu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00a02fdc MOV ECX,EBX */
    s3_instruction(c, 0x00a02fdeu, 3u, 0x1450ffull, 0x0ull);
    {   /* 00a02fde CALL dword ptr [EAX + 0x14] */
        uint32_t t_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0xa02fe1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a02fe1u);
    s3_instruction(c, 0x00a02fe1u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00a02fe1 MOV EDX,EAX */
    s3_instruction(c, 0x00a02fe3u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00a02fe3 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00a02fe5u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00a02fe5 MOV ECX,EBX */
    s3_instruction(c, 0x00a02fe7u, 3u, 0xdc5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 00a02fe7 MOV dword ptr [EBP + -0x24],EDX */
    s3_instruction(c, 0x00a02feau, 3u, 0x1050ffull, 0x0ull);
    {   /* 00a02fea CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0xa02fedu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a02fedu);
    s3_instruction(c, 0x00a02fedu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00a02fed MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00a02ff0u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a02ff0 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a02ff3u, 3u, 0x4413bull, 0x0ull);
    {   /* 00a02ff3 CMP EAX,dword ptr [ECX + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a02ff6u, 6u, 0x126850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00a03122; }  /* 00a02ff6 JNE 0xa03122 */
    s3_instruction(c, 0x00a02ffcu, 3u, 0xf05d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff0u));  /* 00a02ffc MOV EBX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a02fffu, 7u, 0x528bb83ull, 0x0ull);
    {   /* 00a02fff CMP dword ptr [EBX + 0x528],0x0 */
        uint32_t ad_ = (c->r[3] + 0x528u);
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
    s3_instruction(c, 0x00a03006u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a03015; }  /* 00a03006 JNE 0xa03015 */
    s3_instruction(c, 0x00a03008u, 7u, 0x53cbb83ull, 0x0ull);
    {   /* 00a03008 CMP dword ptr [EBX + 0x53c],0x0 */
        uint32_t ad_ = (c->r[3] + 0x53cu);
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
    s3_instruction(c, 0x00a0300fu, 6u, 0x97840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a030ac; }  /* 00a0300f JE 0xa030ac */
L_00a03015: ;
    s3_instruction(c, 0x00a03015u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00a03015 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a03018u, 3u, 0x9f883ull, 0x0ull);
    {   /* 00a03018 CMP EAX,0x9 */
        uint32_t a_ = c->r[0], b_ = 0x9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0301bu, 6u, 0xa6840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a030c7; }  /* 00a0301b JE 0xa030c7 */
    s3_instruction(c, 0x00a03021u, 3u, 0xaf883ull, 0x0ull);
    {   /* 00a03021 CMP EAX,0xa */
        uint32_t a_ = c->r[0], b_ = 0xau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a03024u, 6u, 0x9d840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a030c7; }  /* 00a03024 JE 0xa030c7 */
L_00a0302a: ;
    s3_instruction(c, 0x00a0302au, 3u, 0x2f883ull, 0x0ull);
    {   /* 00a0302a CMP EAX,0x2 */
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
    s3_instruction(c, 0x00a0302du, 2u, 0x57cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00a03034; }  /* 00a0302d JL 0xa03034 */
    s3_instruction(c, 0x00a0302fu, 3u, 0x3f883ull, 0x0ull);
    {   /* 00a0302f CMP EAX,0x3 */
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
    s3_instruction(c, 0x00a03032u, 2u, 0xe7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00a03042; }  /* 00a03032 JLE 0xa03042 */
L_00a03034: ;
    s3_instruction(c, 0x00a03034u, 3u, 0x27f883ull, 0x0ull);
    {   /* 00a03034 CMP EAX,0x27 */
        uint32_t a_ = c->r[0], b_ = 0x27u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a03037u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a03042; }  /* 00a03037 JE 0xa03042 */
    s3_instruction(c, 0x00a03039u, 3u, 0x66f883ull, 0x0ull);
    {   /* 00a03039 CMP EAX,0x66 */
        uint32_t a_ = c->r[0], b_ = 0x66u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0303cu, 6u, 0xe0850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00a03122; }  /* 00a0303c JNE 0xa03122 */
L_00a03042: ;
    s3_instruction(c, 0x00a03042u, 6u, 0x30ecb3ffull, 0x0ull);
    {   /* 00a03042 PUSH dword ptr [EBX + 0x30ec] */
        uint32_t v_ = rd32((c->r[3] + 0x30ecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a03048u, 6u, 0x30e4c381ull, 0x0ull);
    {   /* 00a03048 ADD EBX,0x30e4 */
        uint32_t a_ = c->r[3], b_ = 0x30e4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0304eu, 1u, 0x53ull, 0x0ull);
    {   /* 00a0304e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0304fu, 5u, 0xffa1350fe8ull, 0x0ull);
    {   /* 00a0304f CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0xa03054u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00a03054u);
    s3_instruction(c, 0x00a03054u, 1u, 0x59ull, 0x0ull);
    {   /* 00a03054 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a03055u, 1u, 0x59ull, 0x0ull);
    {   /* 00a03055 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a03056u, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 00a03056 MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x00a0305cu, 2u, 0x16aull, 0x0ull);
    {   /* 00a0305c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0305eu, 1u, 0x50ull, 0x0ull);
    {   /* 00a0305e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0305fu, 5u, 0xffbd2a12e8ull, 0x0ull);
    {   /* 00a0305f CALL 0x5d5a76 */
        c->r[4] -= 4; wr32(c->r[4], 0xa03064u);
        CALL_FN(005d5a76);
    }
    s3_verify_return(c, 0x00a03064u);
    s3_instruction(c, 0x00a03064u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a03064 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a03066u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00a03066 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00a03069u, 2u, 0x7375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a030de; }  /* 00a03069 JNE 0xa030de */
    s3_instruction(c, 0x00a0306bu, 6u, 0x34f08f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x34f0u);  /* 00a0306b LEA ECX,dword ptr [EDI + 0x34f0] */
    s3_instruction(c, 0x00a03071u, 5u, 0xffa256c7e8ull, 0x0ull);
    {   /* 00a03071 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0xa03076u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00a03076u);
    s3_instruction(c, 0x00a03076u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00a03076 MOV EBX,EAX */
    s3_instruction(c, 0x00a03078u, 3u, 0x1ec383ull, 0x0ull);
    {   /* 00a03078 ADD EBX,0x1e */
        uint32_t a_ = c->r[3], b_ = 0x1eu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0307bu, 1u, 0x53ull, 0x0ull);
    {   /* 00a0307b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0307cu, 6u, 0x34f08f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x34f0u);  /* 00a0307c LEA ECX,dword ptr [EDI + 0x34f0] */
    s3_instruction(c, 0x00a03082u, 5u, 0xffa2576be8ull, 0x0ull);
    {   /* 00a03082 CALL 0x4287f2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa03087u);
        recomp_call(c, 0x4287f2u);
    }
    s3_verify_return(c, 0x00a03087u);
    s3_instruction(c, 0x00a03087u, 3u, 0xe45d3bull, 0x0ull);
    {   /* 00a03087 CMP EBX,dword ptr [EBP + -0x1c] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0xffffffe4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0308au, 6u, 0xa58c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00a03135; }  /* 00a0308a JL 0xa03135 */
    s3_instruction(c, 0x00a03090u, 1u, 0x56ull, 0x0ull);
    {   /* 00a03090 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a03091u, 5u, 0xffd61bdce8ull, 0x0ull);
    {   /* 00a03091 CALL 0x764c72 */
        c->r[4] -= 4; wr32(c->r[4], 0xa03096u);
        CALL_FN(00764c72);
    }
    s3_verify_return(c, 0x00a03096u);
    s3_instruction(c, 0x00a03096u, 3u, 0xac083ull, 0x0ull);
    {   /* 00a03096 ADD EAX,0xa */
        uint32_t a_ = c->r[0], b_ = 0xau;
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
    s3_instruction(c, 0x00a03099u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00a03099 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00a0309cu, 3u, 0xdc45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffdcu)));  /* 00a0309c FILD dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a0309fu, 1u, 0x59ull, 0x0ull);
    {   /* 00a0309f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a030a0u, 3u, 0xd44ddcull, 0x0ull);
    {   /* 00a030a0 FMUL double ptr [EBP + -0x2c] */
        double v_ = rdf64((c->r[5] + 0xffffffd4u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00a030a3u, 5u, 0x5ef70e8ull, 0x0ull);
    {   /* 00a030a3 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0xa030a8u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x00a030a8u);
    s3_instruction(c, 0x00a030a8u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00a030a8 MOV EBX,EAX */
    s3_instruction(c, 0x00a030aau, 2u, 0x56ebull, 0x0ull);
    goto L_00a03102;  /* 00a030aa JMP 0xa03102 */
L_00a030ac: ;
    s3_instruction(c, 0x00a030acu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00a030ac MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a030afu, 3u, 0x24f883ull, 0x0ull);
    {   /* 00a030af CMP EAX,0x24 */
        uint32_t a_ = c->r[0], b_ = 0x24u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a030b2u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a030c7; }  /* 00a030b2 JE 0xa030c7 */
    s3_instruction(c, 0x00a030b4u, 3u, 0x25f883ull, 0x0ull);
    {   /* 00a030b4 CMP EAX,0x25 */
        uint32_t a_ = c->r[0], b_ = 0x25u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a030b7u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a030c7; }  /* 00a030b7 JE 0xa030c7 */
    s3_instruction(c, 0x00a030b9u, 3u, 0x6bf883ull, 0x0ull);
    {   /* 00a030b9 CMP EAX,0x6b */
        uint32_t a_ = c->r[0], b_ = 0x6bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a030bcu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a030c7; }  /* 00a030bc JE 0xa030c7 */
    s3_instruction(c, 0x00a030beu, 3u, 0x6af883ull, 0x0ull);
    {   /* 00a030be CMP EAX,0x6a */
        uint32_t a_ = c->r[0], b_ = 0x6au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a030c1u, 6u, 0xffffff63850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00a0302a; }  /* 00a030c1 JNE 0xa0302a */
L_00a030c7: ;
    s3_instruction(c, 0x00a030c7u, 1u, 0x56ull, 0x0ull);
    {   /* 00a030c7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a030c8u, 5u, 0xffd61e77e8ull, 0x0ull);
    {   /* 00a030c8 CALL 0x764f44 */
        c->r[4] -= 4; wr32(c->r[4], 0xa030cdu);
        CALL_FN(00764f44);
    }
    s3_verify_return(c, 0x00a030cdu);
    s3_instruction(c, 0x00a030cdu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a030cd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a030cfu, 1u, 0x59ull, 0x0ull);
    {   /* 00a030cf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a030d0u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00a030d0 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00a030d3u, 2u, 0x4d7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00a03122; }  /* 00a030d3 JLE 0xa03122 */
    s3_instruction(c, 0x00a030d5u, 4u, 0x1ec4d83ull, 0x0ull);
    {   /* 00a030d5 OR dword ptr [EBP + -0x14],0x1 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) | 0x1u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a030d9u, 5u, 0xffffff64e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a03042;  /* 00a030d9 JMP 0xa03042 */
L_00a030de: ;
    s3_instruction(c, 0x00a030deu, 6u, 0x35148f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x3514u);  /* 00a030de LEA ECX,dword ptr [EDI + 0x3514] */
    s3_instruction(c, 0x00a030e4u, 5u, 0xffa25654e8ull, 0x0ull);
    {   /* 00a030e4 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0xa030e9u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00a030e9u);
    s3_instruction(c, 0x00a030e9u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00a030e9 MOV EBX,EAX */
    s3_instruction(c, 0x00a030ebu, 3u, 0x1ec383ull, 0x0ull);
    {   /* 00a030eb ADD EBX,0x1e */
        uint32_t a_ = c->r[3], b_ = 0x1eu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a030eeu, 1u, 0x53ull, 0x0ull);
    {   /* 00a030ee PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a030efu, 6u, 0x35148f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x3514u);  /* 00a030ef LEA ECX,dword ptr [EDI + 0x3514] */
    s3_instruction(c, 0x00a030f5u, 5u, 0xffa256f8e8ull, 0x0ull);
    {   /* 00a030f5 CALL 0x4287f2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa030fau);
        recomp_call(c, 0x4287f2u);
    }
    s3_verify_return(c, 0x00a030fau);
    s3_instruction(c, 0x00a030fau, 3u, 0xe45d3bull, 0x0ull);
    {   /* 00a030fa CMP EBX,dword ptr [EBP + -0x1c] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0xffffffe4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a030fdu, 2u, 0x1f7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00a0311e; }  /* 00a030fd JL 0xa0311e */
    s3_instruction(c, 0x00a030ffu, 3u, 0xdc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffdcu));  /* 00a030ff MOV EBX,dword ptr [EBP + -0x24] */
L_00a03102: ;
    s3_instruction(c, 0x00a03102u, 2u, 0xdb85ull, 0x0ull);
    {   /* 00a03102 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a03104u, 2u, 0x1c7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00a03122; }  /* 00a03104 JLE 0xa03122 */
    s3_instruction(c, 0x00a03106u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a03106 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a03109u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a03109 MOV ECX,EDI */
    s3_instruction(c, 0x00a0310bu, 2u, 0x6aull, 0x0ull);
    {   /* 00a0310b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0310du, 1u, 0x53ull, 0x0ull);
    {   /* 00a0310d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0310eu, 5u, 0x1b884e8ull, 0x0ull);
    {   /* 00a0310e CALL 0xa1e997 */
        c->r[4] -= 4; wr32(c->r[4], 0xa03113u);
        CALL_FN(00a1e997);
    }
    s3_verify_return(c, 0x00a03113u);
    s3_instruction(c, 0x00a03113u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a03113 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a03116u, 1u, 0x53ull, 0x0ull);
    {   /* 00a03116 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a03117u, 5u, 0xfff2bb34e8ull, 0x0ull);
    {   /* 00a03117 CALL 0x92ec50 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0311cu);
        recomp_call(c, 0x92ec50u);
    }
    s3_verify_return(c, 0x00a0311cu);
    s3_instruction(c, 0x00a0311cu, 2u, 0x4ebull, 0x0ull);
    goto L_00a03122;  /* 00a0311c JMP 0xa03122 */
L_00a0311e: ;
    s3_instruction(c, 0x00a0311eu, 4u, 0xe86583ull, 0x0ull);
    {   /* 00a0311e AND dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a03122: ;
    s3_instruction(c, 0x00a03122u, 6u, 0x34f08f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x34f0u);  /* 00a03122 LEA ECX,dword ptr [EDI + 0x34f0] */
    s3_instruction(c, 0x00a03128u, 2u, 0x6aull, 0x0ull);
    {   /* 00a03128 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0312au, 5u, 0xffa256c3e8ull, 0x0ull);
    {   /* 00a0312a CALL 0x4287f2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0312fu);
        recomp_call(c, 0x4287f2u);
    }
    s3_verify_return(c, 0x00a0312fu);
    s3_instruction(c, 0x00a0312fu, 4u, 0xe87d83ull, 0x0ull);
    {   /* 00a0312f CMP dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x00a03133u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a03142; }  /* 00a03133 JE 0xa03142 */
L_00a03135: ;
    s3_instruction(c, 0x00a03135u, 6u, 0x35148f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x3514u);  /* 00a03135 LEA ECX,dword ptr [EDI + 0x3514] */
    s3_instruction(c, 0x00a0313bu, 2u, 0x6aull, 0x0ull);
    {   /* 00a0313b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0313du, 5u, 0xffa256b0e8ull, 0x0ull);
    {   /* 00a0313d CALL 0x4287f2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa03142u);
        recomp_call(c, 0x4287f2u);
    }
    s3_verify_return(c, 0x00a03142u);
L_00a03142: ;
    s3_instruction(c, 0x00a03142u, 3u, 0x6576ffull, 0x0ull);
    {   /* 00a03142 PUSH dword ptr [ESI + 0x65] */
        uint32_t v_ = rd32((c->r[6] + 0x65u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a03145u, 3u, 0x61468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x61u);  /* 00a03145 LEA EAX,dword ptr [ESI + 0x61] */
    s3_instruction(c, 0x00a03148u, 1u, 0x50ull, 0x0ull);
    {   /* 00a03148 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a03149u, 7u, 0x1e845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0x1u));  /* 00a03149 MOV dword ptr [EBP + -0x18],0x1 */
    s3_instruction(c, 0x00a03150u, 5u, 0xffa71588e8ull, 0x0ull);
    {   /* 00a03150 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0xa03155u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x00a03155u);
    s3_instruction(c, 0x00a03155u, 3u, 0xc08566ull, 0x0ull);
    {   /* 00a03155 TEST AX,AX */
        uint32_t r_ = ((uint16_t)c->r[0] & (uint16_t)c->r[0]) & 0xffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a03158u, 1u, 0x59ull, 0x0ull);
    {   /* 00a03158 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a03159u, 1u, 0x59ull, 0x0ull);
    {   /* 00a03159 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a0315au, 6u, 0xf3840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a03253; }  /* 00a0315a JE 0xa03253 */
    s3_instruction(c, 0x00a03160u, 6u, 0x2130b7ffull, 0x0ull);
    {   /* 00a03160 PUSH dword ptr [EDI + 0x2130] */
        uint32_t v_ = rd32((c->r[7] + 0x2130u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a03166u, 6u, 0x2128878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x2128u);  /* 00a03166 LEA EAX,dword ptr [EDI + 0x2128] */
    s3_instruction(c, 0x00a0316cu, 1u, 0x50ull, 0x0ull);
    {   /* 00a0316c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0316du, 5u, 0xffa133f1e8ull, 0x0ull);
    {   /* 00a0316d CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0xa03172u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00a03172u);
    s3_instruction(c, 0x00a03172u, 3u, 0x7576ffull, 0x0ull);
    {   /* 00a03172 PUSH dword ptr [ESI + 0x75] */
        uint32_t v_ = rd32((c->r[6] + 0x75u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a03175u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00a03175 MOV EBX,EAX */
    s3_instruction(c, 0x00a03177u, 3u, 0x71468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x71u);  /* 00a03177 LEA EAX,dword ptr [ESI + 0x71] */
    s3_instruction(c, 0x00a0317au, 1u, 0x50ull, 0x0ull);
    {   /* 00a0317a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0317bu, 5u, 0xffa7155de8ull, 0x0ull);
    {   /* 00a0317b CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0xa03180u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x00a03180u);
    s3_instruction(c, 0x00a03180u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 00a03180 MOVSX EAX,AX */
    s3_instruction(c, 0x00a03183u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00a03183 ADD ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x00a03186u, 2u, 0xd83bull, 0x0ull);
    {   /* 00a03186 CMP EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a03188u, 6u, 0xc58e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00a03253; }  /* 00a03188 JLE 0xa03253 */
    s3_instruction(c, 0x00a0318eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a0318e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a03191u, 5u, 0xffaedbafe8ull, 0x0ull);
    {   /* 00a03191 CALL 0x4f0d45 */
        c->r[4] -= 4; wr32(c->r[4], 0xa03196u);
        recomp_call(c, 0x4f0d45u);
    }
    s3_verify_return(c, 0x00a03196u);
    s3_instruction(c, 0x00a03196u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a03196 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a03198u, 6u, 0xb5850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00a03253; }  /* 00a03198 JNE 0xa03253 */
    s3_instruction(c, 0x00a0319eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a0319e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a031a1u, 5u, 0xffaedbbee8ull, 0x0ull);
    {   /* 00a031a1 CALL 0x4f0d64 */
        c->r[4] -= 4; wr32(c->r[4], 0xa031a6u);
        recomp_call(c, 0x4f0d64u);
    }
    s3_verify_return(c, 0x00a031a6u);
    s3_instruction(c, 0x00a031a6u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a031a6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a031a8u, 6u, 0xa5850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00a03253; }  /* 00a031a8 JNE 0xa03253 */
    s3_instruction(c, 0x00a031aeu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a031ae MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a031b1u, 6u, 0x30ecb0ffull, 0x0ull);
    {   /* 00a031b1 PUSH dword ptr [EAX + 0x30ec] */
        uint32_t v_ = rd32((c->r[0] + 0x30ecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a031b7u, 5u, 0x30e405ull, 0x0ull);
    {   /* 00a031b7 ADD EAX,0x30e4 */
        uint32_t a_ = c->r[0], b_ = 0x30e4u;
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
    s3_instruction(c, 0x00a031bcu, 1u, 0x50ull, 0x0ull);
    {   /* 00a031bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a031bdu, 5u, 0xffa133a1e8ull, 0x0ull);
    {   /* 00a031bd CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0xa031c2u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00a031c2u);
    s3_instruction(c, 0x00a031c2u, 1u, 0x59ull, 0x0ull);
    {   /* 00a031c2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a031c3u, 1u, 0x59ull, 0x0ull);
    {   /* 00a031c3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a031c4u, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 00a031c4 MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x00a031cau, 2u, 0x6aull, 0x0ull);
    {   /* 00a031ca PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a031ccu, 1u, 0x50ull, 0x0ull);
    {   /* 00a031cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a031cdu, 5u, 0xffbd28a4e8ull, 0x0ull);
    {   /* 00a031cd CALL 0x5d5a76 */
        c->r[4] -= 4; wr32(c->r[4], 0xa031d2u);
        CALL_FN(005d5a76);
    }
    s3_verify_return(c, 0x00a031d2u);
    s3_instruction(c, 0x00a031d2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a031d2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a031d4u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00a031d4 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00a031d7u, 2u, 0x3e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a03217; }  /* 00a031d7 JNE 0xa03217 */
    s3_instruction(c, 0x00a031d9u, 6u, 0x34fc8f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x34fcu);  /* 00a031d9 LEA ECX,dword ptr [EDI + 0x34fc] */
    s3_instruction(c, 0x00a031dfu, 5u, 0xffa25559e8ull, 0x0ull);
    {   /* 00a031df CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0xa031e4u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00a031e4u);
    s3_instruction(c, 0x00a031e4u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00a031e4 MOV EBX,EAX */
    s3_instruction(c, 0x00a031e6u, 3u, 0x1ec383ull, 0x0ull);
    {   /* 00a031e6 ADD EBX,0x1e */
        uint32_t a_ = c->r[3], b_ = 0x1eu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a031e9u, 1u, 0x53ull, 0x0ull);
    {   /* 00a031e9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a031eau, 6u, 0x34fc8f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x34fcu);  /* 00a031ea LEA ECX,dword ptr [EDI + 0x34fc] */
    s3_instruction(c, 0x00a031f0u, 5u, 0xffa255fde8ull, 0x0ull);
    {   /* 00a031f0 CALL 0x4287f2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa031f5u);
        recomp_call(c, 0x4287f2u);
    }
    s3_verify_return(c, 0x00a031f5u);
    s3_instruction(c, 0x00a031f5u, 6u, 0x2710fb81ull, 0x0ull);
    {   /* 00a031f5 CMP EBX,0x2710 */
        uint32_t a_ = c->r[3], b_ = 0x2710u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a031fbu, 2u, 0x697cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00a03266; }  /* 00a031fb JL 0xa03266 */
    s3_instruction(c, 0x00a031fdu, 1u, 0x56ull, 0x0ull);
    {   /* 00a031fd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a031feu, 5u, 0xffd61b5fe8ull, 0x0ull);
    {   /* 00a031fe CALL 0x764d62 */
        c->r[4] -= 4; wr32(c->r[4], 0xa03203u);
        CALL_FN(00764d62);
    }
    s3_verify_return(c, 0x00a03203u);
    s3_instruction(c, 0x00a03203u, 3u, 0x3c083ull, 0x0ull);
    {   /* 00a03203 ADD EAX,0x3 */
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
    s3_instruction(c, 0x00a03206u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00a03206 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00a03209u, 3u, 0xdc45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffdcu)));  /* 00a03209 FILD dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a0320cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a0320c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a0320du, 3u, 0xd44ddcull, 0x0ull);
    {   /* 00a0320d FMUL double ptr [EBP + -0x2c] */
        double v_ = rdf64((c->r[5] + 0xffffffd4u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00a03210u, 5u, 0x5ee03e8ull, 0x0ull);
    {   /* 00a03210 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0xa03215u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x00a03215u);
    s3_instruction(c, 0x00a03215u, 2u, 0x25ebull, 0x0ull);
    goto L_00a0323c;  /* 00a03215 JMP 0xa0323c */
L_00a03217: ;
    s3_instruction(c, 0x00a03217u, 6u, 0x35089f8dull, 0x0ull);
    c->r[3] = (c->r[7] + 0x3508u);  /* 00a03217 LEA EBX,dword ptr [EDI + 0x3508] */
    s3_instruction(c, 0x00a0321du, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00a0321d MOV ECX,EBX */
    s3_instruction(c, 0x00a0321fu, 5u, 0xffa25519e8ull, 0x0ull);
    {   /* 00a0321f CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0xa03224u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00a03224u);
    s3_instruction(c, 0x00a03224u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00a03224 MOV ESI,EAX */
    s3_instruction(c, 0x00a03226u, 3u, 0x1ec683ull, 0x0ull);
    {   /* 00a03226 ADD ESI,0x1e */
        uint32_t a_ = c->r[6], b_ = 0x1eu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a03229u, 1u, 0x56ull, 0x0ull);
    {   /* 00a03229 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0322au, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00a0322a MOV ECX,EBX */
    s3_instruction(c, 0x00a0322cu, 5u, 0xffa255c1e8ull, 0x0ull);
    {   /* 00a0322c CALL 0x4287f2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa03231u);
        recomp_call(c, 0x4287f2u);
    }
    s3_verify_return(c, 0x00a03231u);
    s3_instruction(c, 0x00a03231u, 6u, 0x2710fe81ull, 0x0ull);
    {   /* 00a03231 CMP ESI,0x2710 */
        uint32_t a_ = c->r[6], b_ = 0x2710u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a03237u, 2u, 0x167cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00a0324f; }  /* 00a03237 JL 0xa0324f */
    s3_instruction(c, 0x00a03239u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00a03239 MOV EAX,dword ptr [EBP + -0x24] */
L_00a0323c: ;
    s3_instruction(c, 0x00a0323cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a0323c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0323eu, 2u, 0x137eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00a03253; }  /* 00a0323e JLE 0xa03253 */
    s3_instruction(c, 0x00a03240u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a03240 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a03243u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a03243 MOV ECX,EDI */
    s3_instruction(c, 0x00a03245u, 1u, 0x50ull, 0x0ull);
    {   /* 00a03245 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a03246u, 2u, 0x6aull, 0x0ull);
    {   /* 00a03246 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a03248u, 5u, 0x1b74ae8ull, 0x0ull);
    {   /* 00a03248 CALL 0xa1e997 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0324du);
        CALL_FN(00a1e997);
    }
    s3_verify_return(c, 0x00a0324du);
    s3_instruction(c, 0x00a0324du, 2u, 0x4ebull, 0x0ull);
    goto L_00a03253;  /* 00a0324d JMP 0xa03253 */
L_00a0324f: ;
    s3_instruction(c, 0x00a0324fu, 4u, 0xe86583ull, 0x0ull);
    {   /* 00a0324f AND dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a03253: ;
    s3_instruction(c, 0x00a03253u, 6u, 0x34fc8f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x34fcu);  /* 00a03253 LEA ECX,dword ptr [EDI + 0x34fc] */
    s3_instruction(c, 0x00a03259u, 2u, 0x6aull, 0x0ull);
    {   /* 00a03259 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0325bu, 5u, 0xffa25592e8ull, 0x0ull);
    {   /* 00a0325b CALL 0x4287f2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa03260u);
        recomp_call(c, 0x4287f2u);
    }
    s3_verify_return(c, 0x00a03260u);
    s3_instruction(c, 0x00a03260u, 4u, 0xe87d83ull, 0x0ull);
    {   /* 00a03260 CMP dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x00a03264u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a03275; }  /* 00a03264 JE 0xa03275 */
L_00a03266: ;
    s3_instruction(c, 0x00a03266u, 6u, 0x3508c781ull, 0x0ull);
    {   /* 00a03266 ADD EDI,0x3508 */
        uint32_t a_ = c->r[7], b_ = 0x3508u;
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
    s3_instruction(c, 0x00a0326cu, 2u, 0x6aull, 0x0ull);
    {   /* 00a0326c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0326eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a0326e MOV ECX,EDI */
    s3_instruction(c, 0x00a03270u, 5u, 0xffa2557de8ull, 0x0ull);
    {   /* 00a03270 CALL 0x4287f2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa03275u);
        recomp_call(c, 0x4287f2u);
    }
    s3_verify_return(c, 0x00a03275u);
L_00a03275: ;
    s3_instruction(c, 0x00a03275u, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 00a03275 MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a03278u, 6u, 0x30ecb6ffull, 0x0ull);
    {   /* 00a03278 PUSH dword ptr [ESI + 0x30ec] */
        uint32_t v_ = rd32((c->r[6] + 0x30ecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0327eu, 6u, 0x30e4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x30e4u);  /* 00a0327e LEA EAX,dword ptr [ESI + 0x30e4] */
    s3_instruction(c, 0x00a03284u, 1u, 0x50ull, 0x0ull);
    {   /* 00a03284 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a03285u, 5u, 0xffa132d9e8ull, 0x0ull);
    {   /* 00a03285 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0328au);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00a0328au);
    s3_instruction(c, 0x00a0328au, 1u, 0x59ull, 0x0ull);
    {   /* 00a0328a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a0328bu, 1u, 0x59ull, 0x0ull);
    {   /* 00a0328b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a0328cu, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 00a0328c MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x00a03292u, 1u, 0x50ull, 0x0ull);
    {   /* 00a03292 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a03293u, 5u, 0xffbd28cae8ull, 0x0ull);
    {   /* 00a03293 CALL 0x5d5b62 */
        c->r[4] -= 4; wr32(c->r[4], 0xa03298u);
        CALL_FN(005d5b62);
    }
    s3_verify_return(c, 0x00a03298u);
    s3_instruction(c, 0x00a03298u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a03298 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0329au, 1u, 0x5bull, 0x0ull);
    {   /* 00a0329a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a0329bu, 2u, 0x3475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a032d1; }  /* 00a0329b JNE 0xa032d1 */
    s3_instruction(c, 0x00a0329du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a0329d MOV ECX,ESI */
    s3_instruction(c, 0x00a0329fu, 5u, 0xfff5669de8ull, 0x0ull);
    {   /* 00a0329f CALL 0x959941 */
        c->r[4] -= 4; wr32(c->r[4], 0xa032a4u);
        CALL_FN(00959941);
    }
    s3_verify_return(c, 0x00a032a4u);
    s3_instruction(c, 0x00a032a4u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a032a4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a032a6u, 2u, 0x2974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a032d1; }  /* 00a032a6 JE 0xa032d1 */
    s3_instruction(c, 0x00a032a8u, 2u, 0x4a6aull, 0x0ull);
    {   /* 00a032a8 PUSH 0x4a */
        uint32_t v_ = 0x4au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a032aau, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a032aa LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a032adu, 5u, 0xffce971ce8ull, 0x0ull);
    {   /* 00a032ad CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0xa032b2u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00a032b2u);
    s3_instruction(c, 0x00a032b2u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00a032b2 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00a032b8u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a032b8 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a032bcu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00a032bc LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a032bfu, 1u, 0x50ull, 0x0ull);
    {   /* 00a032bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a032c0u, 5u, 0xffa930b6e8ull, 0x0ull);
    {   /* 00a032c0 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0xa032c5u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00a032c5u);
    s3_instruction(c, 0x00a032c5u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a032c5 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a032c9u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a032c9 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a032ccu, 5u, 0xffa25a20e8ull, 0x0ull);
    {   /* 00a032cc CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa032d1u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00a032d1u);
L_00a032d1: ;
    s3_instruction(c, 0x00a032d1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a032d1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a032d4u, 1u, 0x5full, 0x0ull);
    {   /* 00a032d4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a032d5u, 1u, 0x5eull, 0x0ull);
    {   /* 00a032d5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a032d6u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a032d6 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a032ddu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a032dd LEAVE */
    s3_instruction(c, 0x00a032deu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a032de RET */
}
void fn_00a03350(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a03350u, 5u, 0xae93e0b8ull, 0x0ull);
    c->r[0] = 0xae93e0u;  /* 00a03350 MOV EAX,0xae93e0 */
    s3_instruction(c, 0x00a03355u, 5u, 0x5d83ee8ull, 0x0ull);
    {   /* 00a03355 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0335au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a0335au);
    s3_instruction(c, 0x00a0335au, 3u, 0x34ec83ull, 0x0ull);
    {   /* 00a0335a SUB ESP,0x34 */
        uint32_t a_ = c->r[4], b_ = 0x34u;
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
    s3_instruction(c, 0x00a0335du, 1u, 0x53ull, 0x0ull);
    {   /* 00a0335d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0335eu, 1u, 0x56ull, 0x0ull);
    {   /* 00a0335e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0335fu, 1u, 0x57ull, 0x0ull);
    {   /* 00a0335f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a03360u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a03360 MOV ESI,ECX */
    s3_instruction(c, 0x00a03362u, 5u, 0xfff83ef0e8ull, 0x0ull);
    {   /* 00a03362 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0xa03367u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00a03367u);
    s3_instruction(c, 0x00a03367u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00a03367 MOV EDI,EAX */
    s3_instruction(c, 0x00a03369u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a03369 MOV ECX,ESI */
    s3_instruction(c, 0x00a0336bu, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 00a0336b MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x00a0336eu, 5u, 0x1d5c2e8ull, 0x0ull);
    {   /* 00a0336e CALL 0xa20935 */
        c->r[4] -= 4; wr32(c->r[4], 0xa03373u);
        CALL_FN(00a20935);
    }
    s3_verify_return(c, 0x00a03373u);
    s3_instruction(c, 0x00a03373u, 6u, 0xbebf6c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf6cu);  /* 00a03373 MOV ECX,dword ptr [0xbebf6c] */
    s3_instruction(c, 0x00a03379u, 5u, 0xffa3421de8ull, 0x0ull);
    {   /* 00a03379 CALL 0x43759b */
        c->r[4] -= 4; wr32(c->r[4], 0xa0337eu);
        recomp_call(c, 0x43759bu);
    }
    s3_verify_return(c, 0x00a0337eu);
    s3_instruction(c, 0x00a0337eu, 6u, 0x35688e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x3568u));  /* 00a0337e MOV ECX,dword ptr [ESI + 0x3568] */
    s3_instruction(c, 0x00a03384u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00a03384 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a03386u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00a03386 CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a03388u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a03395; }  /* 00a03388 JE 0xa03395 */
    s3_instruction(c, 0x00a0338au, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00a0338a MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00a0338cu, 2u, 0x10ffull, 0x0ull);
    {   /* 00a0338c CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0xa0338eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a0338eu);
    s3_instruction(c, 0x00a0338eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a0338e MOV ECX,ESI */
    s3_instruction(c, 0x00a03390u, 5u, 0xfffffa9fe8ull, 0x0ull);
    {   /* 00a03390 CALL 0xa02e34 */
        c->r[4] -= 4; wr32(c->r[4], 0xa03395u);
        CALL_FN(00a02e34);
    }
    s3_verify_return(c, 0x00a03395u);
L_00a03395: ;
    s3_instruction(c, 0x00a03395u, 6u, 0x35708e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x3570u));  /* 00a03395 MOV ECX,dword ptr [ESI + 0x3570] */
    s3_instruction(c, 0x00a0339bu, 2u, 0xcb3bull, 0x0ull);
    {   /* 00a0339b CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0339du, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a033a4; }  /* 00a0339d JE 0xa033a4 */
    s3_instruction(c, 0x00a0339fu, 5u, 0xffc75d94e8ull, 0x0ull);
    {   /* 00a0339f CALL 0x679138 */
        c->r[4] -= 4; wr32(c->r[4], 0xa033a4u);
        CALL_FN(00679138);
    }
    s3_verify_return(c, 0x00a033a4u);
L_00a033a4: ;
    s3_instruction(c, 0x00a033a4u, 6u, 0x35788e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x3578u));  /* 00a033a4 MOV ECX,dword ptr [ESI + 0x3578] */
    s3_instruction(c, 0x00a033aau, 2u, 0xcb3bull, 0x0ull);
    {   /* 00a033aa CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a033acu, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a033b2; }  /* 00a033ac JE 0xa033b2 */
    s3_instruction(c, 0x00a033aeu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00a033ae MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00a033b0u, 2u, 0x10ffull, 0x0ull);
    {   /* 00a033b0 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0xa033b2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a033b2u);
L_00a033b2: ;
    s3_instruction(c, 0x00a033b2u, 6u, 0x35808e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x3580u));  /* 00a033b2 MOV ECX,dword ptr [ESI + 0x3580] */
    s3_instruction(c, 0x00a033b8u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00a033b8 CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a033bau, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a033c0; }  /* 00a033ba JE 0xa033c0 */
    s3_instruction(c, 0x00a033bcu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00a033bc MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00a033beu, 2u, 0x10ffull, 0x0ull);
    {   /* 00a033be CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0xa033c0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a033c0u);
L_00a033c0: ;
    s3_instruction(c, 0x00a033c0u, 6u, 0x35888e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x3588u));  /* 00a033c0 MOV ECX,dword ptr [ESI + 0x3588] */
    s3_instruction(c, 0x00a033c6u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00a033c6 CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a033c8u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a033d0; }  /* 00a033c8 JE 0xa033d0 */
    s3_instruction(c, 0x00a033cau, 1u, 0x57ull, 0x0ull);
    {   /* 00a033ca PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a033cbu, 5u, 0xffb0182fe8ull, 0x0ull);
    {   /* 00a033cb CALL 0x504bff */
        c->r[4] -= 4; wr32(c->r[4], 0xa033d0u);
        CALL_FN(00504bff);
    }
    s3_verify_return(c, 0x00a033d0u);
L_00a033d0: ;
    s3_instruction(c, 0x00a033d0u, 6u, 0x35908e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x3590u));  /* 00a033d0 MOV ECX,dword ptr [ESI + 0x3590] */
    s3_instruction(c, 0x00a033d6u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00a033d6 CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a033d8u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a033e0; }  /* 00a033d8 JE 0xa033e0 */
    s3_instruction(c, 0x00a033dau, 1u, 0x57ull, 0x0ull);
    {   /* 00a033da PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a033dbu, 5u, 0xffc57720e8ull, 0x0ull);
    {   /* 00a033db CALL 0x65ab00 */
        c->r[4] -= 4; wr32(c->r[4], 0xa033e0u);
        CALL_FN(0065ab00);
    }
    s3_verify_return(c, 0x00a033e0u);
L_00a033e0: ;
    s3_instruction(c, 0x00a033e0u, 6u, 0x35988e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x3598u));  /* 00a033e0 MOV ECX,dword ptr [ESI + 0x3598] */
    s3_instruction(c, 0x00a033e6u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00a033e6 CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a033e8u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a033f0; }  /* 00a033e8 JE 0xa033f0 */
    s3_instruction(c, 0x00a033eau, 1u, 0x57ull, 0x0ull);
    {   /* 00a033ea PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a033ebu, 5u, 0xffa2dcafe8ull, 0x0ull);
    {   /* 00a033eb CALL 0x43109f */
        c->r[4] -= 4; wr32(c->r[4], 0xa033f0u);
        CALL_FN(0043109f);
    }
    s3_verify_return(c, 0x00a033f0u);
L_00a033f0: ;
    s3_instruction(c, 0x00a033f0u, 6u, 0x35a08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x35a0u));  /* 00a033f0 MOV ECX,dword ptr [ESI + 0x35a0] */
    s3_instruction(c, 0x00a033f6u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00a033f6 CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a033f8u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a03400; }  /* 00a033f8 JE 0xa03400 */
    s3_instruction(c, 0x00a033fau, 1u, 0x57ull, 0x0ull);
    {   /* 00a033fa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a033fbu, 5u, 0xffdb9e62e8ull, 0x0ull);
    {   /* 00a033fb CALL 0x7bd262 */
        c->r[4] -= 4; wr32(c->r[4], 0xa03400u);
        CALL_FN(007bd262);
    }
    s3_verify_return(c, 0x00a03400u);
L_00a03400: ;
    s3_instruction(c, 0x00a03400u, 6u, 0x35a88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x35a8u));  /* 00a03400 MOV ECX,dword ptr [ESI + 0x35a8] */
    s3_instruction(c, 0x00a03406u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00a03406 CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a03408u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a03410; }  /* 00a03408 JE 0xa03410 */
    s3_instruction(c, 0x00a0340au, 1u, 0x57ull, 0x0ull);
    {   /* 00a0340a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0340bu, 5u, 0xffd31278e8ull, 0x0ull);
    {   /* 00a0340b CALL 0x734688 */
        c->r[4] -= 4; wr32(c->r[4], 0xa03410u);
        CALL_FN(00734688);
    }
    s3_verify_return(c, 0x00a03410u);
L_00a03410: ;
    s3_instruction(c, 0x00a03410u, 6u, 0x2ea88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x2ea8u);  /* 00a03410 LEA ECX,dword ptr [ESI + 0x2ea8] */
    s3_instruction(c, 0x00a03416u, 5u, 0xffdaf40ee8ull, 0x0ull);
    {   /* 00a03416 CALL 0x7b2829 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0341bu);
        CALL_FN(007b2829);
    }
    s3_verify_return(c, 0x00a0341bu);
    s3_instruction(c, 0x00a0341bu, 6u, 0xbebf6c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf6cu);  /* 00a0341b MOV ECX,dword ptr [0xbebf6c] */
    s3_instruction(c, 0x00a03421u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00a03421 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00a03423u, 2u, 0x10ffull, 0x0ull);
    {   /* 00a03423 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0xa03425u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a03425u);
    s3_instruction(c, 0x00a03425u, 6u, 0xbf0ff40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf0ff4u);  /* 00a03425 MOV ECX,dword ptr [0xbf0ff4] */
    s3_instruction(c, 0x00a0342bu, 6u, 0xbf1bfc05ffull, 0x0ull);
    {   /* 00a0342b INC dword ptr [0xbf1bfc] */
        uint32_t ad_ = 0xbf1bfcu;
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
    s3_instruction(c, 0x00a03431u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00a03431 CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a03433u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a0343a; }  /* 00a03433 JE 0xa0343a */
    s3_instruction(c, 0x00a03435u, 5u, 0xffe84722e8ull, 0x0ull);
    {   /* 00a03435 CALL 0x887b5c */
        c->r[4] -= 4; wr32(c->r[4], 0xa0343au);
        CALL_FN(00887b5c);
    }
    s3_verify_return(c, 0x00a0343au);
L_00a0343a: ;
    s3_instruction(c, 0x00a0343au, 6u, 0x3520868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x3520u));  /* 00a0343a MOV EAX,dword ptr [ESI + 0x3520] */
    s3_instruction(c, 0x00a03440u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a03440 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a03442u, 6u, 0x3520be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x3520u);  /* 00a03442 LEA EDI,dword ptr [ESI + 0x3520] */
    s3_instruction(c, 0x00a03448u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a0345e; }  /* 00a03448 JE 0xa0345e */
    s3_instruction(c, 0x00a0344au, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a0344a MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a0344du, 2u, 0xc82bull, 0x0ull);
    {   /* 00a0344d SUB ECX,EAX */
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
    s3_instruction(c, 0x00a0344fu, 6u, 0x898f981ull, 0x0ull);
    {   /* 00a0344f CMP ECX,0x898 */
        uint32_t a_ = c->r[1], b_ = 0x898u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a03455u, 2u, 0x77eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00a0345e; }  /* 00a03455 JLE 0xa0345e */
    s3_instruction(c, 0x00a03457u, 5u, 0x116a0e8ull, 0x0ull);
    {   /* 00a03457 CALL 0xa14afc */
        c->r[4] -= 4; wr32(c->r[4], 0xa0345cu);
        CALL_FN(00a14afc);
    }
    s3_verify_return(c, 0x00a0345cu);
    s3_instruction(c, 0x00a0345cu, 2u, 0x1f89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[3]));  /* 00a0345c MOV dword ptr [EDI],EBX */
L_00a0345e: ;
    s3_instruction(c, 0x00a0345eu, 5u, 0xbf1bfca1ull, 0x0ull);
    c->r[0] = rd32(0xbf1bfcu);  /* 00a0345e MOV EAX,dword ptr [0xbf1bfc] */
    s3_instruction(c, 0x00a03463u, 2u, 0xd233ull, 0x0ull);
    {   /* 00a03463 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a03465u, 5u, 0x190b9ull, 0x0ull);
    c->r[1] = 0x190u;  /* 00a03465 MOV ECX,0x190 */
    s3_instruction(c, 0x00a0346au, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0xa0346au);  /* 00a0346a DIV ECX */
    s3_instruction(c, 0x00a0346cu, 2u, 0xd285ull, 0x0ull);
    {   /* 00a0346c TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0346eu, 6u, 0xee850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00a03562; }  /* 00a0346e JNE 0xa03562 */
    s3_instruction(c, 0x00a03474u, 1u, 0x53ull, 0x0ull);
    {   /* 00a03474 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a03475u, 5u, 0xffa34592e8ull, 0x0ull);
    {   /* 00a03475 CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0xa0347au);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x00a0347au);
    s3_instruction(c, 0x00a0347au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a0347a MOV ECX,EAX */
    s3_instruction(c, 0x00a0347cu, 5u, 0xffb330f4e8ull, 0x0ull);
    {   /* 00a0347c CALL 0x536575 */
        c->r[4] -= 4; wr32(c->r[4], 0xa03481u);
        recomp_call(c, 0x536575u);
    }
    s3_verify_return(c, 0x00a03481u);
    s3_instruction(c, 0x00a03481u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a03481 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a03483u, 6u, 0xd9850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00a03562; }  /* 00a03483 JNE 0xa03562 */
    s3_instruction(c, 0x00a03489u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00a03489 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00a0348cu, 6u, 0x20d0b6ffull, 0x0ull);
    {   /* 00a0348c PUSH dword ptr [ESI + 0x20d0] */
        uint32_t v_ = rd32((c->r[6] + 0x20d0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a03492u, 6u, 0x20bcbe8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x20bcu);  /* 00a03492 LEA EDI,dword ptr [ESI + 0x20bc] */
    s3_instruction(c, 0x00a03498u, 3u, 0xc478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xcu);  /* 00a03498 LEA EAX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00a0349bu, 1u, 0x50ull, 0x0ull);
    {   /* 00a0349b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0349cu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00a0349c MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00a0349fu, 5u, 0xffa130bfe8ull, 0x0ull);
    {   /* 00a0349f CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0xa034a4u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00a034a4u);
    s3_instruction(c, 0x00a034a4u, 3u, 0x2077ffull, 0x0ull);
    {   /* 00a034a4 PUSH dword ptr [EDI + 0x20] */
        uint32_t v_ = rd32((c->r[7] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a034a7u, 3u, 0x18c783ull, 0x0ull);
    {   /* 00a034a7 ADD EDI,0x18 */
        uint32_t a_ = c->r[7], b_ = 0x18u;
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
    s3_instruction(c, 0x00a034aau, 1u, 0x57ull, 0x0ull);
    {   /* 00a034aa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a034abu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00a034ab MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x00a034aeu, 5u, 0xffa130b0e8ull, 0x0ull);
    {   /* 00a034ae CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0xa034b3u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00a034b3u);
    s3_instruction(c, 0x00a034b3u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00a034b3 ADD ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x00a034b6u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00a034b6 CDQ */
    s3_instruction(c, 0x00a034b7u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a034b7 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a034bau, 1u, 0x51ull, 0x0ull);
    {   /* 00a034ba PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a034bbu, 5u, 0x3e8b9ull, 0x0ull);
    c->r[1] = 0x3e8u;  /* 00a034bb MOV ECX,0x3e8 */
    s3_instruction(c, 0x00a034c0u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0xa034c0u);  /* 00a034c0 IDIV ECX */
    s3_instruction(c, 0x00a034c2u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00a034c2 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a034c5u, 2u, 0x646aull, 0x0ull);
    {   /* 00a034c5 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a034c7u, 1u, 0x59ull, 0x0ull);
    {   /* 00a034c7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a034c8u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00a034c8 MOV EAX,EDX */
    s3_instruction(c, 0x00a034cau, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00a034ca CDQ */
    s3_instruction(c, 0x00a034cbu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0xa034cbu);  /* 00a034cb IDIV ECX */
    s3_instruction(c, 0x00a034cdu, 6u, 0x36bc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x36bcu);  /* 00a034cd LEA ECX,dword ptr [ESI + 0x36bc] */
    s3_instruction(c, 0x00a034d3u, 1u, 0x50ull, 0x0ull);
    {   /* 00a034d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a034d4u, 5u, 0xffdb8a4ee8ull, 0x0ull);
    {   /* 00a034d4 CALL 0x7bbf27 */
        c->r[4] -= 4; wr32(c->r[4], 0xa034d9u);
        CALL_FN(007bbf27);
    }
    s3_verify_return(c, 0x00a034d9u);
    s3_instruction(c, 0x00a034d9u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a034d9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a034dbu, 2u, 0x7974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a03556; }  /* 00a034db JE 0xa03556 */
    s3_instruction(c, 0x00a034ddu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00a034dd LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a034e0u, 5u, 0x37968ull, 0x0ull);
    {   /* 00a034e0 PUSH 0x379 */
        uint32_t v_ = 0x379u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a034e5u, 1u, 0x50ull, 0x0ull);
    {   /* 00a034e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a034e6u, 5u, 0xffd9b31ae8ull, 0x0ull);
    {   /* 00a034e6 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa034ebu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a034ebu);
    s3_instruction(c, 0x00a034ebu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a034eb MOV ECX,EAX */
    s3_instruction(c, 0x00a034edu, 5u, 0xffa02f63e8ull, 0x0ull);
    {   /* 00a034ed CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa034f2u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a034f2u);
    s3_instruction(c, 0x00a034f2u, 5u, 0xaf1e7868ull, 0x0ull);
    {   /* 00a034f2 PUSH 0xaf1e78 */
        uint32_t v_ = 0xaf1e78u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a034f7u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a034f7 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a034fau, 1u, 0x51ull, 0x0ull);
    {   /* 00a034fa PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a034fbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a034fb MOV ECX,EAX */
    s3_instruction(c, 0x00a034fdu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00a034fd MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a03501u, 5u, 0xffa79451e8ull, 0x0ull);
    {   /* 00a03501 CALL 0x47c957 */
        c->r[4] -= 4; wr32(c->r[4], 0xa03506u);
        recomp_call(c, 0x47c957u);
    }
    s3_verify_return(c, 0x00a03506u);
    s3_instruction(c, 0x00a03506u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a03506 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a03509u, 1u, 0x51ull, 0x0ull);
    {   /* 00a03509 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0350au, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a0350a LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a0350du, 1u, 0x51ull, 0x0ull);
    {   /* 00a0350d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0350eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a0350e MOV ECX,EAX */
    s3_instruction(c, 0x00a03510u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00a03510 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a03514u, 5u, 0xffa70243e8ull, 0x0ull);
    {   /* 00a03514 CALL 0x47375c */
        c->r[4] -= 4; wr32(c->r[4], 0xa03519u);
        recomp_call(c, 0x47375cu);
    }
    s3_verify_return(c, 0x00a03519u);
    s3_instruction(c, 0x00a03519u, 1u, 0x50ull, 0x0ull);
    {   /* 00a03519 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0351au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a0351a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a0351du, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00a0351d MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00a03521u, 5u, 0xffa14ca3e8ull, 0x0ull);
    {   /* 00a03521 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa03526u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a03526u);
    s3_instruction(c, 0x00a03526u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a03526 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a03529u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00a03529 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a0352du, 5u, 0xffa02dade8ull, 0x0ull);
    {   /* 00a0352d CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa03532u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a03532u);
    s3_instruction(c, 0x00a03532u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a03532 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a03535u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00a03535 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a03539u, 5u, 0xffa02da1e8ull, 0x0ull);
    {   /* 00a03539 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa0353eu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a0353eu);
    s3_instruction(c, 0x00a0353eu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a0353e LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a03541u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a03541 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a03544u, 5u, 0xffa02d96e8ull, 0x0ull);
    {   /* 00a03544 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa03549u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a03549u);
    s3_instruction(c, 0x00a03549u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00a03549 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a0354cu, 2u, 0x86aull, 0x0ull);
    {   /* 00a0354c PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0354eu, 1u, 0x50ull, 0x0ull);
    {   /* 00a0354e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0354fu, 5u, 0xffa8d161e8ull, 0x0ull);
    {   /* 00a0354f CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0xa03554u);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x00a03554u);
    s3_instruction(c, 0x00a03554u, 1u, 0x59ull, 0x0ull);
    {   /* 00a03554 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a03555u, 1u, 0x59ull, 0x0ull);
    {   /* 00a03555 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a03556: ;
    s3_instruction(c, 0x00a03556u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a03556 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0355au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a0355a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a0355du, 5u, 0xffa02d7de8ull, 0x0ull);
    {   /* 00a0355d CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa03562u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a03562u);
L_00a03562: ;
    s3_instruction(c, 0x00a03562u, 2u, 0x16aull, 0x0ull);
    {   /* 00a03562 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a03564u, 1u, 0x5full, 0x0ull);
    {   /* 00a03564 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a03565u, 1u, 0x57ull, 0x0ull);
    {   /* 00a03565 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a03566u, 5u, 0xffa344a1e8ull, 0x0ull);
    {   /* 00a03566 CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0xa0356bu);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x00a0356bu);
    s3_instruction(c, 0x00a0356bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a0356b MOV ECX,EAX */
    s3_instruction(c, 0x00a0356du, 5u, 0xffb33003e8ull, 0x0ull);
    {   /* 00a0356d CALL 0x536575 */
        c->r[4] -= 4; wr32(c->r[4], 0xa03572u);
        recomp_call(c, 0x536575u);
    }
    s3_verify_return(c, 0x00a03572u);
    s3_instruction(c, 0x00a03572u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a03572 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a03574u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a0358d; }  /* 00a03574 JE 0xa0358d */
    s3_instruction(c, 0x00a03576u, 6u, 0x36cc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x36ccu));  /* 00a03576 MOV EAX,dword ptr [ESI + 0x36cc] */
    s3_instruction(c, 0x00a0357cu, 2u, 0xc33bull, 0x0ull);
    {   /* 00a0357c CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0357eu, 2u, 0x2774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a035a7; }  /* 00a0357e JE 0xa035a7 */
    s3_instruction(c, 0x00a03580u, 3u, 0x6c5839ull, 0x0ull);
    {   /* 00a03580 CMP dword ptr [EAX + 0x6c],EBX */
        uint32_t ad_ = (c->r[0] + 0x6cu);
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
    s3_instruction(c, 0x00a03583u, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a035a7; }  /* 00a03583 JE 0xa035a7 */
    s3_instruction(c, 0x00a03585u, 6u, 0x809839ull, 0x0ull);
    {   /* 00a03585 CMP dword ptr [EAX + 0x80],EBX */
        uint32_t ad_ = (c->r[0] + 0x80u);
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
    s3_instruction(c, 0x00a0358bu, 2u, 0x1a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a035a7; }  /* 00a0358b JNE 0xa035a7 */
L_00a0358d: ;
    s3_instruction(c, 0x00a0358du, 6u, 0x36cc8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x36ccu));  /* 00a0358d MOV ECX,dword ptr [ESI + 0x36cc] */
    s3_instruction(c, 0x00a03593u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00a03593 CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a03595u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a035a7; }  /* 00a03595 JE 0xa035a7 */
    s3_instruction(c, 0x00a03597u, 5u, 0xfffdcb13e8ull, 0x0ull);
    {   /* 00a03597 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa0359cu);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a0359cu);
    s3_instruction(c, 0x00a0359cu, 6u, 0x36c88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x36c8u);  /* 00a0359c LEA ECX,dword ptr [ESI + 0x36c8] */
    s3_instruction(c, 0x00a035a2u, 5u, 0xffb35899e8ull, 0x0ull);
    {   /* 00a035a2 CALL 0x538e40 */
        c->r[4] -= 4; wr32(c->r[4], 0xa035a7u);
        recomp_call(c, 0x538e40u);
    }
    s3_verify_return(c, 0x00a035a7u);
L_00a035a7: ;
    s3_instruction(c, 0x00a035a7u, 6u, 0xaf034415ffull, 0x0ull);
    {   /* 00a035a7 CALL dword ptr [0xaf0344] */
        uint32_t t_ = rd32(0xaf0344u);
        c->r[4] -= 4; wr32(c->r[4], 0xa035adu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a035adu);
    s3_instruction(c, 0x00a035adu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00a035ad MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x00a035b0u, 6u, 0x370c862bull, 0x0ull);
    {   /* 00a035b0 SUB EAX,dword ptr [ESI + 0x370c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x370cu));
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
    s3_instruction(c, 0x00a035b6u, 6u, 0xad880full, 0x0ull);
    if (c->eflags_sf) { goto L_00a03669; }  /* 00a035b6 JS 0xa03669 */
    s3_instruction(c, 0x00a035bcu, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00a035bc MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00a035bfu, 7u, 0x300003710be83ull, 0x0ull);
    {   /* 00a035bf CMP dword ptr [ESI + 0x3710],0x3 */
        uint32_t ad_ = (c->r[6] + 0x3710u);
        uint32_t a_ = rd32(ad_), b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a035c6u, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 00a035c6 MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00a035cdu, 2u, 0x377cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00a03606; }  /* 00a035cd JL 0xa03606 */
    s3_instruction(c, 0x00a035cfu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00a035cf LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a035d2u, 5u, 0xdd868ull, 0x0ull);
    {   /* 00a035d2 PUSH 0xdd8 */
        uint32_t v_ = 0xdd8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a035d7u, 1u, 0x50ull, 0x0ull);
    {   /* 00a035d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a035d8u, 5u, 0xffd9b228e8ull, 0x0ull);
    {   /* 00a035d8 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa035ddu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a035ddu);
    s3_instruction(c, 0x00a035ddu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a035dd MOV ECX,EAX */
    s3_instruction(c, 0x00a035dfu, 5u, 0xffa02e71e8ull, 0x0ull);
    {   /* 00a035df CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa035e4u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a035e4u);
    s3_instruction(c, 0x00a035e4u, 6u, 0x3710b6ffull, 0x0ull);
    {   /* 00a035e4 PUSH dword ptr [ESI + 0x3710] */
        uint32_t v_ = rd32((c->r[6] + 0x3710u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a035eau, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00a035ea MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00a035ecu, 1u, 0x50ull, 0x0ull);
    {   /* 00a035ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a035edu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00a035ed LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a035f0u, 1u, 0x50ull, 0x0ull);
    {   /* 00a035f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a035f1u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00a035f1 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00a035f5u, 5u, 0xffa42551e8ull, 0x0ull);
    {   /* 00a035f5 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0xa035fau);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00a035fau);
    s3_instruction(c, 0x00a035fau, 3u, 0xcc483ull, 0x0ull);
    {   /* 00a035fa ADD ESP,0xc */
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
    s3_instruction(c, 0x00a035fdu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00a035fd MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00a03601u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a03601 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a03604u, 2u, 0x35ebull, 0x0ull);
    goto L_00a0363b;  /* 00a03604 JMP 0xa0363b */
L_00a03606: ;
    s3_instruction(c, 0x00a03606u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00a03606 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a03609u, 5u, 0xdd768ull, 0x0ull);
    {   /* 00a03609 PUSH 0xdd7 */
        uint32_t v_ = 0xdd7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0360eu, 1u, 0x50ull, 0x0ull);
    {   /* 00a0360e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0360fu, 5u, 0xffd9b1f1e8ull, 0x0ull);
    {   /* 00a0360f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa03614u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a03614u);
    s3_instruction(c, 0x00a03614u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a03614 MOV ECX,EAX */
    s3_instruction(c, 0x00a03616u, 5u, 0xffa02e3ae8ull, 0x0ull);
    {   /* 00a03616 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0361bu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a0361bu);
    s3_instruction(c, 0x00a0361bu, 6u, 0x3710b6ffull, 0x0ull);
    {   /* 00a0361b PUSH dword ptr [ESI + 0x3710] */
        uint32_t v_ = rd32((c->r[6] + 0x3710u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a03621u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00a03621 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00a03623u, 1u, 0x50ull, 0x0ull);
    {   /* 00a03623 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a03624u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00a03624 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a03627u, 1u, 0x50ull, 0x0ull);
    {   /* 00a03627 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a03628u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00a03628 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00a0362cu, 5u, 0xffa4251ae8ull, 0x0ull);
    {   /* 00a0362c CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0xa03631u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00a03631u);
    s3_instruction(c, 0x00a03631u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00a03631 ADD ESP,0xc */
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
    s3_instruction(c, 0x00a03634u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00a03634 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00a03638u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a03638 LEA ECX,dword ptr [EBP + -0x24] */
L_00a0363b: ;
    s3_instruction(c, 0x00a0363bu, 5u, 0xffa02c9fe8ull, 0x0ull);
    {   /* 00a0363b CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa03640u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a03640u);
    s3_instruction(c, 0x00a03640u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00a03640 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a03643u, 2u, 0xc6aull, 0x0ull);
    {   /* 00a03643 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a03645u, 1u, 0x50ull, 0x0ull);
    {   /* 00a03645 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a03646u, 5u, 0xffa8d06ae8ull, 0x0ull);
    {   /* 00a03646 CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0364bu);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x00a0364bu);
    s3_instruction(c, 0x00a0364bu, 10u, 0xee800000370c8681ull, 0x36ull);
    {   /* 00a0364b ADD dword ptr [ESI + 0x370c],0x36ee80 */
        uint32_t ad_ = (c->r[6] + 0x370cu);
        uint32_t a_ = rd32(ad_), b_ = 0x36ee80u;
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
    s3_instruction(c, 0x00a03655u, 6u, 0x371086ffull, 0x0ull);
    {   /* 00a03655 INC dword ptr [ESI + 0x3710] */
        uint32_t ad_ = (c->r[6] + 0x3710u);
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
    s3_instruction(c, 0x00a0365bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a0365b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0365fu, 1u, 0x59ull, 0x0ull);
    {   /* 00a0365f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a03660u, 1u, 0x59ull, 0x0ull);
    {   /* 00a03660 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a03661u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a03661 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a03664u, 5u, 0xffa02c76e8ull, 0x0ull);
    {   /* 00a03664 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa03669u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a03669u);
L_00a03669: ;
    s3_instruction(c, 0x00a03669u, 6u, 0xbed76c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbed76cu);  /* 00a03669 MOV ECX,dword ptr [0xbed76c] */
    s3_instruction(c, 0x00a0366fu, 5u, 0xffc33fd8e8ull, 0x0ull);
    {   /* 00a0366f CALL 0x63764c */
        c->r[4] -= 4; wr32(c->r[4], 0xa03674u);
        recomp_call(c, 0x63764cu);
    }
    s3_verify_return(c, 0x00a03674u);
    s3_instruction(c, 0x00a03674u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a03674 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a03676u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a03684; }  /* 00a03676 JE 0xa03684 */
    s3_instruction(c, 0x00a03678u, 6u, 0x374cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x374cu), (uint32_t)(c->r[7]));  /* 00a03678 MOV dword ptr [ESI + 0x374c],EDI */
    s3_instruction(c, 0x00a0367eu, 6u, 0x37509e89ull, 0x0ull);
    wr32((c->r[6] + 0x3750u), (uint32_t)(c->r[3]));  /* 00a0367e MOV dword ptr [ESI + 0x3750],EBX */
L_00a03684: ;
    s3_instruction(c, 0x00a03684u, 5u, 0xbed76ca1ull, 0x0ull);
    c->r[0] = rd32(0xbed76cu);  /* 00a03684 MOV EAX,dword ptr [0xbed76c] */
    s3_instruction(c, 0x00a03689u, 6u, 0x3c49839ull, 0x0ull);
    {   /* 00a03689 CMP dword ptr [EAX + 0x3c4],EBX */
        uint32_t ad_ = (c->r[0] + 0x3c4u);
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
    s3_instruction(c, 0x00a0368fu, 6u, 0x111840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a037a6; }  /* 00a0368f JE 0xa037a6 */
    s3_instruction(c, 0x00a03695u, 6u, 0x374c9e39ull, 0x0ull);
    {   /* 00a03695 CMP dword ptr [ESI + 0x374c],EBX */
        uint32_t ad_ = (c->r[6] + 0x374cu);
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
    s3_instruction(c, 0x00a0369bu, 6u, 0x105840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a037a6; }  /* 00a0369b JE 0xa037a6 */
    s3_instruction(c, 0x00a036a1u, 5u, 0xbf14eca1ull, 0x0ull);
    c->r[0] = rd32(0xbf14ecu);  /* 00a036a1 MOV EAX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x00a036a6u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a036a6 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a036a8u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 00a036a8 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x00a036abu, 2u, 0xf75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a036bc; }  /* 00a036ab JNE 0xa036bc */
    s3_instruction(c, 0x00a036adu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00a036ad PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a036b2u, 5u, 0x5c72de8ull, 0x0ull);
    {   /* 00a036b2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa036b7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a036b7u);
    s3_instruction(c, 0x00a036b7u, 5u, 0xbf14eca1ull, 0x0ull);
    c->r[0] = rd32(0xbf14ecu);  /* 00a036b7 MOV EAX,dword ptr [0xbf14ec] */
L_00a036bc: ;
    s3_instruction(c, 0x00a036bcu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00a036bc MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00a036beu, 3u, 0xe4558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 00a036be LEA EDX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a036c1u, 1u, 0x52ull, 0x0ull);
    {   /* 00a036c1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a036c2u, 1u, 0x50ull, 0x0ull);
    {   /* 00a036c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a036c3u, 3u, 0x7c51ffull, 0x0ull);
    {   /* 00a036c3 CALL dword ptr [ECX + 0x7c] */
        uint32_t t_ = rd32((c->r[1] + 0x7cu));
        c->r[4] -= 4; wr32(c->r[4], 0xa036c6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a036c6u);
    s3_instruction(c, 0x00a036c6u, 6u, 0x3750868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x3750u));  /* 00a036c6 MOV EAX,dword ptr [ESI + 0x3750] */
    s3_instruction(c, 0x00a036ccu, 2u, 0xc33bull, 0x0ull);
    {   /* 00a036cc CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a036ceu, 6u, 0xc7850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00a0379b; }  /* 00a036ce JNE 0xa0379b */
    s3_instruction(c, 0x00a036d4u, 3u, 0xe45d39ull, 0x0ull);
    {   /* 00a036d4 CMP dword ptr [EBP + -0x1c],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x00a036d7u, 6u, 0xba840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a03797; }  /* 00a036d7 JE 0xa03797 */
    s3_instruction(c, 0x00a036ddu, 6u, 0x3750be89ull, 0x0ull);
    wr32((c->r[6] + 0x3750u), (uint32_t)(c->r[7]));  /* 00a036dd MOV dword ptr [ESI + 0x3750],EDI */
    s3_instruction(c, 0x00a036e3u, 6u, 0xbed76c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbed76cu);  /* 00a036e3 MOV ECX,dword ptr [0xbed76c] */
    s3_instruction(c, 0x00a036e9u, 5u, 0xffc33f57e8ull, 0x0ull);
    {   /* 00a036e9 CALL 0x637645 */
        c->r[4] -= 4; wr32(c->r[4], 0xa036eeu);
        CALL_FN(00637645);
    }
    s3_verify_return(c, 0x00a036eeu);
    s3_instruction(c, 0x00a036eeu, 1u, 0x50ull, 0x0ull);
    {   /* 00a036ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a036efu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a036ef LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a036f2u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00a036f2 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00a036f5u, 5u, 0xffa14acfe8ull, 0x0ull);
    {   /* 00a036f5 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa036fau);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a036fau);
    s3_instruction(c, 0x00a036fau, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00a036fa MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a036fdu, 2u, 0xc33bull, 0x0ull);
    {   /* 00a036fd CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a036ffu, 7u, 0x7fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x7u));  /* 00a036ff MOV dword ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00a03706u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a0370c; }  /* 00a03706 JE 0xa0370c */
    s3_instruction(c, 0x00a03708u, 2u, 0x1838ull, 0x0ull);
    {   /* 00a03708 CMP byte ptr [EAX],BL */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0370au, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a0371d; }  /* 00a0370a JNE 0xa0371d */
L_00a0370c: ;
    s3_instruction(c, 0x00a0370cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a0370c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a03710u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a03710 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a03713u, 5u, 0xffa02bc7e8ull, 0x0ull);
    {   /* 00a03713 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa03718u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a03718u);
    s3_instruction(c, 0x00a03718u, 5u, 0x209e9ull, 0x0ull);
    goto L_00a03926;  /* 00a03718 JMP 0xa03926 */
L_00a0371d: ;
    s3_instruction(c, 0x00a0371du, 5u, 0xf868ull, 0x0ull);
    {   /* 00a0371d PUSH 0xf8 */
        uint32_t v_ = 0xf8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a03722u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a03722 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a03725u, 5u, 0xffce92a4e8ull, 0x0ull);
    {   /* 00a03725 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0xa0372au);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00a0372au);
    s3_instruction(c, 0x00a0372au, 1u, 0x51ull, 0x0ull);
    {   /* 00a0372a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0372bu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a0372b MOV ECX,ESP */
    s3_instruction(c, 0x00a0372du, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00a0372d LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a03730u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 00a03730 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x00a03733u, 1u, 0x50ull, 0x0ull);
    {   /* 00a03733 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a03734u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00a03734 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00a03738u, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 00a03738 MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x00a0373au, 5u, 0xffa14a8ae8ull, 0x0ull);
    {   /* 00a0373a CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0373fu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a0373fu);
    s3_instruction(c, 0x00a0373fu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a0373f LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a03742u, 5u, 0xffa6bc88e8ull, 0x0ull);
    {   /* 00a03742 CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0xa03747u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x00a03747u);
    s3_instruction(c, 0x00a03747u, 6u, 0x2054b6ffull, 0x0ull);
    {   /* 00a03747 PUSH dword ptr [ESI + 0x2054] */
        uint32_t v_ = rd32((c->r[6] + 0x2054u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0374du, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a0374d LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a03750u, 5u, 0xffa02e51e8ull, 0x0ull);
    {   /* 00a03750 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa03755u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00a03755u);
    s3_instruction(c, 0x00a03755u, 5u, 0xffa342b2e8ull, 0x0ull);
    {   /* 00a03755 CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0xa0375au);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x00a0375au);
    s3_instruction(c, 0x00a0375au, 6u, 0x138888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x138u);  /* 00a0375a LEA ECX,dword ptr [EAX + 0x138] */
    s3_instruction(c, 0x00a03760u, 5u, 0xffb356f1e8ull, 0x0ull);
    {   /* 00a03760 CALL 0x538e56 */
        c->r[4] -= 4; wr32(c->r[4], 0xa03765u);
        recomp_call(c, 0x538e56u);
    }
    s3_verify_return(c, 0x00a03765u);
    s3_instruction(c, 0x00a03765u, 1u, 0x50ull, 0x0ull);
    {   /* 00a03765 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a03766u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a03766 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a03769u, 5u, 0xffa02e38e8ull, 0x0ull);
    {   /* 00a03769 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0376eu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00a0376eu);
    s3_instruction(c, 0x00a0376eu, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00a0376e MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00a03774u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00a03774 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a03777u, 1u, 0x50ull, 0x0ull);
    {   /* 00a03777 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a03778u, 5u, 0xffa92bfee8ull, 0x0ull);
    {   /* 00a03778 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0xa0377du);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00a0377du);
    s3_instruction(c, 0x00a0377du, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a0377d LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a03780u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00a03780 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00a03784u, 5u, 0xffa25568e8ull, 0x0ull);
    {   /* 00a03784 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa03789u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00a03789u);
    s3_instruction(c, 0x00a03789u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a03789 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0378du, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a0378d LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a03790u, 5u, 0xffa02b4ae8ull, 0x0ull);
    {   /* 00a03790 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa03795u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a03795u);
    s3_instruction(c, 0x00a03795u, 2u, 0xfebull, 0x0ull);
    goto L_00a037a6;  /* 00a03795 JMP 0xa037a6 */
L_00a03797: ;
    s3_instruction(c, 0x00a03797u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a03797 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a03799u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a037a6; }  /* 00a03799 JE 0xa037a6 */
L_00a0379b: ;
    s3_instruction(c, 0x00a0379bu, 3u, 0xe45d39ull, 0x0ull);
    {   /* 00a0379b CMP dword ptr [EBP + -0x1c],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x00a0379eu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a037a6; }  /* 00a0379e JNE 0xa037a6 */
    s3_instruction(c, 0x00a037a0u, 6u, 0x37509e89ull, 0x0ull);
    wr32((c->r[6] + 0x3750u), (uint32_t)(c->r[3]));  /* 00a037a0 MOV dword ptr [ESI + 0x3750],EBX */
L_00a037a6: ;
    s3_instruction(c, 0x00a037a6u, 3u, 0x85e39ull, 0x0ull);
    {   /* 00a037a6 CMP dword ptr [ESI + 0x8],EBX */
        uint32_t ad_ = (c->r[6] + 0x8u);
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
    s3_instruction(c, 0x00a037a9u, 5u, 0x2710bfull, 0x0ull);
    c->r[7] = 0x2710u;  /* 00a037a9 MOV EDI,0x2710 */
    s3_instruction(c, 0x00a037aeu, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a037cc; }  /* 00a037ae JE 0xa037cc */
    s3_instruction(c, 0x00a037b0u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00a037b0 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a037b3u, 3u, 0xc462bull, 0x0ull);
    {   /* 00a037b3 SUB EAX,dword ptr [ESI + 0xc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0xcu));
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
    s3_instruction(c, 0x00a037b6u, 2u, 0xc73bull, 0x0ull);
    {   /* 00a037b6 CMP EAX,EDI */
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
    s3_instruction(c, 0x00a037b8u, 2u, 0x127eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00a037cc; }  /* 00a037b8 JLE 0xa037cc */
    s3_instruction(c, 0x00a037bau, 6u, 0x36188e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x3618u));  /* 00a037ba MOV ECX,dword ptr [ESI + 0x3618] */
    s3_instruction(c, 0x00a037c0u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00a037c0 CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a037c2u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a037c9; }  /* 00a037c2 JE 0xa037c9 */
    s3_instruction(c, 0x00a037c4u, 5u, 0xffa5804fe8ull, 0x0ull);
    {   /* 00a037c4 CALL 0x45b818 */
        c->r[4] -= 4; wr32(c->r[4], 0xa037c9u);
        recomp_call(c, 0x45b818u);
    }
    s3_verify_return(c, 0x00a037c9u);
L_00a037c9: ;
    s3_instruction(c, 0x00a037c9u, 3u, 0x85e89ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[3]));  /* 00a037c9 MOV dword ptr [ESI + 0x8],EBX */
L_00a037cc: ;
    s3_instruction(c, 0x00a037ccu, 6u, 0x36a49e39ull, 0x0ull);
    {   /* 00a037cc CMP dword ptr [ESI + 0x36a4],EBX */
        uint32_t ad_ = (c->r[6] + 0x36a4u);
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
    s3_instruction(c, 0x00a037d2u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a037db; }  /* 00a037d2 JE 0xa037db */
    s3_instruction(c, 0x00a037d4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a037d4 MOV ECX,ESI */
    s3_instruction(c, 0x00a037d6u, 5u, 0x21a14e8ull, 0x0ull);
    {   /* 00a037d6 CALL 0xa251ef */
        c->r[4] -= 4; wr32(c->r[4], 0xa037dbu);
        recomp_call(c, 0xa251efu);
    }
    s3_verify_return(c, 0x00a037dbu);
L_00a037db: ;
    s3_instruction(c, 0x00a037dbu, 6u, 0x30b09e39ull, 0x0ull);
    {   /* 00a037db CMP dword ptr [ESI + 0x30b0],EBX */
        uint32_t ad_ = (c->r[6] + 0x30b0u);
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
    s3_instruction(c, 0x00a037e1u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a037ed; }  /* 00a037e1 JE 0xa037ed */
    s3_instruction(c, 0x00a037e3u, 5u, 0xfff8f1c0e8ull, 0x0ull);
    {   /* 00a037e3 CALL 0x9929a8 */
        c->r[4] -= 4; wr32(c->r[4], 0xa037e8u);
        recomp_call(c, 0x9929a8u);
    }
    s3_verify_return(c, 0x00a037e8u);
    s3_instruction(c, 0x00a037e8u, 5u, 0xfffa043fe8ull, 0x0ull);
    {   /* 00a037e8 CALL 0x9a3c2c */
        c->r[4] -= 4; wr32(c->r[4], 0xa037edu);
        recomp_call(c, 0x9a3c2cu);
    }
    s3_verify_return(c, 0x00a037edu);
L_00a037ed: ;
    s3_instruction(c, 0x00a037edu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00a037ed LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a037f0u, 1u, 0x50ull, 0x0ull);
    {   /* 00a037f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a037f1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a037f1 MOV ECX,ESI */
    s3_instruction(c, 0x00a037f3u, 5u, 0xffa22513e8ull, 0x0ull);
    {   /* 00a037f3 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0xa037f8u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x00a037f8u);
    s3_instruction(c, 0x00a037f8u, 3u, 0x45839ull, 0x0ull);
    {   /* 00a037f8 CMP dword ptr [EAX + 0x4],EBX */
        uint32_t ad_ = (c->r[0] + 0x4u);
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
    s3_instruction(c, 0x00a037fbu, 2u, 0x1b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a03818; }  /* 00a037fb JE 0xa03818 */
    s3_instruction(c, 0x00a037fdu, 6u, 0x3874868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x3874u));  /* 00a037fd MOV EAX,dword ptr [ESI + 0x3874] */
    s3_instruction(c, 0x00a03803u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a03803 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a03805u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a03818; }  /* 00a03805 JE 0xa03818 */
    s3_instruction(c, 0x00a03807u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a03807 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a0380au, 2u, 0xc82bull, 0x0ull);
    {   /* 00a0380a SUB ECX,EAX */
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
    s3_instruction(c, 0x00a0380cu, 6u, 0xea60f981ull, 0x0ull);
    {   /* 00a0380c CMP ECX,0xea60 */
        uint32_t a_ = c->r[1], b_ = 0xea60u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a03812u, 4u, 0x1f345c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffff3u), (uint8_t)(0x1u));  /* 00a03812 MOV byte ptr [EBP + -0xd],0x1 */
    s3_instruction(c, 0x00a03816u, 2u, 0x37full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00a0381b; }  /* 00a03816 JG 0xa0381b */
L_00a03818: ;
    s3_instruction(c, 0x00a03818u, 3u, 0xf35d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffff3u), (uint8_t)((uint8_t)c->r[3]));  /* 00a03818 MOV byte ptr [EBP + -0xd],BL */
L_00a0381b: ;
    s3_instruction(c, 0x00a0381bu, 3u, 0xdc5d39ull, 0x0ull);
    {   /* 00a0381b CMP dword ptr [EBP + -0x24],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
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
    s3_instruction(c, 0x00a0381eu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a03829; }  /* 00a0381e JE 0xa03829 */
    s3_instruction(c, 0x00a03820u, 1u, 0x53ull, 0x0ull);
    {   /* 00a03820 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a03821u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a03821 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a03824u, 5u, 0xffa2541be8ull, 0x0ull);
    {   /* 00a03824 CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0xa03829u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x00a03829u);
L_00a03829: ;
    s3_instruction(c, 0x00a03829u, 3u, 0xf35d38ull, 0x0ull);
    {   /* 00a03829 CMP byte ptr [EBP + -0xd],BL */
        uint32_t ad_ = (c->r[5] + 0xfffffff3u);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0382cu, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a0383e; }  /* 00a0382c JE 0xa0383e */
    s3_instruction(c, 0x00a0382eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a0382e MOV ECX,ESI */
    s3_instruction(c, 0x00a03830u, 5u, 0x10635e8ull, 0x0ull);
    {   /* 00a03830 CALL 0xa13e6a */
        c->r[4] -= 4; wr32(c->r[4], 0xa03835u);
        CALL_FN(00a13e6a);
    }
    s3_verify_return(c, 0x00a03835u);
    s3_instruction(c, 0x00a03835u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00a03835 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a03838u, 6u, 0x38748689ull, 0x0ull);
    wr32((c->r[6] + 0x3874u), (uint32_t)(c->r[0]));  /* 00a03838 MOV dword ptr [ESI + 0x3874],EAX */
L_00a0383e: ;
    s3_instruction(c, 0x00a0383eu, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 00a0383e CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0xa03844u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a03844u);
    s3_instruction(c, 0x00a03844u, 6u, 0x37a4862bull, 0x0ull);
    {   /* 00a03844 SUB EAX,dword ptr [ESI + 0x37a4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x37a4u));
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
    s3_instruction(c, 0x00a0384au, 2u, 0xc73bull, 0x0ull);
    {   /* 00a0384a CMP EAX,EDI */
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
    s3_instruction(c, 0x00a0384cu, 2u, 0x1a76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00a03868; }  /* 00a0384c JBE 0xa03868 */
    s3_instruction(c, 0x00a0384eu, 6u, 0x37789e39ull, 0x0ull);
    {   /* 00a0384e CMP dword ptr [ESI + 0x3778],EBX */
        uint32_t ad_ = (c->r[6] + 0x3778u);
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
    s3_instruction(c, 0x00a03854u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a03868; }  /* 00a03854 JE 0xa03868 */
    s3_instruction(c, 0x00a03856u, 6u, 0x376c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x376cu);  /* 00a03856 LEA ECX,dword ptr [ESI + 0x376c] */
    s3_instruction(c, 0x00a0385cu, 5u, 0xffd22bdfe8ull, 0x0ull);
    {   /* 00a0385c CALL 0x726440 */
        c->r[4] -= 4; wr32(c->r[4], 0xa03861u);
        recomp_call(c, 0x726440u);
    }
    s3_verify_return(c, 0x00a03861u);
    s3_instruction(c, 0x00a03861u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a03861 MOV ECX,ESI */
    s3_instruction(c, 0x00a03863u, 5u, 0x4e6de8ull, 0x0ull);
    {   /* 00a03863 CALL 0xa086d5 */
        c->r[4] -= 4; wr32(c->r[4], 0xa03868u);
        CALL_FN(00a086d5);
    }
    s3_verify_return(c, 0x00a03868u);
L_00a03868: ;
    s3_instruction(c, 0x00a03868u, 6u, 0xbec3b40d8bull, 0x0ull);
    c->r[1] = rd32(0xbec3b4u);  /* 00a03868 MOV ECX,dword ptr [0xbec3b4] */
    s3_instruction(c, 0x00a0386eu, 2u, 0xcb3bull, 0x0ull);
    {   /* 00a0386e CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a03870u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a0387a; }  /* 00a03870 JE 0xa0387a */
    s3_instruction(c, 0x00a03872u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00a03872 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a03875u, 5u, 0xffd2c4c0e8ull, 0x0ull);
    {   /* 00a03875 CALL 0x72fd3a */
        c->r[4] -= 4; wr32(c->r[4], 0xa0387au);
        CALL_FN(0072fd3a);
    }
    s3_verify_return(c, 0x00a0387au);
L_00a0387a: ;
    s3_instruction(c, 0x00a0387au, 6u, 0x20b89e39ull, 0x0ull);
    {   /* 00a0387a CMP dword ptr [ESI + 0x20b8],EBX */
        uint32_t ad_ = (c->r[6] + 0x20b8u);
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
    s3_instruction(c, 0x00a03880u, 6u, 0xa0840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a03926; }  /* 00a03880 JE 0xa03926 */
    s3_instruction(c, 0x00a03886u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00a03886 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a03889u, 6u, 0x3898862bull, 0x0ull);
    {   /* 00a03889 SUB EAX,dword ptr [ESI + 0x3898] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x3898u));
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
    s3_instruction(c, 0x00a0388fu, 5u, 0x3e83dull, 0x0ull);
    {   /* 00a0388f CMP EAX,0x3e8 */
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
    s3_instruction(c, 0x00a03894u, 6u, 0x8c8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00a03926; }  /* 00a03894 JLE 0xa03926 */
    s3_instruction(c, 0x00a0389au, 5u, 0xffdb5696e8ull, 0x0ull);
    {   /* 00a0389a CALL 0x7b8f35 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0389fu);
        recomp_call(c, 0x7b8f35u);
    }
    s3_verify_return(c, 0x00a0389fu);
    s3_instruction(c, 0x00a0389fu, 2u, 0x336aull, 0x0ull);
    {   /* 00a0389f PUSH 0x33 */
        uint32_t v_ = 0x33u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a038a1u, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 00a038a1 MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x00a038a4u, 3u, 0xd45589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 00a038a4 MOV dword ptr [EBP + -0x2c],EDX */
    s3_instruction(c, 0x00a038a7u, 1u, 0x5full, 0x0ull);
    {   /* 00a038a7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a038a8u, 5u, 0x198bbull, 0x0ull);
    c->r[3] = 0x198u;  /* 00a038a8 MOV EBX,0x198 */
L_00a038ad: ;
    s3_instruction(c, 0x00a038adu, 3u, 0x33ff83ull, 0x0ull);
    {   /* 00a038ad CMP EDI,0x33 */
        uint32_t a_ = c->r[7], b_ = 0x33u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a038b0u, 6u, 0x20b8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x20b8u));  /* 00a038b0 MOV EAX,dword ptr [ESI + 0x20b8] */
    s3_instruction(c, 0x00a038b6u, 2u, 0x1b7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00a038d3; }  /* 00a038b6 JL 0xa038d3 */
    s3_instruction(c, 0x00a038b8u, 2u, 0x197full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00a038d3; }  /* 00a038b8 JG 0xa038d3 */
    s3_instruction(c, 0x00a038bau, 6u, 0x389c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x389cu);  /* 00a038ba LEA ECX,dword ptr [ESI + 0x389c] */
    s3_instruction(c, 0x00a038c0u, 1u, 0x51ull, 0x0ull);
    {   /* 00a038c0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a038c1u, 7u, 0x2c718848dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[3] + 0x2c7u);  /* 00a038c1 LEA EAX,dword ptr [EAX + EBX*0x1 + 0x2c7] */
    s3_instruction(c, 0x00a038c8u, 1u, 0x50ull, 0x0ull);
    {   /* 00a038c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a038c9u, 6u, 0xaf007015ffull, 0x0ull);
    {   /* 00a038c9 CALL dword ptr [0xaf0070] */
        uint32_t t_ = rd32(0xaf0070u);
        c->r[4] -= 4; wr32(c->r[4], 0xa038cfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a038cfu);
    s3_instruction(c, 0x00a038cfu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a038cf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a038d1u, 2u, 0x237cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00a038f6; }  /* 00a038d1 JL 0xa038f6 */
L_00a038d3: ;
    s3_instruction(c, 0x00a038d3u, 3u, 0x33ff83ull, 0x0ull);
    {   /* 00a038d3 CMP EDI,0x33 */
        uint32_t a_ = c->r[7], b_ = 0x33u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a038d6u, 6u, 0x20b8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x20b8u));  /* 00a038d6 MOV EAX,dword ptr [ESI + 0x20b8] */
    s3_instruction(c, 0x00a038dcu, 2u, 0x187cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00a038f6; }  /* 00a038dc JL 0xa038f6 */
    s3_instruction(c, 0x00a038deu, 2u, 0x167full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00a038f6; }  /* 00a038de JG 0xa038f6 */
    s3_instruction(c, 0x00a038e0u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a038e0 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a038e3u, 1u, 0x51ull, 0x0ull);
    {   /* 00a038e3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a038e4u, 7u, 0x2c718848dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[3] + 0x2c7u);  /* 00a038e4 LEA EAX,dword ptr [EAX + EBX*0x1 + 0x2c7] */
    s3_instruction(c, 0x00a038ebu, 1u, 0x50ull, 0x0ull);
    {   /* 00a038eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a038ecu, 6u, 0xaf007015ffull, 0x0ull);
    {   /* 00a038ec CALL dword ptr [0xaf0070] */
        uint32_t t_ = rd32(0xaf0070u);
        c->r[4] -= 4; wr32(c->r[4], 0xa038f2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a038f2u);
    s3_instruction(c, 0x00a038f2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a038f2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a038f4u, 2u, 0xe7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00a03904; }  /* 00a038f4 JL 0xa03904 */
L_00a038f6: ;
    s3_instruction(c, 0x00a038f6u, 3u, 0x8c383ull, 0x0ull);
    {   /* 00a038f6 ADD EBX,0x8 */
        uint32_t a_ = c->r[3], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a038f9u, 1u, 0x47ull, 0x0ull);
    {   /* 00a038f9 INC EDI */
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
    s3_instruction(c, 0x00a038fau, 3u, 0xcd478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xffffffcdu);  /* 00a038fa LEA EAX,dword ptr [EDI + -0x33] */
    s3_instruction(c, 0x00a038fdu, 3u, 0x1f883ull, 0x0ull);
    {   /* 00a038fd CMP EAX,0x1 */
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
    s3_instruction(c, 0x00a03900u, 2u, 0x97dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a0390b; }  /* 00a03900 JGE 0xa0390b */
    s3_instruction(c, 0x00a03902u, 2u, 0xa9ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a038ad;  /* 00a03902 JMP 0xa038ad */
L_00a03904: ;
    s3_instruction(c, 0x00a03904u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a03904 MOV ECX,ESI */
    s3_instruction(c, 0x00a03906u, 5u, 0x4b31e8ull, 0x0ull);
    {   /* 00a03906 CALL 0xa0843c */
        c->r[4] -= 4; wr32(c->r[4], 0xa0390bu);
        recomp_call(c, 0xa0843cu);
    }
    s3_verify_return(c, 0x00a0390bu);
L_00a0390b: ;
    s3_instruction(c, 0x00a0390bu, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 00a0390b MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a0390eu, 6u, 0x389c8689ull, 0x0ull);
    wr32((c->r[6] + 0x389cu), (uint32_t)(c->r[0]));  /* 00a0390e MOV dword ptr [ESI + 0x389c],EAX */
    s3_instruction(c, 0x00a03914u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 00a03914 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a03917u, 6u, 0x38a08689ull, 0x0ull);
    wr32((c->r[6] + 0x38a0u), (uint32_t)(c->r[0]));  /* 00a03917 MOV dword ptr [ESI + 0x38a0],EAX */
    s3_instruction(c, 0x00a0391du, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00a0391d MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a03920u, 6u, 0x38988689ull, 0x0ull);
    wr32((c->r[6] + 0x3898u), (uint32_t)(c->r[0]));  /* 00a03920 MOV dword ptr [ESI + 0x3898],EAX */
L_00a03926: ;
    s3_instruction(c, 0x00a03926u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a03926 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a03929u, 1u, 0x5full, 0x0ull);
    {   /* 00a03929 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a0392au, 1u, 0x5eull, 0x0ull);
    {   /* 00a0392a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a0392bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a0392b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a03932u, 1u, 0x5bull, 0x0ull);
    {   /* 00a03932 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a03933u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a03933 LEAVE */
    s3_instruction(c, 0x00a03934u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a03934 RET */
}
void fn_00a03eb5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a03eb5u, 5u, 0xffb0e9ull, 0x0ull);
    TAIL_FN(00a13e6a); return;  /* 00a03eb5 JMP 0xa13e6a */
}
void fn_00a03eba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a03ebau, 1u, 0x53ull, 0x0ull);
    {   /* 00a03eba PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a03ebbu, 1u, 0x56ull, 0x0ull);
    {   /* 00a03ebb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a03ebcu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a03ebc MOV ESI,ECX */
    s3_instruction(c, 0x00a03ebeu, 5u, 0x2849e8ull, 0x0ull);
    {   /* 00a03ebe CALL 0xa0670c */
        c->r[4] -= 4; wr32(c->r[4], 0xa03ec3u);
        recomp_call(c, 0xa0670cu);
    }
    s3_verify_return(c, 0x00a03ec3u);
    s3_instruction(c, 0x00a03ec3u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00a03ec3 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a03ec5u, 6u, 0x36749e38ull, 0x0ull);
    {   /* 00a03ec5 CMP byte ptr [ESI + 0x3674],BL */
        uint32_t ad_ = (c->r[6] + 0x3674u);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a03ecbu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a03ed8; }  /* 00a03ecb JE 0xa03ed8 */
    s3_instruction(c, 0x00a03ecdu, 2u, 0xff6aull, 0x0ull);
    {   /* 00a03ecd PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a03ecfu, 2u, 0x1e6aull, 0x0ull);
    {   /* 00a03ecf PUSH 0x1e */
        uint32_t v_ = 0x1eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a03ed1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a03ed1 MOV ECX,ESI */
    s3_instruction(c, 0x00a03ed3u, 5u, 0x1be0e8ull, 0x0ull);
    {   /* 00a03ed3 CALL 0xa05ab8 */
        c->r[4] -= 4; wr32(c->r[4], 0xa03ed8u);
        recomp_call(c, 0xa05ab8u);
    }
    s3_verify_return(c, 0x00a03ed8u);
L_00a03ed8: ;
    s3_instruction(c, 0x00a03ed8u, 6u, 0x2ea88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x2ea8u);  /* 00a03ed8 LEA ECX,dword ptr [ESI + 0x2ea8] */
    s3_instruction(c, 0x00a03edeu, 5u, 0xffdae9cfe8ull, 0x0ull);
    {   /* 00a03ede CALL 0x7b28b2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa03ee3u);
        CALL_FN(007b28b2);
    }
    s3_verify_return(c, 0x00a03ee3u);
    s3_instruction(c, 0x00a03ee3u, 6u, 0x37ec9e89ull, 0x0ull);
    wr32((c->r[6] + 0x37ecu), (uint32_t)(c->r[3]));  /* 00a03ee3 MOV dword ptr [ESI + 0x37ec],EBX */
    s3_instruction(c, 0x00a03ee9u, 6u, 0xbec2080d8bull, 0x0ull);
    c->r[1] = rd32(0xbec208u);  /* 00a03ee9 MOV ECX,dword ptr [0xbec208] */
    s3_instruction(c, 0x00a03eefu, 2u, 0xcb3bull, 0x0ull);
    {   /* 00a03eef CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a03ef1u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a03eff; }  /* 00a03ef1 JE 0xa03eff */
    s3_instruction(c, 0x00a03ef3u, 5u, 0x138868ull, 0x0ull);
    {   /* 00a03ef3 PUSH 0x1388 */
        uint32_t v_ = 0x1388u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a03ef8u, 1u, 0x53ull, 0x0ull);
    {   /* 00a03ef8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a03ef9u, 1u, 0x53ull, 0x0ull);
    {   /* 00a03ef9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a03efau, 5u, 0xffed1bcee8ull, 0x0ull);
    {   /* 00a03efa CALL 0x8d5acd */
        c->r[4] -= 4; wr32(c->r[4], 0xa03effu);
        recomp_call(c, 0x8d5acdu);
    }
    s3_verify_return(c, 0x00a03effu);
L_00a03eff: ;
    s3_instruction(c, 0x00a03effu, 6u, 0x36308e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x3630u));  /* 00a03eff MOV ECX,dword ptr [ESI + 0x3630] */
    s3_instruction(c, 0x00a03f05u, 5u, 0xffe8f1b7e8ull, 0x0ull);
    {   /* 00a03f05 CALL 0x8930c1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa03f0au);
        CALL_FN(008930c1);
    }
    s3_verify_return(c, 0x00a03f0au);
    s3_instruction(c, 0x00a03f0au, 6u, 0x2ed49e39ull, 0x0ull);
    {   /* 00a03f0a CMP dword ptr [ESI + 0x2ed4],EBX */
        uint32_t ad_ = (c->r[6] + 0x2ed4u);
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
    s3_instruction(c, 0x00a03f10u, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a03f2e; }  /* 00a03f10 JE 0xa03f2e */
    s3_instruction(c, 0x00a03f12u, 6u, 0xbf11b41d39ull, 0x0ull);
    {   /* 00a03f12 CMP dword ptr [0xbf11b4],EBX */
        uint32_t ad_ = 0xbf11b4u;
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
    s3_instruction(c, 0x00a03f18u, 2u, 0x1475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a03f2e; }  /* 00a03f18 JNE 0xa03f2e */
    s3_instruction(c, 0x00a03f1au, 6u, 0xbebf9c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf9cu);  /* 00a03f1a MOV ECX,dword ptr [0xbebf9c] */
    s3_instruction(c, 0x00a03f20u, 5u, 0xffa9b287e8ull, 0x0ull);
    {   /* 00a03f20 CALL 0x49f1ac */
        c->r[4] -= 4; wr32(c->r[4], 0xa03f25u);
        recomp_call(c, 0x49f1acu);
    }
    s3_verify_return(c, 0x00a03f25u);
    s3_instruction(c, 0x00a03f25u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a03f25 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a03f27u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a03f2e; }  /* 00a03f27 JE 0xa03f2e */
    s3_instruction(c, 0x00a03f29u, 5u, 0xfff1d3b6e8ull, 0x0ull);
    {   /* 00a03f29 CALL 0x9212e4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa03f2eu);
        recomp_call(c, 0x9212e4u);
    }
    s3_verify_return(c, 0x00a03f2eu);
L_00a03f2e: ;
    s3_instruction(c, 0x00a03f2eu, 7u, 0x10000302cbe83ull, 0x0ull);
    {   /* 00a03f2e CMP dword ptr [ESI + 0x302c],0x1 */
        uint32_t ad_ = (c->r[6] + 0x302cu);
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
    s3_instruction(c, 0x00a03f35u, 6u, 0x302c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x302cu);  /* 00a03f35 LEA EAX,dword ptr [ESI + 0x302c] */
    s3_instruction(c, 0x00a03f3bu, 2u, 0x4375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a03f80; }  /* 00a03f3b JNE 0xa03f80 */
    s3_instruction(c, 0x00a03f3du, 2u, 0x1889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[3]));  /* 00a03f3d MOV dword ptr [EAX],EBX */
    s3_instruction(c, 0x00a03f3fu, 6u, 0x3028868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x3028u));  /* 00a03f3f MOV EAX,dword ptr [ESI + 0x3028] */
    s3_instruction(c, 0x00a03f45u, 1u, 0x48ull, 0x0ull);
    {   /* 00a03f45 DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a03f46u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a03f54; }  /* 00a03f46 JE 0xa03f54 */
    s3_instruction(c, 0x00a03f48u, 1u, 0x48ull, 0x0ull);
    {   /* 00a03f48 DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a03f49u, 2u, 0x3c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a03f87; }  /* 00a03f49 JNE 0xa03f87 */
    s3_instruction(c, 0x00a03f4bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a03f4b MOV ECX,ESI */
    s3_instruction(c, 0x00a03f4du, 5u, 0xde65e8ull, 0x0ull);
    {   /* 00a03f4d CALL 0xa11db7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa03f52u);
        recomp_call(c, 0xa11db7u);
    }
    s3_verify_return(c, 0x00a03f52u);
    s3_instruction(c, 0x00a03f52u, 2u, 0x33ebull, 0x0ull);
    goto L_00a03f87;  /* 00a03f52 JMP 0xa03f87 */
L_00a03f54: ;
    s3_instruction(c, 0x00a03f54u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a03f54 MOV ECX,ESI */
    s3_instruction(c, 0x00a03f56u, 5u, 0xddcbe8ull, 0x0ull);
    {   /* 00a03f56 CALL 0xa11d26 */
        c->r[4] -= 4; wr32(c->r[4], 0xa03f5bu);
        recomp_call(c, 0xa11d26u);
    }
    s3_verify_return(c, 0x00a03f5bu);
    s3_instruction(c, 0x00a03f5bu, 6u, 0x3024b6ffull, 0x0ull);
    {   /* 00a03f5b PUSH dword ptr [ESI + 0x3024] */
        uint32_t v_ = rd32((c->r[6] + 0x3024u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a03f61u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 00a03f61 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00a03f67u, 6u, 0x3020b6ffull, 0x0ull);
    {   /* 00a03f67 PUSH dword ptr [ESI + 0x3020] */
        uint32_t v_ = rd32((c->r[6] + 0x3020u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a03f6du, 6u, 0x301cb6ffull, 0x0ull);
    {   /* 00a03f6d PUSH dword ptr [ESI + 0x301c] */
        uint32_t v_ = rd32((c->r[6] + 0x301cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a03f73u, 6u, 0x3018b6ffull, 0x0ull);
    {   /* 00a03f73 PUSH dword ptr [ESI + 0x3018] */
        uint32_t v_ = rd32((c->r[6] + 0x3018u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a03f79u, 5u, 0x3a2e6e8ull, 0x0ull);
    {   /* 00a03f79 CALL 0xa3e264 */
        c->r[4] -= 4; wr32(c->r[4], 0xa03f7eu);
        recomp_call(c, 0xa3e264u);
    }
    s3_verify_return(c, 0x00a03f7eu);
    s3_instruction(c, 0x00a03f7eu, 2u, 0x7ebull, 0x0ull);
    goto L_00a03f87;  /* 00a03f7e JMP 0xa03f87 */
L_00a03f80: ;
    s3_instruction(c, 0x00a03f80u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a03f80 MOV ECX,ESI */
    s3_instruction(c, 0x00a03f82u, 5u, 0xe160e8ull, 0x0ull);
    {   /* 00a03f82 CALL 0xa120e7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa03f87u);
        recomp_call(c, 0xa120e7u);
    }
    s3_verify_return(c, 0x00a03f87u);
L_00a03f87: ;
    s3_instruction(c, 0x00a03f87u, 6u, 0xbec3b40d8bull, 0x0ull);
    c->r[1] = rd32(0xbec3b4u);  /* 00a03f87 MOV ECX,dword ptr [0xbec3b4] */
    s3_instruction(c, 0x00a03f8du, 2u, 0xcb3bull, 0x0ull);
    {   /* 00a03f8d CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a03f8fu, 2u, 0x2f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a03fc0; }  /* 00a03f8f JE 0xa03fc0 */
    s3_instruction(c, 0x00a03f91u, 3u, 0x85939ull, 0x0ull);
    {   /* 00a03f91 CMP dword ptr [ECX + 0x8],EBX */
        uint32_t ad_ = (c->r[1] + 0x8u);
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
    s3_instruction(c, 0x00a03f94u, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a03fc0; }  /* 00a03f94 JE 0xa03fc0 */
    s3_instruction(c, 0x00a03f96u, 6u, 0x30309e39ull, 0x0ull);
    {   /* 00a03f96 CMP dword ptr [ESI + 0x3030],EBX */
        uint32_t ad_ = (c->r[6] + 0x3030u);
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
    s3_instruction(c, 0x00a03f9cu, 1u, 0x57ull, 0x0ull);
    {   /* 00a03f9c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a03f9du, 6u, 0x3030be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x3030u);  /* 00a03f9d LEA EDI,dword ptr [ESI + 0x3030] */
    s3_instruction(c, 0x00a03fa3u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a03fb6; }  /* 00a03fa3 JE 0xa03fb6 */
    s3_instruction(c, 0x00a03fa5u, 6u, 0x3034b6ffull, 0x0ull);
    {   /* 00a03fa5 PUSH dword ptr [ESI + 0x3034] */
        uint32_t v_ = rd32((c->r[6] + 0x3034u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a03fabu, 5u, 0xffd2c168e8ull, 0x0ull);
    {   /* 00a03fab CALL 0x730118 */
        c->r[4] -= 4; wr32(c->r[4], 0xa03fb0u);
        recomp_call(c, 0x730118u);
    }
    s3_verify_return(c, 0x00a03fb0u);
    s3_instruction(c, 0x00a03fb0u, 6u, 0xbec3b40d8bull, 0x0ull);
    c->r[1] = rd32(0xbec3b4u);  /* 00a03fb0 MOV ECX,dword ptr [0xbec3b4] */
L_00a03fb6: ;
    s3_instruction(c, 0x00a03fb6u, 2u, 0x16aull, 0x0ull);
    {   /* 00a03fb6 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a03fb8u, 5u, 0xffd2c1e8e8ull, 0x0ull);
    {   /* 00a03fb8 CALL 0x7301a5 */
        c->r[4] -= 4; wr32(c->r[4], 0xa03fbdu);
        recomp_call(c, 0x7301a5u);
    }
    s3_verify_return(c, 0x00a03fbdu);
    s3_instruction(c, 0x00a03fbdu, 2u, 0x1f89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[3]));  /* 00a03fbd MOV dword ptr [EDI],EBX */
    s3_instruction(c, 0x00a03fbfu, 1u, 0x5full, 0x0ull);
    {   /* 00a03fbf POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_00a03fc0: ;
    s3_instruction(c, 0x00a03fc0u, 6u, 0xbec2081d39ull, 0x0ull);
    {   /* 00a03fc0 CMP dword ptr [0xbec208],EBX */
        uint32_t ad_ = 0xbec208u;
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
    s3_instruction(c, 0x00a03fc6u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a03fed; }  /* 00a03fc6 JE 0xa03fed */
    s3_instruction(c, 0x00a03fc8u, 5u, 0xffa33a3fe8ull, 0x0ull);
    {   /* 00a03fc8 CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0xa03fcdu);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x00a03fcdu);
    s3_instruction(c, 0x00a03fcdu, 2u, 0xc33bull, 0x0ull);
    {   /* 00a03fcd CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a03fcfu, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a03fe0; }  /* 00a03fcf JE 0xa03fe0 */
    s3_instruction(c, 0x00a03fd1u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00a03fd1 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00a03fd3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a03fd3 MOV ECX,EAX */
    s3_instruction(c, 0x00a03fd5u, 3u, 0x1c52ffull, 0x0ull);
    {   /* 00a03fd5 CALL dword ptr [EDX + 0x1c] */
        uint32_t t_ = rd32((c->r[2] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0xa03fd8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a03fd8u);
    s3_instruction(c, 0x00a03fd8u, 3u, 0x16f883ull, 0x0ull);
    {   /* 00a03fd8 CMP EAX,0x16 */
        uint32_t a_ = c->r[0], b_ = 0x16u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a03fdbu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a03fe0; }  /* 00a03fdb JNE 0xa03fe0 */
    s3_instruction(c, 0x00a03fddu, 1u, 0x53ull, 0x0ull);
    {   /* 00a03fdd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a03fdeu, 2u, 0x2ebull, 0x0ull);
    goto L_00a03fe2;  /* 00a03fde JMP 0xa03fe2 */
L_00a03fe0: ;
    s3_instruction(c, 0x00a03fe0u, 2u, 0x16aull, 0x0ull);
    {   /* 00a03fe0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00a03fe2: ;
    s3_instruction(c, 0x00a03fe2u, 6u, 0xbec2080d8bull, 0x0ull);
    c->r[1] = rd32(0xbec208u);  /* 00a03fe2 MOV ECX,dword ptr [0xbec208] */
    s3_instruction(c, 0x00a03fe8u, 5u, 0xffedc9e2e8ull, 0x0ull);
    {   /* 00a03fe8 CALL 0x8e09cf */
        c->r[4] -= 4; wr32(c->r[4], 0xa03fedu);
        CALL_FN(008e09cf);
    }
    s3_verify_return(c, 0x00a03fedu);
L_00a03fed: ;
    s3_instruction(c, 0x00a03fedu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a03fed MOV ECX,ESI */
    s3_instruction(c, 0x00a03fefu, 5u, 0xe397e8ull, 0x0ull);
    {   /* 00a03fef CALL 0xa1238b */
        c->r[4] -= 4; wr32(c->r[4], 0xa03ff4u);
        recomp_call(c, 0xa1238bu);
    }
    s3_verify_return(c, 0x00a03ff4u);
    s3_instruction(c, 0x00a03ff4u, 6u, 0xbebf9c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf9cu);  /* 00a03ff4 MOV ECX,dword ptr [0xbebf9c] */
    s3_instruction(c, 0x00a03ffau, 1u, 0x50ull, 0x0ull);
    {   /* 00a03ffa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a03ffbu, 5u, 0xffa9b468e8ull, 0x0ull);
    {   /* 00a03ffb CALL 0x49f468 */
        c->r[4] -= 4; wr32(c->r[4], 0xa04000u);
        CALL_FN(0049f468);
    }
    s3_verify_return(c, 0x00a04000u);
    s3_instruction(c, 0x00a04000u, 1u, 0x5eull, 0x0ull);
    {   /* 00a04000 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a04001u, 1u, 0x5bull, 0x0ull);
    {   /* 00a04001 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a04002u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a04002 RET */
}
void fn_00a04920(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a04920u, 1u, 0x56ull, 0x0ull);
    {   /* 00a04920 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a04921u, 1u, 0x57ull, 0x0ull);
    {   /* 00a04921 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a04922u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a04922 MOV ESI,ECX */
    s3_instruction(c, 0x00a04924u, 6u, 0x35e0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x35e0u));  /* 00a04924 MOV EAX,dword ptr [ESI + 0x35e0] */
    s3_instruction(c, 0x00a0492au, 2u, 0xc085ull, 0x0ull);
    {   /* 00a0492a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0492cu, 2u, 0x16aull, 0x0ull);
    {   /* 00a0492c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0492eu, 1u, 0x5full, 0x0ull);
    {   /* 00a0492e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a0492fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a04937; }  /* 00a0492f JE 0xa04937 */
    s3_instruction(c, 0x00a04931u, 6u, 0xca8b889ull, 0x0ull);
    wr32((c->r[0] + 0xca8u), (uint32_t)(c->r[7]));  /* 00a04931 MOV dword ptr [EAX + 0xca8],EDI */
L_00a04937: ;
    s3_instruction(c, 0x00a04937u, 6u, 0x35b88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x35b8u));  /* 00a04937 MOV ECX,dword ptr [ESI + 0x35b8] */
    s3_instruction(c, 0x00a0493du, 2u, 0xc985ull, 0x0ull);
    {   /* 00a0493d TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0493fu, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a04951; }  /* 00a0493f JE 0xa04951 */
    s3_instruction(c, 0x00a04941u, 5u, 0xfffdb769e8ull, 0x0ull);
    {   /* 00a04941 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa04946u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a04946u);
    s3_instruction(c, 0x00a04946u, 6u, 0x35b48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x35b4u);  /* 00a04946 LEA ECX,dword ptr [ESI + 0x35b4] */
    s3_instruction(c, 0x00a0494cu, 5u, 0xffaf0eb1e8ull, 0x0ull);
    {   /* 00a0494c CALL 0x4f5802 */
        c->r[4] -= 4; wr32(c->r[4], 0xa04951u);
        recomp_call(c, 0x4f5802u);
    }
    s3_verify_return(c, 0x00a04951u);
L_00a04951: ;
    s3_instruction(c, 0x00a04951u, 6u, 0x35c08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x35c0u));  /* 00a04951 MOV ECX,dword ptr [ESI + 0x35c0] */
    s3_instruction(c, 0x00a04957u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a04957 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a04959u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a0496b; }  /* 00a04959 JE 0xa0496b */
    s3_instruction(c, 0x00a0495bu, 5u, 0xfffdb74fe8ull, 0x0ull);
    {   /* 00a0495b CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa04960u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a04960u);
    s3_instruction(c, 0x00a04960u, 6u, 0x35bc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x35bcu);  /* 00a04960 LEA ECX,dword ptr [ESI + 0x35bc] */
    s3_instruction(c, 0x00a04966u, 5u, 0x107e6e8ull, 0x0ull);
    {   /* 00a04966 CALL 0xa15151 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0496bu);
        recomp_call(c, 0xa15151u);
    }
    s3_verify_return(c, 0x00a0496bu);
L_00a0496b: ;
    s3_instruction(c, 0x00a0496bu, 6u, 0x35c88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x35c8u));  /* 00a0496b MOV ECX,dword ptr [ESI + 0x35c8] */
    s3_instruction(c, 0x00a04971u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a04971 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a04973u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a04985; }  /* 00a04973 JE 0xa04985 */
    s3_instruction(c, 0x00a04975u, 5u, 0xfffdb735e8ull, 0x0ull);
    {   /* 00a04975 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa0497au);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a0497au);
    s3_instruction(c, 0x00a0497au, 6u, 0x35c48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x35c4u);  /* 00a0497a LEA ECX,dword ptr [ESI + 0x35c4] */
    s3_instruction(c, 0x00a04980u, 5u, 0x107e2e8ull, 0x0ull);
    {   /* 00a04980 CALL 0xa15167 */
        c->r[4] -= 4; wr32(c->r[4], 0xa04985u);
        recomp_call(c, 0xa15167u);
    }
    s3_verify_return(c, 0x00a04985u);
L_00a04985: ;
    s3_instruction(c, 0x00a04985u, 6u, 0x35d08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x35d0u));  /* 00a04985 MOV ECX,dword ptr [ESI + 0x35d0] */
    s3_instruction(c, 0x00a0498bu, 2u, 0xc985ull, 0x0ull);
    {   /* 00a0498b TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0498du, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a0499f; }  /* 00a0498d JE 0xa0499f */
    s3_instruction(c, 0x00a0498fu, 5u, 0xfffdb71be8ull, 0x0ull);
    {   /* 00a0498f CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa04994u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a04994u);
    s3_instruction(c, 0x00a04994u, 6u, 0x35cc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x35ccu);  /* 00a04994 LEA ECX,dword ptr [ESI + 0x35cc] */
    s3_instruction(c, 0x00a0499au, 5u, 0x107dee8ull, 0x0ull);
    {   /* 00a0499a CALL 0xa1517d */
        c->r[4] -= 4; wr32(c->r[4], 0xa0499fu);
        recomp_call(c, 0xa1517du);
    }
    s3_verify_return(c, 0x00a0499fu);
L_00a0499f: ;
    s3_instruction(c, 0x00a0499fu, 6u, 0x35d88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x35d8u));  /* 00a0499f MOV ECX,dword ptr [ESI + 0x35d8] */
    s3_instruction(c, 0x00a049a5u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a049a5 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a049a7u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a049b9; }  /* 00a049a7 JE 0xa049b9 */
    s3_instruction(c, 0x00a049a9u, 5u, 0xfffdb701e8ull, 0x0ull);
    {   /* 00a049a9 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa049aeu);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a049aeu);
    s3_instruction(c, 0x00a049aeu, 6u, 0x35d48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x35d4u);  /* 00a049ae LEA ECX,dword ptr [ESI + 0x35d4] */
    s3_instruction(c, 0x00a049b4u, 5u, 0x107dae8ull, 0x0ull);
    {   /* 00a049b4 CALL 0xa15193 */
        c->r[4] -= 4; wr32(c->r[4], 0xa049b9u);
        recomp_call(c, 0xa15193u);
    }
    s3_verify_return(c, 0x00a049b9u);
L_00a049b9: ;
    s3_instruction(c, 0x00a049b9u, 6u, 0x35e08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x35e0u));  /* 00a049b9 MOV ECX,dword ptr [ESI + 0x35e0] */
    s3_instruction(c, 0x00a049bfu, 2u, 0xc985ull, 0x0ull);
    {   /* 00a049bf TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a049c1u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a049d3; }  /* 00a049c1 JE 0xa049d3 */
    s3_instruction(c, 0x00a049c3u, 5u, 0xfffdb6e7e8ull, 0x0ull);
    {   /* 00a049c3 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa049c8u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a049c8u);
    s3_instruction(c, 0x00a049c8u, 6u, 0x35dc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x35dcu);  /* 00a049c8 LEA ECX,dword ptr [ESI + 0x35dc] */
    s3_instruction(c, 0x00a049ceu, 5u, 0x107d6e8ull, 0x0ull);
    {   /* 00a049ce CALL 0xa151a9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa049d3u);
        recomp_call(c, 0xa151a9u);
    }
    s3_verify_return(c, 0x00a049d3u);
L_00a049d3: ;
    s3_instruction(c, 0x00a049d3u, 6u, 0x35e88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x35e8u));  /* 00a049d3 MOV ECX,dword ptr [ESI + 0x35e8] */
    s3_instruction(c, 0x00a049d9u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a049d9 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a049dbu, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a049ed; }  /* 00a049db JE 0xa049ed */
    s3_instruction(c, 0x00a049ddu, 5u, 0xfffdb6cde8ull, 0x0ull);
    {   /* 00a049dd CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa049e2u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a049e2u);
    s3_instruction(c, 0x00a049e2u, 6u, 0x35e48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x35e4u);  /* 00a049e2 LEA ECX,dword ptr [ESI + 0x35e4] */
    s3_instruction(c, 0x00a049e8u, 5u, 0x107d2e8ull, 0x0ull);
    {   /* 00a049e8 CALL 0xa151bf */
        c->r[4] -= 4; wr32(c->r[4], 0xa049edu);
        recomp_call(c, 0xa151bfu);
    }
    s3_verify_return(c, 0x00a049edu);
L_00a049ed: ;
    s3_instruction(c, 0x00a049edu, 6u, 0x35f08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x35f0u));  /* 00a049ed MOV ECX,dword ptr [ESI + 0x35f0] */
    s3_instruction(c, 0x00a049f3u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a049f3 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a049f5u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a04a07; }  /* 00a049f5 JE 0xa04a07 */
    s3_instruction(c, 0x00a049f7u, 5u, 0xfffdb6b3e8ull, 0x0ull);
    {   /* 00a049f7 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa049fcu);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a049fcu);
    s3_instruction(c, 0x00a049fcu, 6u, 0x35ec8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x35ecu);  /* 00a049fc LEA ECX,dword ptr [ESI + 0x35ec] */
    s3_instruction(c, 0x00a04a02u, 5u, 0xffe842e4e8ull, 0x0ull);
    {   /* 00a04a02 CALL 0x888ceb */
        c->r[4] -= 4; wr32(c->r[4], 0xa04a07u);
        recomp_call(c, 0x888cebu);
    }
    s3_verify_return(c, 0x00a04a07u);
L_00a04a07: ;
    s3_instruction(c, 0x00a04a07u, 6u, 0x35f88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x35f8u));  /* 00a04a07 MOV ECX,dword ptr [ESI + 0x35f8] */
    s3_instruction(c, 0x00a04a0du, 2u, 0xc985ull, 0x0ull);
    {   /* 00a04a0d TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a04a0fu, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a04a21; }  /* 00a04a0f JE 0xa04a21 */
    s3_instruction(c, 0x00a04a11u, 5u, 0xfffdb699e8ull, 0x0ull);
    {   /* 00a04a11 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa04a16u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a04a16u);
    s3_instruction(c, 0x00a04a16u, 6u, 0x35f48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x35f4u);  /* 00a04a16 LEA ECX,dword ptr [ESI + 0x35f4] */
    s3_instruction(c, 0x00a04a1cu, 5u, 0xffe40c55e8ull, 0x0ull);
    {   /* 00a04a1c CALL 0x845676 */
        c->r[4] -= 4; wr32(c->r[4], 0xa04a21u);
        recomp_call(c, 0x845676u);
    }
    s3_verify_return(c, 0x00a04a21u);
L_00a04a21: ;
    s3_instruction(c, 0x00a04a21u, 6u, 0x36008e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x3600u));  /* 00a04a21 MOV ECX,dword ptr [ESI + 0x3600] */
    s3_instruction(c, 0x00a04a27u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a04a27 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a04a29u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a04a3b; }  /* 00a04a29 JE 0xa04a3b */
    s3_instruction(c, 0x00a04a2bu, 5u, 0xfffdb67fe8ull, 0x0ull);
    {   /* 00a04a2b CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa04a30u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a04a30u);
    s3_instruction(c, 0x00a04a30u, 6u, 0x35fc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x35fcu);  /* 00a04a30 LEA ECX,dword ptr [ESI + 0x35fc] */
    s3_instruction(c, 0x00a04a36u, 5u, 0x1079ae8ull, 0x0ull);
    {   /* 00a04a36 CALL 0xa151d5 */
        c->r[4] -= 4; wr32(c->r[4], 0xa04a3bu);
        recomp_call(c, 0xa151d5u);
    }
    s3_verify_return(c, 0x00a04a3bu);
L_00a04a3b: ;
    s3_instruction(c, 0x00a04a3bu, 6u, 0x36408e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x3640u));  /* 00a04a3b MOV ECX,dword ptr [ESI + 0x3640] */
    s3_instruction(c, 0x00a04a41u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a04a41 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a04a43u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a04a55; }  /* 00a04a43 JE 0xa04a55 */
    s3_instruction(c, 0x00a04a45u, 5u, 0xfffdb665e8ull, 0x0ull);
    {   /* 00a04a45 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa04a4au);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a04a4au);
    s3_instruction(c, 0x00a04a4au, 6u, 0x363c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x363cu);  /* 00a04a4a LEA ECX,dword ptr [ESI + 0x363c] */
    s3_instruction(c, 0x00a04a50u, 5u, 0x1081ae8ull, 0x0ull);
    {   /* 00a04a50 CALL 0xa1526f */
        c->r[4] -= 4; wr32(c->r[4], 0xa04a55u);
        recomp_call(c, 0xa1526fu);
    }
    s3_verify_return(c, 0x00a04a55u);
L_00a04a55: ;
    s3_instruction(c, 0x00a04a55u, 6u, 0x303c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x303cu));  /* 00a04a55 MOV ECX,dword ptr [ESI + 0x303c] */
    s3_instruction(c, 0x00a04a5bu, 2u, 0xc985ull, 0x0ull);
    {   /* 00a04a5b TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a04a5du, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a04a6f; }  /* 00a04a5d JE 0xa04a6f */
    s3_instruction(c, 0x00a04a5fu, 5u, 0xfffdb64be8ull, 0x0ull);
    {   /* 00a04a5f CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa04a64u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a04a64u);
    s3_instruction(c, 0x00a04a64u, 6u, 0x30388e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3038u);  /* 00a04a64 LEA ECX,dword ptr [ESI + 0x3038] */
    s3_instruction(c, 0x00a04a6au, 5u, 0x104cee8ull, 0x0ull);
    {   /* 00a04a6a CALL 0xa14f3d */
        c->r[4] -= 4; wr32(c->r[4], 0xa04a6fu);
        recomp_call(c, 0xa14f3du);
    }
    s3_verify_return(c, 0x00a04a6fu);
L_00a04a6f: ;
    s3_instruction(c, 0x00a04a6fu, 6u, 0x36288e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x3628u));  /* 00a04a6f MOV ECX,dword ptr [ESI + 0x3628] */
    s3_instruction(c, 0x00a04a75u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a04a75 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a04a77u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a04a89; }  /* 00a04a77 JE 0xa04a89 */
    s3_instruction(c, 0x00a04a79u, 5u, 0xfffdb631e8ull, 0x0ull);
    {   /* 00a04a79 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa04a7eu);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a04a7eu);
    s3_instruction(c, 0x00a04a7eu, 6u, 0x36248e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3624u);  /* 00a04a7e LEA ECX,dword ptr [ESI + 0x3624] */
    s3_instruction(c, 0x00a04a84u, 5u, 0x107bae8ull, 0x0ull);
    {   /* 00a04a84 CALL 0xa15243 */
        c->r[4] -= 4; wr32(c->r[4], 0xa04a89u);
        recomp_call(c, 0xa15243u);
    }
    s3_verify_return(c, 0x00a04a89u);
L_00a04a89: ;
    s3_instruction(c, 0x00a04a89u, 6u, 0x36388e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x3638u));  /* 00a04a89 MOV ECX,dword ptr [ESI + 0x3638] */
    s3_instruction(c, 0x00a04a8fu, 2u, 0xc985ull, 0x0ull);
    {   /* 00a04a8f TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a04a91u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a04aa3; }  /* 00a04a91 JE 0xa04aa3 */
    s3_instruction(c, 0x00a04a93u, 5u, 0xfffdb617e8ull, 0x0ull);
    {   /* 00a04a93 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa04a98u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a04a98u);
    s3_instruction(c, 0x00a04a98u, 6u, 0x36348e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3634u);  /* 00a04a98 LEA ECX,dword ptr [ESI + 0x3634] */
    s3_instruction(c, 0x00a04a9eu, 5u, 0x107b6e8ull, 0x0ull);
    {   /* 00a04a9e CALL 0xa15259 */
        c->r[4] -= 4; wr32(c->r[4], 0xa04aa3u);
        recomp_call(c, 0xa15259u);
    }
    s3_verify_return(c, 0x00a04aa3u);
L_00a04aa3: ;
    s3_instruction(c, 0x00a04aa3u, 6u, 0x36108e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x3610u));  /* 00a04aa3 MOV ECX,dword ptr [ESI + 0x3610] */
    s3_instruction(c, 0x00a04aa9u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a04aa9 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a04aabu, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a04abd; }  /* 00a04aab JE 0xa04abd */
    s3_instruction(c, 0x00a04aadu, 5u, 0xfffdb5fde8ull, 0x0ull);
    {   /* 00a04aad CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa04ab2u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a04ab2u);
    s3_instruction(c, 0x00a04ab2u, 6u, 0x360c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x360cu);  /* 00a04ab2 LEA ECX,dword ptr [ESI + 0x360c] */
    s3_instruction(c, 0x00a04ab8u, 5u, 0x10744e8ull, 0x0ull);
    {   /* 00a04ab8 CALL 0xa15201 */
        c->r[4] -= 4; wr32(c->r[4], 0xa04abdu);
        recomp_call(c, 0xa15201u);
    }
    s3_verify_return(c, 0x00a04abdu);
L_00a04abd: ;
    s3_instruction(c, 0x00a04abdu, 6u, 0x36188e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x3618u));  /* 00a04abd MOV ECX,dword ptr [ESI + 0x3618] */
    s3_instruction(c, 0x00a04ac3u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a04ac3 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a04ac5u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a04ad7; }  /* 00a04ac5 JE 0xa04ad7 */
    s3_instruction(c, 0x00a04ac7u, 5u, 0xfffdb5e3e8ull, 0x0ull);
    {   /* 00a04ac7 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa04accu);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a04accu);
    s3_instruction(c, 0x00a04accu, 6u, 0x36148e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3614u);  /* 00a04acc LEA ECX,dword ptr [ESI + 0x3614] */
    s3_instruction(c, 0x00a04ad2u, 5u, 0x10740e8ull, 0x0ull);
    {   /* 00a04ad2 CALL 0xa15217 */
        c->r[4] -= 4; wr32(c->r[4], 0xa04ad7u);
        recomp_call(c, 0xa15217u);
    }
    s3_verify_return(c, 0x00a04ad7u);
L_00a04ad7: ;
    s3_instruction(c, 0x00a04ad7u, 6u, 0x36488e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x3648u));  /* 00a04ad7 MOV ECX,dword ptr [ESI + 0x3648] */
    s3_instruction(c, 0x00a04addu, 2u, 0xc985ull, 0x0ull);
    {   /* 00a04add TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a04adfu, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a04af1; }  /* 00a04adf JE 0xa04af1 */
    s3_instruction(c, 0x00a04ae1u, 5u, 0xfffdb5c9e8ull, 0x0ull);
    {   /* 00a04ae1 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa04ae6u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a04ae6u);
    s3_instruction(c, 0x00a04ae6u, 6u, 0x36448e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3644u);  /* 00a04ae6 LEA ECX,dword ptr [ESI + 0x3644] */
    s3_instruction(c, 0x00a04aecu, 5u, 0x10794e8ull, 0x0ull);
    {   /* 00a04aec CALL 0xa15285 */
        c->r[4] -= 4; wr32(c->r[4], 0xa04af1u);
        recomp_call(c, 0xa15285u);
    }
    s3_verify_return(c, 0x00a04af1u);
L_00a04af1: ;
    s3_instruction(c, 0x00a04af1u, 6u, 0x36588e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x3658u));  /* 00a04af1 MOV ECX,dword ptr [ESI + 0x3658] */
    s3_instruction(c, 0x00a04af7u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a04af7 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a04af9u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a04b0b; }  /* 00a04af9 JE 0xa04b0b */
    s3_instruction(c, 0x00a04afbu, 5u, 0xfffdb5afe8ull, 0x0ull);
    {   /* 00a04afb CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa04b00u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a04b00u);
    s3_instruction(c, 0x00a04b00u, 6u, 0x36548e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3654u);  /* 00a04b00 LEA ECX,dword ptr [ESI + 0x3654] */
    s3_instruction(c, 0x00a04b06u, 5u, 0x107a6e8ull, 0x0ull);
    {   /* 00a04b06 CALL 0xa152b1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa04b0bu);
        recomp_call(c, 0xa152b1u);
    }
    s3_verify_return(c, 0x00a04b0bu);
L_00a04b0b: ;
    s3_instruction(c, 0x00a04b0bu, 6u, 0x36608e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x3660u));  /* 00a04b0b MOV ECX,dword ptr [ESI + 0x3660] */
    s3_instruction(c, 0x00a04b11u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a04b11 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a04b13u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a04b25; }  /* 00a04b13 JE 0xa04b25 */
    s3_instruction(c, 0x00a04b15u, 5u, 0xfffdb595e8ull, 0x0ull);
    {   /* 00a04b15 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa04b1au);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a04b1au);
    s3_instruction(c, 0x00a04b1au, 6u, 0x365c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x365cu);  /* 00a04b1a LEA ECX,dword ptr [ESI + 0x365c] */
    s3_instruction(c, 0x00a04b20u, 5u, 0x107a2e8ull, 0x0ull);
    {   /* 00a04b20 CALL 0xa152c7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa04b25u);
        recomp_call(c, 0xa152c7u);
    }
    s3_verify_return(c, 0x00a04b25u);
L_00a04b25: ;
    s3_instruction(c, 0x00a04b25u, 6u, 0x36508e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x3650u));  /* 00a04b25 MOV ECX,dword ptr [ESI + 0x3650] */
    s3_instruction(c, 0x00a04b2bu, 2u, 0xc985ull, 0x0ull);
    {   /* 00a04b2b TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a04b2du, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a04b3f; }  /* 00a04b2d JE 0xa04b3f */
    s3_instruction(c, 0x00a04b2fu, 5u, 0xfffdb57be8ull, 0x0ull);
    {   /* 00a04b2f CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa04b34u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a04b34u);
    s3_instruction(c, 0x00a04b34u, 6u, 0x364c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x364cu);  /* 00a04b34 LEA ECX,dword ptr [ESI + 0x364c] */
    s3_instruction(c, 0x00a04b3au, 5u, 0x1075ce8ull, 0x0ull);
    {   /* 00a04b3a CALL 0xa1529b */
        c->r[4] -= 4; wr32(c->r[4], 0xa04b3fu);
        recomp_call(c, 0xa1529bu);
    }
    s3_verify_return(c, 0x00a04b3fu);
L_00a04b3f: ;
    s3_instruction(c, 0x00a04b3fu, 6u, 0x36688e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x3668u));  /* 00a04b3f MOV ECX,dword ptr [ESI + 0x3668] */
    s3_instruction(c, 0x00a04b45u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a04b45 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a04b47u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a04b59; }  /* 00a04b47 JE 0xa04b59 */
    s3_instruction(c, 0x00a04b49u, 5u, 0xfffdb561e8ull, 0x0ull);
    {   /* 00a04b49 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa04b4eu);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a04b4eu);
    s3_instruction(c, 0x00a04b4eu, 6u, 0x36648e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3664u);  /* 00a04b4e LEA ECX,dword ptr [ESI + 0x3664] */
    s3_instruction(c, 0x00a04b54u, 5u, 0x10784e8ull, 0x0ull);
    {   /* 00a04b54 CALL 0xa152dd */
        c->r[4] -= 4; wr32(c->r[4], 0xa04b59u);
        recomp_call(c, 0xa152ddu);
    }
    s3_verify_return(c, 0x00a04b59u);
L_00a04b59: ;
    s3_instruction(c, 0x00a04b59u, 6u, 0x36708e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x3670u));  /* 00a04b59 MOV ECX,dword ptr [ESI + 0x3670] */
    s3_instruction(c, 0x00a04b5fu, 2u, 0xc985ull, 0x0ull);
    {   /* 00a04b5f TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a04b61u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a04b73; }  /* 00a04b61 JE 0xa04b73 */
    s3_instruction(c, 0x00a04b63u, 5u, 0xfffdb547e8ull, 0x0ull);
    {   /* 00a04b63 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa04b68u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a04b68u);
    s3_instruction(c, 0x00a04b68u, 6u, 0x366c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x366cu);  /* 00a04b68 LEA ECX,dword ptr [ESI + 0x366c] */
    s3_instruction(c, 0x00a04b6eu, 5u, 0x10780e8ull, 0x0ull);
    {   /* 00a04b6e CALL 0xa152f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xa04b73u);
        recomp_call(c, 0xa152f3u);
    }
    s3_verify_return(c, 0x00a04b73u);
L_00a04b73: ;
    s3_instruction(c, 0x00a04b73u, 6u, 0x36308e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x3630u));  /* 00a04b73 MOV ECX,dword ptr [ESI + 0x3630] */
    s3_instruction(c, 0x00a04b79u, 5u, 0xffe8e5e4e8ull, 0x0ull);
    {   /* 00a04b79 CALL 0x893162 */
        c->r[4] -= 4; wr32(c->r[4], 0xa04b7eu);
        recomp_call(c, 0x893162u);
    }
    s3_verify_return(c, 0x00a04b7eu);
    s3_instruction(c, 0x00a04b7eu, 6u, 0xbed7880d8bull, 0x0ull);
    c->r[1] = rd32(0xbed788u);  /* 00a04b7e MOV ECX,dword ptr [0xbed788] */
    s3_instruction(c, 0x00a04b84u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a04b84 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a04b86u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a04b9e; }  /* 00a04b86 JE 0xa04b9e */
    s3_instruction(c, 0x00a04b88u, 5u, 0xfffdb522e8ull, 0x0ull);
    {   /* 00a04b88 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa04b8du);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a04b8du);
    s3_instruction(c, 0x00a04b8du, 5u, 0xbed788a1ull, 0x0ull);
    c->r[0] = rd32(0xbed788u);  /* 00a04b8d MOV EAX,dword ptr [0xbed788] */
    s3_instruction(c, 0x00a04b92u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a04b92 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a04b94u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a04b9e; }  /* 00a04b94 JE 0xa04b9e */
    s3_instruction(c, 0x00a04b96u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00a04b96 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00a04b99u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00a04b99 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00a04b9bu, 1u, 0x57ull, 0x0ull);
    {   /* 00a04b9b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a04b9cu, 2u, 0x10ffull, 0x0ull);
    {   /* 00a04b9c CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0xa04b9eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a04b9eu);
L_00a04b9e: ;
    s3_instruction(c, 0x00a04b9eu, 6u, 0xbec2080d8bull, 0x0ull);
    c->r[1] = rd32(0xbec208u);  /* 00a04b9e MOV ECX,dword ptr [0xbec208] */
    s3_instruction(c, 0x00a04ba4u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a04ba4 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a04ba6u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a04bbe; }  /* 00a04ba6 JE 0xa04bbe */
    s3_instruction(c, 0x00a04ba8u, 5u, 0xfffdb502e8ull, 0x0ull);
    {   /* 00a04ba8 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa04badu);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a04badu);
    s3_instruction(c, 0x00a04badu, 5u, 0xbec208a1ull, 0x0ull);
    c->r[0] = rd32(0xbec208u);  /* 00a04bad MOV EAX,dword ptr [0xbec208] */
    s3_instruction(c, 0x00a04bb2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a04bb2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a04bb4u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a04bbe; }  /* 00a04bb4 JE 0xa04bbe */
    s3_instruction(c, 0x00a04bb6u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00a04bb6 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00a04bb9u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00a04bb9 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00a04bbbu, 1u, 0x57ull, 0x0ull);
    {   /* 00a04bbb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a04bbcu, 2u, 0x10ffull, 0x0ull);
    {   /* 00a04bbc CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0xa04bbeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a04bbeu);
L_00a04bbe: ;
    s3_instruction(c, 0x00a04bbeu, 6u, 0xbf10280d8bull, 0x0ull);
    c->r[1] = rd32(0xbf1028u);  /* 00a04bbe MOV ECX,dword ptr [0xbf1028] */
    s3_instruction(c, 0x00a04bc4u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a04bc4 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a04bc6u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a04bde; }  /* 00a04bc6 JE 0xa04bde */
    s3_instruction(c, 0x00a04bc8u, 5u, 0xfffdb4e2e8ull, 0x0ull);
    {   /* 00a04bc8 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa04bcdu);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a04bcdu);
    s3_instruction(c, 0x00a04bcdu, 5u, 0xbf1028a1ull, 0x0ull);
    c->r[0] = rd32(0xbf1028u);  /* 00a04bcd MOV EAX,dword ptr [0xbf1028] */
    s3_instruction(c, 0x00a04bd2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a04bd2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a04bd4u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a04bde; }  /* 00a04bd4 JE 0xa04bde */
    s3_instruction(c, 0x00a04bd6u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00a04bd6 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00a04bd9u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00a04bd9 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00a04bdbu, 1u, 0x57ull, 0x0ull);
    {   /* 00a04bdb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a04bdcu, 2u, 0x10ffull, 0x0ull);
    {   /* 00a04bdc CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0xa04bdeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a04bdeu);
L_00a04bde: ;
    s3_instruction(c, 0x00a04bdeu, 6u, 0xbf0f540d8bull, 0x0ull);
    c->r[1] = rd32(0xbf0f54u);  /* 00a04bde MOV ECX,dword ptr [0xbf0f54] */
    s3_instruction(c, 0x00a04be4u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a04be4 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a04be6u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a04bfe; }  /* 00a04be6 JE 0xa04bfe */
    s3_instruction(c, 0x00a04be8u, 5u, 0xfffdb4c2e8ull, 0x0ull);
    {   /* 00a04be8 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa04bedu);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a04bedu);
    s3_instruction(c, 0x00a04bedu, 5u, 0xbf0f54a1ull, 0x0ull);
    c->r[0] = rd32(0xbf0f54u);  /* 00a04bed MOV EAX,dword ptr [0xbf0f54] */
    s3_instruction(c, 0x00a04bf2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a04bf2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a04bf4u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a04bfe; }  /* 00a04bf4 JE 0xa04bfe */
    s3_instruction(c, 0x00a04bf6u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00a04bf6 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00a04bf9u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00a04bf9 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00a04bfbu, 1u, 0x57ull, 0x0ull);
    {   /* 00a04bfb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a04bfcu, 2u, 0x10ffull, 0x0ull);
    {   /* 00a04bfc CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0xa04bfeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a04bfeu);
L_00a04bfe: ;
    s3_instruction(c, 0x00a04bfeu, 6u, 0xbf0df80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf0df8u);  /* 00a04bfe MOV ECX,dword ptr [0xbf0df8] */
    s3_instruction(c, 0x00a04c04u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a04c04 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a04c06u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a04c1e; }  /* 00a04c06 JE 0xa04c1e */
    s3_instruction(c, 0x00a04c08u, 5u, 0xfffdb4a2e8ull, 0x0ull);
    {   /* 00a04c08 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa04c0du);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a04c0du);
    s3_instruction(c, 0x00a04c0du, 5u, 0xbf0df8a1ull, 0x0ull);
    c->r[0] = rd32(0xbf0df8u);  /* 00a04c0d MOV EAX,dword ptr [0xbf0df8] */
    s3_instruction(c, 0x00a04c12u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a04c12 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a04c14u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a04c1e; }  /* 00a04c14 JE 0xa04c1e */
    s3_instruction(c, 0x00a04c16u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00a04c16 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00a04c19u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00a04c19 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00a04c1bu, 1u, 0x57ull, 0x0ull);
    {   /* 00a04c1b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a04c1cu, 2u, 0x10ffull, 0x0ull);
    {   /* 00a04c1c CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0xa04c1eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a04c1eu);
L_00a04c1e: ;
    s3_instruction(c, 0x00a04c1eu, 6u, 0xbf0dfc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf0dfcu);  /* 00a04c1e MOV ECX,dword ptr [0xbf0dfc] */
    s3_instruction(c, 0x00a04c24u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a04c24 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a04c26u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a04c3e; }  /* 00a04c26 JE 0xa04c3e */
    s3_instruction(c, 0x00a04c28u, 5u, 0xfffdb482e8ull, 0x0ull);
    {   /* 00a04c28 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa04c2du);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a04c2du);
    s3_instruction(c, 0x00a04c2du, 5u, 0xbf0dfca1ull, 0x0ull);
    c->r[0] = rd32(0xbf0dfcu);  /* 00a04c2d MOV EAX,dword ptr [0xbf0dfc] */
    s3_instruction(c, 0x00a04c32u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a04c32 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a04c34u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a04c3e; }  /* 00a04c34 JE 0xa04c3e */
    s3_instruction(c, 0x00a04c36u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00a04c36 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00a04c39u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00a04c39 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00a04c3bu, 1u, 0x57ull, 0x0ull);
    {   /* 00a04c3b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a04c3cu, 2u, 0x10ffull, 0x0ull);
    {   /* 00a04c3c CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0xa04c3eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a04c3eu);
L_00a04c3e: ;
    s3_instruction(c, 0x00a04c3eu, 6u, 0xbf0e000d8bull, 0x0ull);
    c->r[1] = rd32(0xbf0e00u);  /* 00a04c3e MOV ECX,dword ptr [0xbf0e00] */
    s3_instruction(c, 0x00a04c44u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a04c44 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a04c46u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a04c5e; }  /* 00a04c46 JE 0xa04c5e */
    s3_instruction(c, 0x00a04c48u, 5u, 0xfffdb462e8ull, 0x0ull);
    {   /* 00a04c48 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa04c4du);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a04c4du);
    s3_instruction(c, 0x00a04c4du, 5u, 0xbf0e00a1ull, 0x0ull);
    c->r[0] = rd32(0xbf0e00u);  /* 00a04c4d MOV EAX,dword ptr [0xbf0e00] */
    s3_instruction(c, 0x00a04c52u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a04c52 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a04c54u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a04c5e; }  /* 00a04c54 JE 0xa04c5e */
    s3_instruction(c, 0x00a04c56u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00a04c56 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00a04c59u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00a04c59 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00a04c5bu, 1u, 0x57ull, 0x0ull);
    {   /* 00a04c5b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a04c5cu, 2u, 0x10ffull, 0x0ull);
    {   /* 00a04c5c CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0xa04c5eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a04c5eu);
L_00a04c5e: ;
    s3_instruction(c, 0x00a04c5eu, 6u, 0xbf0ff40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf0ff4u);  /* 00a04c5e MOV ECX,dword ptr [0xbf0ff4] */
    s3_instruction(c, 0x00a04c64u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a04c64 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a04c66u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a04c6d; }  /* 00a04c66 JE 0xa04c6d */
    s3_instruction(c, 0x00a04c68u, 5u, 0xfffdb442e8ull, 0x0ull);
    {   /* 00a04c68 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa04c6du);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a04c6du);
L_00a04c6d: ;
    s3_instruction(c, 0x00a04c6du, 6u, 0xbe79100d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7910u);  /* 00a04c6d MOV ECX,dword ptr [0xbe7910] */
    s3_instruction(c, 0x00a04c73u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a04c73 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a04c75u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a04c8d; }  /* 00a04c75 JE 0xa04c8d */
    s3_instruction(c, 0x00a04c77u, 5u, 0xfffdb433e8ull, 0x0ull);
    {   /* 00a04c77 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa04c7cu);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a04c7cu);
    s3_instruction(c, 0x00a04c7cu, 5u, 0xbe7910a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7910u);  /* 00a04c7c MOV EAX,dword ptr [0xbe7910] */
    s3_instruction(c, 0x00a04c81u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a04c81 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a04c83u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a04c8d; }  /* 00a04c83 JE 0xa04c8d */
    s3_instruction(c, 0x00a04c85u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00a04c85 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00a04c88u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00a04c88 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00a04c8au, 1u, 0x57ull, 0x0ull);
    {   /* 00a04c8a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a04c8bu, 2u, 0x10ffull, 0x0ull);
    {   /* 00a04c8b CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0xa04c8du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a04c8du);
L_00a04c8d: ;
    s3_instruction(c, 0x00a04c8du, 6u, 0xbed6200d8bull, 0x0ull);
    c->r[1] = rd32(0xbed620u);  /* 00a04c8d MOV ECX,dword ptr [0xbed620] */
    s3_instruction(c, 0x00a04c93u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a04c93 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a04c95u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a04cad; }  /* 00a04c95 JE 0xa04cad */
    s3_instruction(c, 0x00a04c97u, 5u, 0xfffdb413e8ull, 0x0ull);
    {   /* 00a04c97 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa04c9cu);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a04c9cu);
    s3_instruction(c, 0x00a04c9cu, 5u, 0xbed620a1ull, 0x0ull);
    c->r[0] = rd32(0xbed620u);  /* 00a04c9c MOV EAX,dword ptr [0xbed620] */
    s3_instruction(c, 0x00a04ca1u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a04ca1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a04ca3u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a04cad; }  /* 00a04ca3 JE 0xa04cad */
    s3_instruction(c, 0x00a04ca5u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00a04ca5 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00a04ca8u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00a04ca8 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00a04caau, 1u, 0x57ull, 0x0ull);
    {   /* 00a04caa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a04cabu, 2u, 0x10ffull, 0x0ull);
    {   /* 00a04cab CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0xa04cadu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a04cadu);
L_00a04cad: ;
    s3_instruction(c, 0x00a04cadu, 6u, 0xbec2e00d8bull, 0x0ull);
    c->r[1] = rd32(0xbec2e0u);  /* 00a04cad MOV ECX,dword ptr [0xbec2e0] */
    s3_instruction(c, 0x00a04cb3u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a04cb3 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a04cb5u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a04ccd; }  /* 00a04cb5 JE 0xa04ccd */
    s3_instruction(c, 0x00a04cb7u, 5u, 0xfffdb3f3e8ull, 0x0ull);
    {   /* 00a04cb7 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa04cbcu);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a04cbcu);
    s3_instruction(c, 0x00a04cbcu, 5u, 0xbec2e0a1ull, 0x0ull);
    c->r[0] = rd32(0xbec2e0u);  /* 00a04cbc MOV EAX,dword ptr [0xbec2e0] */
    s3_instruction(c, 0x00a04cc1u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a04cc1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a04cc3u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a04ccd; }  /* 00a04cc3 JE 0xa04ccd */
    s3_instruction(c, 0x00a04cc5u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00a04cc5 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00a04cc8u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00a04cc8 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00a04ccau, 1u, 0x57ull, 0x0ull);
    {   /* 00a04cca PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a04ccbu, 2u, 0x10ffull, 0x0ull);
    {   /* 00a04ccb CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0xa04ccdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a04ccdu);
L_00a04ccd: ;
    s3_instruction(c, 0x00a04ccdu, 6u, 0xbed7dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbed7dcu);  /* 00a04ccd MOV ECX,dword ptr [0xbed7dc] */
    s3_instruction(c, 0x00a04cd3u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a04cd3 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a04cd5u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a04ced; }  /* 00a04cd5 JE 0xa04ced */
    s3_instruction(c, 0x00a04cd7u, 5u, 0xfffdb3d3e8ull, 0x0ull);
    {   /* 00a04cd7 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa04cdcu);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a04cdcu);
    s3_instruction(c, 0x00a04cdcu, 5u, 0xbed7dca1ull, 0x0ull);
    c->r[0] = rd32(0xbed7dcu);  /* 00a04cdc MOV EAX,dword ptr [0xbed7dc] */
    s3_instruction(c, 0x00a04ce1u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a04ce1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a04ce3u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a04ced; }  /* 00a04ce3 JE 0xa04ced */
    s3_instruction(c, 0x00a04ce5u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00a04ce5 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00a04ce8u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00a04ce8 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00a04ceau, 1u, 0x57ull, 0x0ull);
    {   /* 00a04cea PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a04cebu, 2u, 0x10ffull, 0x0ull);
    {   /* 00a04ceb CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0xa04cedu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a04cedu);
L_00a04ced: ;
    s3_instruction(c, 0x00a04cedu, 6u, 0xbf0e1c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf0e1cu);  /* 00a04ced MOV ECX,dword ptr [0xbf0e1c] */
    s3_instruction(c, 0x00a04cf3u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a04cf3 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a04cf5u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a04d0d; }  /* 00a04cf5 JE 0xa04d0d */
    s3_instruction(c, 0x00a04cf7u, 5u, 0xfffdb3b3e8ull, 0x0ull);
    {   /* 00a04cf7 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa04cfcu);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a04cfcu);
    s3_instruction(c, 0x00a04cfcu, 5u, 0xbf0e1ca1ull, 0x0ull);
    c->r[0] = rd32(0xbf0e1cu);  /* 00a04cfc MOV EAX,dword ptr [0xbf0e1c] */
    s3_instruction(c, 0x00a04d01u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a04d01 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a04d03u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a04d0d; }  /* 00a04d03 JE 0xa04d0d */
    s3_instruction(c, 0x00a04d05u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00a04d05 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00a04d08u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00a04d08 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00a04d0au, 1u, 0x57ull, 0x0ull);
    {   /* 00a04d0a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a04d0bu, 2u, 0x10ffull, 0x0ull);
    {   /* 00a04d0b CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0xa04d0du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a04d0du);
L_00a04d0d: ;
    s3_instruction(c, 0x00a04d0du, 6u, 0xbf11c00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf11c0u);  /* 00a04d0d MOV ECX,dword ptr [0xbf11c0] */
    s3_instruction(c, 0x00a04d13u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a04d13 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a04d15u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a04d2d; }  /* 00a04d15 JE 0xa04d2d */
    s3_instruction(c, 0x00a04d17u, 5u, 0xfffdb393e8ull, 0x0ull);
    {   /* 00a04d17 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa04d1cu);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a04d1cu);
    s3_instruction(c, 0x00a04d1cu, 5u, 0xbf11c0a1ull, 0x0ull);
    c->r[0] = rd32(0xbf11c0u);  /* 00a04d1c MOV EAX,dword ptr [0xbf11c0] */
    s3_instruction(c, 0x00a04d21u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a04d21 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a04d23u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a04d2d; }  /* 00a04d23 JE 0xa04d2d */
    s3_instruction(c, 0x00a04d25u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00a04d25 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00a04d28u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00a04d28 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00a04d2au, 1u, 0x57ull, 0x0ull);
    {   /* 00a04d2a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a04d2bu, 2u, 0x10ffull, 0x0ull);
    {   /* 00a04d2b CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0xa04d2du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a04d2du);
L_00a04d2d: ;
    s3_instruction(c, 0x00a04d2du, 6u, 0xbf11b40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf11b4u);  /* 00a04d2d MOV ECX,dword ptr [0xbf11b4] */
    s3_instruction(c, 0x00a04d33u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a04d33 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a04d35u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a04d4d; }  /* 00a04d35 JE 0xa04d4d */
    s3_instruction(c, 0x00a04d37u, 5u, 0xfffdb373e8ull, 0x0ull);
    {   /* 00a04d37 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa04d3cu);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a04d3cu);
    s3_instruction(c, 0x00a04d3cu, 5u, 0xbf11b4a1ull, 0x0ull);
    c->r[0] = rd32(0xbf11b4u);  /* 00a04d3c MOV EAX,dword ptr [0xbf11b4] */
    s3_instruction(c, 0x00a04d41u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a04d41 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a04d43u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a04d4d; }  /* 00a04d43 JE 0xa04d4d */
    s3_instruction(c, 0x00a04d45u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00a04d45 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00a04d48u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00a04d48 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00a04d4au, 1u, 0x57ull, 0x0ull);
    {   /* 00a04d4a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a04d4bu, 2u, 0x10ffull, 0x0ull);
    {   /* 00a04d4b CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0xa04d4du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a04d4du);
L_00a04d4d: ;
    s3_instruction(c, 0x00a04d4du, 6u, 0xbf11d00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf11d0u);  /* 00a04d4d MOV ECX,dword ptr [0xbf11d0] */
    s3_instruction(c, 0x00a04d53u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a04d53 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a04d55u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a04d6d; }  /* 00a04d55 JE 0xa04d6d */
    s3_instruction(c, 0x00a04d57u, 5u, 0xfffdb353e8ull, 0x0ull);
    {   /* 00a04d57 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa04d5cu);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a04d5cu);
    s3_instruction(c, 0x00a04d5cu, 5u, 0xbf11d0a1ull, 0x0ull);
    c->r[0] = rd32(0xbf11d0u);  /* 00a04d5c MOV EAX,dword ptr [0xbf11d0] */
    s3_instruction(c, 0x00a04d61u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a04d61 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a04d63u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a04d6d; }  /* 00a04d63 JE 0xa04d6d */
    s3_instruction(c, 0x00a04d65u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00a04d65 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00a04d68u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00a04d68 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00a04d6au, 1u, 0x57ull, 0x0ull);
    {   /* 00a04d6a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a04d6bu, 2u, 0x10ffull, 0x0ull);
    {   /* 00a04d6b CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0xa04d6du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a04d6du);
L_00a04d6d: ;
    s3_instruction(c, 0x00a04d6du, 6u, 0x2ea88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x2ea8u);  /* 00a04d6d LEA ECX,dword ptr [ESI + 0x2ea8] */
    s3_instruction(c, 0x00a04d73u, 5u, 0xffdadcbbe8ull, 0x0ull);
    {   /* 00a04d73 CALL 0x7b2a33 */
        c->r[4] -= 4; wr32(c->r[4], 0xa04d78u);
        CALL_FN(007b2a33);
    }
    s3_verify_return(c, 0x00a04d78u);
    s3_instruction(c, 0x00a04d78u, 5u, 0xfe4be8ull, 0x0ull);
    {   /* 00a04d78 CALL 0xa14bc8 */
        c->r[4] -= 4; wr32(c->r[4], 0xa04d7du);
        recomp_call(c, 0xa14bc8u);
    }
    s3_verify_return(c, 0x00a04d7du);
    s3_instruction(c, 0x00a04d7du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a04d7d MOV ECX,ESI */
    s3_instruction(c, 0x00a04d7fu, 5u, 0x1fb49e8ull, 0x0ull);
    {   /* 00a04d7f CALL 0xa248cd */
        c->r[4] -= 4; wr32(c->r[4], 0xa04d84u);
        recomp_call(c, 0xa248cdu);
    }
    s3_verify_return(c, 0x00a04d84u);
    s3_instruction(c, 0x00a04d84u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a04d84 MOV ECX,ESI */
    s3_instruction(c, 0x00a04d86u, 5u, 0x201e1e8ull, 0x0ull);
    {   /* 00a04d86 CALL 0xa24f6c */
        c->r[4] -= 4; wr32(c->r[4], 0xa04d8bu);
        recomp_call(c, 0xa24f6cu);
    }
    s3_verify_return(c, 0x00a04d8bu);
    s3_instruction(c, 0x00a04d8bu, 5u, 0xbec3b4a1ull, 0x0ull);
    c->r[0] = rd32(0xbec3b4u);  /* 00a04d8b MOV EAX,dword ptr [0xbec3b4] */
    s3_instruction(c, 0x00a04d90u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a04d90 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a04d92u, 2u, 0x3374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a04dc7; }  /* 00a04d92 JE 0xa04dc7 */
    s3_instruction(c, 0x00a04d94u, 4u, 0x87883ull, 0x0ull);
    {   /* 00a04d94 CMP dword ptr [EAX + 0x8],0x0 */
        uint32_t ad_ = (c->r[0] + 0x8u);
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
    s3_instruction(c, 0x00a04d98u, 2u, 0x2d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a04dc7; }  /* 00a04d98 JE 0xa04dc7 */
    s3_instruction(c, 0x00a04d9au, 6u, 0x3030be89ull, 0x0ull);
    wr32((c->r[6] + 0x3030u), (uint32_t)(c->r[7]));  /* 00a04d9a MOV dword ptr [ESI + 0x3030],EDI */
    s3_instruction(c, 0x00a04da0u, 5u, 0xbec3b4a1ull, 0x0ull);
    c->r[0] = rd32(0xbec3b4u);  /* 00a04da0 MOV EAX,dword ptr [0xbec3b4] */
    s3_instruction(c, 0x00a04da5u, 3u, 0xc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 00a04da5 MOV EAX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00a04da8u, 6u, 0x30348689ull, 0x0ull);
    wr32((c->r[6] + 0x3034u), (uint32_t)(c->r[0]));  /* 00a04da8 MOV dword ptr [ESI + 0x3034],EAX */
    s3_instruction(c, 0x00a04daeu, 6u, 0xbec3b40d8bull, 0x0ull);
    c->r[1] = rd32(0xbec3b4u);  /* 00a04dae MOV ECX,dword ptr [0xbec3b4] */
    s3_instruction(c, 0x00a04db4u, 1u, 0x57ull, 0x0ull);
    {   /* 00a04db4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a04db5u, 5u, 0xffd2b35ee8ull, 0x0ull);
    {   /* 00a04db5 CALL 0x730118 */
        c->r[4] -= 4; wr32(c->r[4], 0xa04dbau);
        recomp_call(c, 0x730118u);
    }
    s3_verify_return(c, 0x00a04dbau);
    s3_instruction(c, 0x00a04dbau, 6u, 0xbec3b40d8bull, 0x0ull);
    c->r[1] = rd32(0xbec3b4u);  /* 00a04dba MOV ECX,dword ptr [0xbec3b4] */
    s3_instruction(c, 0x00a04dc0u, 2u, 0x6aull, 0x0ull);
    {   /* 00a04dc0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a04dc2u, 5u, 0xffd2b3dee8ull, 0x0ull);
    {   /* 00a04dc2 CALL 0x7301a5 */
        c->r[4] -= 4; wr32(c->r[4], 0xa04dc7u);
        recomp_call(c, 0x7301a5u);
    }
    s3_verify_return(c, 0x00a04dc7u);
L_00a04dc7: ;
    s3_instruction(c, 0x00a04dc7u, 1u, 0x5full, 0x0ull);
    {   /* 00a04dc7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a04dc8u, 1u, 0x5eull, 0x0ull);
    {   /* 00a04dc8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a04dc9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a04dc9 RET */
}
void fn_00a086d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a086d5u, 1u, 0x55ull, 0x0ull);
    {   /* 00a086d5 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a086d6u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a086d6 MOV EBP,ESP */
    s3_instruction(c, 0x00a086d8u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 00a086d8 SUB ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x00a086dbu, 1u, 0x53ull, 0x0ull);
    {   /* 00a086db PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a086dcu, 2u, 0xdb33ull, 0x0ull);
    {   /* 00a086dc XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a086deu, 6u, 0xbebf981d39ull, 0x0ull);
    {   /* 00a086de CMP dword ptr [0xbebf98],EBX */
        uint32_t ad_ = 0xbebf98u;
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
    s3_instruction(c, 0x00a086e4u, 1u, 0x56ull, 0x0ull);
    {   /* 00a086e4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a086e5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a086e5 MOV ESI,ECX */
    s3_instruction(c, 0x00a086e7u, 6u, 0x19a840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a08887; }  /* 00a086e7 JE 0xa08887 */
    s3_instruction(c, 0x00a086edu, 1u, 0x57ull, 0x0ull);
    {   /* 00a086ed PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a086eeu, 6u, 0x37548e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3754u);  /* 00a086ee LEA ECX,dword ptr [ESI + 0x3754] */
    s3_instruction(c, 0x00a086f4u, 5u, 0xffd1dd47e8ull, 0x0ull);
    {   /* 00a086f4 CALL 0x726440 */
        c->r[4] -= 4; wr32(c->r[4], 0xa086f9u);
        recomp_call(c, 0x726440u);
    }
    s3_verify_return(c, 0x00a086f9u);
    s3_instruction(c, 0x00a086f9u, 2u, 0xff33ull, 0x0ull);
    {   /* 00a086f9 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a086fb: ;
    s3_instruction(c, 0x00a086fbu, 6u, 0x20b8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x20b8u));  /* 00a086fb MOV EAX,dword ptr [ESI + 0x20b8] */
    s3_instruction(c, 0x00a08701u, 7u, 0xeb38848bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[7] + 0xebu));  /* 00a08701 MOV EAX,dword ptr [EAX + EDI*0x1 + 0xeb] */
    s3_instruction(c, 0x00a08708u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a08708 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0870au, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a0871d; }  /* 00a0870a JE 0xa0871d */
    s3_instruction(c, 0x00a0870cu, 1u, 0x53ull, 0x0ull);
    {   /* 00a0870c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0870du, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 00a0870d LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00a08710u, 5u, 0xffa20028e8ull, 0x0ull);
    {   /* 00a08710 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0xa08715u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00a08715u);
    s3_instruction(c, 0x00a08715u, 1u, 0x50ull, 0x0ull);
    {   /* 00a08715 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a08716u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a08716 MOV ECX,ESI */
    s3_instruction(c, 0x00a08718u, 5u, 0x179e8ull, 0x0ull);
    {   /* 00a08718 CALL 0xa08896 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0871du);
        recomp_call(c, 0xa08896u);
    }
    s3_verify_return(c, 0x00a0871du);
L_00a0871d: ;
    s3_instruction(c, 0x00a0871du, 6u, 0x20b8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x20b8u));  /* 00a0871d MOV EAX,dword ptr [ESI + 0x20b8] */
    s3_instruction(c, 0x00a08723u, 7u, 0x28b38848bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[7] + 0x28bu));  /* 00a08723 MOV EAX,dword ptr [EAX + EDI*0x1 + 0x28b] */
    s3_instruction(c, 0x00a0872au, 2u, 0xc33bull, 0x0ull);
    {   /* 00a0872a CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0872cu, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a0873f; }  /* 00a0872c JE 0xa0873f */
    s3_instruction(c, 0x00a0872eu, 1u, 0x53ull, 0x0ull);
    {   /* 00a0872e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0872fu, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 00a0872f LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00a08732u, 5u, 0xffa20006e8ull, 0x0ull);
    {   /* 00a08732 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0xa08737u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00a08737u);
    s3_instruction(c, 0x00a08737u, 1u, 0x50ull, 0x0ull);
    {   /* 00a08737 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a08738u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a08738 MOV ECX,ESI */
    s3_instruction(c, 0x00a0873au, 5u, 0x157e8ull, 0x0ull);
    {   /* 00a0873a CALL 0xa08896 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0873fu);
        recomp_call(c, 0xa08896u);
    }
    s3_verify_return(c, 0x00a0873fu);
L_00a0873f: ;
    s3_instruction(c, 0x00a0873fu, 3u, 0x8c783ull, 0x0ull);
    {   /* 00a0873f ADD EDI,0x8 */
        uint32_t a_ = c->r[7], b_ = 0x8u;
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
    s3_instruction(c, 0x00a08742u, 6u, 0x198ff81ull, 0x0ull);
    {   /* 00a08742 CMP EDI,0x198 */
        uint32_t a_ = c->r[7], b_ = 0x198u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a08748u, 2u, 0xb17eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_00a086fb; }  /* 00a08748 JLE 0xa086fb */
    s3_instruction(c, 0x00a0874au, 2u, 0xff33ull, 0x0ull);
    {   /* 00a0874a XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a0874c: ;
    s3_instruction(c, 0x00a0874cu, 6u, 0x20b8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x20b8u));  /* 00a0874c MOV EAX,dword ptr [ESI + 0x20b8] */
    s3_instruction(c, 0x00a08752u, 7u, 0x42b38848bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[7] + 0x42bu));  /* 00a08752 MOV EAX,dword ptr [EAX + EDI*0x1 + 0x42b] */
    s3_instruction(c, 0x00a08759u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a08759 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0875bu, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a0876e; }  /* 00a0875b JE 0xa0876e */
    s3_instruction(c, 0x00a0875du, 1u, 0x53ull, 0x0ull);
    {   /* 00a0875d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0875eu, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 00a0875e LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00a08761u, 5u, 0xffa1ffd7e8ull, 0x0ull);
    {   /* 00a08761 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0xa08766u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00a08766u);
    s3_instruction(c, 0x00a08766u, 1u, 0x50ull, 0x0ull);
    {   /* 00a08766 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a08767u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a08767 MOV ECX,ESI */
    s3_instruction(c, 0x00a08769u, 5u, 0x128e8ull, 0x0ull);
    {   /* 00a08769 CALL 0xa08896 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0876eu);
        recomp_call(c, 0xa08896u);
    }
    s3_verify_return(c, 0x00a0876eu);
L_00a0876e: ;
    s3_instruction(c, 0x00a0876eu, 3u, 0x8c783ull, 0x0ull);
    {   /* 00a0876e ADD EDI,0x8 */
        uint32_t a_ = c->r[7], b_ = 0x8u;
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
    s3_instruction(c, 0x00a08771u, 3u, 0x20ff83ull, 0x0ull);
    {   /* 00a08771 CMP EDI,0x20 */
        uint32_t a_ = c->r[7], b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a08774u, 2u, 0xd67cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00a0874c; }  /* 00a08774 JL 0xa0874c */
    s3_instruction(c, 0x00a08776u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00a08776 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a08779u, 1u, 0x50ull, 0x0ull);
    {   /* 00a08779 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0877au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a0877a MOV ECX,ESI */
    s3_instruction(c, 0x00a0877cu, 5u, 0xffa1d58ae8ull, 0x0ull);
    {   /* 00a0877c CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0xa08781u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x00a08781u);
    s3_instruction(c, 0x00a08781u, 3u, 0xec5d39ull, 0x0ull);
    {   /* 00a08781 CMP dword ptr [EBP + -0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x00a08784u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 00a08784 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00a08787u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00a08787 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00a0878au, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a08798; }  /* 00a0878a JE 0xa08798 */
    s3_instruction(c, 0x00a0878cu, 1u, 0x53ull, 0x0ull);
    {   /* 00a0878c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0878du, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a0878d LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a08790u, 5u, 0xffa204afe8ull, 0x0ull);
    {   /* 00a08790 CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0xa08795u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x00a08795u);
    s3_instruction(c, 0x00a08795u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00a08795 MOV dword ptr [EBP + -0x14],EBX */
L_00a08798: ;
    s3_instruction(c, 0x00a08798u, 6u, 0x44bc781ull, 0x0ull);
    {   /* 00a08798 ADD EDI,0x44b */
        uint32_t a_ = c->r[7], b_ = 0x44bu;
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
    s3_instruction(c, 0x00a0879eu, 7u, 0x5fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x5u));  /* 00a0879e MOV dword ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00a087a5u, 2u, 0x2ebull, 0x0ull);
    goto L_00a087a9;  /* 00a087a5 JMP 0xa087a9 */
L_00a087a7: ;
    s3_instruction(c, 0x00a087a7u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00a087a7 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a087a9: ;
    s3_instruction(c, 0x00a087a9u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00a087a9 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00a087abu, 2u, 0xc33bull, 0x0ull);
    {   /* 00a087ab CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a087adu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a087b3; }  /* 00a087ad JNE 0xa087b3 */
    s3_instruction(c, 0x00a087afu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a087af XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a087b1u, 2u, 0x3ebull, 0x0ull);
    goto L_00a087b6;  /* 00a087b1 JMP 0xa087b6 */
L_00a087b3: ;
    s3_instruction(c, 0x00a087b3u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00a087b3 MOV EAX,dword ptr [EAX + -0x4] */
L_00a087b6: ;
    s3_instruction(c, 0x00a087b6u, 2u, 0x16aull, 0x0ull);
    {   /* 00a087b6 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a087b8u, 1u, 0x48ull, 0x0ull);
    {   /* 00a087b8 DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a087b9u, 1u, 0x5bull, 0x0ull);
    {   /* 00a087b9 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a087bau, 2u, 0xc33bull, 0x0ull);
    {   /* 00a087ba CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a087bcu, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 00a087bc MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x00a087bfu, 2u, 0x227cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00a087e3; }  /* 00a087bf JL 0xa087e3 */
L_00a087c1: ;
    s3_instruction(c, 0x00a087c1u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00a087c1 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00a087c3u, 4u, 0x4d8448bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[3] * 8u + 0x4u));  /* 00a087c3 MOV EAX,dword ptr [EAX + EBX*0x8 + 0x4] */
    s3_instruction(c, 0x00a087c7u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a087c7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a087c9u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a087dd; }  /* 00a087c9 JE 0xa087dd */
    s3_instruction(c, 0x00a087cbu, 2u, 0x6aull, 0x0ull);
    {   /* 00a087cb PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a087cdu, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 00a087cd LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00a087d0u, 5u, 0xffa1ff68e8ull, 0x0ull);
    {   /* 00a087d0 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0xa087d5u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00a087d5u);
    s3_instruction(c, 0x00a087d5u, 1u, 0x50ull, 0x0ull);
    {   /* 00a087d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a087d6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a087d6 MOV ECX,ESI */
    s3_instruction(c, 0x00a087d8u, 5u, 0x145e8ull, 0x0ull);
    {   /* 00a087d8 CALL 0xa08922 */
        c->r[4] -= 4; wr32(c->r[4], 0xa087ddu);
        recomp_call(c, 0xa08922u);
    }
    s3_verify_return(c, 0x00a087ddu);
L_00a087dd: ;
    s3_instruction(c, 0x00a087ddu, 1u, 0x43ull, 0x0ull);
    {   /* 00a087dd INC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a087deu, 3u, 0xf45d3bull, 0x0ull);
    {   /* 00a087de CMP EBX,dword ptr [EBP + -0xc] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0xfffffff4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a087e1u, 2u, 0xde7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_00a087c1; }  /* 00a087e1 JLE 0xa087c1 */
L_00a087e3: ;
    s3_instruction(c, 0x00a087e3u, 3u, 0x4c783ull, 0x0ull);
    {   /* 00a087e3 ADD EDI,0x4 */
        uint32_t a_ = c->r[7], b_ = 0x4u;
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
    s3_instruction(c, 0x00a087e6u, 3u, 0xfc4dffull, 0x0ull);
    {   /* 00a087e6 DEC dword ptr [EBP + -0x4] */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x00a087e9u, 2u, 0xbc75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00a087a7; }  /* 00a087e9 JNE 0xa087a7 */
    s3_instruction(c, 0x00a087ebu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a087eb MOV ECX,ESI */
    s3_instruction(c, 0x00a087edu, 5u, 0x9b99e8ull, 0x0ull);
    {   /* 00a087ed CALL 0xa1238b */
        c->r[4] -= 4; wr32(c->r[4], 0xa087f2u);
        recomp_call(c, 0xa1238bu);
    }
    s3_verify_return(c, 0x00a087f2u);
    s3_instruction(c, 0x00a087f2u, 1u, 0x50ull, 0x0ull);
    {   /* 00a087f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a087f3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a087f3 MOV ECX,ESI */
    s3_instruction(c, 0x00a087f5u, 5u, 0x195e8ull, 0x0ull);
    {   /* 00a087f5 CALL 0xa0898f */
        c->r[4] -= 4; wr32(c->r[4], 0xa087fau);
        CALL_FN(00a0898f);
    }
    s3_verify_return(c, 0x00a087fau);
    s3_instruction(c, 0x00a087fau, 2u, 0x6aull, 0x0ull);
    {   /* 00a087fa PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a087fcu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a087fc MOV ECX,ESI */
    s3_instruction(c, 0x00a087feu, 5u, 0x216e8ull, 0x0ull);
    {   /* 00a087fe CALL 0xa08a19 */
        c->r[4] -= 4; wr32(c->r[4], 0xa08803u);
        recomp_call(c, 0xa08a19u);
    }
    s3_verify_return(c, 0x00a08803u);
    s3_instruction(c, 0x00a08803u, 6u, 0x3784be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x3784u);  /* 00a08803 LEA EDI,dword ptr [ESI + 0x3784] */
    s3_instruction(c, 0x00a08809u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a08809 MOV ECX,EDI */
    s3_instruction(c, 0x00a0880bu, 5u, 0xffd1dc30e8ull, 0x0ull);
    {   /* 00a0880b CALL 0x726440 */
        c->r[4] -= 4; wr32(c->r[4], 0xa08810u);
        recomp_call(c, 0x726440u);
    }
    s3_verify_return(c, 0x00a08810u);
    s3_instruction(c, 0x00a08810u, 5u, 0xbed614a1ull, 0x0ull);
    c->r[0] = rd32(0xbed614u);  /* 00a08810 MOV EAX,dword ptr [0xbed614] */
    s3_instruction(c, 0x00a08815u, 3u, 0xf05d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff0u));  /* 00a08815 MOV EBX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a08818u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00a08818 MOV ECX,EBX */
    s3_instruction(c, 0x00a0881au, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 00a0881a MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x00a0881du, 5u, 0x69e8ull, 0x0ull);
    {   /* 00a0881d CALL 0xa0888b */
        c->r[4] -= 4; wr32(c->r[4], 0xa08822u);
        CALL_FN(00a0888b);
    }
    s3_verify_return(c, 0x00a08822u);
    s3_instruction(c, 0x00a08822u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a08822 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a08824u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 00a08824 MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x00a08827u, 2u, 0x5674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a0887f; }  /* 00a08827 JE 0xa0887f */
    s3_instruction(c, 0x00a08829u, 6u, 0x5ffc381ull, 0x0ull);
    {   /* 00a08829 ADD EBX,0x5ff */
        uint32_t a_ = c->r[3], b_ = 0x5ffu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a0882f: ;
    s3_instruction(c, 0x00a0882fu, 2u, 0x6aull, 0x0ull);
    {   /* 00a0882f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a08831u, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 00a08831 LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00a08834u, 1u, 0x50ull, 0x0ull);
    {   /* 00a08834 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a08835u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00a08835 MOV ECX,EBX */
    s3_instruction(c, 0x00a08837u, 5u, 0xffae0997e8ull, 0x0ull);
    {   /* 00a08837 CALL 0x4e91d3 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0883cu);
        recomp_call(c, 0x4e91d3u);
    }
    s3_verify_return(c, 0x00a0883cu);
    s3_instruction(c, 0x00a0883cu, 3u, 0x8b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16(c->r[0])) & 0xffffu);  /* 00a0883c MOV AX,word ptr [EAX] */
    s3_instruction(c, 0x00a0883fu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00a0883f MOV ECX,EBX */
    s3_instruction(c, 0x00a08841u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00a08841 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00a08844u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00a08844 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00a08847u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00a08847 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a0884au, 1u, 0x50ull, 0x0ull);
    {   /* 00a0884a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0884bu, 5u, 0xffaf8655e8ull, 0x0ull);
    {   /* 00a0884b CALL 0x500ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0xa08850u);
        recomp_call(c, 0x500ea5u);
    }
    s3_verify_return(c, 0x00a08850u);
    s3_instruction(c, 0x00a08850u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a08850 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a08852u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a08879; }  /* 00a08852 JE 0xa08879 */
    s3_instruction(c, 0x00a08854u, 3u, 0xfc75ffull, 0x0ull);
    {   /* 00a08854 PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a08857u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a08857 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a0885au, 5u, 0xffd1876de8ull, 0x0ull);
    {   /* 00a0885a CALL 0x720fcc */
        c->r[4] -= 4; wr32(c->r[4], 0xa0885fu);
        recomp_call(c, 0x720fccu);
    }
    s3_verify_return(c, 0x00a0885fu);
    s3_instruction(c, 0x00a0885fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a0885f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a08861u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a08879; }  /* 00a08861 JE 0xa08879 */
    s3_instruction(c, 0x00a08863u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00a08863 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a08866u, 1u, 0x50ull, 0x0ull);
    {   /* 00a08866 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a08867u, 3u, 0xfc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 00a08867 LEA EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00a0886au, 1u, 0x50ull, 0x0ull);
    {   /* 00a0886a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0886bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a0886b MOV ECX,EDI */
    s3_instruction(c, 0x00a0886du, 7u, 0x1f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x1u));  /* 00a0886d MOV dword ptr [EBP + -0x10],0x1 */
    s3_instruction(c, 0x00a08874u, 5u, 0xffd1daf4e8ull, 0x0ull);
    {   /* 00a08874 CALL 0x72636d */
        c->r[4] -= 4; wr32(c->r[4], 0xa08879u);
        recomp_call(c, 0x72636du);
    }
    s3_verify_return(c, 0x00a08879u);
L_00a08879: ;
    s3_instruction(c, 0x00a08879u, 4u, 0xf87d83ull, 0x0ull);
    {   /* 00a08879 CMP dword ptr [EBP + -0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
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
    s3_instruction(c, 0x00a0887du, 2u, 0xb075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00a0882f; }  /* 00a0887d JNE 0xa0882f */
L_00a0887f: ;
    s3_instruction(c, 0x00a0887fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a0887f MOV ECX,ESI */
    s3_instruction(c, 0x00a08881u, 5u, 0x4aae8ull, 0x0ull);
    {   /* 00a08881 CALL 0xa08d30 */
        c->r[4] -= 4; wr32(c->r[4], 0xa08886u);
        recomp_call(c, 0xa08d30u);
    }
    s3_verify_return(c, 0x00a08886u);
    s3_instruction(c, 0x00a08886u, 1u, 0x5full, 0x0ull);
    {   /* 00a08886 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_00a08887: ;
    s3_instruction(c, 0x00a08887u, 1u, 0x5eull, 0x0ull);
    {   /* 00a08887 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a08888u, 1u, 0x5bull, 0x0ull);
    {   /* 00a08888 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a08889u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a08889 LEAVE */
    s3_instruction(c, 0x00a0888au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a0888a RET */
}
void fn_00a0888b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a0888bu, 6u, 0x5ffc181ull, 0x0ull);
    {   /* 00a0888b ADD ECX,0x5ff */
        uint32_t a_ = c->r[1], b_ = 0x5ffu;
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
    s3_instruction(c, 0x00a08891u, 5u, 0xdffbe9ull, 0x0ull);
    c->eip = 0xa08891u; recomp_jump(c, 0xa16891u); return;  /* 00a08891 JMP 0xa16891 */
}
void fn_00a0898f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a0898fu, 5u, 0xae9b34b8ull, 0x0ull);
    c->r[0] = 0xae9b34u;  /* 00a0898f MOV EAX,0xae9b34 */
    s3_instruction(c, 0x00a08994u, 5u, 0x581ffe8ull, 0x0ull);
    {   /* 00a08994 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa08999u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a08999u);
    s3_instruction(c, 0x00a08999u, 1u, 0x51ull, 0x0ull);
    {   /* 00a08999 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0899au, 1u, 0x53ull, 0x0ull);
    {   /* 00a0899a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0899bu, 1u, 0x56ull, 0x0ull);
    {   /* 00a0899b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0899cu, 6u, 0xbed614358bull, 0x0ull);
    c->r[6] = rd32(0xbed614u);  /* 00a0899c MOV ESI,dword ptr [0xbed614] */
    s3_instruction(c, 0x00a089a2u, 1u, 0x57ull, 0x0ull);
    {   /* 00a089a2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a089a3u, 2u, 0xff33ull, 0x0ull);
    {   /* 00a089a3 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a089a5u, 3u, 0x87d39ull, 0x0ull);
    {   /* 00a089a5 CMP dword ptr [EBP + 0x8],EDI */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x00a089a8u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00a089a8 MOV EBX,ECX */
    s3_instruction(c, 0x00a089aau, 2u, 0x5a76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00a08a06; }  /* 00a089aa JBE 0xa08a06 */
    s3_instruction(c, 0x00a089acu, 3u, 0x875ffull, 0x0ull);
    {   /* 00a089ac PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a089afu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a089af MOV ECX,ESI */
    s3_instruction(c, 0x00a089b1u, 5u, 0xffd184abe8ull, 0x0ull);
    {   /* 00a089b1 CALL 0x720e61 */
        c->r[4] -= 4; wr32(c->r[4], 0xa089b6u);
        CALL_FN(00720e61);
    }
    s3_verify_return(c, 0x00a089b6u);
    s3_instruction(c, 0x00a089b6u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a089b6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a089b8u, 2u, 0x4c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a08a06; }  /* 00a089b8 JE 0xa08a06 */
    s3_instruction(c, 0x00a089bau, 6u, 0x204be39ull, 0x0ull);
    {   /* 00a089ba CMP dword ptr [ESI + 0x204],EDI */
        uint32_t ad_ = (c->r[6] + 0x204u);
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
    s3_instruction(c, 0x00a089c0u, 6u, 0x1f88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1f8u);  /* 00a089c0 LEA ECX,dword ptr [ESI + 0x1f8] */
    s3_instruction(c, 0x00a089c6u, 2u, 0x3e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a08a06; }  /* 00a089c6 JE 0xa08a06 */
    s3_instruction(c, 0x00a089c8u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00a089c8 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00a089cbu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00a089cb LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a089ceu, 1u, 0x50ull, 0x0ull);
    {   /* 00a089ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a089cfu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00a089cf LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a089d2u, 1u, 0x50ull, 0x0ull);
    {   /* 00a089d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a089d3u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00a089d3 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00a089d6u, 5u, 0xffd1d073e8ull, 0x0ull);
    {   /* 00a089d6 CALL 0x725a4e */
        c->r[4] -= 4; wr32(c->r[4], 0xa089dbu);
        recomp_call(c, 0x725a4eu);
    }
    s3_verify_return(c, 0x00a089dbu);
    s3_instruction(c, 0x00a089dbu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a089db MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a089deu, 2u, 0xc73bull, 0x0ull);
    {   /* 00a089de CMP EAX,EDI */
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
    s3_instruction(c, 0x00a089e0u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a089f6; }  /* 00a089e0 JE 0xa089f6 */
    s3_instruction(c, 0x00a089e2u, 3u, 0xfc7839ull, 0x0ull);
    {   /* 00a089e2 CMP dword ptr [EAX + -0x4],EDI */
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
    s3_instruction(c, 0x00a089e5u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a089f6; }  /* 00a089e5 JE 0xa089f6 */
    s3_instruction(c, 0x00a089e7u, 2u, 0x16aull, 0x0ull);
    {   /* 00a089e7 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a089e9u, 1u, 0x5full, 0x0ull);
    {   /* 00a089e9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a089eau, 1u, 0x57ull, 0x0ull);
    {   /* 00a089ea PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a089ebu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00a089eb LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a089eeu, 1u, 0x50ull, 0x0ull);
    {   /* 00a089ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a089efu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00a089ef MOV ECX,EBX */
    s3_instruction(c, 0x00a089f1u, 5u, 0xc1e8ull, 0x0ull);
    {   /* 00a089f1 CALL 0xa08ab7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa089f6u);
        recomp_call(c, 0xa08ab7u);
    }
    s3_verify_return(c, 0x00a089f6u);
L_00a089f6: ;
    s3_instruction(c, 0x00a089f6u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a089f6 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a089fau, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a089fa LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a089fdu, 5u, 0xffaf84e4e8ull, 0x0ull);
    {   /* 00a089fd CALL 0x500ee6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa08a02u);
        recomp_call(c, 0x500ee6u);
    }
    s3_verify_return(c, 0x00a08a02u);
    s3_instruction(c, 0x00a08a02u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00a08a02 MOV EAX,EDI */
    s3_instruction(c, 0x00a08a04u, 2u, 0x2ebull, 0x0ull);
    goto L_00a08a08;  /* 00a08a04 JMP 0xa08a08 */
L_00a08a06: ;
    s3_instruction(c, 0x00a08a06u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a08a06 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a08a08: ;
    s3_instruction(c, 0x00a08a08u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a08a08 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a08a0bu, 1u, 0x5full, 0x0ull);
    {   /* 00a08a0b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a08a0cu, 1u, 0x5eull, 0x0ull);
    {   /* 00a08a0c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a08a0du, 1u, 0x5bull, 0x0ull);
    {   /* 00a08a0d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a08a0eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a08a0e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a08a15u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a08a15 LEAVE */
    s3_instruction(c, 0x00a08a16u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a08a16 RET 0x4 */
}
