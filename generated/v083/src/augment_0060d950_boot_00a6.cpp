#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a622a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a622a0u, 5u, 0xbe6420baull, 0x0ull);
    c->r[2] = 0xbe6420u;  /* 00a622a0 MOV EDX,0xbe6420 */
    s3_instruction(c, 0x00a622a5u, 5u, 0x7741e9ull, 0x0ull);
    TAIL_FN(00a699eb); return;  /* 00a622a5 JMP 0xa699eb */
}
void fn_00a634a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a634a7u, 1u, 0x55ull, 0x0ull);
    {   /* 00a634a7 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a634a8u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a634a8 MOV EBP,ESP */
    s3_instruction(c, 0x00a634aau, 1u, 0x51ull, 0x0ull);
    {   /* 00a634aa PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a634abu, 1u, 0x51ull, 0x0ull);
    {   /* 00a634ab PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a634acu, 1u, 0x53ull, 0x0ull);
    {   /* 00a634ac PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a634adu, 1u, 0x56ull, 0x0ull);
    {   /* 00a634ad PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a634aeu, 5u, 0xffffbeull, 0x0ull);
    c->r[6] = 0xffffu;  /* 00a634ae MOV ESI,0xffff */
    s3_instruction(c, 0x00a634b3u, 1u, 0x56ull, 0x0ull);
    {   /* 00a634b3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a634b4u, 6u, 0xbe3d7035ffull, 0x0ull);
    {   /* 00a634b4 PUSH dword ptr [0xbe3d70] */
        uint32_t v_ = rd32(0xbe3d70u);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a634bau, 5u, 0x5fbbe8ull, 0x0ull);
    {   /* 00a634ba CALL 0xa6947a */
        c->r[4] -= 4; wr32(c->r[4], 0xa634bfu);
        recomp_call(c, 0xa6947au);
    }
    s3_verify_return(c, 0x00a634bfu);
    s3_instruction(c, 0x00a634bfu, 3u, 0x845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0x8u)));  /* 00a634bf FLD double ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a634c2u, 1u, 0x59ull, 0x0ull);
    {   /* 00a634c2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a634c3u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00a634c3 MOV EBX,EAX */
    s3_instruction(c, 0x00a634c5u, 3u, 0xe458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xeu));  /* 00a634c5 MOV EAX,dword ptr [EBP + 0xe] */
    s3_instruction(c, 0x00a634c8u, 1u, 0x59ull, 0x0ull);
    {   /* 00a634c8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a634c9u, 1u, 0x51ull, 0x0ull);
    {   /* 00a634c9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a634cau, 4u, 0x7ff02566ull, 0x0ull);
    {   /* 00a634ca AND AX,0x7ff0 */
        uint32_t r_ = ((uint16_t)c->r[0] & 0x7ff0u) & 0xffffu;
        c->r[0] = (c->r[0] & 0xffff0000u) | ((r_) & 0xffffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a634ceu, 1u, 0x51ull, 0x0ull);
    {   /* 00a634ce PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a634cfu, 4u, 0x7ff03d66ull, 0x0ull);
    {   /* 00a634cf CMP AX,0x7ff0 */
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
    s3_instruction(c, 0x00a634d3u, 3u, 0x241cddull, 0x0ull);
    {   /* 00a634d3 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00a634d6u, 2u, 0x5575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a6352d; }  /* 00a634d6 JNE 0xa6352d */
    s3_instruction(c, 0x00a634d8u, 5u, 0x5e65e8ull, 0x0ull);
    {   /* 00a634d8 CALL 0xa69342 */
        c->r[4] -= 4; wr32(c->r[4], 0xa634ddu);
        recomp_call(c, 0xa69342u);
    }
    s3_verify_return(c, 0x00a634ddu);
    s3_instruction(c, 0x00a634ddu, 1u, 0x59ull, 0x0ull);
    {   /* 00a634dd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a634deu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a634de TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a634e0u, 1u, 0x59ull, 0x0ull);
    {   /* 00a634e0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a634e1u, 2u, 0x2d7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00a63510; }  /* 00a634e1 JLE 0xa63510 */
    s3_instruction(c, 0x00a634e3u, 3u, 0x2f883ull, 0x0ull);
    {   /* 00a634e3 CMP EAX,0x2 */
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
    s3_instruction(c, 0x00a634e6u, 2u, 0x1a7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00a63502; }  /* 00a634e6 JLE 0xa63502 */
    s3_instruction(c, 0x00a634e8u, 3u, 0x3f883ull, 0x0ull);
    {   /* 00a634e8 CMP EAX,0x3 */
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
    s3_instruction(c, 0x00a634ebu, 2u, 0x2375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a63510; }  /* 00a634eb JNE 0xa63510 */
    s3_instruction(c, 0x00a634edu, 3u, 0x845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0x8u)));  /* 00a634ed FLD double ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a634f0u, 1u, 0x53ull, 0x0ull);
    {   /* 00a634f0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a634f1u, 1u, 0x51ull, 0x0ull);
    {   /* 00a634f1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a634f2u, 1u, 0x51ull, 0x0ull);
    {   /* 00a634f2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a634f3u, 3u, 0x241cddull, 0x0ull);
    {   /* 00a634f3 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00a634f6u, 2u, 0xb6aull, 0x0ull);
    {   /* 00a634f6 PUSH 0xb */
        uint32_t v_ = 0xbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a634f8u, 5u, 0x55fbe8ull, 0x0ull);
    {   /* 00a634f8 CALL 0xa68af8 */
        c->r[4] -= 4; wr32(c->r[4], 0xa634fdu);
        recomp_call(c, 0xa68af8u);
    }
    s3_verify_return(c, 0x00a634fdu);
    s3_instruction(c, 0x00a634fdu, 3u, 0x10c483ull, 0x0ull);
    {   /* 00a634fd ADD ESP,0x10 */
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
    s3_instruction(c, 0x00a63500u, 2u, 0x70ebull, 0x0ull);
    goto L_00a63572;  /* 00a63500 JMP 0xa63572 */
L_00a63502: ;
    s3_instruction(c, 0x00a63502u, 1u, 0x56ull, 0x0ull);
    {   /* 00a63502 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a63503u, 1u, 0x53ull, 0x0ull);
    {   /* 00a63503 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a63504u, 5u, 0x5f71e8ull, 0x0ull);
    {   /* 00a63504 CALL 0xa6947a */
        c->r[4] -= 4; wr32(c->r[4], 0xa63509u);
        recomp_call(c, 0xa6947au);
    }
    s3_verify_return(c, 0x00a63509u);
    s3_instruction(c, 0x00a63509u, 3u, 0x845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0x8u)));  /* 00a63509 FLD double ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a6350cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a6350c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a6350du, 1u, 0x59ull, 0x0ull);
    {   /* 00a6350d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a6350eu, 2u, 0x62ebull, 0x0ull);
    goto L_00a63572;  /* 00a6350e JMP 0xa63572 */
L_00a63510: ;
    s3_instruction(c, 0x00a63510u, 3u, 0x845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0x8u)));  /* 00a63510 FLD double ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a63513u, 6u, 0xaf0de005dcull, 0x0ull);
    {   /* 00a63513 FADD double ptr [0xaf0de0] */
        double v_ = rdf64(0xaf0de0u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x00a63519u, 1u, 0x53ull, 0x0ull);
    {   /* 00a63519 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6351au, 1u, 0x51ull, 0x0ull);
    {   /* 00a6351a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6351bu, 1u, 0x51ull, 0x0ull);
    {   /* 00a6351b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6351cu, 3u, 0x241cddull, 0x0ull);
    {   /* 00a6351c FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00a6351fu, 3u, 0x845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0x8u)));  /* 00a6351f FLD double ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a63522u, 1u, 0x51ull, 0x0ull);
    {   /* 00a63522 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a63523u, 1u, 0x51ull, 0x0ull);
    {   /* 00a63523 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a63524u, 3u, 0x241cddull, 0x0ull);
    {   /* 00a63524 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00a63527u, 2u, 0xb6aull, 0x0ull);
    {   /* 00a63527 PUSH 0xb */
        uint32_t v_ = 0xbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a63529u, 2u, 0x86aull, 0x0ull);
    {   /* 00a63529 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6352bu, 2u, 0x3debull, 0x0ull);
    goto L_00a6356a;  /* 00a6352b JMP 0xa6356a */
L_00a6352d: ;
    s3_instruction(c, 0x00a6352du, 5u, 0x6bace8ull, 0x0ull);
    {   /* 00a6352d CALL 0xa6a0de */
        c->r[4] -= 4; wr32(c->r[4], 0xa63532u);
        recomp_call(c, 0xa6a0deu);
    }
    s3_verify_return(c, 0x00a63532u);
    s3_instruction(c, 0x00a63532u, 3u, 0xf85dddull, 0x0ull);
    {   /* 00a63532 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00a63535u, 3u, 0xf845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xfffffff8u)));  /* 00a63535 FLD double ptr [EBP + -0x8] */
    s3_instruction(c, 0x00a63538u, 3u, 0x85ddcull, 0x0ull);
    {   /* 00a63538 FCOMP double ptr [EBP + 0x8] */
        fcom(c, ST(c, 0), rdf64((c->r[5] + 0x8u)));
        fdrop(c);
    }
    s3_instruction(c, 0x00a6353bu, 1u, 0x59ull, 0x0ull);
    {   /* 00a6353b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a6353cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a6353c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a6353du, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 00a6353d FNSTSW AX */
    s3_instruction(c, 0x00a6353fu, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 00a6353f SAHF */
    s3_instruction(c, 0x00a63540u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a63550; }  /* 00a63540 JNE 0xa63550 */
L_00a63542: ;
    s3_instruction(c, 0x00a63542u, 1u, 0x56ull, 0x0ull);
    {   /* 00a63542 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a63543u, 1u, 0x53ull, 0x0ull);
    {   /* 00a63543 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a63544u, 5u, 0x5f31e8ull, 0x0ull);
    {   /* 00a63544 CALL 0xa6947a */
        c->r[4] -= 4; wr32(c->r[4], 0xa63549u);
        recomp_call(c, 0xa6947au);
    }
    s3_verify_return(c, 0x00a63549u);
    s3_instruction(c, 0x00a63549u, 3u, 0xf845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xfffffff8u)));  /* 00a63549 FLD double ptr [EBP + -0x8] */
    s3_instruction(c, 0x00a6354cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a6354c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a6354du, 1u, 0x59ull, 0x0ull);
    {   /* 00a6354d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a6354eu, 2u, 0x22ebull, 0x0ull);
    goto L_00a63572;  /* 00a6354e JMP 0xa63572 */
L_00a63550: ;
    s3_instruction(c, 0x00a63550u, 3u, 0x20c3f6ull, 0x0ull);
    {   /* 00a63550 TEST BL,0x20 */
        uint32_t r_ = ((uint8_t)c->r[3] & 0x20u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a63553u, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00a63542; }  /* 00a63553 JNE 0xa63542 */
    s3_instruction(c, 0x00a63555u, 3u, 0xf845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xfffffff8u)));  /* 00a63555 FLD double ptr [EBP + -0x8] */
    s3_instruction(c, 0x00a63558u, 1u, 0x53ull, 0x0ull);
    {   /* 00a63558 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a63559u, 1u, 0x51ull, 0x0ull);
    {   /* 00a63559 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6355au, 1u, 0x51ull, 0x0ull);
    {   /* 00a6355a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6355bu, 3u, 0x241cddull, 0x0ull);
    {   /* 00a6355b FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00a6355eu, 3u, 0x845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0x8u)));  /* 00a6355e FLD double ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a63561u, 1u, 0x51ull, 0x0ull);
    {   /* 00a63561 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a63562u, 1u, 0x51ull, 0x0ull);
    {   /* 00a63562 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a63563u, 3u, 0x241cddull, 0x0ull);
    {   /* 00a63563 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00a63566u, 2u, 0xb6aull, 0x0ull);
    {   /* 00a63566 PUSH 0xb */
        uint32_t v_ = 0xbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a63568u, 2u, 0x106aull, 0x0ull);
    {   /* 00a63568 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00a6356a: ;
    s3_instruction(c, 0x00a6356au, 5u, 0x563de8ull, 0x0ull);
    {   /* 00a6356a CALL 0xa68bac */
        c->r[4] -= 4; wr32(c->r[4], 0xa6356fu);
        recomp_call(c, 0xa68bacu);
    }
    s3_verify_return(c, 0x00a6356fu);
    s3_instruction(c, 0x00a6356fu, 3u, 0x1cc483ull, 0x0ull);
    {   /* 00a6356f ADD ESP,0x1c */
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
L_00a63572: ;
    s3_instruction(c, 0x00a63572u, 1u, 0x5eull, 0x0ull);
    {   /* 00a63572 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a63573u, 1u, 0x5bull, 0x0ull);
    {   /* 00a63573 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a63574u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a63574 LEAVE */
    s3_instruction(c, 0x00a63575u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a63575 RET */
}
void fn_00a69263(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a69263u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a69263 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a69265u, 5u, 0xbe62d0b8ull, 0x0ull);
    c->r[0] = 0xbe62d0u;  /* 00a69265 MOV EAX,0xbe62d0 */
L_00a6926a: ;
    s3_instruction(c, 0x00a6926au, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00a6926a MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00a6926cu, 4u, 0x424543bull, 0x0ull);
    {   /* 00a6926c CMP EDX,dword ptr [ESP + 0x4] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[4] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a69270u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a69280; }  /* 00a69270 JE 0xa69280 */
    s3_instruction(c, 0x00a69272u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00a69272 ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x00a69275u, 1u, 0x41ull, 0x0ull);
    {   /* 00a69275 INC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a69276u, 5u, 0xbe63a83dull, 0x0ull);
    {   /* 00a69276 CMP EAX,0xbe63a8 */
        uint32_t a_ = c->r[0], b_ = 0xbe63a8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6927bu, 2u, 0xed7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00a6926a; }  /* 00a6927b JL 0xa6926a */
    s3_instruction(c, 0x00a6927du, 2u, 0xc033ull, 0x0ull);
    {   /* 00a6927d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6927fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a6927f RET */
L_00a69280: ;
    s3_instruction(c, 0x00a69280u, 7u, 0xbe62d4cd048bull, 0x0ull);
    c->r[0] = rd32((c->r[1] * 8u + 0xbe62d4u));  /* 00a69280 MOV EAX,dword ptr [ECX*0x8 + 0xbe62d4] */
    s3_instruction(c, 0x00a69287u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a69287 RET */
}
void fn_00a69567(X86 *RECOMP_CTX c) {
L_00a69567: ;
    s3_instruction(c, 0x00a69567u, 4u, 0x50e7a80ull, 0x0ull);
    {   /* 00a69567 CMP byte ptr [EDX + 0xe],0x5 */
        uint32_t ad_ = (c->r[2] + 0xeu);
        uint32_t a_ = rd8(ad_), b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a6956b: ;
    s3_instruction(c, 0x00a6956bu, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a6957e; }  /* 00a6956b JNE 0xa6957e */
L_00a6956d: ;
    s3_instruction(c, 0x00a6956du, 7u, 0xffffff5c9d8b66ull, 0x0ull);
    c->r[3] = (c->r[3] & 0xffff0000u) | ((rd16((c->r[5] + 0xffffff5cu))) & 0xffffu);  /* 00a6956d MOV BX,word ptr [EBP + -0xa4] */
L_00a69574: ;
    s3_instruction(c, 0x00a69574u, 3u, 0x2cf80ull, 0x0ull);
    {   /* 00a69574 OR BH,0x2 */
        uint32_t r_ = ((uint8_t)(c->r[3] >> 8) | 0x2u) & 0xffu;
        c->r[3] = (c->r[3] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a69577: ;
    s3_instruction(c, 0x00a69577u, 3u, 0xfee780ull, 0x0ull);
    {   /* 00a69577 AND BH,0xfe */
        uint32_t r_ = ((uint8_t)(c->r[3] >> 8) & 0xfeu) & 0xffu;
        c->r[3] = (c->r[3] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a6957a: ;
    s3_instruction(c, 0x00a6957au, 2u, 0x3fb3ull, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | ((0x3fu) & 0xffu);  /* 00a6957a MOV BL,0x3f */
L_00a6957c: ;
    s3_instruction(c, 0x00a6957cu, 2u, 0x4ebull, 0x0ull);
    goto L_00a69582;  /* 00a6957c JMP 0xa69582 */
L_00a6957e: ;
    s3_instruction(c, 0x00a6957eu, 4u, 0x133fbb66ull, 0x0ull);
    c->r[3] = (c->r[3] & 0xffff0000u) | ((0x133fu) & 0xffffu);  /* 00a6957e MOV BX,0x133f */
L_00a69582: ;
    s3_instruction(c, 0x00a69582u, 7u, 0xffffff5e9d8966ull, 0x0ull);
    wr16((c->r[5] + 0xffffff5eu), (uint16_t)((uint16_t)c->r[3]));  /* 00a69582 MOV word ptr [EBP + -0xa2],BX */
L_00a69589: ;
    s3_instruction(c, 0x00a69589u, 6u, 0xffffff5eadd9ull, 0x0ull);
    x87_set_cw(c, rd16((c->r[5] + 0xffffff5eu)));  /* 00a69589 FLDCW word ptr [EBP + -0xa2] */
L_00a6958f: ;
    s3_instruction(c, 0x00a6958fu, 5u, 0xbe640cbbull, 0x0ull);
    c->r[3] = 0xbe640cu;  /* 00a6958f MOV EBX,0xbe640c */
L_00a69594: ;
    s3_instruction(c, 0x00a69594u, 2u, 0xe5d9ull, 0x0ull);
    fxam(c);  /* 00a69594 FXAM */
L_00a69596: ;
    s3_instruction(c, 0x00a69596u, 6u, 0xffffff6c9589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[2]));  /* 00a69596 MOV dword ptr [EBP + -0x94],EDX */
L_00a6959c: ;
    s3_instruction(c, 0x00a6959cu, 1u, 0x9bull, 0x0ull);
    ;  /* 00a6959c WAIT */
L_00a6959d: ;
    s3_instruction(c, 0x00a6959du, 6u, 0xffffff60bdddull, 0x0ull);
    wr16((c->r[5] + 0xffffff60u), fstsw(c));  /* 00a6959d FNSTSW word ptr [EBP + -0xa0] */
L_00a695a3: ;
    s3_instruction(c, 0x00a695a3u, 7u, 0xffffff7085c6ull, 0x0ull);
    wr8((c->r[5] + 0xffffff70u), (uint8_t)(0x0u));  /* 00a695a3 MOV byte ptr [EBP + -0x90],0x0 */
L_00a695aa: ;
    s3_instruction(c, 0x00a695aau, 2u, 0xc9d9ull, 0x0ull);
    fxch(c, 1);  /* 00a695aa FXCH ST0,ST1 */
L_00a695ac: ;
    s3_instruction(c, 0x00a695acu, 6u, 0xffffff618d8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[5] + 0xffffff61u))) & 0xffu);  /* 00a695ac MOV CL,byte ptr [EBP + -0x9f] */
L_00a695b2: ;
    s3_instruction(c, 0x00a695b2u, 2u, 0xe5d9ull, 0x0ull);
    fxam(c);  /* 00a695b2 FXAM */
L_00a695b4: ;
    s3_instruction(c, 0x00a695b4u, 1u, 0x9bull, 0x0ull);
    ;  /* 00a695b4 WAIT */
L_00a695b5: ;
    s3_instruction(c, 0x00a695b5u, 6u, 0xffffff60bdddull, 0x0ull);
    wr16((c->r[5] + 0xffffff60u), fstsw(c));  /* 00a695b5 FNSTSW word ptr [EBP + -0xa0] */
L_00a695bb: ;
    s3_instruction(c, 0x00a695bbu, 2u, 0xc9d9ull, 0x0ull);
    fxch(c, 1);  /* 00a695bb FXCH ST0,ST1 */
L_00a695bd: ;
    s3_instruction(c, 0x00a695bdu, 6u, 0xffffff61ad8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffff00ffu) | (((rd8((c->r[5] + 0xffffff61u))) & 0xffu) << 8);  /* 00a695bd MOV CH,byte ptr [EBP + -0x9f] */
L_00a695c3: ;
    s3_instruction(c, 0x00a695c3u, 2u, 0xe5d0ull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffff00ffu) | (((shl8_f(c, (uint8_t)(c->r[1] >> 8), 0x1u)) & 0xffu) << 8);  /* 00a695c3 SHL CH,0x1 */
L_00a695c5: ;
    s3_instruction(c, 0x00a695c5u, 2u, 0xfdd0ull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffff00ffu) | (((sar8_f(c, (uint8_t)(c->r[1] >> 8), 0x1u)) & 0xffu) << 8);  /* 00a695c5 SAR CH,0x1 */
L_00a695c7: ;
    s3_instruction(c, 0x00a695c7u, 2u, 0xc5d0ull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffff00ffu) | (((rol8_f(c, (uint8_t)(c->r[1] >> 8), 0x1u)) & 0xffu) << 8);  /* 00a695c7 ROL CH,0x1 */
L_00a695c9: ;
    s3_instruction(c, 0x00a695c9u, 2u, 0xc58aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((uint8_t)(c->r[1] >> 8)) & 0xffu);  /* 00a695c9 MOV AL,CH */
L_00a695cb: ;
    s3_instruction(c, 0x00a695cbu, 2u, 0xf24ull, 0x0ull);
    {   /* 00a695cb AND AL,0xf */
        uint32_t r_ = ((uint8_t)c->r[0] & 0xfu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a695cd: ;
    s3_instruction(c, 0x00a695cdu, 1u, 0xd7ull, 0x0ull);
    {   /* 00a695cd XLATB */
        const uint32_t offset = c->r[R_EBX] + uint8_t(c->r[R_EAX]);
        c->r[R_EAX] = (c->r[R_EAX] & 0xffffff00u) | rd8(offset);
    }
L_00a695ce: ;
    s3_instruction(c, 0x00a695ceu, 2u, 0xe08aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff00ffu) | ((((uint8_t)c->r[0]) & 0xffu) << 8);  /* 00a695ce MOV AH,AL */
L_00a695d0: ;
    s3_instruction(c, 0x00a695d0u, 2u, 0xe1d0ull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((shl8_f(c, (uint8_t)c->r[1], 0x1u)) & 0xffu);  /* 00a695d0 SHL CL,0x1 */
L_00a695d2: ;
    s3_instruction(c, 0x00a695d2u, 2u, 0xf9d0ull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((sar8_f(c, (uint8_t)c->r[1], 0x1u)) & 0xffu);  /* 00a695d2 SAR CL,0x1 */
L_00a695d4: ;
    s3_instruction(c, 0x00a695d4u, 2u, 0xc1d0ull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rol8_f(c, (uint8_t)c->r[1], 0x1u)) & 0xffu);  /* 00a695d4 ROL CL,0x1 */
L_00a695d6: ;
    s3_instruction(c, 0x00a695d6u, 2u, 0xc18aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((uint8_t)c->r[1]) & 0xffu);  /* 00a695d6 MOV AL,CL */
L_00a695d8: ;
    s3_instruction(c, 0x00a695d8u, 2u, 0xf24ull, 0x0ull);
    {   /* 00a695d8 AND AL,0xf */
        uint32_t r_ = ((uint8_t)c->r[0] & 0xfu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a695da: ;
    s3_instruction(c, 0x00a695dau, 1u, 0xd7ull, 0x0ull);
    {   /* 00a695da XLATB */
        const uint32_t offset = c->r[R_EBX] + uint8_t(c->r[R_EAX]);
        c->r[R_EAX] = (c->r[R_EAX] & 0xffffff00u) | rd8(offset);
    }
L_00a695db: ;
    s3_instruction(c, 0x00a695dbu, 2u, 0xe4d0ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff00ffu) | (((shl8_f(c, (uint8_t)(c->r[0] >> 8), 0x1u)) & 0xffu) << 8);  /* 00a695db SHL AH,0x1 */
L_00a695dd: ;
    s3_instruction(c, 0x00a695ddu, 2u, 0xe4d0ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff00ffu) | (((shl8_f(c, (uint8_t)(c->r[0] >> 8), 0x1u)) & 0xffu) << 8);  /* 00a695dd SHL AH,0x1 */
L_00a695df: ;
    s3_instruction(c, 0x00a695dfu, 2u, 0xc40aull, 0x0ull);
    {   /* 00a695df OR AL,AH */
        uint32_t r_ = ((uint8_t)c->r[0] | (uint8_t)(c->r[0] >> 8)) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a695e1: ;
    s3_instruction(c, 0x00a695e1u, 3u, 0xc0be0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int8_t)((uint8_t)c->r[0]);  /* 00a695e1 MOVSX EAX,AL */
L_00a695e4: ;
    s3_instruction(c, 0x00a695e4u, 6u, 0x404e181ull, 0x0ull);
    {   /* 00a695e4 AND ECX,0x404 */
        uint32_t r_ = (c->r[1] & 0x404u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a695ea: ;
    s3_instruction(c, 0x00a695eau, 2u, 0xda8bull, 0x0ull);
    c->r[3] = c->r[2];  /* 00a695ea MOV EBX,EDX */
L_00a695ec: ;
    s3_instruction(c, 0x00a695ecu, 2u, 0xd803ull, 0x0ull);
    {   /* 00a695ec ADD EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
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
L_00a695ee: ;
    s3_instruction(c, 0x00a695eeu, 3u, 0x10c383ull, 0x0ull);
    {   /* 00a695ee ADD EBX,0x10 */
        uint32_t a_ = c->r[3], b_ = 0x10u;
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
L_00a695f1: ;
    s3_instruction(c, 0x00a695f1u, 2u, 0x23ffull, 0x0ull);
    {   /* 00a695f1 JMP dword ptr [EBX] */
        uint32_t t_ = rd32(c->r[3]);
        if (t_ >= 0xa69567u && t_ < 0xa695f3u) {
        switch (t_) {
        case 0xa69567u: RECOMP_BACKEDGE(c); goto L_00a69567;
        case 0xa6956bu: RECOMP_BACKEDGE(c); goto L_00a6956b;
        case 0xa6956du: RECOMP_BACKEDGE(c); goto L_00a6956d;
        case 0xa69574u: RECOMP_BACKEDGE(c); goto L_00a69574;
        case 0xa69577u: RECOMP_BACKEDGE(c); goto L_00a69577;
        case 0xa6957au: RECOMP_BACKEDGE(c); goto L_00a6957a;
        case 0xa6957cu: RECOMP_BACKEDGE(c); goto L_00a6957c;
        case 0xa6957eu: RECOMP_BACKEDGE(c); goto L_00a6957e;
        case 0xa69582u: RECOMP_BACKEDGE(c); goto L_00a69582;
        case 0xa69589u: RECOMP_BACKEDGE(c); goto L_00a69589;
        case 0xa6958fu: RECOMP_BACKEDGE(c); goto L_00a6958f;
        case 0xa69594u: RECOMP_BACKEDGE(c); goto L_00a69594;
        case 0xa69596u: RECOMP_BACKEDGE(c); goto L_00a69596;
        case 0xa6959cu: RECOMP_BACKEDGE(c); goto L_00a6959c;
        case 0xa6959du: RECOMP_BACKEDGE(c); goto L_00a6959d;
        case 0xa695a3u: RECOMP_BACKEDGE(c); goto L_00a695a3;
        case 0xa695aau: RECOMP_BACKEDGE(c); goto L_00a695aa;
        case 0xa695acu: RECOMP_BACKEDGE(c); goto L_00a695ac;
        case 0xa695b2u: RECOMP_BACKEDGE(c); goto L_00a695b2;
        case 0xa695b4u: RECOMP_BACKEDGE(c); goto L_00a695b4;
        case 0xa695b5u: RECOMP_BACKEDGE(c); goto L_00a695b5;
        case 0xa695bbu: RECOMP_BACKEDGE(c); goto L_00a695bb;
        case 0xa695bdu: RECOMP_BACKEDGE(c); goto L_00a695bd;
        case 0xa695c3u: RECOMP_BACKEDGE(c); goto L_00a695c3;
        case 0xa695c5u: RECOMP_BACKEDGE(c); goto L_00a695c5;
        case 0xa695c7u: RECOMP_BACKEDGE(c); goto L_00a695c7;
        case 0xa695c9u: RECOMP_BACKEDGE(c); goto L_00a695c9;
        case 0xa695cbu: RECOMP_BACKEDGE(c); goto L_00a695cb;
        case 0xa695cdu: RECOMP_BACKEDGE(c); goto L_00a695cd;
        case 0xa695ceu: RECOMP_BACKEDGE(c); goto L_00a695ce;
        case 0xa695d0u: RECOMP_BACKEDGE(c); goto L_00a695d0;
        case 0xa695d2u: RECOMP_BACKEDGE(c); goto L_00a695d2;
        case 0xa695d4u: RECOMP_BACKEDGE(c); goto L_00a695d4;
        case 0xa695d6u: RECOMP_BACKEDGE(c); goto L_00a695d6;
        case 0xa695d8u: RECOMP_BACKEDGE(c); goto L_00a695d8;
        case 0xa695dau: RECOMP_BACKEDGE(c); goto L_00a695da;
        case 0xa695dbu: RECOMP_BACKEDGE(c); goto L_00a695db;
        case 0xa695ddu: RECOMP_BACKEDGE(c); goto L_00a695dd;
        case 0xa695dfu: RECOMP_BACKEDGE(c); goto L_00a695df;
        case 0xa695e1u: RECOMP_BACKEDGE(c); goto L_00a695e1;
        case 0xa695e4u: RECOMP_BACKEDGE(c); goto L_00a695e4;
        case 0xa695eau: RECOMP_BACKEDGE(c); goto L_00a695ea;
        case 0xa695ecu: RECOMP_BACKEDGE(c); goto L_00a695ec;
        case 0xa695eeu: RECOMP_BACKEDGE(c); goto L_00a695ee;
        case 0xa695f1u: RECOMP_BACKEDGE(c); goto L_00a695f1;
        default: break;
        }
        }
        c->eip = 0xa695f1u; recomp_jump(c, t_); return;
    }
}
void fn_00a699eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a699ebu, 1u, 0x55ull, 0x0ull);
    {   /* 00a699eb PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a699ecu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a699ec MOV EBP,ESP */
    s3_instruction(c, 0x00a699eeu, 6u, 0xfffffd30c481ull, 0x0ull);
    {   /* 00a699ee ADD ESP,0xfffffd30 */
        uint32_t a_ = c->r[4], b_ = 0xfffffd30u;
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
    s3_instruction(c, 0x00a699f4u, 1u, 0x53ull, 0x0ull);
    {   /* 00a699f4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a699f5u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a699f5 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a699f8u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a699f8 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a699fbu, 5u, 0x19ee8ull, 0x0ull);
    {   /* 00a699fb CALL 0xa69b9e */
        c->r[4] -= 4; wr32(c->r[4], 0xa69a00u);
        CALL_FN(00a69b9e);
    }
    s3_verify_return(c, 0x00a69a00u);
    s3_instruction(c, 0x00a69a00u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00a69a00 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00a69a03u, 3u, 0x1475ffull, 0x0ull);
    {   /* 00a69a03 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a69a06u, 3u, 0x1075ffull, 0x0ull);
    {   /* 00a69a06 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a69a09u, 5u, 0x190e8ull, 0x0ull);
    {   /* 00a69a09 CALL 0xa69b9e */
        c->r[4] -= 4; wr32(c->r[4], 0xa69a0eu);
        CALL_FN(00a69b9e);
    }
    s3_verify_return(c, 0x00a69a0eu);
    s3_instruction(c, 0x00a69a0eu, 3u, 0x8c483ull, 0x0ull);
    {   /* 00a69a0e ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00a69a11u, 1u, 0x9bull, 0x0ull);
    ;  /* 00a69a11 WAIT */
    s3_instruction(c, 0x00a69a12u, 6u, 0xffffff5cbdd9ull, 0x0ull);
    wr16((c->r[5] + 0xffffff5cu), c->fpu_cw);  /* 00a69a12 FNSTCW word ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00a69a18u, 7u, 0x2fffffd388d80ull, 0x0ull);
    {   /* 00a69a18 OR byte ptr [EBP + -0x2c8],0x2 */
        uint32_t ad_ = (c->r[5] + 0xfffffd38u);
        uint32_t r_ = (rd8(ad_) | 0x2u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a69a1fu, 7u, 0x1ffffff7185c6ull, 0x0ull);
    wr8((c->r[5] + 0xffffff71u), (uint8_t)(0x1u));  /* 00a69a1f MOV byte ptr [EBP + -0x8f],0x1 */
    s3_instruction(c, 0x00a69a26u, 5u, 0xfffffb3ce8ull, 0x0ull);
    {   /* 00a69a26 CALL 0xa69567 */
        c->r[4] -= 4; wr32(c->r[4], 0xa69a2bu);
        CALL_FN(00a69567);
    }
    s3_verify_return(c, 0x00a69a2bu);
    s3_instruction(c, 0x00a69a2bu, 5u, 0x3e8ull, 0x0ull);
    {   /* 00a69a2b CALL 0xa69a33 */
        c->r[4] -= 4; wr32(c->r[4], 0xa69a30u);
        CALL_FN(00a69a33);
    }
    s3_verify_return(c, 0x00a69a30u);
    s3_instruction(c, 0x00a69a30u, 1u, 0x5bull, 0x0ull);
    {   /* 00a69a30 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a69a31u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a69a31 LEAVE */
    s3_instruction(c, 0x00a69a32u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a69a32 RET */
}
void fn_00a69a33(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a69a33u, 7u, 0xfefffffd38a580ull, 0x0ull);
    {   /* 00a69a33 AND byte ptr [EBP + -0x2c8],0xfe */
        uint32_t ad_ = (c->r[5] + 0xfffffd38u);
        uint32_t r_ = (rd8(ad_) & 0xfeu) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a69a3a); return;
}
void fn_00a69a3a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a69a3au, 7u, 0xbf63103d83ull, 0x0ull);
    {   /* 00a69a3a CMP dword ptr [0xbf6310],0x0 */
        uint32_t ad_ = 0xbf6310u;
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
    s3_instruction(c, 0x00a69a41u, 2u, 0x4c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a69a8f; }  /* 00a69a41 JNE 0xa69a8f */
    s3_instruction(c, 0x00a69a43u, 6u, 0xfffffd3095ddull, 0x0ull);
    wrf64((c->r[5] + 0xfffffd30u), ST(c, 0));  /* 00a69a43 FST double ptr [EBP + -0x2d0] */
    s3_instruction(c, 0x00a69a49u, 6u, 0xffffff70858aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0xffffff70u))) & 0xffu);  /* 00a69a49 MOV AL,byte ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a69a4fu, 2u, 0xc00aull, 0x0ull);
    {   /* 00a69a4f OR AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] | (uint8_t)c->r[0]) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a69a51u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a69a6d; }  /* 00a69a51 JE 0xa69a6d */
    s3_instruction(c, 0x00a69a53u, 2u, 0xff3cull, 0x0ull);
    {   /* 00a69a53 CMP AL,0xff */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0xffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a69a55u, 2u, 0x4074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a69a97; }  /* 00a69a55 JE 0xa69a97 */
    s3_instruction(c, 0x00a69a57u, 2u, 0xfe3cull, 0x0ull);
    {   /* 00a69a57 CMP AL,0xfe */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0xfeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a69a59u, 2u, 0x3c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a69a97; }  /* 00a69a59 JE 0xa69a97 */
    s3_instruction(c, 0x00a69a5bu, 2u, 0xc00aull, 0x0ull);
    {   /* 00a69a5b OR AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] | (uint8_t)c->r[0]) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a69a5du, 2u, 0x3074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a69a8f; }  /* 00a69a5d JE 0xa69a8f */
    s3_instruction(c, 0x00a69a5fu, 3u, 0xc0be0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int8_t)((uint8_t)c->r[0]);  /* 00a69a5f MOVSX EAX,AL */
    s3_instruction(c, 0x00a69a62u, 6u, 0xffffff728589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff72u), (uint32_t)(c->r[0]));  /* 00a69a62 MOV dword ptr [EBP + -0x8e],EAX */
    s3_instruction(c, 0x00a69a68u, 5u, 0x9ce9ull, 0x0ull);
    goto L_00a69b09;  /* 00a69a68 JMP 0xa69b09 */
L_00a69a6d: ;
    s3_instruction(c, 0x00a69a6du, 7u, 0xffffff5c858b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[5] + 0xffffff5cu))) & 0xffffu);  /* 00a69a6d MOV AX,word ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00a69a74u, 4u, 0x20e08366ull, 0x0ull);
    {   /* 00a69a74 AND AX,0x20 */
        uint32_t r_ = ((uint16_t)c->r[0] & 0x20u) & 0xffffu;
        c->r[0] = (c->r[0] & 0xffff0000u) | ((r_) & 0xffffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a69a78u, 2u, 0x1575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a69a8f; }  /* 00a69a78 JNE 0xa69a8f */
    s3_instruction(c, 0x00a69a7au, 1u, 0x9bull, 0x0ull);
    ;  /* 00a69a7a WAIT */
    s3_instruction(c, 0x00a69a7bu, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 00a69a7b FNSTSW AX */
    s3_instruction(c, 0x00a69a7du, 4u, 0x20e08366ull, 0x0ull);
    {   /* 00a69a7d AND AX,0x20 */
        uint32_t r_ = ((uint16_t)c->r[0] & 0x20u) & 0xffffu;
        c->r[0] = (c->r[0] & 0xffff0000u) | ((r_) & 0xffffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a69a81u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a69a8f; }  /* 00a69a81 JE 0xa69a8f */
    s3_instruction(c, 0x00a69a83u, 10u, 0x8ffffff7285c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffff72u), (uint32_t)(0x8u));  /* 00a69a83 MOV dword ptr [EBP + -0x8e],0x8 */
    s3_instruction(c, 0x00a69a8du, 2u, 0x7aebull, 0x0ull);
    goto L_00a69b09;  /* 00a69a8d JMP 0xa69b09 */
L_00a69a8f: ;
    s3_instruction(c, 0x00a69a8fu, 6u, 0xffffff5cadd9ull, 0x0ull);
    x87_set_cw(c, rd16((c->r[5] + 0xffffff5cu)));  /* 00a69a8f FLDCW word ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00a69a95u, 1u, 0x9bull, 0x0ull);
    ;  /* 00a69a95 WAIT */
    s3_instruction(c, 0x00a69a96u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a69a96 RET */
L_00a69a97: ;
    s3_instruction(c, 0x00a69a97u, 7u, 0xfffffd36858b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[5] + 0xfffffd36u))) & 0xffffu);  /* 00a69a97 MOV AX,word ptr [EBP + -0x2ca] */
    s3_instruction(c, 0x00a69a9eu, 4u, 0x7ff02566ull, 0x0ull);
    {   /* 00a69a9e AND AX,0x7ff0 */
        uint32_t r_ = ((uint16_t)c->r[0] & 0x7ff0u) & 0xffffu;
        c->r[0] = (c->r[0] & 0xffff0000u) | ((r_) & 0xffffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a69aa2u, 3u, 0xc00b66ull, 0x0ull);
    {   /* 00a69aa2 OR AX,AX */
        uint32_t r_ = ((uint16_t)c->r[0] | (uint16_t)c->r[0]) & 0xffffu;
        c->r[0] = (c->r[0] & 0xffff0000u) | ((r_) & 0xffffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a69aa5u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a69aaf; }  /* 00a69aa5 JE 0xa69aaf */
    s3_instruction(c, 0x00a69aa7u, 4u, 0x7ff03d66ull, 0x0ull);
    {   /* 00a69aa7 CMP AX,0x7ff0 */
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
    s3_instruction(c, 0x00a69aabu, 2u, 0x3074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a69add; }  /* 00a69aab JE 0xa69add */
    s3_instruction(c, 0x00a69aadu, 2u, 0xbeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a69a6d;  /* 00a69aad JMP 0xa69a6d */
L_00a69aaf: ;
    s3_instruction(c, 0x00a69aafu, 10u, 0x4ffffff7285c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffff72u), (uint32_t)(0x4u));  /* 00a69aaf MOV dword ptr [EBP + -0x8e],0x4 */
    s3_instruction(c, 0x00a69ab9u, 6u, 0xb415d805ddull, 0x0ull);
    fpush(c, rdf64(0xb415d8u));  /* 00a69ab9 FLD double ptr [0xb415d8] */
    s3_instruction(c, 0x00a69abfu, 2u, 0xc9d9ull, 0x0ull);
    fxch(c, 1);  /* 00a69abf FXCH ST0,ST1 */
    s3_instruction(c, 0x00a69ac1u, 2u, 0xfdd9ull, 0x0ull);
    fset(c, 0, fx87_exact(c, fscale(ST(c, 0), ST(c, 1))));  /* 00a69ac1 FSCALE */
    s3_instruction(c, 0x00a69ac3u, 2u, 0xd9ddull, 0x0ull);
    {   /* 00a69ac3 FSTP ST1 */
        fcopy(c, 1, 0);
        fdrop(c);
    }
    s3_instruction(c, 0x00a69ac5u, 2u, 0xc0d9ull, 0x0ull);
    fpush_st(c, 0);  /* 00a69ac5 FLD ST0 */
    s3_instruction(c, 0x00a69ac7u, 2u, 0xe1d9ull, 0x0ull);
    fset(c, 0, fabs(ST(c, 0)));  /* 00a69ac7 FABS */
    s3_instruction(c, 0x00a69ac9u, 6u, 0xb415c81ddcull, 0x0ull);
    {   /* 00a69ac9 FCOMP double ptr [0xb415c8] */
        fcom(c, ST(c, 0), rdf64(0xb415c8u));
        fdrop(c);
    }
    s3_instruction(c, 0x00a69acfu, 1u, 0x9bull, 0x0ull);
    ;  /* 00a69acf WAIT */
    s3_instruction(c, 0x00a69ad0u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 00a69ad0 FNSTSW AX */
    s3_instruction(c, 0x00a69ad2u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 00a69ad2 SAHF */
    s3_instruction(c, 0x00a69ad3u, 2u, 0x3473ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00a69b09; }  /* 00a69ad3 JAE 0xa69b09 */
    s3_instruction(c, 0x00a69ad5u, 6u, 0xb415e80ddcull, 0x0ull);
    {   /* 00a69ad5 FMUL double ptr [0xb415e8] */
        double v_ = rdf64(0xb415e8u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00a69adbu, 2u, 0x2cebull, 0x0ull);
    goto L_00a69b09;  /* 00a69adb JMP 0xa69b09 */
L_00a69add: ;
    s3_instruction(c, 0x00a69addu, 10u, 0x3ffffff7285c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffff72u), (uint32_t)(0x3u));  /* 00a69add MOV dword ptr [EBP + -0x8e],0x3 */
    s3_instruction(c, 0x00a69ae7u, 6u, 0xb415d005ddull, 0x0ull);
    fpush(c, rdf64(0xb415d0u));  /* 00a69ae7 FLD double ptr [0xb415d0] */
    s3_instruction(c, 0x00a69aedu, 2u, 0xc9d9ull, 0x0ull);
    fxch(c, 1);  /* 00a69aed FXCH ST0,ST1 */
    s3_instruction(c, 0x00a69aefu, 2u, 0xfdd9ull, 0x0ull);
    fset(c, 0, fx87_exact(c, fscale(ST(c, 0), ST(c, 1))));  /* 00a69aef FSCALE */
    s3_instruction(c, 0x00a69af1u, 2u, 0xd9ddull, 0x0ull);
    {   /* 00a69af1 FSTP ST1 */
        fcopy(c, 1, 0);
        fdrop(c);
    }
    s3_instruction(c, 0x00a69af3u, 2u, 0xc0d9ull, 0x0ull);
    fpush_st(c, 0);  /* 00a69af3 FLD ST0 */
    s3_instruction(c, 0x00a69af5u, 2u, 0xe1d9ull, 0x0ull);
    fset(c, 0, fabs(ST(c, 0)));  /* 00a69af5 FABS */
    s3_instruction(c, 0x00a69af7u, 6u, 0xb415c01ddcull, 0x0ull);
    {   /* 00a69af7 FCOMP double ptr [0xb415c0] */
        fcom(c, ST(c, 0), rdf64(0xb415c0u));
        fdrop(c);
    }
    s3_instruction(c, 0x00a69afdu, 1u, 0x9bull, 0x0ull);
    ;  /* 00a69afd WAIT */
    s3_instruction(c, 0x00a69afeu, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 00a69afe FNSTSW AX */
    s3_instruction(c, 0x00a69b00u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 00a69b00 SAHF */
    s3_instruction(c, 0x00a69b01u, 2u, 0x676ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00a69b09; }  /* 00a69b01 JBE 0xa69b09 */
    s3_instruction(c, 0x00a69b03u, 6u, 0xb415e00ddcull, 0x0ull);
    {   /* 00a69b03 FMUL double ptr [0xb415e0] */
        double v_ = rdf64(0xb415e0u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
L_00a69b09: ;
    s3_instruction(c, 0x00a69b09u, 1u, 0x56ull, 0x0ull);
    {   /* 00a69b09 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a69b0au, 1u, 0x57ull, 0x0ull);
    {   /* 00a69b0a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a69b0bu, 6u, 0xffffff6c9d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffff6cu));  /* 00a69b0b MOV EBX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00a69b11u, 1u, 0x43ull, 0x0ull);
    {   /* 00a69b11 INC EBX */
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
    s3_instruction(c, 0x00a69b12u, 6u, 0xffffff769d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff76u), (uint32_t)(c->r[3]));  /* 00a69b12 MOV dword ptr [EBP + -0x8a],EBX */
    s3_instruction(c, 0x00a69b18u, 7u, 0x1fffffd3885f6ull, 0x0ull);
    {   /* 00a69b18 TEST byte ptr [EBP + -0x2c8],0x1 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffd38u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a69b1fu, 2u, 0x1a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a69b3b; }  /* 00a69b1f JNE 0xa69b3b */
    s3_instruction(c, 0x00a69b21u, 1u, 0xfcull, 0x0ull);
    c->eflags_df = 0;  /* 00a69b21 CLD */
    s3_instruction(c, 0x00a69b22u, 3u, 0x8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0x8u);  /* 00a69b22 LEA ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a69b25u, 6u, 0xffffff7abd8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xffffff7au);  /* 00a69b25 LEA EDI,dword ptr [EBP + -0x86] */
    s3_instruction(c, 0x00a69b2bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a69b2b MOVSD */
    s3_instruction(c, 0x00a69b2cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a69b2c MOVSD */
    s3_instruction(c, 0x00a69b2du, 4u, 0x10c7b80ull, 0x0ull);
    {   /* 00a69b2d CMP byte ptr [EBX + 0xc],0x1 */
        uint32_t ad_ = (c->r[3] + 0xcu);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a69b31u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a69b3b; }  /* 00a69b31 JE 0xa69b3b */
    s3_instruction(c, 0x00a69b33u, 3u, 0x10758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0x10u);  /* 00a69b33 LEA ESI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a69b36u, 3u, 0x827d8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xffffff82u);  /* 00a69b36 LEA EDI,dword ptr [EBP + -0x7e] */
    s3_instruction(c, 0x00a69b39u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a69b39 MOVSD */
    s3_instruction(c, 0x00a69b3au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a69b3a MOVSD */
L_00a69b3b: ;
    s3_instruction(c, 0x00a69b3bu, 3u, 0x8a5dddull, 0x0ull);
    {   /* 00a69b3b FSTP double ptr [EBP + -0x76] */
        wrf64((c->r[5] + 0xffffff8au), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00a69b3eu, 6u, 0xffffff72858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff72u);  /* 00a69b3e LEA EAX,dword ptr [EBP + -0x8e] */
    s3_instruction(c, 0x00a69b44u, 6u, 0xffffff5c9d8dull, 0x0ull);
    c->r[3] = (c->r[5] + 0xffffff5cu);  /* 00a69b44 LEA EBX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00a69b4au, 1u, 0x53ull, 0x0ull);
    {   /* 00a69b4a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a69b4bu, 1u, 0x50ull, 0x0ull);
    {   /* 00a69b4b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a69b4cu, 6u, 0xffffff6c9d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffff6cu));  /* 00a69b4c MOV EBX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00a69b52u, 3u, 0xe438aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[3] + 0xeu))) & 0xffu);  /* 00a69b52 MOV AL,byte ptr [EBX + 0xe] */
    s3_instruction(c, 0x00a69b55u, 3u, 0xc0be0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int8_t)((uint8_t)c->r[0]);  /* 00a69b55 MOVSX EAX,AL */
    s3_instruction(c, 0x00a69b58u, 1u, 0x50ull, 0x0ull);
    {   /* 00a69b58 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a69b59u, 5u, 0x480ee8ull, 0x0ull);
    {   /* 00a69b59 CALL 0xa6e36c */
        c->r[4] -= 4; wr32(c->r[4], 0xa69b5eu);
        recomp_call(c, 0xa6e36cu);
    }
    s3_verify_return(c, 0x00a69b5eu);
    s3_instruction(c, 0x00a69b5eu, 3u, 0xcc483ull, 0x0ull);
    {   /* 00a69b5e ADD ESP,0xc */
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
    s3_instruction(c, 0x00a69b61u, 1u, 0x5full, 0x0ull);
    {   /* 00a69b61 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a69b62u, 1u, 0x5eull, 0x0ull);
    {   /* 00a69b62 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a69b63u, 3u, 0x8a45ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffff8au)));  /* 00a69b63 FLD double ptr [EBP + -0x76] */
    s3_instruction(c, 0x00a69b66u, 5u, 0xffffff24e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a69a8f;  /* 00a69b66 JMP 0xa69a8f */
}
void fn_00a69b9e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a69b9eu, 1u, 0x55ull, 0x0ull);
    {   /* 00a69b9e PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a69b9fu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a69b9f MOV EBP,ESP */
    s3_instruction(c, 0x00a69ba1u, 3u, 0xf4c483ull, 0x0ull);
    {   /* 00a69ba1 ADD ESP,-0xc */
        uint32_t a_ = c->r[4], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x00a69ba4u, 1u, 0x53ull, 0x0ull);
    {   /* 00a69ba4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a69ba5u, 4u, 0xe458b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[5] + 0xeu))) & 0xffffu);  /* 00a69ba5 MOV AX,word ptr [EBP + 0xe] */
    s3_instruction(c, 0x00a69ba9u, 3u, 0xd88b66ull, 0x0ull);
    c->r[3] = (c->r[3] & 0xffff0000u) | (((uint16_t)c->r[0]) & 0xffffu);  /* 00a69ba9 MOV BX,AX */
    s3_instruction(c, 0x00a69bacu, 4u, 0x7ff02566ull, 0x0ull);
    {   /* 00a69bac AND AX,0x7ff0 */
        uint32_t r_ = ((uint16_t)c->r[0] & 0x7ff0u) & 0xffffu;
        c->r[0] = (c->r[0] & 0xffff0000u) | ((r_) & 0xffffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a69bb0u, 4u, 0x7ff03d66ull, 0x0ull);
    {   /* 00a69bb0 CMP AX,0x7ff0 */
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
    s3_instruction(c, 0x00a69bb4u, 2u, 0x1e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a69bd4; }  /* 00a69bb4 JNE 0xa69bd4 */
    s3_instruction(c, 0x00a69bb6u, 5u, 0x7fffcb8166ull, 0x0ull);
    {   /* 00a69bb6 OR BX,0x7fff */
        uint32_t r_ = ((uint16_t)c->r[3] | 0x7fffu) & 0xffffu;
        c->r[3] = (c->r[3] & 0xffff0000u) | ((r_) & 0xffffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a69bbbu, 4u, 0xfe5d8966ull, 0x0ull);
    wr16((c->r[5] + 0xfffffffeu), (uint16_t)((uint16_t)c->r[3]));  /* 00a69bbb MOV word ptr [EBP + -0x2],BX */
    s3_instruction(c, 0x00a69bbfu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00a69bbf MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a69bc2u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 00a69bc2 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a69bc5u, 4u, 0xbd8a40full, 0x0ull);
    c->r[0] = shld32_f(c, c->r[0], c->r[3], 0xbu);  /* 00a69bc5 SHLD EAX,EBX,0xb */
    s3_instruction(c, 0x00a69bc9u, 3u, 0xfa4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffau), (uint32_t)(c->r[0]));  /* 00a69bc9 MOV dword ptr [EBP + -0x6],EAX */
    s3_instruction(c, 0x00a69bccu, 3u, 0xf65d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff6u), (uint32_t)(c->r[3]));  /* 00a69bcc MOV dword ptr [EBP + -0xa],EBX */
    s3_instruction(c, 0x00a69bcfu, 3u, 0xf66ddbull, 0x0ull);
    fpush(c, rdf80((c->r[5] + 0xfffffff6u)));  /* 00a69bcf FLD extended double ptr [EBP + -0xa] */
    s3_instruction(c, 0x00a69bd2u, 2u, 0x3ebull, 0x0ull);
    goto L_00a69bd7;  /* 00a69bd2 JMP 0xa69bd7 */
L_00a69bd4: ;
    s3_instruction(c, 0x00a69bd4u, 3u, 0x845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0x8u)));  /* 00a69bd4 FLD double ptr [EBP + 0x8] */
L_00a69bd7: ;
    s3_instruction(c, 0x00a69bd7u, 1u, 0x5bull, 0x0ull);
    {   /* 00a69bd7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a69bd8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a69bd8 LEAVE */
    s3_instruction(c, 0x00a69bd9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a69bd9 RET */
}
