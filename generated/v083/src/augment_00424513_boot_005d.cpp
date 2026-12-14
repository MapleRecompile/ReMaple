#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_005d52da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005d52dau, 5u, 0xa94accb8ull, 0x0ull);
    c->r[0] = 0xa94accu;  /* 005d52da MOV EAX,0xa94acc */
    s3_instruction(c, 0x005d52dfu, 5u, 0x48b8b4e8ull, 0x0ull);
    {   /* 005d52df CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d52e4u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005d52e4u);
    s3_instruction(c, 0x005d52e4u, 3u, 0x50ec83ull, 0x0ull);
    {   /* 005d52e4 SUB ESP,0x50 */
        uint32_t a_ = c->r[4], b_ = 0x50u;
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
    s3_instruction(c, 0x005d52e7u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 005d52e7 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005d52eau, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 005d52ea MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x005d52ecu, 1u, 0x53ull, 0x0ull);
    {   /* 005d52ec PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d52edu, 1u, 0x57ull, 0x0ull);
    {   /* 005d52ed PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d52eeu, 2u, 0xdb33ull, 0x0ull);
    {   /* 005d52ee XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005d52f0u, 2u, 0xc33bull, 0x0ull);
    {   /* 005d52f0 CMP EAX,EBX */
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
    s3_instruction(c, 0x005d52f2u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005d52f2 MOV EDI,ECX */
    s3_instruction(c, 0x005d52f4u, 3u, 0xd47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[7]));  /* 005d52f4 MOV dword ptr [EBP + -0x2c],EDI */
    s3_instruction(c, 0x005d52f7u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_005d5301; }  /* 005d52f7 JE 0x5d5301 */
    s3_instruction(c, 0x005d52f9u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 005d52f9 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x005d52fcu, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 005d52fc MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x005d52ffu, 2u, 0x3ebull, 0x0ull);
    goto L_005d5304;  /* 005d52ff JMP 0x5d5304 */
L_005d5301: ;
    s3_instruction(c, 0x005d5301u, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 005d5301 MOV dword ptr [EBP + -0x28],EBX */
L_005d5304: ;
    s3_instruction(c, 0x005d5304u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 005d5304 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x005d5307u, 5u, 0xffe81f39e8ull, 0x0ull);
    {   /* 005d5307 CALL 0x457245 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d530cu);
        recomp_call(c, 0x457245u);
    }
    s3_verify_return(c, 0x005d530cu);
    s3_instruction(c, 0x005d530cu, 3u, 0x58478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x58u));  /* 005d530c MOV EAX,dword ptr [EDI + 0x58] */
    s3_instruction(c, 0x005d530fu, 2u, 0xc33bull, 0x0ull);
    {   /* 005d530f CMP EAX,EBX */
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
    s3_instruction(c, 0x005d5311u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_005d532a; }  /* 005d5311 JE 0x5d532a */
    s3_instruction(c, 0x005d5313u, 3u, 0x5c4f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x5cu));  /* 005d5313 MOV ECX,dword ptr [EDI + 0x5c] */
    s3_instruction(c, 0x005d5316u, 3u, 0x880c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[1] * 4u);  /* 005d5316 LEA ECX,dword ptr [EAX + ECX*0x4] */
L_005d5319: ;
    s3_instruction(c, 0x005d5319u, 2u, 0xc13bull, 0x0ull);
    {   /* 005d5319 CMP EAX,ECX */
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
    s3_instruction(c, 0x005d531bu, 2u, 0xd73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_005d532a; }  /* 005d531b JAE 0x5d532a */
    s3_instruction(c, 0x005d531du, 2u, 0x1839ull, 0x0ull);
    {   /* 005d531d CMP dword ptr [EAX],EBX */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x005d531fu, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005d5326; }  /* 005d531f JNE 0x5d5326 */
    s3_instruction(c, 0x005d5321u, 3u, 0x4c083ull, 0x0ull);
    {   /* 005d5321 ADD EAX,0x4 */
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
    s3_instruction(c, 0x005d5324u, 2u, 0xf3ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_005d5319;  /* 005d5324 JMP 0x5d5319 */
L_005d5326: ;
    s3_instruction(c, 0x005d5326u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 005d5326 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x005d5328u, 2u, 0x2ebull, 0x0ull);
    goto L_005d532c;  /* 005d5328 JMP 0x5d532c */
L_005d532a: ;
    s3_instruction(c, 0x005d532au, 2u, 0xc033ull, 0x0ull);
    {   /* 005d532a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005d532c: ;
    s3_instruction(c, 0x005d532cu, 2u, 0xc33bull, 0x0ull);
    {   /* 005d532c CMP EAX,EBX */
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
    s3_instruction(c, 0x005d532eu, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 005d532e MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x005d5331u, 6u, 0x274840full, 0x0ull);
    if (c->eflags_zf) { goto L_005d55ab; }  /* 005d5331 JE 0x5d55ab */
    s3_instruction(c, 0x005d5337u, 1u, 0x56ull, 0x0ull);
    {   /* 005d5337 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_005d5338: ;
    s3_instruction(c, 0x005d5338u, 5u, 0xaf6514beull, 0x0ull);
    c->r[6] = 0xaf6514u;  /* 005d5338 MOV ESI,0xaf6514 */
    s3_instruction(c, 0x005d533du, 2u, 0x646aull, 0x0ull);
    {   /* 005d533d PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d533fu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 005d533f LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x005d5342u, 3u, 0xa85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[3]));  /* 005d5342 MOV dword ptr [EBP + -0x58],EBX */
    s3_instruction(c, 0x005d5345u, 7u, 0x1fac45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(0x1fu));  /* 005d5345 MOV dword ptr [EBP + -0x54],0x1f */
    s3_instruction(c, 0x005d534cu, 3u, 0xb05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[3]));  /* 005d534c MOV dword ptr [EBP + -0x50],EBX */
    s3_instruction(c, 0x005d534fu, 3u, 0xa47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(c->r[6]));  /* 005d534f MOV dword ptr [EBP + -0x5c],ESI */
    s3_instruction(c, 0x005d5352u, 5u, 0x8613e8ull, 0x0ull);
    {   /* 005d5352 CALL 0x5dd96a */
        c->r[4] -= 4; wr32(c->r[4], 0x5d5357u);
        recomp_call(c, 0x5dd96au);
    }
    s3_verify_return(c, 0x005d5357u);
    s3_instruction(c, 0x005d5357u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 005d5357 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x005d535au, 1u, 0x50ull, 0x0ull);
    {   /* 005d535a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d535bu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 005d535b LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x005d535eu, 1u, 0x50ull, 0x0ull);
    {   /* 005d535e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d535fu, 3u, 0x544f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x54u);  /* 005d535f LEA ECX,dword ptr [EDI + 0x54] */
    s3_instruction(c, 0x005d5362u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 005d5362 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x005d5365u, 5u, 0x875ce8ull, 0x0ull);
    {   /* 005d5365 CALL 0x5ddac6 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d536au);
        CALL_FN(005ddac6);
    }
    s3_verify_return(c, 0x005d536au);
    s3_instruction(c, 0x005d536au, 3u, 0x85d39ull, 0x0ull);
    {   /* 005d536a CMP dword ptr [EBP + 0x8],EBX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x005d536du, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 005d536d MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x005d536fu, 3u, 0xbc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[0]));  /* 005d536f MOV dword ptr [EBP + -0x44],EAX */
    s3_instruction(c, 0x005d5372u, 2u, 0x2674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005d539a; }  /* 005d5372 JE 0x5d539a */
    s3_instruction(c, 0x005d5374u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 005d5374 CDQ */
    s3_instruction(c, 0x005d5375u, 5u, 0xf4240b9ull, 0x0ull);
    c->r[1] = 0xf4240u;  /* 005d5375 MOV ECX,0xf4240 */
    s3_instruction(c, 0x005d537au, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x5d537au);  /* 005d537a IDIV ECX */
    s3_instruction(c, 0x005d537cu, 3u, 0x8453bull, 0x0ull);
    {   /* 005d537c CMP EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005d537fu, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_005d539a; }  /* 005d537f JE 0x5d539a */
    s3_instruction(c, 0x005d5381u, 3u, 0x5f883ull, 0x0ull);
    {   /* 005d5381 CMP EAX,0x5 */
        uint32_t a_ = c->r[0], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005d5384u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_005d539a; }  /* 005d5384 JE 0x5d539a */
    s3_instruction(c, 0x005d5386u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005d5386 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005d538au, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 005d538a LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x005d538du, 3u, 0xa47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(c->r[6]));  /* 005d538d MOV dword ptr [EBP + -0x5c],ESI */
    s3_instruction(c, 0x005d5390u, 5u, 0x8584e8ull, 0x0ull);
    {   /* 005d5390 CALL 0x5dd919 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d5395u);
        recomp_call(c, 0x5dd919u);
    }
    s3_verify_return(c, 0x005d5395u);
    s3_instruction(c, 0x005d5395u, 5u, 0x207e9ull, 0x0ull);
    goto L_005d55a1;  /* 005d5395 JMP 0x5d55a1 */
L_005d539a: ;
    s3_instruction(c, 0x005d539au, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 005d539a LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x005d539du, 5u, 0x64468ull, 0x0ull);
    {   /* 005d539d PUSH 0x644 */
        uint32_t v_ = 0x644u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d53a2u, 1u, 0x50ull, 0x0ull);
    {   /* 005d53a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d53a3u, 5u, 0x1c945de8ull, 0x0ull);
    {   /* 005d53a3 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d53a8u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005d53a8u);
    s3_instruction(c, 0x005d53a8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005d53a8 MOV ECX,EAX */
    s3_instruction(c, 0x005d53aau, 5u, 0xffe310a6e8ull, 0x0ull);
    {   /* 005d53aa CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d53afu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x005d53afu);
    s3_instruction(c, 0x005d53afu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 005d53af MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x005d53b1u, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 005d53b1 MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x005d53b4u, 1u, 0x53ull, 0x0ull);
    {   /* 005d53b4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d53b5u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 005d53b5 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x005d53b8u, 1u, 0x50ull, 0x0ull);
    {   /* 005d53b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d53b9u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 005d53b9 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x005d53bcu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005d53bc MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005d53c0u, 5u, 0x68dae8ull, 0x0ull);
    {   /* 005d53c0 CALL 0x5dbc9f */
        c->r[4] -= 4; wr32(c->r[4], 0x5d53c5u);
        CALL_FN(005dbc9f);
    }
    s3_verify_return(c, 0x005d53c5u);
    s3_instruction(c, 0x005d53c5u, 1u, 0x50ull, 0x0ull);
    {   /* 005d53c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d53c6u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 005d53c6 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005d53c9u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 005d53c9 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x005d53ccu, 5u, 0xffe42df8e8ull, 0x0ull);
    {   /* 005d53cc CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d53d1u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x005d53d1u);
    s3_instruction(c, 0x005d53d1u, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 005d53d1 MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x005d53d4u, 2u, 0xc33bull, 0x0ull);
    {   /* 005d53d4 CMP EAX,EBX */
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
    s3_instruction(c, 0x005d53d6u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 005d53d6 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x005d53dau, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005d53e6; }  /* 005d53da JE 0x5d53e6 */
    s3_instruction(c, 0x005d53dcu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 005d53dc ADD EAX,-0xc */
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
    s3_instruction(c, 0x005d53dfu, 1u, 0x50ull, 0x0ull);
    {   /* 005d53df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d53e0u, 5u, 0xffe5392ee8ull, 0x0ull);
    {   /* 005d53e0 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d53e5u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x005d53e5u);
    s3_instruction(c, 0x005d53e5u, 1u, 0x59ull, 0x0ull);
    {   /* 005d53e5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_005d53e6: ;
    s3_instruction(c, 0x005d53e6u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 005d53e6 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005d53e9u, 5u, 0xffee799be8ull, 0x0ull);
    {   /* 005d53e9 CALL 0x4bcd89 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d53eeu);
        recomp_call(c, 0x4bcd89u);
    }
    s3_verify_return(c, 0x005d53eeu);
    s3_instruction(c, 0x005d53eeu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 005d53ee MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005d53f1u, 2u, 0xc33bull, 0x0ull);
    {   /* 005d53f1 CMP EAX,EBX */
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
    s3_instruction(c, 0x005d53f3u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_005d53fa; }  /* 005d53f3 JE 0x5d53fa */
    s3_instruction(c, 0x005d53f5u, 3u, 0xfc708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0xfffffffcu));  /* 005d53f5 MOV ESI,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x005d53f8u, 2u, 0x2ebull, 0x0ull);
    goto L_005d53fc;  /* 005d53f8 JMP 0x5d53fc */
L_005d53fa: ;
    s3_instruction(c, 0x005d53fau, 2u, 0xf633ull, 0x0ull);
    {   /* 005d53fa XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005d53fc: ;
    s3_instruction(c, 0x005d53fcu, 2u, 0x806aull, 0x0ull);
    {   /* 005d53fc PUSH -0x80 */
        uint32_t v_ = 0xffffff80u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d53feu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 005d53fe LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005d5401u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 005d5401 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x005d5404u, 5u, 0xffeca2e0e8ull, 0x0ull);
    {   /* 005d5404 CALL 0x49f6e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d5409u);
        recomp_call(c, 0x49f6e9u);
    }
    s3_verify_return(c, 0x005d5409u);
    s3_instruction(c, 0x005d5409u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 005d5409 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x005d540cu, 3u, 0xe07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[6]));  /* 005d540c MOV dword ptr [EBP + -0x20],ESI */
    s3_instruction(c, 0x005d540fu, 2u, 0xff33ull, 0x0ull);
    {   /* 005d540f XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005d5411u, 3u, 0xe04529ull, 0x0ull);
    {   /* 005d5411 SUB dword ptr [EBP + -0x20],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005d5414u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 005d5414 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x005d5418u, 6u, 0x155880full, 0x0ull);
    if (c->eflags_sf) { goto L_005d5573; }  /* 005d5418 JS 0x5d5573 */
    s3_instruction(c, 0x005d541eu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 005d541e MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x005d5421u, 7u, 0x1ec45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x1u));  /* 005d5421 MOV dword ptr [EBP + -0x14],0x1 */
L_005d5428: ;
    s3_instruction(c, 0x005d5428u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 005d5428 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005d542bu, 3u, 0xe4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe4u));  /* 005d542b MOV ESI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005d542eu, 2u, 0x16aull, 0x0ull);
    {   /* 005d542e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5430u, 1u, 0x53ull, 0x0ull);
    {   /* 005d5430 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5431u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 005d5431 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x005d5434u, 1u, 0x50ull, 0x0ull);
    {   /* 005d5434 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5435u, 5u, 0xffe9ef48e8ull, 0x0ull);
    {   /* 005d5435 CALL 0x474382 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d543au);
        recomp_call(c, 0x474382u);
    }
    s3_verify_return(c, 0x005d543au);
    s3_instruction(c, 0x005d543au, 1u, 0x56ull, 0x0ull);
    {   /* 005d543a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d543bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005d543b MOV ECX,EAX */
    s3_instruction(c, 0x005d543du, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 005d543d MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x005d5441u, 5u, 0xffef7245e8ull, 0x0ull);
    {   /* 005d5441 CALL 0x4cc68b */
        c->r[4] -= 4; wr32(c->r[4], 0x5d5446u);
        recomp_call(c, 0x4cc68bu);
    }
    s3_verify_return(c, 0x005d5446u);
    s3_instruction(c, 0x005d5446u, 2u, 0xc085ull, 0x0ull);
    {   /* 005d5446 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005d5448u, 2u, 0x497dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005d5493; }  /* 005d5448 JGE 0x5d5493 */
    s3_instruction(c, 0x005d544au, 3u, 0xec75ffull, 0x0ull);
    {   /* 005d544a PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d544du, 3u, 0xe4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe4u));  /* 005d544d MOV ESI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005d5450u, 1u, 0x57ull, 0x0ull);
    {   /* 005d5450 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5451u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 005d5451 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x005d5454u, 1u, 0x50ull, 0x0ull);
    {   /* 005d5454 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5455u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 005d5455 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005d5458u, 5u, 0xffe9ef25e8ull, 0x0ull);
    {   /* 005d5458 CALL 0x474382 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d545du);
        recomp_call(c, 0x474382u);
    }
    s3_verify_return(c, 0x005d545du);
    s3_instruction(c, 0x005d545du, 2u, 0xf33bull, 0x0ull);
    {   /* 005d545d CMP ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005d545fu, 6u, 0xbf6b440d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b44u);  /* 005d545f MOV ECX,dword ptr [0xbf6b44] */
    s3_instruction(c, 0x005d5465u, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005d5469; }  /* 005d5465 JNE 0x5d5469 */
    s3_instruction(c, 0x005d5467u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005d5467 MOV ESI,ECX */
L_005d5469: ;
    s3_instruction(c, 0x005d5469u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 005d5469 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x005d546bu, 2u, 0xc33bull, 0x0ull);
    {   /* 005d546b CMP EAX,EBX */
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
    s3_instruction(c, 0x005d546du, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005d5471; }  /* 005d546d JNE 0x5d5471 */
    s3_instruction(c, 0x005d546fu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 005d546f MOV EAX,ECX */
L_005d5471: ;
    s3_instruction(c, 0x005d5471u, 1u, 0x56ull, 0x0ull);
    {   /* 005d5471 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5472u, 1u, 0x50ull, 0x0ull);
    {   /* 005d5472 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5473u, 5u, 0x48c4c8e8ull, 0x0ull);
    {   /* 005d5473 CALL 0xa61940 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d5478u);
        recomp_call(c, 0xa61940u);
    }
    s3_verify_return(c, 0x005d5478u);
    s3_instruction(c, 0x005d5478u, 1u, 0x59ull, 0x0ull);
    {   /* 005d5478 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005d5479u, 1u, 0x59ull, 0x0ull);
    {   /* 005d5479 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005d547au, 2u, 0xc933ull, 0x0ull);
    {   /* 005d547a XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005d547cu, 2u, 0xc085ull, 0x0ull);
    {   /* 005d547c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005d547eu, 3u, 0xc19f0full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((((!c->eflags_zf && c->eflags_sf == c->eflags_of)) ? 1u : 0u) & 0xffu);  /* 005d547e SETG CL */
    s3_instruction(c, 0x005d5481u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005d5481 MOV ESI,ECX */
    s3_instruction(c, 0x005d5483u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 005d5483 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x005d5486u, 5u, 0xffe30e54e8ull, 0x0ull);
    {   /* 005d5486 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5d548bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005d548bu);
    s3_instruction(c, 0x005d548bu, 2u, 0xf33bull, 0x0ull);
    {   /* 005d548b CMP ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005d548du, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_005d5493; }  /* 005d548d JE 0x5d5493 */
    s3_instruction(c, 0x005d548fu, 2u, 0x1b3ull, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | ((0x1u) & 0xffu);  /* 005d548f MOV BL,0x1 */
    s3_instruction(c, 0x005d5491u, 2u, 0x2ebull, 0x0ull);
    goto L_005d5495;  /* 005d5491 JMP 0x5d5495 */
L_005d5493: ;
    s3_instruction(c, 0x005d5493u, 2u, 0xdb32ull, 0x0ull);
    {   /* 005d5493 XOR BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] ^ (uint8_t)c->r[3]) & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005d5495: ;
    s3_instruction(c, 0x005d5495u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 005d5495 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x005d5498u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 005d5498 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x005d549cu, 5u, 0xffe30e3ee8ull, 0x0ull);
    {   /* 005d549c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5d54a1u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005d54a1u);
    s3_instruction(c, 0x005d54a1u, 2u, 0xdb84ull, 0x0ull);
    {   /* 005d54a1 TEST BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005d54a3u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005d54b1; }  /* 005d54a3 JE 0x5d54b1 */
    s3_instruction(c, 0x005d54a5u, 1u, 0x47ull, 0x0ull);
    {   /* 005d54a5 INC EDI */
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
    s3_instruction(c, 0x005d54a6u, 3u, 0xec45ffull, 0x0ull);
    {   /* 005d54a6 INC dword ptr [EBP + -0x14] */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x005d54a9u, 3u, 0xe845ffull, 0x0ull);
    {   /* 005d54a9 INC dword ptr [EBP + -0x18] */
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
    s3_instruction(c, 0x005d54acu, 5u, 0x95e9ull, 0x0ull);
    goto L_005d5546;  /* 005d54ac JMP 0x5d5546 */
L_005d54b1: ;
    s3_instruction(c, 0x005d54b1u, 3u, 0xe875ffull, 0x0ull);
    {   /* 005d54b1 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d54b4u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 005d54b4 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005d54b7u, 1u, 0x57ull, 0x0ull);
    {   /* 005d54b7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d54b8u, 1u, 0x50ull, 0x0ull);
    {   /* 005d54b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d54b9u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 005d54b9 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005d54bcu, 5u, 0xffe9eec1e8ull, 0x0ull);
    {   /* 005d54bc CALL 0x474382 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d54c1u);
        recomp_call(c, 0x474382u);
    }
    s3_verify_return(c, 0x005d54c1u);
    s3_instruction(c, 0x005d54c1u, 3u, 0xc75ffull, 0x0ull);
    {   /* 005d54c1 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d54c4u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 005d54c4 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005d54c7u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 005d54c7 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x005d54cbu, 5u, 0xffe9ee64e8ull, 0x0ull);
    {   /* 005d54cb CALL 0x474334 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d54d0u);
        recomp_call(c, 0x474334u);
    }
    s3_verify_return(c, 0x005d54d0u);
    s3_instruction(c, 0x005d54d0u, 2u, 0xc085ull, 0x0ull);
    {   /* 005d54d0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005d54d2u, 2u, 0x6674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005d553a; }  /* 005d54d2 JE 0x5d553a */
    s3_instruction(c, 0x005d54d4u, 3u, 0xbc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffbcu));  /* 005d54d4 MOV ESI,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x005d54d7u, 3u, 0xd45d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffd4u));  /* 005d54d7 MOV EBX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005d54dau, 1u, 0x56ull, 0x0ull);
    {   /* 005d54da PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d54dbu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 005d54db MOV ECX,EBX */
    s3_instruction(c, 0x005d54ddu, 5u, 0xfffff549e8ull, 0x0ull);
    {   /* 005d54dd CALL 0x5d4a2b */
        c->r[4] -= 4; wr32(c->r[4], 0x5d54e2u);
        recomp_call(c, 0x5d4a2bu);
    }
    s3_verify_return(c, 0x005d54e2u);
    s3_instruction(c, 0x005d54e2u, 2u, 0xc085ull, 0x0ull);
    {   /* 005d54e2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005d54e4u, 2u, 0x5475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005d553a; }  /* 005d54e4 JNE 0x5d553a */
    s3_instruction(c, 0x005d54e6u, 1u, 0x56ull, 0x0ull);
    {   /* 005d54e6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d54e7u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 005d54e7 MOV ECX,EBX */
    s3_instruction(c, 0x005d54e9u, 5u, 0xfffff6a9e8ull, 0x0ull);
    {   /* 005d54e9 CALL 0x5d4b97 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d54eeu);
        recomp_call(c, 0x5d4b97u);
    }
    s3_verify_return(c, 0x005d54eeu);
    s3_instruction(c, 0x005d54eeu, 2u, 0xc085ull, 0x0ull);
    {   /* 005d54ee TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005d54f0u, 2u, 0x4875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005d553a; }  /* 005d54f0 JNE 0x5d553a */
    s3_instruction(c, 0x005d54f2u, 1u, 0x56ull, 0x0ull);
    {   /* 005d54f2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d54f3u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 005d54f3 MOV ECX,EBX */
    s3_instruction(c, 0x005d54f5u, 5u, 0xfffff8bfe8ull, 0x0ull);
    {   /* 005d54f5 CALL 0x5d4db9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d54fau);
        recomp_call(c, 0x5d4db9u);
    }
    s3_verify_return(c, 0x005d54fau);
    s3_instruction(c, 0x005d54fau, 2u, 0xc085ull, 0x0ull);
    {   /* 005d54fa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005d54fcu, 2u, 0x3c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005d553a; }  /* 005d54fc JNE 0x5d553a */
    s3_instruction(c, 0x005d54feu, 1u, 0x56ull, 0x0ull);
    {   /* 005d54fe PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d54ffu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 005d54ff MOV ECX,EBX */
    s3_instruction(c, 0x005d5501u, 5u, 0xfffffafce8ull, 0x0ull);
    {   /* 005d5501 CALL 0x5d5002 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d5506u);
        recomp_call(c, 0x5d5002u);
    }
    s3_verify_return(c, 0x005d5506u);
    s3_instruction(c, 0x005d5506u, 2u, 0xc085ull, 0x0ull);
    {   /* 005d5506 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005d5508u, 2u, 0x3075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005d553a; }  /* 005d5508 JNE 0x5d553a */
    s3_instruction(c, 0x005d550au, 1u, 0x56ull, 0x0ull);
    {   /* 005d550a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d550bu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 005d550b MOV ECX,EBX */
    s3_instruction(c, 0x005d550du, 5u, 0xfffffba6e8ull, 0x0ull);
    {   /* 005d550d CALL 0x5d50b8 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d5512u);
        recomp_call(c, 0x5d50b8u);
    }
    s3_verify_return(c, 0x005d5512u);
    s3_instruction(c, 0x005d5512u, 2u, 0xc085ull, 0x0ull);
    {   /* 005d5512 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005d5514u, 2u, 0x2475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005d553a; }  /* 005d5514 JNE 0x5d553a */
    s3_instruction(c, 0x005d5516u, 1u, 0x56ull, 0x0ull);
    {   /* 005d5516 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5517u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 005d5517 MOV ECX,EBX */
    s3_instruction(c, 0x005d5519u, 5u, 0x276e8ull, 0x0ull);
    {   /* 005d5519 CALL 0x5d5794 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d551eu);
        CALL_FN(005d5794);
    }
    s3_verify_return(c, 0x005d551eu);
    s3_instruction(c, 0x005d551eu, 2u, 0xc085ull, 0x0ull);
    {   /* 005d551e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005d5520u, 2u, 0x1875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005d553a; }  /* 005d5520 JNE 0x5d553a */
    s3_instruction(c, 0x005d5522u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005d5522 MOV EAX,ESI */
    s3_instruction(c, 0x005d5524u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 005d5524 CDQ */
    s3_instruction(c, 0x005d5525u, 5u, 0x2710b9ull, 0x0ull);
    c->r[1] = 0x2710u;  /* 005d5525 MOV ECX,0x2710 */
    s3_instruction(c, 0x005d552au, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x5d552au);  /* 005d552a IDIV ECX */
    s3_instruction(c, 0x005d552cu, 5u, 0xcf3dull, 0x0ull);
    {   /* 005d552c CMP EAX,0xcf */
        uint32_t a_ = c->r[0], b_ = 0xcfu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005d5531u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_005d553a; }  /* 005d5531 JE 0x5d553a */
    s3_instruction(c, 0x005d5533u, 5u, 0xe93dull, 0x0ull);
    {   /* 005d5533 CMP EAX,0xe9 */
        uint32_t a_ = c->r[0], b_ = 0xe9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005d5538u, 2u, 0x1f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005d5559; }  /* 005d5538 JNE 0x5d5559 */
L_005d553a: ;
    s3_instruction(c, 0x005d553au, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 005d553a LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005d553du, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 005d553d MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x005d5541u, 5u, 0xffe30d99e8ull, 0x0ull);
    {   /* 005d5541 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5d5546u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005d5546u);
L_005d5546: ;
    s3_instruction(c, 0x005d5546u, 1u, 0x47ull, 0x0ull);
    {   /* 005d5546 INC EDI */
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
    s3_instruction(c, 0x005d5547u, 3u, 0xec45ffull, 0x0ull);
    {   /* 005d5547 INC dword ptr [EBP + -0x14] */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x005d554au, 3u, 0xe845ffull, 0x0ull);
    {   /* 005d554a INC dword ptr [EBP + -0x18] */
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
    s3_instruction(c, 0x005d554du, 3u, 0xe07d3bull, 0x0ull);
    {   /* 005d554d CMP EDI,dword ptr [EBP + -0x20] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0xffffffe0u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005d5550u, 2u, 0x1f7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_005d5571; }  /* 005d5550 JG 0x5d5571 */
    s3_instruction(c, 0x005d5552u, 2u, 0xdb33ull, 0x0ull);
    {   /* 005d5552 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005d5554u, 5u, 0xfffffecfe9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_005d5428;  /* 005d5554 JMP 0x5d5428 */
L_005d5559: ;
    s3_instruction(c, 0x005d5559u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 005d5559 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x005d555cu, 2u, 0xff6aull, 0x0ull);
    {   /* 005d555c PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d555eu, 5u, 0xffe9f6cbe8ull, 0x0ull);
    {   /* 005d555e CALL 0x474c2e */
        c->r[4] -= 4; wr32(c->r[4], 0x5d5563u);
        recomp_call(c, 0x474c2eu);
    }
    s3_verify_return(c, 0x005d5563u);
    s3_instruction(c, 0x005d5563u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 005d5563 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005d5566u, 2u, 0x3089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 005d5566 MOV dword ptr [EAX],ESI */
    s3_instruction(c, 0x005d5568u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 005d5568 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x005d556cu, 5u, 0xffe30d6ee8ull, 0x0ull);
    {   /* 005d556c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5d5571u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005d5571u);
L_005d5571: ;
    s3_instruction(c, 0x005d5571u, 2u, 0xdb33ull, 0x0ull);
    {   /* 005d5571 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005d5573: ;
    s3_instruction(c, 0x005d5573u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 005d5573 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005d5576u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 005d5576 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x005d557au, 5u, 0xffe30d60e8ull, 0x0ull);
    {   /* 005d557a CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5d557fu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005d557fu);
    s3_instruction(c, 0x005d557fu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 005d557f AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005d5583u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 005d5583 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005d5586u, 5u, 0xffe30d54e8ull, 0x0ull);
    {   /* 005d5586 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5d558bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005d558bu);
    s3_instruction(c, 0x005d558bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005d558b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005d558fu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 005d558f LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x005d5592u, 7u, 0xaf6514a445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(0xaf6514u));  /* 005d5592 MOV dword ptr [EBP + -0x5c],0xaf6514 */
    s3_instruction(c, 0x005d5599u, 5u, 0x837be8ull, 0x0ull);
    {   /* 005d5599 CALL 0x5dd919 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d559eu);
        recomp_call(c, 0x5dd919u);
    }
    s3_verify_return(c, 0x005d559eu);
    s3_instruction(c, 0x005d559eu, 3u, 0xd47d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffd4u));  /* 005d559e MOV EDI,dword ptr [EBP + -0x2c] */
L_005d55a1: ;
    s3_instruction(c, 0x005d55a1u, 3u, 0xd05d39ull, 0x0ull);
    {   /* 005d55a1 CMP dword ptr [EBP + -0x30],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffd0u);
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
    s3_instruction(c, 0x005d55a4u, 6u, 0xfffffd8e850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_005d5338; }  /* 005d55a4 JNE 0x5d5338 */
    s3_instruction(c, 0x005d55aau, 1u, 0x5eull, 0x0ull);
    {   /* 005d55aa POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_005d55ab: ;
    s3_instruction(c, 0x005d55abu, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 005d55ab MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x005d55aeu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 005d55ae MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x005d55b0u, 2u, 0xc33bull, 0x0ull);
    {   /* 005d55b0 CMP EAX,EBX */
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
    s3_instruction(c, 0x005d55b2u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005d55b8; }  /* 005d55b2 JNE 0x5d55b8 */
    s3_instruction(c, 0x005d55b4u, 2u, 0xc033ull, 0x0ull);
    {   /* 005d55b4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005d55b6u, 2u, 0x3ebull, 0x0ull);
    goto L_005d55bb;  /* 005d55b6 JMP 0x5d55bb */
L_005d55b8: ;
    s3_instruction(c, 0x005d55b8u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 005d55b8 MOV EAX,dword ptr [EAX + -0x4] */
L_005d55bb: ;
    s3_instruction(c, 0x005d55bbu, 2u, 0xc933ull, 0x0ull);
    {   /* 005d55bb XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005d55bdu, 2u, 0xc33bull, 0x0ull);
    {   /* 005d55bd CMP EAX,EBX */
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
    s3_instruction(c, 0x005d55bfu, 3u, 0xc1950full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 005d55bf SETNE CL */
    s3_instruction(c, 0x005d55c2u, 1u, 0x5full, 0x0ull);
    {   /* 005d55c2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005d55c3u, 1u, 0x5bull, 0x0ull);
    {   /* 005d55c3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005d55c4u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 005d55c4 MOV EAX,ECX */
    s3_instruction(c, 0x005d55c6u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005d55c6 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005d55c9u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005d55c9 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005d55d0u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005d55d0 LEAVE */
    s3_instruction(c, 0x005d55d1u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 005d55d1 RET 0xc */
}
void fn_005d55d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005d55d4u, 5u, 0xa94b10b8ull, 0x0ull);
    c->r[0] = 0xa94b10u;  /* 005d55d4 MOV EAX,0xa94b10 */
    s3_instruction(c, 0x005d55d9u, 5u, 0x48b5bae8ull, 0x0ull);
    {   /* 005d55d9 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d55deu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005d55deu);
    s3_instruction(c, 0x005d55deu, 3u, 0x54ec83ull, 0x0ull);
    {   /* 005d55de SUB ESP,0x54 */
        uint32_t a_ = c->r[4], b_ = 0x54u;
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
    s3_instruction(c, 0x005d55e1u, 1u, 0x53ull, 0x0ull);
    {   /* 005d55e1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d55e2u, 1u, 0x56ull, 0x0ull);
    {   /* 005d55e2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d55e3u, 1u, 0x57ull, 0x0ull);
    {   /* 005d55e3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d55e4u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 005d55e4 MOV EBX,ECX */
    s3_instruction(c, 0x005d55e6u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 005d55e6 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x005d55ebu, 1u, 0x56ull, 0x0ull);
    {   /* 005d55eb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d55ecu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 005d55ec LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x005d55efu, 5u, 0xffe2d991e8ull, 0x0ull);
    {   /* 005d55ef CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d55f4u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005d55f4u);
    s3_instruction(c, 0x005d55f4u, 2u, 0xff33ull, 0x0ull);
    {   /* 005d55f4 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005d55f6u, 1u, 0x56ull, 0x0ull);
    {   /* 005d55f6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d55f7u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 005d55f7 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x005d55fau, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 005d55fa MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x005d55fdu, 5u, 0xffe2d983e8ull, 0x0ull);
    {   /* 005d55fd CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d5602u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005d5602u);
    s3_instruction(c, 0x005d5602u, 1u, 0x57ull, 0x0ull);
    {   /* 005d5602 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5603u, 1u, 0x57ull, 0x0ull);
    {   /* 005d5603 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5604u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 005d5604 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x005d5607u, 1u, 0x50ull, 0x0ull);
    {   /* 005d5607 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5608u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 005d5608 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x005d560bu, 1u, 0x50ull, 0x0ull);
    {   /* 005d560b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d560cu, 1u, 0x51ull, 0x0ull);
    {   /* 005d560c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d560du, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005d560d MOV EAX,ESP */
    s3_instruction(c, 0x005d560fu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 005d560f MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x005d5612u, 5u, 0x125568ull, 0x0ull);
    {   /* 005d5612 PUSH 0x1255 */
        uint32_t v_ = 0x1255u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5617u, 1u, 0x50ull, 0x0ull);
    {   /* 005d5617 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5618u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005d5618 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005d561cu, 5u, 0x1c91e4e8ull, 0x0ull);
    {   /* 005d561c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d5621u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005d5621u);
    s3_instruction(c, 0x005d5621u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005d5621 MOV ECX,EAX */
    s3_instruction(c, 0x005d5623u, 5u, 0xffe30c6ae8ull, 0x0ull);
    {   /* 005d5623 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d5628u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x005d5628u);
    s3_instruction(c, 0x005d5628u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 005d5628 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x005d562bu, 1u, 0x50ull, 0x0ull);
    {   /* 005d562b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d562cu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005d562c MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005d5630u, 5u, 0xffe30e3de8ull, 0x0ull);
    {   /* 005d5630 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d5635u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x005d5635u);
    s3_instruction(c, 0x005d5635u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005d5635 MOV ECX,EAX */
    s3_instruction(c, 0x005d5637u, 5u, 0xffe2d044e8ull, 0x0ull);
    {   /* 005d5637 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d563cu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x005d563cu);
    s3_instruction(c, 0x005d563cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005d563c MOV ECX,EAX */
    s3_instruction(c, 0x005d563eu, 5u, 0xffe2e450e8ull, 0x0ull);
    {   /* 005d563e CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d5643u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x005d5643u);
    s3_instruction(c, 0x005d5643u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005d5643 MOV ECX,EAX */
    s3_instruction(c, 0x005d5645u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 005d5645 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x005d5649u, 5u, 0xffe2dc64e8ull, 0x0ull);
    {   /* 005d5649 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d564eu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x005d564eu);
    s3_instruction(c, 0x005d564eu, 2u, 0xc73bull, 0x0ull);
    {   /* 005d564e CMP EAX,EDI */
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
    s3_instruction(c, 0x005d5650u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 005d5650 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x005d5653u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 005d5653 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x005d5656u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005d5675; }  /* 005d5656 JE 0x5d5675 */
    s3_instruction(c, 0x005d5658u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 005d5658 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005d565bu, 1u, 0x50ull, 0x0ull);
    {   /* 005d565b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d565cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 005d565c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005d565fu, 5u, 0xffe2fc49e8ull, 0x0ull);
    {   /* 005d565f CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x5d5664u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x005d5664u);
    s3_instruction(c, 0x005d5664u, 2u, 0xc73bull, 0x0ull);
    {   /* 005d5664 CMP EAX,EDI */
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
    s3_instruction(c, 0x005d5666u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005d5675; }  /* 005d5666 JGE 0x5d5675 */
    s3_instruction(c, 0x005d5668u, 5u, 0x800040023dull, 0x0ull);
    {   /* 005d5668 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x005d566du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005d5675; }  /* 005d566d JE 0x5d5675 */
    s3_instruction(c, 0x005d566fu, 1u, 0x50ull, 0x0ull);
    {   /* 005d566f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5670u, 5u, 0x48a76fe8ull, 0x0ull);
    {   /* 005d5670 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d5675u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005d5675u);
L_005d5675: ;
    s3_instruction(c, 0x005d5675u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 005d5675 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x005d5678u, 1u, 0x50ull, 0x0ull);
    {   /* 005d5678 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5679u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 005d5679 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x005d567du, 5u, 0xffe2d29be8ull, 0x0ull);
    {   /* 005d567d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5d5682u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005d5682u);
    s3_instruction(c, 0x005d5682u, 2u, 0xc73bull, 0x0ull);
    {   /* 005d5682 CMP EAX,EDI */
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
    s3_instruction(c, 0x005d5684u, 1u, 0x59ull, 0x0ull);
    {   /* 005d5684 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005d5685u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005d568d; }  /* 005d5685 JGE 0x5d568d */
    s3_instruction(c, 0x005d5687u, 1u, 0x50ull, 0x0ull);
    {   /* 005d5687 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5688u, 5u, 0x48a757e8ull, 0x0ull);
    {   /* 005d5688 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d568du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005d568du);
L_005d568d: ;
    s3_instruction(c, 0x005d568du, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 005d568d LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x005d5690u, 1u, 0x50ull, 0x0ull);
    {   /* 005d5690 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5691u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 005d5691 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x005d5695u, 5u, 0xffe2d283e8ull, 0x0ull);
    {   /* 005d5695 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5d569au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005d569au);
    s3_instruction(c, 0x005d569au, 2u, 0xc73bull, 0x0ull);
    {   /* 005d569a CMP EAX,EDI */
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
    s3_instruction(c, 0x005d569cu, 1u, 0x59ull, 0x0ull);
    {   /* 005d569c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005d569du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005d56a5; }  /* 005d569d JGE 0x5d56a5 */
    s3_instruction(c, 0x005d569fu, 1u, 0x50ull, 0x0ull);
    {   /* 005d569f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d56a0u, 5u, 0x48a73fe8ull, 0x0ull);
    {   /* 005d56a0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d56a5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005d56a5u);
L_005d56a5: ;
    s3_instruction(c, 0x005d56a5u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 005d56a5 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x005d56a8u, 1u, 0x50ull, 0x0ull);
    {   /* 005d56a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d56a9u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 005d56a9 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x005d56adu, 5u, 0xffe2d26be8ull, 0x0ull);
    {   /* 005d56ad CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5d56b2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005d56b2u);
    s3_instruction(c, 0x005d56b2u, 2u, 0xc73bull, 0x0ull);
    {   /* 005d56b2 CMP EAX,EDI */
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
    s3_instruction(c, 0x005d56b4u, 1u, 0x59ull, 0x0ull);
    {   /* 005d56b4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005d56b5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005d56bd; }  /* 005d56b5 JGE 0x5d56bd */
    s3_instruction(c, 0x005d56b7u, 1u, 0x50ull, 0x0ull);
    {   /* 005d56b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d56b8u, 5u, 0x48a727e8ull, 0x0ull);
    {   /* 005d56b8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d56bdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005d56bdu);
L_005d56bd: ;
    s3_instruction(c, 0x005d56bdu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 005d56bd MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005d56c0u, 2u, 0xcf3bull, 0x0ull);
    {   /* 005d56c0 CMP ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005d56c2u, 6u, 0xb7840full, 0x0ull);
    if (c->eflags_zf) { goto L_005d577f; }  /* 005d56c2 JE 0x5d577f */
    s3_instruction(c, 0x005d56c8u, 5u, 0xffe34822e8ull, 0x0ull);
    {   /* 005d56c8 CALL 0x409eef */
        c->r[4] -= 4; wr32(c->r[4], 0x5d56cdu);
        recomp_call(c, 0x409eefu);
    }
    s3_verify_return(c, 0x005d56cdu);
    s3_instruction(c, 0x005d56cdu, 2u, 0xc73bull, 0x0ull);
    {   /* 005d56cd CMP EAX,EDI */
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
    s3_instruction(c, 0x005d56cfu, 6u, 0x99840full, 0x0ull);
    if (c->eflags_zf) { goto L_005d576e; }  /* 005d56cf JE 0x5d576e */
    s3_instruction(c, 0x005d56d5u, 2u, 0xf633ull, 0x0ull);
    {   /* 005d56d5 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005d56d7: ;
    s3_instruction(c, 0x005d56d7u, 3u, 0xf07d39ull, 0x0ull);
    {   /* 005d56d7 CMP dword ptr [EBP + -0x10],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x005d56dau, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005d56e6; }  /* 005d56da JNE 0x5d56e6 */
    s3_instruction(c, 0x005d56dcu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005d56dc PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d56e1u, 5u, 0x48a6fee8ull, 0x0ull);
    {   /* 005d56e1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d56e6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005d56e6u);
L_005d56e6: ;
    s3_instruction(c, 0x005d56e6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 005d56e6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005d56e9u, 5u, 0xffe34801e8ull, 0x0ull);
    {   /* 005d56e9 CALL 0x409eef */
        c->r[4] -= 4; wr32(c->r[4], 0x5d56eeu);
        recomp_call(c, 0x409eefu);
    }
    s3_verify_return(c, 0x005d56eeu);
    s3_instruction(c, 0x005d56eeu, 2u, 0xf03bull, 0x0ull);
    {   /* 005d56ee CMP ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005d56f0u, 2u, 0x7c73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_005d576e; }  /* 005d56f0 JAE 0x5d576e */
    s3_instruction(c, 0x005d56f2u, 2u, 0x206aull, 0x0ull);
    {   /* 005d56f2 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d56f4u, 1u, 0x58ull, 0x0ull);
    {   /* 005d56f4 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x005d56f5u, 7u, 0x1e845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0x1u));  /* 005d56f5 MOV dword ptr [EBP + -0x18],0x1 */
    s3_instruction(c, 0x005d56fcu, 5u, 0x48ba8fe8ull, 0x0ull);
    {   /* 005d56fc CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d5701u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x005d5701u);
    s3_instruction(c, 0x005d5701u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005d5701 MOV EAX,ESP */
    s3_instruction(c, 0x005d5703u, 1u, 0x57ull, 0x0ull);
    {   /* 005d5703 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5704u, 1u, 0x50ull, 0x0ull);
    {   /* 005d5704 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5705u, 1u, 0x56ull, 0x0ull);
    {   /* 005d5705 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5706u, 5u, 0xffe3f3b1e8ull, 0x0ull);
    {   /* 005d5706 CALL 0x414abc */
        c->r[4] -= 4; wr32(c->r[4], 0x5d570bu);
        recomp_call(c, 0x414abcu);
    }
    s3_verify_return(c, 0x005d570bu);
    s3_instruction(c, 0x005d570bu, 1u, 0x59ull, 0x0ull);
    {   /* 005d570b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005d570cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005d570c MOV ECX,ESP */
    s3_instruction(c, 0x005d570eu, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 005d570e MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x005d5711u, 1u, 0x50ull, 0x0ull);
    {   /* 005d5711 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5712u, 5u, 0xffe2dc6be8ull, 0x0ull);
    {   /* 005d5712 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d5717u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x005d5717u);
    s3_instruction(c, 0x005d5717u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 005d5717 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x005d571au, 1u, 0x50ull, 0x0ull);
    {   /* 005d571a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d571bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 005d571b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005d571eu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 005d571e MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x005d5722u, 5u, 0xffe2cf14e8ull, 0x0ull);
    {   /* 005d5722 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x5d5727u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x005d5727u);
    s3_instruction(c, 0x005d5727u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005d5727 MOV ECX,EAX */
    s3_instruction(c, 0x005d5729u, 5u, 0xffe2e207e8ull, 0x0ull);
    {   /* 005d5729 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d572eu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x005d572eu);
    s3_instruction(c, 0x005d572eu, 1u, 0x50ull, 0x0ull);
    {   /* 005d572e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d572fu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 005d572f MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x005d5733u, 5u, 0xffe3f608e8ull, 0x0ull);
    {   /* 005d5733 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d5738u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x005d5738u);
    s3_instruction(c, 0x005d5738u, 1u, 0x59ull, 0x0ull);
    {   /* 005d5738 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005d5739u, 1u, 0x59ull, 0x0ull);
    {   /* 005d5739 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005d573au, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 005d573a MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x005d573du, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 005d573d LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005d5740u, 1u, 0x50ull, 0x0ull);
    {   /* 005d5740 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5741u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 005d5741 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005d5744u, 1u, 0x50ull, 0x0ull);
    {   /* 005d5744 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5745u, 6u, 0x1788b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x178u);  /* 005d5745 LEA ECX,dword ptr [EBX + 0x178] */
    s3_instruction(c, 0x005d574bu, 5u, 0xfff12fa0e8ull, 0x0ull);
    {   /* 005d574b CALL 0x4e86f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d5750u);
        recomp_call(c, 0x4e86f0u);
    }
    s3_verify_return(c, 0x005d5750u);
    s3_instruction(c, 0x005d5750u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 005d5750 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x005d5753u, 1u, 0x50ull, 0x0ull);
    {   /* 005d5753 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5754u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 005d5754 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x005d5758u, 5u, 0xffe2d1c0e8ull, 0x0ull);
    {   /* 005d5758 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5d575du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005d575du);
    s3_instruction(c, 0x005d575du, 2u, 0xc73bull, 0x0ull);
    {   /* 005d575d CMP EAX,EDI */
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
    s3_instruction(c, 0x005d575fu, 1u, 0x59ull, 0x0ull);
    {   /* 005d575f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005d5760u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005d5768; }  /* 005d5760 JGE 0x5d5768 */
    s3_instruction(c, 0x005d5762u, 1u, 0x50ull, 0x0ull);
    {   /* 005d5762 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5763u, 5u, 0x48a67ce8ull, 0x0ull);
    {   /* 005d5763 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d5768u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005d5768u);
L_005d5768: ;
    s3_instruction(c, 0x005d5768u, 1u, 0x46ull, 0x0ull);
    {   /* 005d5768 INC ESI */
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
    s3_instruction(c, 0x005d5769u, 5u, 0xffffff69e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_005d56d7;  /* 005d5769 JMP 0x5d56d7 */
L_005d576e: ;
    s3_instruction(c, 0x005d576eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 005d576e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005d5771u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005d5771 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005d5775u, 2u, 0xc73bull, 0x0ull);
    {   /* 005d5775 CMP EAX,EDI */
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
    s3_instruction(c, 0x005d5777u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005d577f; }  /* 005d5777 JE 0x5d577f */
    s3_instruction(c, 0x005d5779u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005d5779 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005d577bu, 1u, 0x50ull, 0x0ull);
    {   /* 005d577b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d577cu, 3u, 0x851ffull, 0x0ull);
    {   /* 005d577c CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5d577fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005d577fu);
L_005d577f: ;
    s3_instruction(c, 0x005d577fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005d577f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005d5782u, 2u, 0x16aull, 0x0ull);
    {   /* 005d5782 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5784u, 1u, 0x58ull, 0x0ull);
    {   /* 005d5784 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x005d5785u, 3u, 0x94658dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffff94u);  /* 005d5785 LEA ESP,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x005d5788u, 1u, 0x5full, 0x0ull);
    {   /* 005d5788 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005d5789u, 1u, 0x5eull, 0x0ull);
    {   /* 005d5789 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005d578au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005d578a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005d5791u, 1u, 0x5bull, 0x0ull);
    {   /* 005d5791 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005d5792u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005d5792 LEAVE */
    s3_instruction(c, 0x005d5793u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005d5793 RET */
}
void fn_005d5794(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005d5794u, 1u, 0x55ull, 0x0ull);
    {   /* 005d5794 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5795u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 005d5795 MOV EBP,ESP */
    s3_instruction(c, 0x005d5797u, 1u, 0x51ull, 0x0ull);
    {   /* 005d5797 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5798u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 005d5798 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005d579cu, 3u, 0xfc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 005d579c LEA EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x005d579fu, 1u, 0x50ull, 0x0ull);
    {   /* 005d579f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d57a0u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 005d57a0 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005d57a3u, 1u, 0x50ull, 0x0ull);
    {   /* 005d57a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d57a4u, 6u, 0x178c181ull, 0x0ull);
    {   /* 005d57a4 ADD ECX,0x178 */
        uint32_t a_ = c->r[1], b_ = 0x178u;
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
    s3_instruction(c, 0x005d57aau, 5u, 0xfff12ef1e8ull, 0x0ull);
    {   /* 005d57aa CALL 0x4e86a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d57afu);
        recomp_call(c, 0x4e86a0u);
    }
    s3_verify_return(c, 0x005d57afu);
    s3_instruction(c, 0x005d57afu, 2u, 0xc033ull, 0x0ull);
    {   /* 005d57af XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005d57b1u, 4u, 0x1fc7d83ull, 0x0ull);
    {   /* 005d57b1 CMP dword ptr [EBP + -0x4],0x1 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x005d57b5u, 3u, 0xc0940full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 005d57b5 SETE AL */
    s3_instruction(c, 0x005d57b8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005d57b8 LEAVE */
    s3_instruction(c, 0x005d57b9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005d57b9 RET 0x4 */
}
void fn_005d5a76(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005d5a76u, 5u, 0xa94be4b8ull, 0x0ull);
    c->r[0] = 0xa94be4u;  /* 005d5a76 MOV EAX,0xa94be4 */
    s3_instruction(c, 0x005d5a7bu, 5u, 0x48b118e8ull, 0x0ull);
    {   /* 005d5a7b CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d5a80u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005d5a80u);
    s3_instruction(c, 0x005d5a80u, 3u, 0x20ec83ull, 0x0ull);
    {   /* 005d5a80 SUB ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    s3_instruction(c, 0x005d5a83u, 1u, 0x53ull, 0x0ull);
    {   /* 005d5a83 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5a84u, 2u, 0xdb33ull, 0x0ull);
    {   /* 005d5a84 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005d5a86u, 3u, 0x85d39ull, 0x0ull);
    {   /* 005d5a86 CMP dword ptr [EBP + 0x8],EBX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x005d5a89u, 1u, 0x56ull, 0x0ull);
    {   /* 005d5a89 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5a8au, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005d5a93; }  /* 005d5a8a JNE 0x5d5a93 */
L_005d5a8c: ;
    s3_instruction(c, 0x005d5a8cu, 2u, 0xc033ull, 0x0ull);
    {   /* 005d5a8c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005d5a8eu, 5u, 0xbfe9ull, 0x0ull);
    goto L_005d5b52;  /* 005d5a8e JMP 0x5d5b52 */
L_005d5a93: ;
    s3_instruction(c, 0x005d5a93u, 3u, 0x875ffull, 0x0ull);
    {   /* 005d5a93 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5a96u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 005d5a96 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005d5a99u, 1u, 0x50ull, 0x0ull);
    {   /* 005d5a99 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5a9au, 5u, 0x4d9de8ull, 0x0ull);
    {   /* 005d5a9a CALL 0x5da83c */
        c->r[4] -= 4; wr32(c->r[4], 0x5d5a9fu);
        recomp_call(c, 0x5da83cu);
    }
    s3_verify_return(c, 0x005d5a9fu);
    s3_instruction(c, 0x005d5a9fu, 3u, 0x85d39ull, 0x0ull);
    {   /* 005d5a9f CMP dword ptr [EBP + 0x8],EBX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x005d5aa2u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 005d5aa2 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x005d5aa5u, 2u, 0xe574ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_005d5a8c; }  /* 005d5aa5 JE 0x5d5a8c */
    s3_instruction(c, 0x005d5aa7u, 3u, 0xc5d39ull, 0x0ull);
    {   /* 005d5aa7 CMP dword ptr [EBP + 0xc],EBX */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x005d5aaau, 1u, 0x53ull, 0x0ull);
    {   /* 005d5aaa PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5aabu, 1u, 0x51ull, 0x0ull);
    {   /* 005d5aab PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5aacu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005d5aac MOV EAX,ESP */
    s3_instruction(c, 0x005d5aaeu, 2u, 0x3f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005d5aef; }  /* 005d5aae JE 0x5d5aef */
    s3_instruction(c, 0x005d5ab0u, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 005d5ab0 MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x005d5ab3u, 5u, 0x6cb68ull, 0x0ull);
    {   /* 005d5ab3 PUSH 0x6cb */
        uint32_t v_ = 0x6cbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5ab8u, 1u, 0x50ull, 0x0ull);
    {   /* 005d5ab8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5ab9u, 5u, 0x1c8d47e8ull, 0x0ull);
    {   /* 005d5ab9 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d5abeu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005d5abeu);
    s3_instruction(c, 0x005d5abeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005d5abe MOV ECX,EAX */
    s3_instruction(c, 0x005d5ac0u, 5u, 0xffe307cde8ull, 0x0ull);
    {   /* 005d5ac0 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d5ac5u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x005d5ac5u);
    s3_instruction(c, 0x005d5ac5u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 005d5ac5 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005d5ac8u, 1u, 0x50ull, 0x0ull);
    {   /* 005d5ac8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5ac9u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 005d5ac9 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005d5accu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 005d5acc MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x005d5acfu, 5u, 0xffe2cb67e8ull, 0x0ull);
    {   /* 005d5acf CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x5d5ad4u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x005d5ad4u);
    s3_instruction(c, 0x005d5ad4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005d5ad4 MOV ECX,EAX */
    s3_instruction(c, 0x005d5ad6u, 5u, 0xffe2de5ae8ull, 0x0ull);
    {   /* 005d5ad6 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d5adbu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x005d5adbu);
    s3_instruction(c, 0x005d5adbu, 1u, 0x50ull, 0x0ull);
    {   /* 005d5adb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5adcu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 005d5adc MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005d5ae0u, 5u, 0xffe3f25be8ull, 0x0ull);
    {   /* 005d5ae0 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d5ae5u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x005d5ae5u);
    s3_instruction(c, 0x005d5ae5u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 005d5ae5 MOV ESI,EAX */
    s3_instruction(c, 0x005d5ae7u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 005d5ae7 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x005d5aeau, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 005d5aea LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005d5aedu, 2u, 0x3debull, 0x0ull);
    goto L_005d5b2c;  /* 005d5aed JMP 0x5d5b2c */
L_005d5aef: ;
    s3_instruction(c, 0x005d5aefu, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 005d5aef MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x005d5af2u, 5u, 0x6cc68ull, 0x0ull);
    {   /* 005d5af2 PUSH 0x6cc */
        uint32_t v_ = 0x6ccu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5af7u, 1u, 0x50ull, 0x0ull);
    {   /* 005d5af7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5af8u, 5u, 0x1c8d08e8ull, 0x0ull);
    {   /* 005d5af8 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d5afdu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005d5afdu);
    s3_instruction(c, 0x005d5afdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005d5afd MOV ECX,EAX */
    s3_instruction(c, 0x005d5affu, 5u, 0xffe3078ee8ull, 0x0ull);
    {   /* 005d5aff CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d5b04u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x005d5b04u);
    s3_instruction(c, 0x005d5b04u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 005d5b04 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005d5b07u, 1u, 0x50ull, 0x0ull);
    {   /* 005d5b07 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5b08u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 005d5b08 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005d5b0bu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 005d5b0b MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x005d5b0eu, 5u, 0xffe2cb28e8ull, 0x0ull);
    {   /* 005d5b0e CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x5d5b13u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x005d5b13u);
    s3_instruction(c, 0x005d5b13u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005d5b13 MOV ECX,EAX */
    s3_instruction(c, 0x005d5b15u, 5u, 0xffe2de1be8ull, 0x0ull);
    {   /* 005d5b15 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d5b1au);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x005d5b1au);
    s3_instruction(c, 0x005d5b1au, 1u, 0x50ull, 0x0ull);
    {   /* 005d5b1a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5b1bu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 005d5b1b MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x005d5b1fu, 5u, 0xffe3f21ce8ull, 0x0ull);
    {   /* 005d5b1f CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d5b24u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x005d5b24u);
    s3_instruction(c, 0x005d5b24u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 005d5b24 MOV ESI,EAX */
    s3_instruction(c, 0x005d5b26u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 005d5b26 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x005d5b29u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 005d5b29 LEA EAX,dword ptr [EBP + -0x2c] */
L_005d5b2c: ;
    s3_instruction(c, 0x005d5b2cu, 1u, 0x50ull, 0x0ull);
    {   /* 005d5b2c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5b2du, 5u, 0xffe2cdebe8ull, 0x0ull);
    {   /* 005d5b2d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5d5b32u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005d5b32u);
    s3_instruction(c, 0x005d5b32u, 3u, 0xcc483ull, 0x0ull);
    {   /* 005d5b32 ADD ESP,0xc */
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
    s3_instruction(c, 0x005d5b35u, 2u, 0xc33bull, 0x0ull);
    {   /* 005d5b35 CMP EAX,EBX */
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
    s3_instruction(c, 0x005d5b37u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005d5b3f; }  /* 005d5b37 JGE 0x5d5b3f */
    s3_instruction(c, 0x005d5b39u, 1u, 0x50ull, 0x0ull);
    {   /* 005d5b39 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5b3au, 5u, 0x48a2a5e8ull, 0x0ull);
    {   /* 005d5b3a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d5b3fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005d5b3fu);
L_005d5b3f: ;
    s3_instruction(c, 0x005d5b3fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005d5b3f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005d5b42u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005d5b42 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005d5b46u, 2u, 0xc33bull, 0x0ull);
    {   /* 005d5b46 CMP EAX,EBX */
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
    s3_instruction(c, 0x005d5b48u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005d5b50; }  /* 005d5b48 JE 0x5d5b50 */
    s3_instruction(c, 0x005d5b4au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005d5b4a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005d5b4cu, 1u, 0x50ull, 0x0ull);
    {   /* 005d5b4c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5b4du, 3u, 0x851ffull, 0x0ull);
    {   /* 005d5b4d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5d5b50u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005d5b50u);
L_005d5b50: ;
    s3_instruction(c, 0x005d5b50u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005d5b50 MOV EAX,ESI */
L_005d5b52: ;
    s3_instruction(c, 0x005d5b52u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005d5b52 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005d5b55u, 1u, 0x5eull, 0x0ull);
    {   /* 005d5b55 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005d5b56u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005d5b56 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005d5b5du, 1u, 0x5bull, 0x0ull);
    {   /* 005d5b5d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005d5b5eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005d5b5e LEAVE */
    s3_instruction(c, 0x005d5b5fu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 005d5b5f RET 0x8 */
}
void fn_005d5b62(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005d5b62u, 5u, 0xa94c10b8ull, 0x0ull);
    c->r[0] = 0xa94c10u;  /* 005d5b62 MOV EAX,0xa94c10 */
    s3_instruction(c, 0x005d5b67u, 5u, 0x48b02ce8ull, 0x0ull);
    {   /* 005d5b67 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d5b6cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005d5b6cu);
    s3_instruction(c, 0x005d5b6cu, 3u, 0x1cec83ull, 0x0ull);
    {   /* 005d5b6c SUB ESP,0x1c */
        uint32_t a_ = c->r[4], b_ = 0x1cu;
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
    s3_instruction(c, 0x005d5b6fu, 1u, 0x53ull, 0x0ull);
    {   /* 005d5b6f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5b70u, 2u, 0xdb33ull, 0x0ull);
    {   /* 005d5b70 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005d5b72u, 3u, 0x85d39ull, 0x0ull);
    {   /* 005d5b72 CMP dword ptr [EBP + 0x8],EBX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x005d5b75u, 6u, 0xc9840full, 0x0ull);
    if (c->eflags_zf) { goto L_005d5c44; }  /* 005d5b75 JE 0x5d5c44 */
    s3_instruction(c, 0x005d5b7bu, 3u, 0x875ffull, 0x0ull);
    {   /* 005d5b7b PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5b7eu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 005d5b7e LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005d5b81u, 1u, 0x50ull, 0x0ull);
    {   /* 005d5b81 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5b82u, 5u, 0x4cb5e8ull, 0x0ull);
    {   /* 005d5b82 CALL 0x5da83c */
        c->r[4] -= 4; wr32(c->r[4], 0x5d5b87u);
        recomp_call(c, 0x5da83cu);
    }
    s3_verify_return(c, 0x005d5b87u);
    s3_instruction(c, 0x005d5b87u, 3u, 0x85d39ull, 0x0ull);
    {   /* 005d5b87 CMP dword ptr [EBP + 0x8],EBX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x005d5b8au, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 005d5b8a MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x005d5b8du, 6u, 0xb1840full, 0x0ull);
    if (c->eflags_zf) { goto L_005d5c44; }  /* 005d5b8d JE 0x5d5c44 */
    s3_instruction(c, 0x005d5b93u, 1u, 0x53ull, 0x0ull);
    {   /* 005d5b93 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5b94u, 1u, 0x53ull, 0x0ull);
    {   /* 005d5b94 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5b95u, 1u, 0x51ull, 0x0ull);
    {   /* 005d5b95 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5b96u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005d5b96 MOV EAX,ESP */
    s3_instruction(c, 0x005d5b98u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 005d5b98 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x005d5b9bu, 5u, 0x90268ull, 0x0ull);
    {   /* 005d5b9b PUSH 0x902 */
        uint32_t v_ = 0x902u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5ba0u, 1u, 0x50ull, 0x0ull);
    {   /* 005d5ba0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5ba1u, 5u, 0x1c8c5fe8ull, 0x0ull);
    {   /* 005d5ba1 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d5ba6u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005d5ba6u);
    s3_instruction(c, 0x005d5ba6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005d5ba6 MOV ECX,EAX */
    s3_instruction(c, 0x005d5ba8u, 5u, 0xffe306e5e8ull, 0x0ull);
    {   /* 005d5ba8 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d5badu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x005d5badu);
    s3_instruction(c, 0x005d5badu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 005d5bad LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x005d5bb0u, 1u, 0x50ull, 0x0ull);
    {   /* 005d5bb0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5bb1u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 005d5bb1 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005d5bb4u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 005d5bb4 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x005d5bb7u, 5u, 0xffe2ca7fe8ull, 0x0ull);
    {   /* 005d5bb7 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x5d5bbcu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x005d5bbcu);
    s3_instruction(c, 0x005d5bbcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005d5bbc MOV ECX,EAX */
    s3_instruction(c, 0x005d5bbeu, 5u, 0xffe2dd72e8ull, 0x0ull);
    {   /* 005d5bbe CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d5bc3u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x005d5bc3u);
    s3_instruction(c, 0x005d5bc3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005d5bc3 MOV ECX,EAX */
    s3_instruction(c, 0x005d5bc5u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 005d5bc5 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005d5bc9u, 5u, 0xffe2d6e4e8ull, 0x0ull);
    {   /* 005d5bc9 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d5bceu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x005d5bceu);
    s3_instruction(c, 0x005d5bceu, 2u, 0xc33bull, 0x0ull);
    {   /* 005d5bce CMP EAX,EBX */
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
    s3_instruction(c, 0x005d5bd0u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 005d5bd0 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x005d5bd3u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 005d5bd3 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x005d5bd6u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005d5bf5; }  /* 005d5bd6 JE 0x5d5bf5 */
    s3_instruction(c, 0x005d5bd8u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 005d5bd8 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005d5bdbu, 1u, 0x50ull, 0x0ull);
    {   /* 005d5bdb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5bdcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 005d5bdc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005d5bdfu, 5u, 0xffe2f6c9e8ull, 0x0ull);
    {   /* 005d5bdf CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x5d5be4u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x005d5be4u);
    s3_instruction(c, 0x005d5be4u, 2u, 0xc33bull, 0x0ull);
    {   /* 005d5be4 CMP EAX,EBX */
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
    s3_instruction(c, 0x005d5be6u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005d5bf5; }  /* 005d5be6 JGE 0x5d5bf5 */
    s3_instruction(c, 0x005d5be8u, 5u, 0x800040023dull, 0x0ull);
    {   /* 005d5be8 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x005d5bedu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005d5bf5; }  /* 005d5bed JE 0x5d5bf5 */
    s3_instruction(c, 0x005d5befu, 1u, 0x50ull, 0x0ull);
    {   /* 005d5bef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5bf0u, 5u, 0x48a1efe8ull, 0x0ull);
    {   /* 005d5bf0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d5bf5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005d5bf5u);
L_005d5bf5: ;
    s3_instruction(c, 0x005d5bf5u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 005d5bf5 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x005d5bf8u, 1u, 0x50ull, 0x0ull);
    {   /* 005d5bf8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5bf9u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 005d5bf9 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x005d5bfdu, 5u, 0xffe2cd1be8ull, 0x0ull);
    {   /* 005d5bfd CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5d5c02u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005d5c02u);
    s3_instruction(c, 0x005d5c02u, 2u, 0xc33bull, 0x0ull);
    {   /* 005d5c02 CMP EAX,EBX */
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
    s3_instruction(c, 0x005d5c04u, 1u, 0x59ull, 0x0ull);
    {   /* 005d5c04 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005d5c05u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005d5c0d; }  /* 005d5c05 JGE 0x5d5c0d */
    s3_instruction(c, 0x005d5c07u, 1u, 0x50ull, 0x0ull);
    {   /* 005d5c07 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5c08u, 5u, 0x48a1d7e8ull, 0x0ull);
    {   /* 005d5c08 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d5c0du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005d5c0du);
L_005d5c0d: ;
    s3_instruction(c, 0x005d5c0du, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 005d5c0d MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005d5c10u, 2u, 0xc33bull, 0x0ull);
    {   /* 005d5c10 CMP EAX,EBX */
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
    s3_instruction(c, 0x005d5c12u, 2u, 0x1f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005d5c33; }  /* 005d5c12 JE 0x5d5c33 */
    s3_instruction(c, 0x005d5c14u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005d5c14 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005d5c16u, 1u, 0x50ull, 0x0ull);
    {   /* 005d5c16 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5c17u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 005d5c17 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x005d5c1au, 3u, 0x851ffull, 0x0ull);
    {   /* 005d5c1a CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5d5c1du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005d5c1du);
    s3_instruction(c, 0x005d5c1du, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005d5c1d MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005d5c20u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005d5c20 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005d5c24u, 2u, 0xc33bull, 0x0ull);
    {   /* 005d5c24 CMP EAX,EBX */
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
    s3_instruction(c, 0x005d5c26u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005d5c2e; }  /* 005d5c26 JE 0x5d5c2e */
    s3_instruction(c, 0x005d5c28u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005d5c28 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005d5c2au, 1u, 0x50ull, 0x0ull);
    {   /* 005d5c2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5c2bu, 3u, 0x851ffull, 0x0ull);
    {   /* 005d5c2b CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5d5c2eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005d5c2eu);
L_005d5c2e: ;
    s3_instruction(c, 0x005d5c2eu, 2u, 0x16aull, 0x0ull);
    {   /* 005d5c2e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5c30u, 1u, 0x58ull, 0x0ull);
    {   /* 005d5c30 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x005d5c31u, 2u, 0x13ebull, 0x0ull);
    goto L_005d5c46;  /* 005d5c31 JMP 0x5d5c46 */
L_005d5c33: ;
    s3_instruction(c, 0x005d5c33u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005d5c33 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005d5c36u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005d5c36 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005d5c3au, 2u, 0xc33bull, 0x0ull);
    {   /* 005d5c3a CMP EAX,EBX */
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
    s3_instruction(c, 0x005d5c3cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005d5c44; }  /* 005d5c3c JE 0x5d5c44 */
    s3_instruction(c, 0x005d5c3eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005d5c3e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005d5c40u, 1u, 0x50ull, 0x0ull);
    {   /* 005d5c40 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5c41u, 3u, 0x851ffull, 0x0ull);
    {   /* 005d5c41 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5d5c44u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005d5c44u);
L_005d5c44: ;
    s3_instruction(c, 0x005d5c44u, 2u, 0xc033ull, 0x0ull);
    {   /* 005d5c44 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005d5c46: ;
    s3_instruction(c, 0x005d5c46u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005d5c46 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005d5c49u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005d5c49 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005d5c50u, 1u, 0x5bull, 0x0ull);
    {   /* 005d5c50 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005d5c51u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005d5c51 LEAVE */
    s3_instruction(c, 0x005d5c52u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005d5c52 RET 0x4 */
}
void fn_005dbc9f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005dbc9fu, 4u, 0x82474ffull, 0x0ull);
    {   /* 005dbc9f PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005dbca3u, 4u, 0x82474ffull, 0x0ull);
    {   /* 005dbca3 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005dbca7u, 5u, 0x1ae9e8ull, 0x0ull);
    {   /* 005dbca7 CALL 0x5dd795 */
        c->r[4] -= 4; wr32(c->r[4], 0x5dbcacu);
        recomp_call(c, 0x5dd795u);
    }
    s3_verify_return(c, 0x005dbcacu);
    s3_instruction(c, 0x005dbcacu, 3u, 0xcc083ull, 0x0ull);
    {   /* 005dbcac ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
    s3_instruction(c, 0x005dbcafu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 005dbcaf RET 0x8 */
}
void fn_005dc0a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005dc0a5u, 2u, 0xc033ull, 0x0ull);
    {   /* 005dc0a5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005dc0a7u, 1u, 0x56ull, 0x0ull);
    {   /* 005dc0a7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005dc0a8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005dc0a8 MOV ESI,ECX */
    s3_instruction(c, 0x005dc0aau, 3u, 0x84689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 005dc0aa MOV dword ptr [ESI + 0x8],EAX */
    s3_instruction(c, 0x005dc0adu, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 005dc0ad MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x005dc0b0u, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 005dc0b0 MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x005dc0b3u, 6u, 0xaf46a806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf46a8u));  /* 005dc0b3 MOV dword ptr [ESI],0xaf46a8 */
    s3_instruction(c, 0x005dc0b9u, 5u, 0xfff5d977e8ull, 0x0ull);
    {   /* 005dc0b9 CALL 0x539a35 */
        c->r[4] -= 4; wr32(c->r[4], 0x5dc0beu);
        recomp_call(c, 0x539a35u);
    }
    s3_verify_return(c, 0x005dc0beu);
    s3_instruction(c, 0x005dc0beu, 4u, 0x82474ffull, 0x0ull);
    {   /* 005dc0be PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005dc0c2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005dc0c2 MOV ECX,ESI */
    s3_instruction(c, 0x005dc0c4u, 5u, 0xd13e8ull, 0x0ull);
    {   /* 005dc0c4 CALL 0x5dcddc */
        c->r[4] -= 4; wr32(c->r[4], 0x5dc0c9u);
        CALL_FN(005dcddc);
    }
    s3_verify_return(c, 0x005dc0c9u);
    s3_instruction(c, 0x005dc0c9u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005dc0c9 MOV EAX,ESI */
    s3_instruction(c, 0x005dc0cbu, 1u, 0x5eull, 0x0ull);
    {   /* 005dc0cb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005dc0ccu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005dc0cc RET 0x4 */
}
void fn_005dc19b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005dc19bu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 005dc19b MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x005dc19fu, 1u, 0x56ull, 0x0ull);
    {   /* 005dc19f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005dc1a0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005dc1a0 MOV ESI,ECX */
    s3_instruction(c, 0x005dc1a2u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005dc1a2 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005dc1a4u, 3u, 0x4c083ull, 0x0ull);
    {   /* 005dc1a4 ADD EAX,0x4 */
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
    s3_instruction(c, 0x005dc1a7u, 2u, 0xe89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[1]));  /* 005dc1a7 MOV dword ptr [ESI],ECX */
    s3_instruction(c, 0x005dc1a9u, 1u, 0x50ull, 0x0ull);
    {   /* 005dc1a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005dc1aau, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 005dc1aa LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x005dc1adu, 5u, 0xffe3c017e8ull, 0x0ull);
    {   /* 005dc1ad CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5dc1b2u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x005dc1b2u);
    s3_instruction(c, 0x005dc1b2u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005dc1b2 MOV EAX,ESI */
    s3_instruction(c, 0x005dc1b4u, 1u, 0x5eull, 0x0ull);
    {   /* 005dc1b4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005dc1b5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005dc1b5 RET 0x4 */
}
void fn_005dcddc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005dcddcu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 005dcddc MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x005dcde0u, 1u, 0x53ull, 0x0ull);
    {   /* 005dcde0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005dcde1u, 1u, 0x56ull, 0x0ull);
    {   /* 005dcde1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005dcde2u, 3u, 0xc708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0xcu));  /* 005dcde2 MOV ESI,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x005dcde5u, 2u, 0xf685ull, 0x0ull);
    {   /* 005dcde5 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005dcde7u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 005dcde7 MOV EBX,ECX */
    s3_instruction(c, 0x005dcde9u, 2u, 0x3a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005dce25; }  /* 005dcde9 JE 0x5dce25 */
    s3_instruction(c, 0x005dcdebu, 1u, 0x57ull, 0x0ull);
    {   /* 005dcdeb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_005dcdec: ;
    s3_instruction(c, 0x005dcdecu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005dcdec MOV EAX,ESI */
    s3_instruction(c, 0x005dcdeeu, 2u, 0xfe8bull, 0x0ull);
    c->r[7] = c->r[6];  /* 005dcdee MOV EDI,ESI */
    s3_instruction(c, 0x005dcdf0u, 3u, 0xf0c683ull, 0x0ull);
    {   /* 005dcdf0 ADD ESI,-0x10 */
        uint32_t a_ = c->r[6], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x005dcdf3u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 005dcdf3 NEG EAX */
        uint32_t b_ = c->r[0], a_ = 0u;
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
    s3_instruction(c, 0x005dcdf5u, 2u, 0xc01bull, 0x0ull);
    {   /* 005dcdf5 SBB EAX,EAX */
        uint32_t a_ = c->r[0], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005dcdf7u, 2u, 0xc623ull, 0x0ull);
    {   /* 005dcdf7 AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005dcdf9u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 005dcdf9 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x005dcdfcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005dcdfc MOV ECX,EAX */
    s3_instruction(c, 0x005dcdfeu, 3u, 0x10c083ull, 0x0ull);
    {   /* 005dcdfe ADD EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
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
    s3_instruction(c, 0x005dce01u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 005dce01 NEG ECX */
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
    s3_instruction(c, 0x005dce03u, 2u, 0xc91bull, 0x0ull);
    {   /* 005dce03 SBB ECX,ECX */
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
    s3_instruction(c, 0x005dce05u, 2u, 0xc823ull, 0x0ull);
    {   /* 005dce05 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005dce07u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005dce07 MOV ESI,ECX */
    s3_instruction(c, 0x005dce09u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 005dce09 MOV ECX,EBX */
    s3_instruction(c, 0x005dce0bu, 5u, 0x1871e8ull, 0x0ull);
    {   /* 005dce0b CALL 0x5de681 */
        c->r[4] -= 4; wr32(c->r[4], 0x5dce10u);
        CALL_FN(005de681);
    }
    s3_verify_return(c, 0x005dce10u);
    s3_instruction(c, 0x005dce10u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 005dce10 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x005dce12u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 005dce12 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x005dce14u, 3u, 0x4c783ull, 0x0ull);
    {   /* 005dce14 ADD EDI,0x4 */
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
    s3_instruction(c, 0x005dce17u, 1u, 0x57ull, 0x0ull);
    {   /* 005dce17 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005dce18u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 005dce18 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x005dce1bu, 5u, 0xffe3b3a9e8ull, 0x0ull);
    {   /* 005dce1b CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5dce20u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x005dce20u);
    s3_instruction(c, 0x005dce20u, 2u, 0xf685ull, 0x0ull);
    {   /* 005dce20 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005dce22u, 2u, 0xc875ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_005dcdec; }  /* 005dce22 JNE 0x5dcdec */
    s3_instruction(c, 0x005dce24u, 1u, 0x5full, 0x0ull);
    {   /* 005dce24 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_005dce25: ;
    s3_instruction(c, 0x005dce25u, 1u, 0x5eull, 0x0ull);
    {   /* 005dce25 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005dce26u, 1u, 0x5bull, 0x0ull);
    {   /* 005dce26 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005dce27u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005dce27 RET 0x4 */
}
void fn_005ddac6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ddac6u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 005ddac6 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x005ddacau, 1u, 0x53ull, 0x0ull);
    {   /* 005ddaca PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ddacbu, 2u, 0x188bull, 0x0ull);
    c->r[3] = rd32(c->r[0]);  /* 005ddacb MOV EBX,dword ptr [EAX] */
    s3_instruction(c, 0x005ddacdu, 1u, 0x57ull, 0x0ull);
    {   /* 005ddacd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ddaceu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005ddace MOV EDI,ECX */
    s3_instruction(c, 0x005ddad0u, 3u, 0x44b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x4u));  /* 005ddad0 MOV ECX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x005ddad3u, 2u, 0xc985ull, 0x0ull);
    {   /* 005ddad3 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ddad5u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ddadb; }  /* 005ddad5 JE 0x5ddadb */
    s3_instruction(c, 0x005ddad7u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 005ddad7 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x005ddad9u, 2u, 0x39ebull, 0x0ull);
    goto L_005ddb14;  /* 005ddad9 JMP 0x5ddb14 */
L_005ddadb: ;
    s3_instruction(c, 0x005ddadbu, 3u, 0x2083ull, 0x0ull);
    {   /* 005ddadb AND dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ddadeu, 3u, 0x8438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x8u));  /* 005ddade MOV EAX,dword ptr [EBX + 0x8] */
    s3_instruction(c, 0x005ddae1u, 1u, 0x56ull, 0x0ull);
    {   /* 005ddae1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ddae2u, 3u, 0x8778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x8u));  /* 005ddae2 MOV ESI,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x005ddae5u, 2u, 0x56aull, 0x0ull);
    {   /* 005ddae5 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ddae7u, 1u, 0x50ull, 0x0ull);
    {   /* 005ddae7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ddae8u, 5u, 0x483517e8ull, 0x0ull);
    {   /* 005ddae8 CALL 0xa61004 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ddaedu);
        recomp_call(c, 0xa61004u);
    }
    s3_verify_return(c, 0x005ddaedu);
    s3_instruction(c, 0x005ddaedu, 2u, 0xd233ull, 0x0ull);
    {   /* 005ddaed XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ddaefu, 2u, 0xf6f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[6]), 0x5ddaefu);  /* 005ddaef DIV ESI */
    s3_instruction(c, 0x005ddaf1u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 005ddaf1 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x005ddaf4u, 1u, 0x59ull, 0x0ull);
    {   /* 005ddaf4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005ddaf5u, 1u, 0x59ull, 0x0ull);
    {   /* 005ddaf5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005ddaf6u, 4u, 0x4904c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[2] * 4u + 0x4u);  /* 005ddaf6 LEA ECX,dword ptr [EAX + EDX*0x4 + 0x4] */
    s3_instruction(c, 0x005ddafau, 3u, 0xb0048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[6] * 4u);  /* 005ddafa LEA EAX,dword ptr [EAX + ESI*0x4] */
    s3_instruction(c, 0x005ddafdu, 1u, 0x5eull, 0x0ull);
    {   /* 005ddafd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_005ddafe: ;
    s3_instruction(c, 0x005ddafeu, 2u, 0xc83bull, 0x0ull);
    {   /* 005ddafe CMP ECX,EAX */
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
    s3_instruction(c, 0x005ddb00u, 2u, 0x1273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_005ddb14; }  /* 005ddb00 JAE 0x5ddb14 */
    s3_instruction(c, 0x005ddb02u, 3u, 0x3983ull, 0x0ull);
    {   /* 005ddb02 CMP dword ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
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
    s3_instruction(c, 0x005ddb05u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005ddb0c; }  /* 005ddb05 JNE 0x5ddb0c */
    s3_instruction(c, 0x005ddb07u, 3u, 0x4c183ull, 0x0ull);
    {   /* 005ddb07 ADD ECX,0x4 */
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
    s3_instruction(c, 0x005ddb0au, 2u, 0xf2ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_005ddafe;  /* 005ddb0a JMP 0x5ddafe */
L_005ddb0c: ;
    s3_instruction(c, 0x005ddb0cu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 005ddb0c MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x005ddb0eu, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 005ddb0e MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x005ddb12u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 005ddb12 MOV dword ptr [ECX],EAX */
L_005ddb14: ;
    s3_instruction(c, 0x005ddb14u, 4u, 0x10244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x10u));  /* 005ddb14 MOV ECX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x005ddb18u, 2u, 0xc985ull, 0x0ull);
    {   /* 005ddb18 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ddb1au, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ddb25; }  /* 005ddb1a JE 0x5ddb25 */
    s3_instruction(c, 0x005ddb1cu, 3u, 0xc438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0xcu);  /* 005ddb1c LEA EAX,dword ptr [EBX + 0xc] */
    s3_instruction(c, 0x005ddb1fu, 1u, 0x50ull, 0x0ull);
    {   /* 005ddb1f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ddb20u, 5u, 0x51d8e8ull, 0x0ull);
    {   /* 005ddb20 CALL 0x5e2cfd */
        c->r[4] -= 4; wr32(c->r[4], 0x5ddb25u);
        recomp_call(c, 0x5e2cfdu);
    }
    s3_verify_return(c, 0x005ddb25u);
L_005ddb25: ;
    s3_instruction(c, 0x005ddb25u, 1u, 0x5full, 0x0ull);
    {   /* 005ddb25 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005ddb26u, 3u, 0x8438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x8u);  /* 005ddb26 LEA EAX,dword ptr [EBX + 0x8] */
    s3_instruction(c, 0x005ddb29u, 1u, 0x5bull, 0x0ull);
    {   /* 005ddb29 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005ddb2au, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 005ddb2a RET 0x8 */
}
void fn_005ddc65(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ddc65u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 005ddc65 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x005ddc69u, 1u, 0x53ull, 0x0ull);
    {   /* 005ddc69 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ddc6au, 2u, 0x188bull, 0x0ull);
    c->r[3] = rd32(c->r[0]);  /* 005ddc6a MOV EBX,dword ptr [EAX] */
    s3_instruction(c, 0x005ddc6cu, 1u, 0x57ull, 0x0ull);
    {   /* 005ddc6c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ddc6du, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005ddc6d MOV EDI,ECX */
    s3_instruction(c, 0x005ddc6fu, 3u, 0x44b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x4u));  /* 005ddc6f MOV ECX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x005ddc72u, 2u, 0xc985ull, 0x0ull);
    {   /* 005ddc72 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ddc74u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ddc7a; }  /* 005ddc74 JE 0x5ddc7a */
    s3_instruction(c, 0x005ddc76u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 005ddc76 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x005ddc78u, 2u, 0x39ebull, 0x0ull);
    goto L_005ddcb3;  /* 005ddc78 JMP 0x5ddcb3 */
L_005ddc7a: ;
    s3_instruction(c, 0x005ddc7au, 3u, 0x2083ull, 0x0ull);
    {   /* 005ddc7a AND dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ddc7du, 3u, 0x8438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x8u));  /* 005ddc7d MOV EAX,dword ptr [EBX + 0x8] */
    s3_instruction(c, 0x005ddc80u, 1u, 0x56ull, 0x0ull);
    {   /* 005ddc80 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ddc81u, 3u, 0x8778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x8u));  /* 005ddc81 MOV ESI,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x005ddc84u, 2u, 0x56aull, 0x0ull);
    {   /* 005ddc84 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ddc86u, 1u, 0x50ull, 0x0ull);
    {   /* 005ddc86 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ddc87u, 5u, 0x483378e8ull, 0x0ull);
    {   /* 005ddc87 CALL 0xa61004 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ddc8cu);
        recomp_call(c, 0xa61004u);
    }
    s3_verify_return(c, 0x005ddc8cu);
    s3_instruction(c, 0x005ddc8cu, 2u, 0xd233ull, 0x0ull);
    {   /* 005ddc8c XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ddc8eu, 2u, 0xf6f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[6]), 0x5ddc8eu);  /* 005ddc8e DIV ESI */
    s3_instruction(c, 0x005ddc90u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 005ddc90 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x005ddc93u, 1u, 0x59ull, 0x0ull);
    {   /* 005ddc93 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005ddc94u, 1u, 0x59ull, 0x0ull);
    {   /* 005ddc94 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005ddc95u, 4u, 0x4904c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[2] * 4u + 0x4u);  /* 005ddc95 LEA ECX,dword ptr [EAX + EDX*0x4 + 0x4] */
    s3_instruction(c, 0x005ddc99u, 3u, 0xb0048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[6] * 4u);  /* 005ddc99 LEA EAX,dword ptr [EAX + ESI*0x4] */
    s3_instruction(c, 0x005ddc9cu, 1u, 0x5eull, 0x0ull);
    {   /* 005ddc9c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_005ddc9d: ;
    s3_instruction(c, 0x005ddc9du, 2u, 0xc83bull, 0x0ull);
    {   /* 005ddc9d CMP ECX,EAX */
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
    s3_instruction(c, 0x005ddc9fu, 2u, 0x1273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_005ddcb3; }  /* 005ddc9f JAE 0x5ddcb3 */
    s3_instruction(c, 0x005ddca1u, 3u, 0x3983ull, 0x0ull);
    {   /* 005ddca1 CMP dword ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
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
    s3_instruction(c, 0x005ddca4u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005ddcab; }  /* 005ddca4 JNE 0x5ddcab */
    s3_instruction(c, 0x005ddca6u, 3u, 0x4c183ull, 0x0ull);
    {   /* 005ddca6 ADD ECX,0x4 */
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
    s3_instruction(c, 0x005ddca9u, 2u, 0xf2ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_005ddc9d;  /* 005ddca9 JMP 0x5ddc9d */
L_005ddcab: ;
    s3_instruction(c, 0x005ddcabu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 005ddcab MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x005ddcadu, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 005ddcad MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x005ddcb1u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 005ddcb1 MOV dword ptr [ECX],EAX */
L_005ddcb3: ;
    s3_instruction(c, 0x005ddcb3u, 4u, 0x10244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x10u));  /* 005ddcb3 MOV ECX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x005ddcb7u, 2u, 0xc985ull, 0x0ull);
    {   /* 005ddcb7 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ddcb9u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ddcc4; }  /* 005ddcb9 JE 0x5ddcc4 */
    s3_instruction(c, 0x005ddcbbu, 3u, 0xc438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0xcu);  /* 005ddcbb LEA EAX,dword ptr [EBX + 0xc] */
    s3_instruction(c, 0x005ddcbeu, 1u, 0x50ull, 0x0ull);
    {   /* 005ddcbe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ddcbfu, 5u, 0x5039e8ull, 0x0ull);
    {   /* 005ddcbf CALL 0x5e2cfd */
        c->r[4] -= 4; wr32(c->r[4], 0x5ddcc4u);
        recomp_call(c, 0x5e2cfdu);
    }
    s3_verify_return(c, 0x005ddcc4u);
L_005ddcc4: ;
    s3_instruction(c, 0x005ddcc4u, 1u, 0x5full, 0x0ull);
    {   /* 005ddcc4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005ddcc5u, 3u, 0x8438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x8u);  /* 005ddcc5 LEA EAX,dword ptr [EBX + 0x8] */
    s3_instruction(c, 0x005ddcc8u, 1u, 0x5bull, 0x0ull);
    {   /* 005ddcc8 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005ddcc9u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 005ddcc9 RET 0x8 */
}
void fn_005de681(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005de681u, 1u, 0x56ull, 0x0ull);
    {   /* 005de681 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005de682u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005de682 MOV ESI,ECX */
    s3_instruction(c, 0x005de684u, 2u, 0x6aull, 0x0ull);
    {   /* 005de684 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005de686u, 3u, 0x1076ffull, 0x0ull);
    {   /* 005de686 PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005de689u, 5u, 0x5232e8ull, 0x0ull);
    {   /* 005de689 CALL 0x5e38c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5de68eu);
        CALL_FN(005e38c0);
    }
    s3_verify_return(c, 0x005de68eu);
    s3_instruction(c, 0x005de68eu, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 005de68e MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x005de691u, 2u, 0xc985ull, 0x0ull);
    {   /* 005de691 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005de693u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005de69a; }  /* 005de693 JNE 0x5de69a */
    s3_instruction(c, 0x005de695u, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 005de695 MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x005de698u, 2u, 0x20ebull, 0x0ull);
    goto L_005de6ba;  /* 005de698 JMP 0x5de6ba */
L_005de69a: ;
    s3_instruction(c, 0x005de69au, 3u, 0xf0508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xfffffff0u);  /* 005de69a LEA EDX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x005de69du, 2u, 0xd8f7ull, 0x0ull);
    {   /* 005de69d NEG EAX */
        uint32_t b_ = c->r[0], a_ = 0u;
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
    s3_instruction(c, 0x005de69fu, 2u, 0xc01bull, 0x0ull);
    {   /* 005de69f SBB EAX,EAX */
        uint32_t a_ = c->r[0], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005de6a1u, 2u, 0xc223ull, 0x0ull);
    {   /* 005de6a1 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005de6a3u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 005de6a3 MOV EDX,ECX */
    s3_instruction(c, 0x005de6a5u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 005de6a5 ADD ECX,-0x10 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x005de6a8u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 005de6a8 NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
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
    s3_instruction(c, 0x005de6aau, 2u, 0xd21bull, 0x0ull);
    {   /* 005de6aa SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005de6acu, 2u, 0xd123ull, 0x0ull);
    {   /* 005de6ac AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005de6aeu, 3u, 0x44289ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[0]));  /* 005de6ae MOV dword ptr [EDX + 0x4],EAX */
    s3_instruction(c, 0x005de6b1u, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 005de6b1 LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x005de6b4u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 005de6b4 NEG EAX */
        uint32_t b_ = c->r[0], a_ = 0u;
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
    s3_instruction(c, 0x005de6b6u, 2u, 0xc01bull, 0x0ull);
    {   /* 005de6b6 SBB EAX,EAX */
        uint32_t a_ = c->r[0], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005de6b8u, 2u, 0xc123ull, 0x0ull);
    {   /* 005de6b8 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005de6ba: ;
    s3_instruction(c, 0x005de6bau, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 005de6ba MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x005de6bdu, 1u, 0x5eull, 0x0ull);
    {   /* 005de6bd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005de6beu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005de6be RET */
}
void fn_005de75b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005de75bu, 1u, 0x56ull, 0x0ull);
    {   /* 005de75b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005de75cu, 1u, 0x57ull, 0x0ull);
    {   /* 005de75c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005de75du, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005de75d MOV EDI,ECX */
    s3_instruction(c, 0x005de75fu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 005de75f LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005de762u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005de762 MOV ECX,ESI */
    s3_instruction(c, 0x005de764u, 5u, 0xffe249fde8ull, 0x0ull);
    {   /* 005de764 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x5de769u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x005de769u);
    s3_instruction(c, 0x005de769u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 005de769 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x005de76cu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 005de76c MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x005de770u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 005de770 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x005de772u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 005de772 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x005de775u, 3u, 0x44effull, 0x0ull);
    {   /* 005de775 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x005de778u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005de77d; }  /* 005de778 JNE 0x5de77d */
    s3_instruction(c, 0x005de77au, 3u, 0x2683ull, 0x0ull);
    {   /* 005de77a AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005de77d: ;
    s3_instruction(c, 0x005de77du, 1u, 0x5full, 0x0ull);
    {   /* 005de77d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005de77eu, 1u, 0x5eull, 0x0ull);
    {   /* 005de77e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005de77fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005de77f RET 0x4 */
}
void fn_005ded1d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ded1du, 1u, 0x56ull, 0x0ull);
    {   /* 005ded1d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ded1eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005ded1e MOV ESI,ECX */
    s3_instruction(c, 0x005ded20u, 5u, 0x18e8ull, 0x0ull);
    {   /* 005ded20 CALL 0x5ded3d */
        c->r[4] -= 4; wr32(c->r[4], 0x5ded25u);
        CALL_FN(005ded3d);
    }
    s3_verify_return(c, 0x005ded25u);
    s3_instruction(c, 0x005ded25u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005ded25 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ded2au, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ded37; }  /* 005ded2a JE 0x5ded37 */
    s3_instruction(c, 0x005ded2cu, 1u, 0x56ull, 0x0ull);
    {   /* 005ded2c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ded2du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005ded2d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005ded32u, 5u, 0xffe244b6e8ull, 0x0ull);
    {   /* 005ded32 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x5ded37u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x005ded37u);
L_005ded37: ;
    s3_instruction(c, 0x005ded37u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005ded37 MOV EAX,ESI */
    s3_instruction(c, 0x005ded39u, 1u, 0x5eull, 0x0ull);
    {   /* 005ded39 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005ded3au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005ded3a RET 0x4 */
}
void fn_005ded3d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ded3du, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 005ded3d MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x005ded43u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005ded43 RET */
}
void fn_005df0a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005df0a2u, 1u, 0x56ull, 0x0ull);
    {   /* 005df0a2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005df0a3u, 1u, 0x57ull, 0x0ull);
    {   /* 005df0a3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005df0a4u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005df0a4 MOV EDI,ECX */
    s3_instruction(c, 0x005df0a6u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 005df0a6 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005df0a9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005df0a9 MOV ECX,ESI */
    s3_instruction(c, 0x005df0abu, 5u, 0xffe240b6e8ull, 0x0ull);
    {   /* 005df0ab CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x5df0b0u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x005df0b0u);
    s3_instruction(c, 0x005df0b0u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 005df0b0 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x005df0b3u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 005df0b3 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x005df0b7u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 005df0b7 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x005df0b9u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 005df0b9 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x005df0bcu, 3u, 0x44effull, 0x0ull);
    {   /* 005df0bc DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x005df0bfu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005df0c4; }  /* 005df0bf JNE 0x5df0c4 */
    s3_instruction(c, 0x005df0c1u, 3u, 0x2683ull, 0x0ull);
    {   /* 005df0c1 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005df0c4: ;
    s3_instruction(c, 0x005df0c4u, 1u, 0x5full, 0x0ull);
    {   /* 005df0c4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005df0c5u, 1u, 0x5eull, 0x0ull);
    {   /* 005df0c5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005df0c6u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005df0c6 RET 0x4 */
}
