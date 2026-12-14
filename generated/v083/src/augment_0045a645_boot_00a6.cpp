#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a6203f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a6203fu, 1u, 0x55ull, 0x0ull);
    {   /* 00a6203f PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a62040u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a62040 MOV EBP,ESP */
    s3_instruction(c, 0x00a62042u, 1u, 0x51ull, 0x0ull);
    {   /* 00a62042 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a62043u, 1u, 0x51ull, 0x0ull);
    {   /* 00a62043 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a62044u, 1u, 0x56ull, 0x0ull);
    {   /* 00a62044 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a62045u, 5u, 0xffffbeull, 0x0ull);
    c->r[6] = 0xffffu;  /* 00a62045 MOV ESI,0xffff */
    s3_instruction(c, 0x00a6204au, 1u, 0x57ull, 0x0ull);
    {   /* 00a6204a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6204bu, 1u, 0x56ull, 0x0ull);
    {   /* 00a6204b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6204cu, 5u, 0x133f68ull, 0x0ull);
    {   /* 00a6204c PUSH 0x133f */
        uint32_t v_ = 0x133fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a62051u, 5u, 0x7424e8ull, 0x0ull);
    {   /* 00a62051 CALL 0xa6947a */
        c->r[4] -= 4; wr32(c->r[4], 0xa62056u);
        recomp_call(c, 0xa6947au);
    }
    s3_verify_return(c, 0x00a62056u);
    s3_instruction(c, 0x00a62056u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00a62056 MOV EDI,EAX */
    s3_instruction(c, 0x00a62058u, 3u, 0xe458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xeu));  /* 00a62058 MOV EAX,dword ptr [EBP + 0xe] */
    s3_instruction(c, 0x00a6205bu, 4u, 0x7ff02566ull, 0x0ull);
    {   /* 00a6205b AND AX,0x7ff0 */
        uint32_t r_ = ((uint16_t)c->r[0] & 0x7ff0u) & 0xffffu;
        c->r[0] = (c->r[0] & 0xffff0000u) | ((r_) & 0xffffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6205fu, 1u, 0x59ull, 0x0ull);
    {   /* 00a6205f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a62060u, 4u, 0x7ff03d66ull, 0x0ull);
    {   /* 00a62060 CMP AX,0x7ff0 */
        uint32_t a_ = (uint16_t)c->r[0], b_ = 0x7ff0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a62064u, 1u, 0x59ull, 0x0ull);
    {   /* 00a62064 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a62065u, 2u, 0x6c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a620d3; }  /* 00a62065 JNE 0xa620d3 */
    s3_instruction(c, 0x00a62067u, 3u, 0x845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0x8u)));  /* 00a62067 FLD double ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a6206au, 1u, 0x51ull, 0x0ull);
    {   /* 00a6206a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6206bu, 1u, 0x51ull, 0x0ull);
    {   /* 00a6206b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6206cu, 3u, 0x241cddull, 0x0ull);
    {   /* 00a6206c FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00a6206fu, 5u, 0x72cee8ull, 0x0ull);
    {   /* 00a6206f CALL 0xa69342 */
        c->r[4] -= 4; wr32(c->r[4], 0xa62074u);
        recomp_call(c, 0xa69342u);
    }
    s3_verify_return(c, 0x00a62074u);
    s3_instruction(c, 0x00a62074u, 1u, 0x59ull, 0x0ull);
    {   /* 00a62074 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a62075u, 1u, 0x48ull, 0x0ull);
    {   /* 00a62075 DEC EAX */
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
    s3_instruction(c, 0x00a62076u, 1u, 0x59ull, 0x0ull);
    {   /* 00a62076 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a62077u, 2u, 0x4c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a620c5; }  /* 00a62077 JE 0xa620c5 */
    s3_instruction(c, 0x00a62079u, 1u, 0x48ull, 0x0ull);
    {   /* 00a62079 DEC EAX */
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
    s3_instruction(c, 0x00a6207au, 2u, 0x3974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a620b5; }  /* 00a6207a JE 0xa620b5 */
    s3_instruction(c, 0x00a6207cu, 3u, 0x845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0x8u)));  /* 00a6207c FLD double ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a6207fu, 1u, 0x48ull, 0x0ull);
    {   /* 00a6207f DEC EAX */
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
    s3_instruction(c, 0x00a62080u, 1u, 0x57ull, 0x0ull);
    {   /* 00a62080 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a62081u, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a620a4; }  /* 00a62081 JE 0xa620a4 */
    s3_instruction(c, 0x00a62083u, 6u, 0xaf0de005dcull, 0x0ull);
    {   /* 00a62083 FADD double ptr [0xaf0de0] */
        double v_ = rdf64(0xaf0de0u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x00a62089u, 1u, 0x51ull, 0x0ull);
    {   /* 00a62089 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6208au, 1u, 0x51ull, 0x0ull);
    {   /* 00a6208a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6208bu, 3u, 0x241cddull, 0x0ull);
    {   /* 00a6208b FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00a6208eu, 3u, 0x845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0x8u)));  /* 00a6208e FLD double ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a62091u, 1u, 0x51ull, 0x0ull);
    {   /* 00a62091 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a62092u, 1u, 0x51ull, 0x0ull);
    {   /* 00a62092 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a62093u, 3u, 0x241cddull, 0x0ull);
    {   /* 00a62093 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00a62096u, 2u, 0x156aull, 0x0ull);
    {   /* 00a62096 PUSH 0x15 */
        uint32_t v_ = 0x15u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a62098u, 2u, 0x86aull, 0x0ull);
    {   /* 00a62098 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6209au, 5u, 0x6b0de8ull, 0x0ull);
    {   /* 00a6209a CALL 0xa68bac */
        c->r[4] -= 4; wr32(c->r[4], 0xa6209fu);
        CALL_FN(00a68bac);
    }
    s3_verify_return(c, 0x00a6209fu);
    s3_instruction(c, 0x00a6209fu, 3u, 0x1cc483ull, 0x0ull);
    {   /* 00a6209f ADD ESP,0x1c */
        uint32_t a_ = c->r[4], b_ = 0x1cu;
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
    s3_instruction(c, 0x00a620a2u, 2u, 0x4cebull, 0x0ull);
    goto L_00a620f0;  /* 00a620a2 JMP 0xa620f0 */
L_00a620a4: ;
    s3_instruction(c, 0x00a620a4u, 1u, 0x51ull, 0x0ull);
    {   /* 00a620a4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a620a5u, 1u, 0x51ull, 0x0ull);
    {   /* 00a620a5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a620a6u, 3u, 0x241cddull, 0x0ull);
    {   /* 00a620a6 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00a620a9u, 2u, 0x156aull, 0x0ull);
    {   /* 00a620a9 PUSH 0x15 */
        uint32_t v_ = 0x15u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a620abu, 5u, 0x6a48e8ull, 0x0ull);
    {   /* 00a620ab CALL 0xa68af8 */
        c->r[4] -= 4; wr32(c->r[4], 0xa620b0u);
        CALL_FN(00a68af8);
    }
    s3_verify_return(c, 0x00a620b0u);
    s3_instruction(c, 0x00a620b0u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00a620b0 ADD ESP,0x10 */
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
    s3_instruction(c, 0x00a620b3u, 2u, 0x3bebull, 0x0ull);
    goto L_00a620f0;  /* 00a620b3 JMP 0xa620f0 */
L_00a620b5: ;
    s3_instruction(c, 0x00a620b5u, 1u, 0x56ull, 0x0ull);
    {   /* 00a620b5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a620b6u, 1u, 0x57ull, 0x0ull);
    {   /* 00a620b6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a620b7u, 5u, 0x73bee8ull, 0x0ull);
    {   /* 00a620b7 CALL 0xa6947a */
        c->r[4] -= 4; wr32(c->r[4], 0xa620bcu);
        recomp_call(c, 0xa6947au);
    }
    s3_verify_return(c, 0x00a620bcu);
    s3_instruction(c, 0x00a620bcu, 3u, 0x845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0x8u)));  /* 00a620bc FLD double ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a620bfu, 1u, 0x59ull, 0x0ull);
    {   /* 00a620bf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a620c0u, 2u, 0xe0d9ull, 0x0ull);
    fset(c, 0, -(ST(c, 0)));  /* 00a620c0 FCHS */
    s3_instruction(c, 0x00a620c2u, 1u, 0x59ull, 0x0ull);
    {   /* 00a620c2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a620c3u, 2u, 0x2bebull, 0x0ull);
    goto L_00a620f0;  /* 00a620c3 JMP 0xa620f0 */
L_00a620c5: ;
    s3_instruction(c, 0x00a620c5u, 1u, 0x56ull, 0x0ull);
    {   /* 00a620c5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a620c6u, 1u, 0x57ull, 0x0ull);
    {   /* 00a620c6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a620c7u, 5u, 0x73aee8ull, 0x0ull);
    {   /* 00a620c7 CALL 0xa6947a */
        c->r[4] -= 4; wr32(c->r[4], 0xa620ccu);
        recomp_call(c, 0xa6947au);
    }
    s3_verify_return(c, 0x00a620ccu);
    s3_instruction(c, 0x00a620ccu, 3u, 0x845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0x8u)));  /* 00a620cc FLD double ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a620cfu, 1u, 0x59ull, 0x0ull);
    {   /* 00a620cf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a620d0u, 1u, 0x59ull, 0x0ull);
    {   /* 00a620d0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a620d1u, 2u, 0x1debull, 0x0ull);
    goto L_00a620f0;  /* 00a620d1 JMP 0xa620f0 */
L_00a620d3: ;
    s3_instruction(c, 0x00a620d3u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00a620d3 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a620d6u, 1u, 0x56ull, 0x0ull);
    {   /* 00a620d6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a620d7u, 5u, 0x7fffffff25ull, 0x0ull);
    {   /* 00a620d7 AND EAX,0x7fffffff */
        uint32_t r_ = (c->r[0] & 0x7fffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a620dcu, 1u, 0x57ull, 0x0ull);
    {   /* 00a620dc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a620ddu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00a620dd MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00a620e0u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00a620e0 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a620e3u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 00a620e3 MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x00a620e6u, 5u, 0x738fe8ull, 0x0ull);
    {   /* 00a620e6 CALL 0xa6947a */
        c->r[4] -= 4; wr32(c->r[4], 0xa620ebu);
        recomp_call(c, 0xa6947au);
    }
    s3_verify_return(c, 0x00a620ebu);
    s3_instruction(c, 0x00a620ebu, 3u, 0xf845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xfffffff8u)));  /* 00a620eb FLD double ptr [EBP + -0x8] */
    s3_instruction(c, 0x00a620eeu, 1u, 0x59ull, 0x0ull);
    {   /* 00a620ee POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a620efu, 1u, 0x59ull, 0x0ull);
    {   /* 00a620ef POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a620f0: ;
    s3_instruction(c, 0x00a620f0u, 1u, 0x5full, 0x0ull);
    {   /* 00a620f0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a620f1u, 1u, 0x5eull, 0x0ull);
    {   /* 00a620f1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a620f2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a620f2 LEAVE */
    s3_instruction(c, 0x00a620f3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a620f3 RET */
}
void fn_00a6275a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a6275au, 1u, 0x55ull, 0x0ull);
    {   /* 00a6275a PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6275bu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a6275b MOV EBP,ESP */
    s3_instruction(c, 0x00a6275du, 1u, 0x51ull, 0x0ull);
    {   /* 00a6275d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6275eu, 1u, 0x51ull, 0x0ull);
    {   /* 00a6275e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6275fu, 1u, 0x53ull, 0x0ull);
    {   /* 00a6275f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a62760u, 1u, 0x56ull, 0x0ull);
    {   /* 00a62760 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a62761u, 5u, 0xffffbeull, 0x0ull);
    c->r[6] = 0xffffu;  /* 00a62761 MOV ESI,0xffff */
    s3_instruction(c, 0x00a62766u, 1u, 0x56ull, 0x0ull);
    {   /* 00a62766 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a62767u, 6u, 0xbe3d6035ffull, 0x0ull);
    {   /* 00a62767 PUSH dword ptr [0xbe3d60] */
        uint32_t v_ = rd32(0xbe3d60u);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6276du, 5u, 0x6d08e8ull, 0x0ull);
    {   /* 00a6276d CALL 0xa6947a */
        c->r[4] -= 4; wr32(c->r[4], 0xa62772u);
        recomp_call(c, 0xa6947au);
    }
    s3_verify_return(c, 0x00a62772u);
    s3_instruction(c, 0x00a62772u, 3u, 0x845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0x8u)));  /* 00a62772 FLD double ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a62775u, 1u, 0x59ull, 0x0ull);
    {   /* 00a62775 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a62776u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00a62776 MOV EBX,EAX */
    s3_instruction(c, 0x00a62778u, 3u, 0xe458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xeu));  /* 00a62778 MOV EAX,dword ptr [EBP + 0xe] */
    s3_instruction(c, 0x00a6277bu, 1u, 0x59ull, 0x0ull);
    {   /* 00a6277b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a6277cu, 1u, 0x51ull, 0x0ull);
    {   /* 00a6277c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6277du, 4u, 0x7ff02566ull, 0x0ull);
    {   /* 00a6277d AND AX,0x7ff0 */
        uint32_t r_ = ((uint16_t)c->r[0] & 0x7ff0u) & 0xffffu;
        c->r[0] = (c->r[0] & 0xffff0000u) | ((r_) & 0xffffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a62781u, 1u, 0x51ull, 0x0ull);
    {   /* 00a62781 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a62782u, 4u, 0x7ff03d66ull, 0x0ull);
    {   /* 00a62782 CMP AX,0x7ff0 */
        uint32_t a_ = (uint16_t)c->r[0], b_ = 0x7ff0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a62786u, 3u, 0x241cddull, 0x0ull);
    {   /* 00a62786 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00a62789u, 2u, 0x5575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a627e0; }  /* 00a62789 JNE 0xa627e0 */
    s3_instruction(c, 0x00a6278bu, 5u, 0x6bb2e8ull, 0x0ull);
    {   /* 00a6278b CALL 0xa69342 */
        c->r[4] -= 4; wr32(c->r[4], 0xa62790u);
        recomp_call(c, 0xa69342u);
    }
    s3_verify_return(c, 0x00a62790u);
    s3_instruction(c, 0x00a62790u, 1u, 0x59ull, 0x0ull);
    {   /* 00a62790 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a62791u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a62791 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a62793u, 1u, 0x59ull, 0x0ull);
    {   /* 00a62793 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a62794u, 2u, 0x2d7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00a627c3; }  /* 00a62794 JLE 0xa627c3 */
    s3_instruction(c, 0x00a62796u, 3u, 0x2f883ull, 0x0ull);
    {   /* 00a62796 CMP EAX,0x2 */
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
    s3_instruction(c, 0x00a62799u, 2u, 0x1a7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00a627b5; }  /* 00a62799 JLE 0xa627b5 */
    s3_instruction(c, 0x00a6279bu, 3u, 0x3f883ull, 0x0ull);
    {   /* 00a6279b CMP EAX,0x3 */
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
    s3_instruction(c, 0x00a6279eu, 2u, 0x2375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a627c3; }  /* 00a6279e JNE 0xa627c3 */
    s3_instruction(c, 0x00a627a0u, 3u, 0x845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0x8u)));  /* 00a627a0 FLD double ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a627a3u, 1u, 0x53ull, 0x0ull);
    {   /* 00a627a3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a627a4u, 1u, 0x51ull, 0x0ull);
    {   /* 00a627a4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a627a5u, 1u, 0x51ull, 0x0ull);
    {   /* 00a627a5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a627a6u, 3u, 0x241cddull, 0x0ull);
    {   /* 00a627a6 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00a627a9u, 2u, 0xc6aull, 0x0ull);
    {   /* 00a627a9 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a627abu, 5u, 0x6348e8ull, 0x0ull);
    {   /* 00a627ab CALL 0xa68af8 */
        c->r[4] -= 4; wr32(c->r[4], 0xa627b0u);
        CALL_FN(00a68af8);
    }
    s3_verify_return(c, 0x00a627b0u);
    s3_instruction(c, 0x00a627b0u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00a627b0 ADD ESP,0x10 */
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
    s3_instruction(c, 0x00a627b3u, 2u, 0x70ebull, 0x0ull);
    goto L_00a62825;  /* 00a627b3 JMP 0xa62825 */
L_00a627b5: ;
    s3_instruction(c, 0x00a627b5u, 1u, 0x56ull, 0x0ull);
    {   /* 00a627b5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a627b6u, 1u, 0x53ull, 0x0ull);
    {   /* 00a627b6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a627b7u, 5u, 0x6cbee8ull, 0x0ull);
    {   /* 00a627b7 CALL 0xa6947a */
        c->r[4] -= 4; wr32(c->r[4], 0xa627bcu);
        recomp_call(c, 0xa6947au);
    }
    s3_verify_return(c, 0x00a627bcu);
    s3_instruction(c, 0x00a627bcu, 3u, 0x845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0x8u)));  /* 00a627bc FLD double ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a627bfu, 1u, 0x59ull, 0x0ull);
    {   /* 00a627bf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a627c0u, 1u, 0x59ull, 0x0ull);
    {   /* 00a627c0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a627c1u, 2u, 0x62ebull, 0x0ull);
    goto L_00a62825;  /* 00a627c1 JMP 0xa62825 */
L_00a627c3: ;
    s3_instruction(c, 0x00a627c3u, 3u, 0x845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0x8u)));  /* 00a627c3 FLD double ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a627c6u, 6u, 0xaf0de005dcull, 0x0ull);
    {   /* 00a627c6 FADD double ptr [0xaf0de0] */
        double v_ = rdf64(0xaf0de0u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x00a627ccu, 1u, 0x53ull, 0x0ull);
    {   /* 00a627cc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a627cdu, 1u, 0x51ull, 0x0ull);
    {   /* 00a627cd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a627ceu, 1u, 0x51ull, 0x0ull);
    {   /* 00a627ce PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a627cfu, 3u, 0x241cddull, 0x0ull);
    {   /* 00a627cf FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00a627d2u, 3u, 0x845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0x8u)));  /* 00a627d2 FLD double ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a627d5u, 1u, 0x51ull, 0x0ull);
    {   /* 00a627d5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a627d6u, 1u, 0x51ull, 0x0ull);
    {   /* 00a627d6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a627d7u, 3u, 0x241cddull, 0x0ull);
    {   /* 00a627d7 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00a627dau, 2u, 0xc6aull, 0x0ull);
    {   /* 00a627da PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a627dcu, 2u, 0x86aull, 0x0ull);
    {   /* 00a627dc PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a627deu, 2u, 0x3debull, 0x0ull);
    goto L_00a6281d;  /* 00a627de JMP 0xa6281d */
L_00a627e0: ;
    s3_instruction(c, 0x00a627e0u, 5u, 0x78f9e8ull, 0x0ull);
    {   /* 00a627e0 CALL 0xa6a0de */
        c->r[4] -= 4; wr32(c->r[4], 0xa627e5u);
        recomp_call(c, 0xa6a0deu);
    }
    s3_verify_return(c, 0x00a627e5u);
    s3_instruction(c, 0x00a627e5u, 3u, 0xf85dddull, 0x0ull);
    {   /* 00a627e5 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00a627e8u, 3u, 0xf845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xfffffff8u)));  /* 00a627e8 FLD double ptr [EBP + -0x8] */
    s3_instruction(c, 0x00a627ebu, 3u, 0x85ddcull, 0x0ull);
    {   /* 00a627eb FCOMP double ptr [EBP + 0x8] */
        fcom(c, ST(c, 0), rdf64((c->r[5] + 0x8u)));
        fdrop(c);
    }
    s3_instruction(c, 0x00a627eeu, 1u, 0x59ull, 0x0ull);
    {   /* 00a627ee POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a627efu, 1u, 0x59ull, 0x0ull);
    {   /* 00a627ef POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a627f0u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 00a627f0 FNSTSW AX */
    s3_instruction(c, 0x00a627f2u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 00a627f2 SAHF */
    s3_instruction(c, 0x00a627f3u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a62803; }  /* 00a627f3 JNE 0xa62803 */
L_00a627f5: ;
    s3_instruction(c, 0x00a627f5u, 1u, 0x56ull, 0x0ull);
    {   /* 00a627f5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a627f6u, 1u, 0x53ull, 0x0ull);
    {   /* 00a627f6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a627f7u, 5u, 0x6c7ee8ull, 0x0ull);
    {   /* 00a627f7 CALL 0xa6947a */
        c->r[4] -= 4; wr32(c->r[4], 0xa627fcu);
        recomp_call(c, 0xa6947au);
    }
    s3_verify_return(c, 0x00a627fcu);
    s3_instruction(c, 0x00a627fcu, 3u, 0xf845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xfffffff8u)));  /* 00a627fc FLD double ptr [EBP + -0x8] */
    s3_instruction(c, 0x00a627ffu, 1u, 0x59ull, 0x0ull);
    {   /* 00a627ff POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a62800u, 1u, 0x59ull, 0x0ull);
    {   /* 00a62800 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a62801u, 2u, 0x22ebull, 0x0ull);
    goto L_00a62825;  /* 00a62801 JMP 0xa62825 */
L_00a62803: ;
    s3_instruction(c, 0x00a62803u, 3u, 0x20c3f6ull, 0x0ull);
    {   /* 00a62803 TEST BL,0x20 */
        uint32_t r_ = ((uint8_t)c->r[3] & 0x20u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a62806u, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00a627f5; }  /* 00a62806 JNE 0xa627f5 */
    s3_instruction(c, 0x00a62808u, 3u, 0xf845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xfffffff8u)));  /* 00a62808 FLD double ptr [EBP + -0x8] */
    s3_instruction(c, 0x00a6280bu, 1u, 0x53ull, 0x0ull);
    {   /* 00a6280b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6280cu, 1u, 0x51ull, 0x0ull);
    {   /* 00a6280c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6280du, 1u, 0x51ull, 0x0ull);
    {   /* 00a6280d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6280eu, 3u, 0x241cddull, 0x0ull);
    {   /* 00a6280e FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00a62811u, 3u, 0x845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0x8u)));  /* 00a62811 FLD double ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a62814u, 1u, 0x51ull, 0x0ull);
    {   /* 00a62814 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a62815u, 1u, 0x51ull, 0x0ull);
    {   /* 00a62815 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a62816u, 3u, 0x241cddull, 0x0ull);
    {   /* 00a62816 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00a62819u, 2u, 0xc6aull, 0x0ull);
    {   /* 00a62819 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6281bu, 2u, 0x106aull, 0x0ull);
    {   /* 00a6281b PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00a6281d: ;
    s3_instruction(c, 0x00a6281du, 5u, 0x638ae8ull, 0x0ull);
    {   /* 00a6281d CALL 0xa68bac */
        c->r[4] -= 4; wr32(c->r[4], 0xa62822u);
        CALL_FN(00a68bac);
    }
    s3_verify_return(c, 0x00a62822u);
    s3_instruction(c, 0x00a62822u, 3u, 0x1cc483ull, 0x0ull);
    {   /* 00a62822 ADD ESP,0x1c */
        uint32_t a_ = c->r[4], b_ = 0x1cu;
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
L_00a62825: ;
    s3_instruction(c, 0x00a62825u, 1u, 0x5eull, 0x0ull);
    {   /* 00a62825 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a62826u, 1u, 0x5bull, 0x0ull);
    {   /* 00a62826 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a62827u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a62827 LEAVE */
    s3_instruction(c, 0x00a62828u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a62828 RET */
}
void fn_00a62b40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a62b40u, 1u, 0x57ull, 0x0ull);
    {   /* 00a62b40 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a62b41u, 1u, 0x56ull, 0x0ull);
    {   /* 00a62b41 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a62b42u, 1u, 0x53ull, 0x0ull);
    {   /* 00a62b42 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a62b43u, 2u, 0xff33ull, 0x0ull);
    {   /* 00a62b43 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a62b45u, 4u, 0x1424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x14u));  /* 00a62b45 MOV EAX,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x00a62b49u, 2u, 0xc00bull, 0x0ull);
    {   /* 00a62b49 OR EAX,EAX */
        uint32_t r_ = (c->r[0] | c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a62b4bu, 2u, 0x147dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a62b61; }  /* 00a62b4b JGE 0xa62b61 */
    s3_instruction(c, 0x00a62b4du, 1u, 0x47ull, 0x0ull);
    {   /* 00a62b4d INC EDI */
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
    s3_instruction(c, 0x00a62b4eu, 4u, 0x1024548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x10u));  /* 00a62b4e MOV EDX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x00a62b52u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a62b52 NEG EAX */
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
    s3_instruction(c, 0x00a62b54u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00a62b54 NEG EDX */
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
    s3_instruction(c, 0x00a62b56u, 3u, 0xd883ull, 0x0ull);
    {   /* 00a62b56 SBB EAX,0x0 */
        uint32_t a_ = c->r[0], b_ = 0x0u;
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
    s3_instruction(c, 0x00a62b59u, 4u, 0x14244489ull, 0x0ull);
    wr32((c->r[4] + 0x14u), (uint32_t)(c->r[0]));  /* 00a62b59 MOV dword ptr [ESP + 0x14],EAX */
    s3_instruction(c, 0x00a62b5du, 4u, 0x10245489ull, 0x0ull);
    wr32((c->r[4] + 0x10u), (uint32_t)(c->r[2]));  /* 00a62b5d MOV dword ptr [ESP + 0x10],EDX */
L_00a62b61: ;
    s3_instruction(c, 0x00a62b61u, 4u, 0x1c24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x1cu));  /* 00a62b61 MOV EAX,dword ptr [ESP + 0x1c] */
    s3_instruction(c, 0x00a62b65u, 2u, 0xc00bull, 0x0ull);
    {   /* 00a62b65 OR EAX,EAX */
        uint32_t r_ = (c->r[0] | c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a62b67u, 2u, 0x147dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a62b7d; }  /* 00a62b67 JGE 0xa62b7d */
    s3_instruction(c, 0x00a62b69u, 1u, 0x47ull, 0x0ull);
    {   /* 00a62b69 INC EDI */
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
    s3_instruction(c, 0x00a62b6au, 4u, 0x1824548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x18u));  /* 00a62b6a MOV EDX,dword ptr [ESP + 0x18] */
    s3_instruction(c, 0x00a62b6eu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a62b6e NEG EAX */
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
    s3_instruction(c, 0x00a62b70u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00a62b70 NEG EDX */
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
    s3_instruction(c, 0x00a62b72u, 3u, 0xd883ull, 0x0ull);
    {   /* 00a62b72 SBB EAX,0x0 */
        uint32_t a_ = c->r[0], b_ = 0x0u;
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
    s3_instruction(c, 0x00a62b75u, 4u, 0x1c244489ull, 0x0ull);
    wr32((c->r[4] + 0x1cu), (uint32_t)(c->r[0]));  /* 00a62b75 MOV dword ptr [ESP + 0x1c],EAX */
    s3_instruction(c, 0x00a62b79u, 4u, 0x18245489ull, 0x0ull);
    wr32((c->r[4] + 0x18u), (uint32_t)(c->r[2]));  /* 00a62b79 MOV dword ptr [ESP + 0x18],EDX */
L_00a62b7d: ;
    s3_instruction(c, 0x00a62b7du, 2u, 0xc00bull, 0x0ull);
    {   /* 00a62b7d OR EAX,EAX */
        uint32_t r_ = (c->r[0] | c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a62b7fu, 2u, 0x1875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a62b99; }  /* 00a62b7f JNE 0xa62b99 */
    s3_instruction(c, 0x00a62b81u, 4u, 0x18244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x18u));  /* 00a62b81 MOV ECX,dword ptr [ESP + 0x18] */
    s3_instruction(c, 0x00a62b85u, 4u, 0x1424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x14u));  /* 00a62b85 MOV EAX,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x00a62b89u, 2u, 0xd233ull, 0x0ull);
    {   /* 00a62b89 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a62b8bu, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0xa62b8bu);  /* 00a62b8b DIV ECX */
    s3_instruction(c, 0x00a62b8du, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00a62b8d MOV EBX,EAX */
    s3_instruction(c, 0x00a62b8fu, 4u, 0x1024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x10u));  /* 00a62b8f MOV EAX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x00a62b93u, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0xa62b93u);  /* 00a62b93 DIV ECX */
    s3_instruction(c, 0x00a62b95u, 2u, 0xd38bull, 0x0ull);
    c->r[2] = c->r[3];  /* 00a62b95 MOV EDX,EBX */
    s3_instruction(c, 0x00a62b97u, 2u, 0x41ebull, 0x0ull);
    goto L_00a62bda;  /* 00a62b97 JMP 0xa62bda */
L_00a62b99: ;
    s3_instruction(c, 0x00a62b99u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00a62b99 MOV EBX,EAX */
    s3_instruction(c, 0x00a62b9bu, 4u, 0x18244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x18u));  /* 00a62b9b MOV ECX,dword ptr [ESP + 0x18] */
    s3_instruction(c, 0x00a62b9fu, 4u, 0x1424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x14u));  /* 00a62b9f MOV EDX,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x00a62ba3u, 4u, 0x1024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x10u));  /* 00a62ba3 MOV EAX,dword ptr [ESP + 0x10] */
L_00a62ba7: ;
    s3_instruction(c, 0x00a62ba7u, 2u, 0xebd1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x1u);  /* 00a62ba7 SHR EBX,0x1 */
    s3_instruction(c, 0x00a62ba9u, 2u, 0xd9d1ull, 0x0ull);
    c->r[1] = rcr32_f(c, c->r[1], 0x1u);  /* 00a62ba9 RCR ECX,0x1 */
    s3_instruction(c, 0x00a62babu, 2u, 0xead1ull, 0x0ull);
    c->r[2] = shr32_f(c, c->r[2], 0x1u);  /* 00a62bab SHR EDX,0x1 */
    s3_instruction(c, 0x00a62badu, 2u, 0xd8d1ull, 0x0ull);
    c->r[0] = rcr32_f(c, c->r[0], 0x1u);  /* 00a62bad RCR EAX,0x1 */
    s3_instruction(c, 0x00a62bafu, 2u, 0xdb0bull, 0x0ull);
    {   /* 00a62baf OR EBX,EBX */
        uint32_t r_ = (c->r[3] | c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a62bb1u, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00a62ba7; }  /* 00a62bb1 JNE 0xa62ba7 */
    s3_instruction(c, 0x00a62bb3u, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0xa62bb3u);  /* 00a62bb3 DIV ECX */
    s3_instruction(c, 0x00a62bb5u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00a62bb5 MOV ESI,EAX */
    s3_instruction(c, 0x00a62bb7u, 4u, 0x1c2464f7ull, 0x0ull);
    mul32(c, (uint32_t)(rd32((c->r[4] + 0x1cu))));  /* 00a62bb7 MUL dword ptr [ESP + 0x1c] */
    s3_instruction(c, 0x00a62bbbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a62bbb MOV ECX,EAX */
    s3_instruction(c, 0x00a62bbdu, 4u, 0x1824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x18u));  /* 00a62bbd MOV EAX,dword ptr [ESP + 0x18] */
    s3_instruction(c, 0x00a62bc1u, 2u, 0xe6f7ull, 0x0ull);
    mul32(c, (uint32_t)(c->r[6]));  /* 00a62bc1 MUL ESI */
    s3_instruction(c, 0x00a62bc3u, 2u, 0xd103ull, 0x0ull);
    {   /* 00a62bc3 ADD EDX,ECX */
        uint32_t a_ = c->r[2], b_ = c->r[1];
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
    s3_instruction(c, 0x00a62bc5u, 2u, 0xe72ull, 0x0ull);
    if (c->eflags_cf) { goto L_00a62bd5; }  /* 00a62bc5 JB 0xa62bd5 */
    s3_instruction(c, 0x00a62bc7u, 4u, 0x1424543bull, 0x0ull);
    {   /* 00a62bc7 CMP EDX,dword ptr [ESP + 0x14] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[4] + 0x14u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a62bcbu, 2u, 0x877ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00a62bd5; }  /* 00a62bcb JA 0xa62bd5 */
    s3_instruction(c, 0x00a62bcdu, 2u, 0x772ull, 0x0ull);
    if (c->eflags_cf) { goto L_00a62bd6; }  /* 00a62bcd JB 0xa62bd6 */
    s3_instruction(c, 0x00a62bcfu, 4u, 0x1024443bull, 0x0ull);
    {   /* 00a62bcf CMP EAX,dword ptr [ESP + 0x10] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[4] + 0x10u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a62bd3u, 2u, 0x176ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00a62bd6; }  /* 00a62bd3 JBE 0xa62bd6 */
L_00a62bd5: ;
    s3_instruction(c, 0x00a62bd5u, 1u, 0x4eull, 0x0ull);
    {   /* 00a62bd5 DEC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a62bd6: ;
    s3_instruction(c, 0x00a62bd6u, 2u, 0xd233ull, 0x0ull);
    {   /* 00a62bd6 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a62bd8u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a62bd8 MOV EAX,ESI */
L_00a62bda: ;
    s3_instruction(c, 0x00a62bdau, 1u, 0x4full, 0x0ull);
    {   /* 00a62bda DEC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a62bdbu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a62be4; }  /* 00a62bdb JNE 0xa62be4 */
    s3_instruction(c, 0x00a62bddu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00a62bdd NEG EDX */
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
    s3_instruction(c, 0x00a62bdfu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a62bdf NEG EAX */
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
    s3_instruction(c, 0x00a62be1u, 3u, 0xda83ull, 0x0ull);
    {   /* 00a62be1 SBB EDX,0x0 */
        uint32_t a_ = c->r[2], b_ = 0x0u;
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
L_00a62be4: ;
    s3_instruction(c, 0x00a62be4u, 1u, 0x5bull, 0x0ull);
    {   /* 00a62be4 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a62be5u, 1u, 0x5eull, 0x0ull);
    {   /* 00a62be5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a62be6u, 1u, 0x5full, 0x0ull);
    {   /* 00a62be6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a62be7u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 00a62be7 RET 0x10 */
}
void fn_00a68af8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a68af8u, 1u, 0x55ull, 0x0ull);
    {   /* 00a68af8 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a68af9u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a68af9 MOV EBP,ESP */
    s3_instruction(c, 0x00a68afbu, 7u, 0xbe6ab03d83ull, 0x0ull);
    {   /* 00a68afb CMP dword ptr [0xbe6ab0],0x0 */
        uint32_t ad_ = 0xbe6ab0u;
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
    s3_instruction(c, 0x00a68b02u, 2u, 0x2975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a68b2d; }  /* 00a68b02 JNE 0xa68b2d */
    s3_instruction(c, 0x00a68b04u, 3u, 0x1475ffull, 0x0ull);
    {   /* 00a68b04 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a68b07u, 3u, 0xc45ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xcu)));  /* 00a68b07 FLD double ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a68b0au, 1u, 0x51ull, 0x0ull);
    {   /* 00a68b0a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a68b0bu, 1u, 0x51ull, 0x0ull);
    {   /* 00a68b0b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a68b0cu, 3u, 0x241cddull, 0x0ull);
    {   /* 00a68b0c FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00a68b0fu, 1u, 0x51ull, 0x0ull);
    {   /* 00a68b0f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a68b10u, 1u, 0x51ull, 0x0ull);
    {   /* 00a68b10 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a68b11u, 2u, 0xeed9ull, 0x0ull);
    fpush(c, 0.0);  /* 00a68b11 FLDZ */
    s3_instruction(c, 0x00a68b13u, 3u, 0x241cddull, 0x0ull);
    {   /* 00a68b13 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00a68b16u, 3u, 0xc45ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xcu)));  /* 00a68b16 FLD double ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a68b19u, 1u, 0x51ull, 0x0ull);
    {   /* 00a68b19 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a68b1au, 1u, 0x51ull, 0x0ull);
    {   /* 00a68b1a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a68b1bu, 3u, 0x241cddull, 0x0ull);
    {   /* 00a68b1b FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00a68b1eu, 3u, 0x875ffull, 0x0ull);
    {   /* 00a68b1e PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a68b21u, 2u, 0x16aull, 0x0ull);
    {   /* 00a68b21 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a68b23u, 5u, 0x68be8ull, 0x0ull);
    {   /* 00a68b23 CALL 0xa691b3 */
        c->r[4] -= 4; wr32(c->r[4], 0xa68b28u);
        CALL_FN(00a691b3);
    }
    s3_verify_return(c, 0x00a68b28u);
    s3_instruction(c, 0x00a68b28u, 3u, 0x24c483ull, 0x0ull);
    {   /* 00a68b28 ADD ESP,0x24 */
        uint32_t a_ = c->r[4], b_ = 0x24u;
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
    s3_instruction(c, 0x00a68b2bu, 1u, 0x5dull, 0x0ull);
    {   /* 00a68b2b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00a68b2cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a68b2c RET */
L_00a68b2d: ;
    s3_instruction(c, 0x00a68b2du, 5u, 0xffffe317e8ull, 0x0ull);
    {   /* 00a68b2d CALL 0xa66e49 */
        c->r[4] -= 4; wr32(c->r[4], 0xa68b32u);
        recomp_call(c, 0xa66e49u);
    }
    s3_verify_return(c, 0x00a68b32u);
    s3_instruction(c, 0x00a68b32u, 5u, 0xffff68ull, 0x0ull);
    {   /* 00a68b32 PUSH 0xffff */
        uint32_t v_ = 0xffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a68b37u, 6u, 0x2100c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x21u));  /* 00a68b37 MOV dword ptr [EAX],0x21 */
    s3_instruction(c, 0x00a68b3du, 3u, 0x1475ffull, 0x0ull);
    {   /* 00a68b3d PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a68b40u, 5u, 0x935e8ull, 0x0ull);
    {   /* 00a68b40 CALL 0xa6947a */
        c->r[4] -= 4; wr32(c->r[4], 0xa68b45u);
        recomp_call(c, 0xa6947au);
    }
    s3_verify_return(c, 0x00a68b45u);
    s3_instruction(c, 0x00a68b45u, 3u, 0xc45ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xcu)));  /* 00a68b45 FLD double ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a68b48u, 1u, 0x59ull, 0x0ull);
    {   /* 00a68b48 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a68b49u, 1u, 0x59ull, 0x0ull);
    {   /* 00a68b49 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a68b4au, 1u, 0x5dull, 0x0ull);
    {   /* 00a68b4a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00a68b4bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a68b4b RET */
}
void fn_00a68bac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a68bacu, 1u, 0x55ull, 0x0ull);
    {   /* 00a68bac PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a68badu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a68bad MOV EBP,ESP */
    s3_instruction(c, 0x00a68bafu, 3u, 0x58ec83ull, 0x0ull);
    {   /* 00a68baf SUB ESP,0x58 */
        uint32_t a_ = c->r[4], b_ = 0x58u;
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
    s3_instruction(c, 0x00a68bb2u, 3u, 0x2075ffull, 0x0ull);
    {   /* 00a68bb2 PUSH dword ptr [EBP + 0x20] */
        uint32_t v_ = rd32((c->r[5] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a68bb5u, 3u, 0x18458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x18u);  /* 00a68bb5 LEA EAX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00a68bb8u, 1u, 0x50ull, 0x0ull);
    {   /* 00a68bb8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a68bb9u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a68bb9 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a68bbcu, 5u, 0x3dbe8ull, 0x0ull);
    {   /* 00a68bbc CALL 0xa68f9c */
        c->r[4] -= 4; wr32(c->r[4], 0xa68bc1u);
        recomp_call(c, 0xa68f9cu);
    }
    s3_verify_return(c, 0x00a68bc1u);
    s3_instruction(c, 0x00a68bc1u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00a68bc1 ADD ESP,0xc */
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
    s3_instruction(c, 0x00a68bc4u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a68bc4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a68bc6u, 2u, 0x2275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a68bea; }  /* 00a68bc6 JNE 0xa68bea */
    s3_instruction(c, 0x00a68bc8u, 3u, 0x18458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x18u);  /* 00a68bc8 LEA EAX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00a68bcbu, 4u, 0xfee06583ull, 0x0ull);
    {   /* 00a68bcb AND dword ptr [EBP + -0x20],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a68bcfu, 1u, 0x50ull, 0x0ull);
    {   /* 00a68bcf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a68bd0u, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 00a68bd0 LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a68bd3u, 1u, 0x50ull, 0x0ull);
    {   /* 00a68bd3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a68bd4u, 3u, 0x20458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x20u);  /* 00a68bd4 LEA EAX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x00a68bd7u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a68bd7 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a68bdau, 3u, 0x875ffull, 0x0ull);
    {   /* 00a68bda PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a68bddu, 1u, 0x50ull, 0x0ull);
    {   /* 00a68bdd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a68bdeu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00a68bde LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a68be1u, 1u, 0x50ull, 0x0ull);
    {   /* 00a68be1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a68be2u, 5u, 0x102e8ull, 0x0ull);
    {   /* 00a68be2 CALL 0xa68ce9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa68be7u);
        recomp_call(c, 0xa68ce9u);
    }
    s3_verify_return(c, 0x00a68be7u);
    s3_instruction(c, 0x00a68be7u, 3u, 0x18c483ull, 0x0ull);
    {   /* 00a68be7 ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
L_00a68bea: ;
    s3_instruction(c, 0x00a68beau, 3u, 0x875ffull, 0x0ull);
    {   /* 00a68bea PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a68bedu, 5u, 0x696e8ull, 0x0ull);
    {   /* 00a68bed CALL 0xa69288 */
        c->r[4] -= 4; wr32(c->r[4], 0xa68bf2u);
        CALL_FN(00a69288);
    }
    s3_verify_return(c, 0x00a68bf2u);
    s3_instruction(c, 0x00a68bf2u, 7u, 0xbe6ab03d83ull, 0x0ull);
    {   /* 00a68bf2 CMP dword ptr [0xbe6ab0],0x0 */
        uint32_t ad_ = 0xbe6ab0u;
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
    s3_instruction(c, 0x00a68bf9u, 1u, 0x59ull, 0x0ull);
    {   /* 00a68bf9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a68bfau, 2u, 0x2c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a68c28; }  /* 00a68bfa JNE 0xa68c28 */
    s3_instruction(c, 0x00a68bfcu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a68bfc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a68bfeu, 2u, 0x2874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a68c28; }  /* 00a68bfe JE 0xa68c28 */
    s3_instruction(c, 0x00a68c00u, 3u, 0x2075ffull, 0x0ull);
    {   /* 00a68c00 PUSH dword ptr [EBP + 0x20] */
        uint32_t v_ = rd32((c->r[5] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a68c03u, 3u, 0x1845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0x18u)));  /* 00a68c03 FLD double ptr [EBP + 0x18] */
    s3_instruction(c, 0x00a68c06u, 1u, 0x51ull, 0x0ull);
    {   /* 00a68c06 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a68c07u, 1u, 0x51ull, 0x0ull);
    {   /* 00a68c07 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a68c08u, 3u, 0x241cddull, 0x0ull);
    {   /* 00a68c08 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00a68c0bu, 1u, 0x51ull, 0x0ull);
    {   /* 00a68c0b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a68c0cu, 1u, 0x51ull, 0x0ull);
    {   /* 00a68c0c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a68c0du, 2u, 0xeed9ull, 0x0ull);
    fpush(c, 0.0);  /* 00a68c0d FLDZ */
    s3_instruction(c, 0x00a68c0fu, 3u, 0x241cddull, 0x0ull);
    {   /* 00a68c0f FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00a68c12u, 3u, 0x1045ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0x10u)));  /* 00a68c12 FLD double ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a68c15u, 1u, 0x51ull, 0x0ull);
    {   /* 00a68c15 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a68c16u, 1u, 0x51ull, 0x0ull);
    {   /* 00a68c16 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a68c17u, 3u, 0x241cddull, 0x0ull);
    {   /* 00a68c17 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00a68c1au, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a68c1a PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a68c1du, 1u, 0x50ull, 0x0ull);
    {   /* 00a68c1d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a68c1eu, 5u, 0x590e8ull, 0x0ull);
    {   /* 00a68c1e CALL 0xa691b3 */
        c->r[4] -= 4; wr32(c->r[4], 0xa68c23u);
        CALL_FN(00a691b3);
    }
    s3_verify_return(c, 0x00a68c23u);
    s3_instruction(c, 0x00a68c23u, 3u, 0x24c483ull, 0x0ull);
    {   /* 00a68c23 ADD ESP,0x24 */
        uint32_t a_ = c->r[4], b_ = 0x24u;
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
    s3_instruction(c, 0x00a68c26u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a68c26 LEAVE */
    s3_instruction(c, 0x00a68c27u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a68c27 RET */
L_00a68c28: ;
    s3_instruction(c, 0x00a68c28u, 1u, 0x50ull, 0x0ull);
    {   /* 00a68c28 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a68c29u, 5u, 0x60de8ull, 0x0ull);
    {   /* 00a68c29 CALL 0xa6923b */
        c->r[4] -= 4; wr32(c->r[4], 0xa68c2eu);
        recomp_call(c, 0xa6923bu);
    }
    s3_verify_return(c, 0x00a68c2eu);
    s3_instruction(c, 0x00a68c2eu, 7u, 0xffff2404c7ull, 0x0ull);
    wr32(c->r[4], (uint32_t)(0xffffu));  /* 00a68c2e MOV dword ptr [ESP],0xffff */
    s3_instruction(c, 0x00a68c35u, 3u, 0x2075ffull, 0x0ull);
    {   /* 00a68c35 PUSH dword ptr [EBP + 0x20] */
        uint32_t v_ = rd32((c->r[5] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a68c38u, 5u, 0x83de8ull, 0x0ull);
    {   /* 00a68c38 CALL 0xa6947a */
        c->r[4] -= 4; wr32(c->r[4], 0xa68c3du);
        recomp_call(c, 0xa6947au);
    }
    s3_verify_return(c, 0x00a68c3du);
    s3_instruction(c, 0x00a68c3du, 3u, 0x1845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0x18u)));  /* 00a68c3d FLD double ptr [EBP + 0x18] */
    s3_instruction(c, 0x00a68c40u, 1u, 0x59ull, 0x0ull);
    {   /* 00a68c40 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a68c41u, 1u, 0x59ull, 0x0ull);
    {   /* 00a68c41 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a68c42u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a68c42 LEAVE */
    s3_instruction(c, 0x00a68c43u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a68c43 RET */
}
void fn_00a691b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a691b3u, 1u, 0x55ull, 0x0ull);
    {   /* 00a691b3 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a691b4u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a691b4 MOV EBP,ESP */
    s3_instruction(c, 0x00a691b6u, 3u, 0x20ec83ull, 0x0ull);
    {   /* 00a691b6 SUB ESP,0x20 */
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
    s3_instruction(c, 0x00a691b9u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a691b9 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a691bcu, 5u, 0xa2e8ull, 0x0ull);
    {   /* 00a691bc CALL 0xa69263 */
        c->r[4] -= 4; wr32(c->r[4], 0xa691c1u);
        recomp_call(c, 0xa69263u);
    }
    s3_verify_return(c, 0x00a691c1u);
    s3_instruction(c, 0x00a691c1u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a691c1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a691c3u, 1u, 0x59ull, 0x0ull);
    {   /* 00a691c3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a691c4u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00a691c4 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00a691c7u, 2u, 0x5574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a6921e; }  /* 00a691c7 JE 0xa6921e */
    s3_instruction(c, 0x00a691c9u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 00a691c9 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a691ccu, 1u, 0x56ull, 0x0ull);
    {   /* 00a691cc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a691cdu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00a691cd MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00a691d0u, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 00a691d0 MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a691d3u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00a691d3 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00a691d6u, 3u, 0x18458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x18u));  /* 00a691d6 MOV EAX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00a691d9u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00a691d9 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a691dcu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00a691dc MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00a691dfu, 3u, 0x1c458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x1cu));  /* 00a691df MOV EAX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x00a691e2u, 5u, 0xffff68ull, 0x0ull);
    {   /* 00a691e2 PUSH 0xffff */
        uint32_t v_ = 0xffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a691e7u, 3u, 0x2875ffull, 0x0ull);
    {   /* 00a691e7 PUSH dword ptr [EBP + 0x28] */
        uint32_t v_ = rd32((c->r[5] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a691eau, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 00a691ea MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x00a691edu, 3u, 0x20458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x20u));  /* 00a691ed MOV EAX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x00a691f0u, 3u, 0xe07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[6]));  /* 00a691f0 MOV dword ptr [EBP + -0x20],ESI */
    s3_instruction(c, 0x00a691f3u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 00a691f3 MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x00a691f6u, 3u, 0x24458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x24u));  /* 00a691f6 MOV EAX,dword ptr [EBP + 0x24] */
    s3_instruction(c, 0x00a691f9u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00a691f9 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00a691fcu, 5u, 0x279e8ull, 0x0ull);
    {   /* 00a691fc CALL 0xa6947a */
        c->r[4] -= 4; wr32(c->r[4], 0xa69201u);
        recomp_call(c, 0xa6947au);
    }
    s3_verify_return(c, 0x00a69201u);
    s3_instruction(c, 0x00a69201u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00a69201 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a69204u, 1u, 0x50ull, 0x0ull);
    {   /* 00a69204 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a69205u, 5u, 0x515fe8ull, 0x0ull);
    {   /* 00a69205 CALL 0xa6e369 */
        c->r[4] -= 4; wr32(c->r[4], 0xa6920au);
        recomp_call(c, 0xa6e369u);
    }
    s3_verify_return(c, 0x00a6920au);
    s3_instruction(c, 0x00a6920au, 3u, 0xcc483ull, 0x0ull);
    {   /* 00a6920a ADD ESP,0xc */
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
    s3_instruction(c, 0x00a6920du, 2u, 0xc085ull, 0x0ull);
    {   /* 00a6920d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6920fu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a69218; }  /* 00a6920f JNE 0xa69218 */
    s3_instruction(c, 0x00a69211u, 1u, 0x56ull, 0x0ull);
    {   /* 00a69211 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a69212u, 5u, 0x24e8ull, 0x0ull);
    {   /* 00a69212 CALL 0xa6923b */
        c->r[4] -= 4; wr32(c->r[4], 0xa69217u);
        recomp_call(c, 0xa6923bu);
    }
    s3_verify_return(c, 0x00a69217u);
    s3_instruction(c, 0x00a69217u, 1u, 0x59ull, 0x0ull);
    {   /* 00a69217 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a69218: ;
    s3_instruction(c, 0x00a69218u, 3u, 0xf845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xfffffff8u)));  /* 00a69218 FLD double ptr [EBP + -0x8] */
    s3_instruction(c, 0x00a6921bu, 1u, 0x5eull, 0x0ull);
    {   /* 00a6921b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a6921cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a6921c LEAVE */
    s3_instruction(c, 0x00a6921du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a6921d RET */
L_00a6921e: ;
    s3_instruction(c, 0x00a6921eu, 5u, 0xffff68ull, 0x0ull);
    {   /* 00a6921e PUSH 0xffff */
        uint32_t v_ = 0xffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a69223u, 3u, 0x2875ffull, 0x0ull);
    {   /* 00a69223 PUSH dword ptr [EBP + 0x28] */
        uint32_t v_ = rd32((c->r[5] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a69226u, 5u, 0x24fe8ull, 0x0ull);
    {   /* 00a69226 CALL 0xa6947a */
        c->r[4] -= 4; wr32(c->r[4], 0xa6922bu);
        recomp_call(c, 0xa6947au);
    }
    s3_verify_return(c, 0x00a6922bu);
    s3_instruction(c, 0x00a6922bu, 3u, 0x875ffull, 0x0ull);
    {   /* 00a6922b PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6922eu, 5u, 0x8e8ull, 0x0ull);
    {   /* 00a6922e CALL 0xa6923b */
        c->r[4] -= 4; wr32(c->r[4], 0xa69233u);
        recomp_call(c, 0xa6923bu);
    }
    s3_verify_return(c, 0x00a69233u);
    s3_instruction(c, 0x00a69233u, 3u, 0x2045ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0x20u)));  /* 00a69233 FLD double ptr [EBP + 0x20] */
    s3_instruction(c, 0x00a69236u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00a69236 ADD ESP,0xc */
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
    s3_instruction(c, 0x00a69239u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a69239 LEAVE */
    s3_instruction(c, 0x00a6923au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a6923a RET */
}
void fn_00a69288(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a69288u, 4u, 0x424448aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[4] + 0x4u))) & 0xffu);  /* 00a69288 MOV AL,byte ptr [ESP + 0x4] */
    s3_instruction(c, 0x00a6928cu, 2u, 0x20a8ull, 0x0ull);
    {   /* 00a6928c TEST AL,0x20 */
        uint32_t r_ = ((uint8_t)c->r[0] & 0x20u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6928eu, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a69294; }  /* 00a6928e JE 0xa69294 */
    s3_instruction(c, 0x00a69290u, 2u, 0x56aull, 0x0ull);
    {   /* 00a69290 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a69292u, 2u, 0x16ebull, 0x0ull);
    goto L_00a692aa;  /* 00a69292 JMP 0xa692aa */
L_00a69294: ;
    s3_instruction(c, 0x00a69294u, 2u, 0x8a8ull, 0x0ull);
    {   /* 00a69294 TEST AL,0x8 */
        uint32_t r_ = ((uint8_t)c->r[0] & 0x8u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a69296u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a6929c; }  /* 00a69296 JE 0xa6929c */
    s3_instruction(c, 0x00a69298u, 2u, 0x16aull, 0x0ull);
    {   /* 00a69298 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6929au, 2u, 0xeebull, 0x0ull);
    goto L_00a692aa;  /* 00a6929a JMP 0xa692aa */
L_00a6929c: ;
    s3_instruction(c, 0x00a6929cu, 2u, 0x4a8ull, 0x0ull);
    {   /* 00a6929c TEST AL,0x4 */
        uint32_t r_ = ((uint8_t)c->r[0] & 0x4u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6929eu, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a692a4; }  /* 00a6929e JE 0xa692a4 */
    s3_instruction(c, 0x00a692a0u, 2u, 0x26aull, 0x0ull);
    {   /* 00a692a0 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a692a2u, 2u, 0x6ebull, 0x0ull);
    goto L_00a692aa;  /* 00a692a2 JMP 0xa692aa */
L_00a692a4: ;
    s3_instruction(c, 0x00a692a4u, 2u, 0x1a8ull, 0x0ull);
    {   /* 00a692a4 TEST AL,0x1 */
        uint32_t r_ = ((uint8_t)c->r[0] & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a692a6u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a692ac; }  /* 00a692a6 JE 0xa692ac */
    s3_instruction(c, 0x00a692a8u, 2u, 0x36aull, 0x0ull);
    {   /* 00a692a8 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00a692aa: ;
    s3_instruction(c, 0x00a692aau, 1u, 0x58ull, 0x0ull);
    {   /* 00a692aa POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00a692abu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a692ab RET */
L_00a692ac: ;
    s3_instruction(c, 0x00a692acu, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 00a692ac MOVZX EAX,AL */
    s3_instruction(c, 0x00a692afu, 3u, 0x2e083ull, 0x0ull);
    {   /* 00a692af AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a692b2u, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 00a692b2 SHL EAX,0x1 */
    s3_instruction(c, 0x00a692b4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a692b4 RET */
}
