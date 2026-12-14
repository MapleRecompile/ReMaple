#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_008603df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008603dfu, 5u, 0xac785cb8ull, 0x0ull);
    c->r[0] = 0xac785cu;  /* 008603df MOV EAX,0xac785c */
    s3_instruction(c, 0x008603e4u, 5u, 0x2007afe8ull, 0x0ull);
    {   /* 008603e4 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8603e9u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008603e9u);
    s3_instruction(c, 0x008603e9u, 3u, 0x44ec83ull, 0x0ull);
    {   /* 008603e9 SUB ESP,0x44 */
        uint32_t a_ = c->r[4], b_ = 0x44u;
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
    s3_instruction(c, 0x008603ecu, 1u, 0x53ull, 0x0ull);
    {   /* 008603ec PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008603edu, 1u, 0x56ull, 0x0ull);
    {   /* 008603ed PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008603eeu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 008603ee MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008603f1u, 2u, 0xf685ull, 0x0ull);
    {   /* 008603f1 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008603f3u, 1u, 0x57ull, 0x0ull);
    {   /* 008603f3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008603f4u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 008603f4 MOV EBX,ECX */
    s3_instruction(c, 0x008603f6u, 6u, 0x2db8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_008606d7; }  /* 008603f6 JL 0x8606d7 */
    s3_instruction(c, 0x008603fcu, 3u, 0x44438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x44u));  /* 008603fc MOV EAX,dword ptr [EBX + 0x44] */
    s3_instruction(c, 0x008603ffu, 2u, 0xc085ull, 0x0ull);
    {   /* 008603ff TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00860401u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00860406; }  /* 00860401 JE 0x860406 */
    s3_instruction(c, 0x00860403u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00860403 MOV EAX,dword ptr [EAX + -0x4] */
L_00860406: ;
    s3_instruction(c, 0x00860406u, 2u, 0xf03bull, 0x0ull);
    {   /* 00860406 CMP ESI,EAX */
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
    s3_instruction(c, 0x00860408u, 6u, 0x2c98d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008606d7; }  /* 00860408 JGE 0x8606d7 */
    s3_instruction(c, 0x0086040eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0086040e MOV EAX,ESI */
    s3_instruction(c, 0x00860410u, 3u, 0x3e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x3u);  /* 00860410 SHL EAX,0x3 */
    s3_instruction(c, 0x00860413u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 00860413 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x00860416u, 3u, 0x444303ull, 0x0ull);
    {   /* 00860416 ADD EAX,dword ptr [EBX + 0x44] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0x44u));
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
    s3_instruction(c, 0x00860419u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00860419 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0086041cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0086041c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086041eu, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 0086041e MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x00860421u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0086042d; }  /* 00860421 JE 0x86042d */
    s3_instruction(c, 0x00860423u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00860423 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00860426u, 1u, 0x50ull, 0x0ull);
    {   /* 00860426 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860427u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00860427 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x86042du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0086042du);
L_0086042d: ;
    s3_instruction(c, 0x0086042du, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 0086042d MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00860430u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00860430 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00860434u, 4u, 0xc7883ull, 0x0ull);
    {   /* 00860434 CMP dword ptr [EAX + 0xc],0x0 */
        uint32_t ad_ = (c->r[0] + 0xcu);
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
    s3_instruction(c, 0x00860438u, 6u, 0x285840full, 0x0ull);
    if (c->eflags_zf) { goto L_008606c3; }  /* 00860438 JE 0x8606c3 */
    s3_instruction(c, 0x0086043eu, 3u, 0x34438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x34u));  /* 0086043e MOV EAX,dword ptr [EBX + 0x34] */
    s3_instruction(c, 0x00860441u, 2u, 0xf03bull, 0x0ull);
    {   /* 00860441 CMP ESI,EAX */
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
    s3_instruction(c, 0x00860443u, 6u, 0x27a840full, 0x0ull);
    if (c->eflags_zf) { goto L_008606c3; }  /* 00860443 JE 0x8606c3 */
    s3_instruction(c, 0x00860449u, 3u, 0x444b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x44u));  /* 00860449 MOV ECX,dword ptr [EBX + 0x44] */
    s3_instruction(c, 0x0086044cu, 4u, 0x4c1448bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + c->r[0] * 8u + 0x4u));  /* 0086044c MOV EAX,dword ptr [ECX + EAX*0x8 + 0x4] */
    s3_instruction(c, 0x00860450u, 2u, 0x16aull, 0x0ull);
    {   /* 00860450 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860452u, 1u, 0x59ull, 0x0ull);
    {   /* 00860452 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00860453u, 3u, 0x104889ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[1]));  /* 00860453 MOV dword ptr [EAX + 0x10],ECX */
    s3_instruction(c, 0x00860456u, 3u, 0x38438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x38u));  /* 00860456 MOV EAX,dword ptr [EBX + 0x38] */
    s3_instruction(c, 0x00860459u, 2u, 0xc085ull, 0x0ull);
    {   /* 00860459 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086045bu, 2u, 0xa7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00860467; }  /* 0086045b JL 0x860467 */
    s3_instruction(c, 0x0086045du, 3u, 0x44538bull, 0x0ull);
    c->r[2] = rd32((c->r[3] + 0x44u));  /* 0086045d MOV EDX,dword ptr [EBX + 0x44] */
    s3_instruction(c, 0x00860460u, 4u, 0x4c2448bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + c->r[0] * 8u + 0x4u));  /* 00860460 MOV EAX,dword ptr [EDX + EAX*0x8 + 0x4] */
    s3_instruction(c, 0x00860464u, 3u, 0x104889ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[1]));  /* 00860464 MOV dword ptr [EAX + 0x10],ECX */
L_00860467: ;
    s3_instruction(c, 0x00860467u, 6u, 0xaf02683d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0268u);  /* 00860467 MOV EDI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x0086046du, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0086046d LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00860470u, 1u, 0x50ull, 0x0ull);
    {   /* 00860470 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860471u, 2u, 0xd7ffull, 0x0ull);
    {   /* 00860471 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x860473u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00860473u);
    s3_instruction(c, 0x00860473u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00860473 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00860476u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00860476 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086047bu, 1u, 0x50ull, 0x0ull);
    {   /* 0086047b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086047cu, 5u, 0xffba270be8ull, 0x0ull);
    {   /* 0086047c CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x860481u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00860481u);
    s3_instruction(c, 0x00860481u, 2u, 0xc085ull, 0x0ull);
    {   /* 00860481 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00860483u, 1u, 0x59ull, 0x0ull);
    {   /* 00860483 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00860484u, 1u, 0x59ull, 0x0ull);
    {   /* 00860484 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00860485u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0086048d; }  /* 00860485 JGE 0x86048d */
    s3_instruction(c, 0x00860487u, 1u, 0x50ull, 0x0ull);
    {   /* 00860487 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860488u, 5u, 0x1ff957e8ull, 0x0ull);
    {   /* 00860488 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x86048du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0086048du);
L_0086048d: ;
    s3_instruction(c, 0x0086048du, 4u, 0x3c7b83ull, 0x0ull);
    {   /* 0086048d CMP dword ptr [EBX + 0x3c],0x0 */
        uint32_t ad_ = (c->r[3] + 0x3cu);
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
    s3_instruction(c, 0x00860491u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00860491 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00860495u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008604a1; }  /* 00860495 JNE 0x8604a1 */
    s3_instruction(c, 0x00860497u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00860497 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086049cu, 5u, 0x1ff943e8ull, 0x0ull);
    {   /* 0086049c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8604a1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008604a1u);
L_008604a1: ;
    s3_instruction(c, 0x008604a1u, 3u, 0x3c4b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x3cu));  /* 008604a1 MOV ECX,dword ptr [EBX + 0x3c] */
    s3_instruction(c, 0x008604a4u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 008604a4 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008604a7u, 1u, 0x50ull, 0x0ull);
    {   /* 008604a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008604a8u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008604a8 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008604abu, 1u, 0x50ull, 0x0ull);
    {   /* 008604ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008604acu, 5u, 0xffbc587de8ull, 0x0ull);
    {   /* 008604ac CALL 0x425d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x8604b1u);
        recomp_call(c, 0x425d2eu);
    }
    s3_verify_return(c, 0x008604b1u);
    s3_instruction(c, 0x008604b1u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 008604b1 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008604b4u, 1u, 0x50ull, 0x0ull);
    {   /* 008604b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008604b5u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008604b5 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008604b9u, 5u, 0xffba245fe8ull, 0x0ull);
    {   /* 008604b9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8604beu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008604beu);
    s3_instruction(c, 0x008604beu, 2u, 0xc085ull, 0x0ull);
    {   /* 008604be TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008604c0u, 1u, 0x59ull, 0x0ull);
    {   /* 008604c0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008604c1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008604c9; }  /* 008604c1 JGE 0x8604c9 */
    s3_instruction(c, 0x008604c3u, 1u, 0x50ull, 0x0ull);
    {   /* 008604c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008604c4u, 5u, 0x1ff91be8ull, 0x0ull);
    {   /* 008604c4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8604c9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008604c9u);
L_008604c9: ;
    s3_instruction(c, 0x008604c9u, 3u, 0x34438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x34u));  /* 008604c9 MOV EAX,dword ptr [EBX + 0x34] */
    s3_instruction(c, 0x008604ccu, 3u, 0x444b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x44u));  /* 008604cc MOV ECX,dword ptr [EBX + 0x44] */
    s3_instruction(c, 0x008604cfu, 4u, 0x4c1748bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + c->r[0] * 8u + 0x4u));  /* 008604cf MOV ESI,dword ptr [ECX + EAX*0x8 + 0x4] */
    s3_instruction(c, 0x008604d3u, 1u, 0x50ull, 0x0ull);
    {   /* 008604d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008604d4u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 008604d4 MOV ECX,EBX */
    s3_instruction(c, 0x008604d6u, 5u, 0x27ee8ull, 0x0ull);
    {   /* 008604d6 CALL 0x860759 */
        c->r[4] -= 4; wr32(c->r[4], 0x8604dbu);
        CALL_FN(00860759);
    }
    s3_verify_return(c, 0x008604dbu);
    s3_instruction(c, 0x008604dbu, 3u, 0x4e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x4u);  /* 008604db SHL EAX,0x4 */
    s3_instruction(c, 0x008604deu, 4u, 0x1430748dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[6] + 0x14u);  /* 008604de LEA ESI,dword ptr [EAX + ESI*0x1 + 0x14] */
    s3_instruction(c, 0x008604e2u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 008604e2 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x008604e5u, 2u, 0x62bull, 0x0ull);
    {   /* 008604e5 SUB EAX,dword ptr [ESI] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[6]);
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
    s3_instruction(c, 0x008604e7u, 1u, 0x40ull, 0x0ull);
    {   /* 008604e7 INC EAX */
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
    s3_instruction(c, 0x008604e8u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 008604e8 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x008604ebu, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 008604eb MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x008604eeu, 3u, 0x4462bull, 0x0ull);
    {   /* 008604ee SUB EAX,dword ptr [ESI + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x4u));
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
    s3_instruction(c, 0x008604f1u, 1u, 0x40ull, 0x0ull);
    {   /* 008604f1 INC EAX */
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
    s3_instruction(c, 0x008604f2u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 008604f2 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x008604f5u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 008604f5 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008604f8u, 1u, 0x50ull, 0x0ull);
    {   /* 008604f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008604f9u, 2u, 0xd7ffull, 0x0ull);
    {   /* 008604f9 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x8604fbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008604fbu);
    s3_instruction(c, 0x008604fbu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 008604fb LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008604feu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 008604fe PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860503u, 1u, 0x50ull, 0x0ull);
    {   /* 00860503 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860504u, 5u, 0xffba2683e8ull, 0x0ull);
    {   /* 00860504 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x860509u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00860509u);
    s3_instruction(c, 0x00860509u, 2u, 0xc085ull, 0x0ull);
    {   /* 00860509 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086050bu, 1u, 0x59ull, 0x0ull);
    {   /* 0086050b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0086050cu, 1u, 0x59ull, 0x0ull);
    {   /* 0086050c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0086050du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00860515; }  /* 0086050d JGE 0x860515 */
    s3_instruction(c, 0x0086050fu, 1u, 0x50ull, 0x0ull);
    {   /* 0086050f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860510u, 5u, 0x1ff8cfe8ull, 0x0ull);
    {   /* 00860510 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x860515u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00860515u);
L_00860515: ;
    s3_instruction(c, 0x00860515u, 3u, 0x40438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x40u));  /* 00860515 MOV EAX,dword ptr [EBX + 0x40] */
    s3_instruction(c, 0x00860518u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00860518 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x0086051bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0086051b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0086051eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0086051e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00860520u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00860520 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00860524u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00860533; }  /* 00860524 JNE 0x860533 */
    s3_instruction(c, 0x00860526u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00860526 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086052bu, 5u, 0x1ff8b4e8ull, 0x0ull);
    {   /* 0086052b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x860530u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00860530u);
    s3_instruction(c, 0x00860530u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00860530 MOV EAX,dword ptr [EBP + -0x10] */
L_00860533: ;
    s3_instruction(c, 0x00860533u, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 00860533 MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00860536u, 2u, 0x168bull, 0x0ull);
    c->r[2] = rd32(c->r[6]);  /* 00860536 MOV EDX,dword ptr [ESI] */
    s3_instruction(c, 0x00860538u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00860538 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0086053bu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0086053b MOV EDI,ESP */
    s3_instruction(c, 0x0086053du, 3u, 0xec75ffull, 0x0ull);
    {   /* 0086053d PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860540u, 3u, 0xe45589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 00860540 MOV dword ptr [EBP + -0x1c],EDX */
    s3_instruction(c, 0x00860543u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00860543 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860546u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00860546 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00860548u, 1u, 0x51ull, 0x0ull);
    {   /* 00860548 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860549u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00860549 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086054cu, 3u, 0xb0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb0u);  /* 0086054c LEA ESI,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0086054fu, 3u, 0xec75ffull, 0x0ull);
    {   /* 0086054f PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860552u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00860552 MOVSD */
    s3_instruction(c, 0x00860553u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00860553 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860556u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00860556 MOVSD */
    s3_instruction(c, 0x00860557u, 2u, 0xff6aull, 0x0ull);
    {   /* 00860557 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860559u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00860559 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086055cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0086055c MOVSD */
    s3_instruction(c, 0x0086055du, 1u, 0x51ull, 0x0ull);
    {   /* 0086055d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086055eu, 3u, 0xe475ffull, 0x0ull);
    {   /* 0086055e PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860561u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00860561 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00860564u, 1u, 0x50ull, 0x0ull);
    {   /* 00860564 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860565u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00860565 MOVSD */
    s3_instruction(c, 0x00860566u, 6u, 0x8492ffull, 0x0ull);
    {   /* 00860566 CALL dword ptr [EDX + 0x84] */
        uint32_t t_ = rd32((c->r[2] + 0x84u));
        c->r[4] -= 4; wr32(c->r[4], 0x86056cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0086056cu);
    s3_instruction(c, 0x0086056cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0086056c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086056eu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0086057e; }  /* 0086056e JGE 0x86057e */
    s3_instruction(c, 0x00860570u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00860570 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860575u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00860575 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860578u, 1u, 0x50ull, 0x0ull);
    {   /* 00860578 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860579u, 5u, 0x1ff874e8ull, 0x0ull);
    {   /* 00860579 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x86057eu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0086057eu);
L_0086057e: ;
    s3_instruction(c, 0x0086057eu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0086057e LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00860581u, 1u, 0x50ull, 0x0ull);
    {   /* 00860581 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860582u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00860582 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00860586u, 5u, 0xffba2392e8ull, 0x0ull);
    {   /* 00860586 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x86058bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0086058bu);
    s3_instruction(c, 0x0086058bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0086058b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086058du, 1u, 0x59ull, 0x0ull);
    {   /* 0086058d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0086058eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00860596; }  /* 0086058e JGE 0x860596 */
    s3_instruction(c, 0x00860590u, 1u, 0x50ull, 0x0ull);
    {   /* 00860590 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860591u, 5u, 0x1ff84ee8ull, 0x0ull);
    {   /* 00860591 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x860596u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00860596u);
L_00860596: ;
    s3_instruction(c, 0x00860596u, 3u, 0x875ffull, 0x0ull);
    {   /* 00860596 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860599u, 3u, 0xd4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffd4u));  /* 00860599 MOV ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0086059cu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0086059c MOV ECX,EBX */
    s3_instruction(c, 0x0086059eu, 5u, 0x1b6e8ull, 0x0ull);
    {   /* 0086059e CALL 0x860759 */
        c->r[4] -= 4; wr32(c->r[4], 0x8605a3u);
        CALL_FN(00860759);
    }
    s3_verify_return(c, 0x008605a3u);
    s3_instruction(c, 0x008605a3u, 3u, 0x4e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x4u);  /* 008605a3 SHL EAX,0x4 */
    s3_instruction(c, 0x008605a6u, 4u, 0x1430748dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[6] + 0x14u);  /* 008605a6 LEA ESI,dword ptr [EAX + ESI*0x1 + 0x14] */
    s3_instruction(c, 0x008605aau, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 008605aa MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x008605adu, 2u, 0x62bull, 0x0ull);
    {   /* 008605ad SUB EAX,dword ptr [ESI] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[6]);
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
    s3_instruction(c, 0x008605afu, 1u, 0x40ull, 0x0ull);
    {   /* 008605af INC EAX */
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
    s3_instruction(c, 0x008605b0u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 008605b0 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x008605b3u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 008605b3 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x008605b6u, 3u, 0x4462bull, 0x0ull);
    {   /* 008605b6 SUB EAX,dword ptr [ESI + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x4u));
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
    s3_instruction(c, 0x008605b9u, 1u, 0x40ull, 0x0ull);
    {   /* 008605b9 INC EAX */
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
    s3_instruction(c, 0x008605bau, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 008605ba MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x008605bdu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 008605bd LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008605c0u, 1u, 0x50ull, 0x0ull);
    {   /* 008605c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008605c1u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 008605c1 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x8605c7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008605c7u);
    s3_instruction(c, 0x008605c7u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 008605c7 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008605cau, 5u, 0xbf630068ull, 0x0ull);
    {   /* 008605ca PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008605cfu, 1u, 0x50ull, 0x0ull);
    {   /* 008605cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008605d0u, 5u, 0xffba25b7e8ull, 0x0ull);
    {   /* 008605d0 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8605d5u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008605d5u);
    s3_instruction(c, 0x008605d5u, 2u, 0xc085ull, 0x0ull);
    {   /* 008605d5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008605d7u, 1u, 0x59ull, 0x0ull);
    {   /* 008605d7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008605d8u, 1u, 0x59ull, 0x0ull);
    {   /* 008605d8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008605d9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008605e1; }  /* 008605d9 JGE 0x8605e1 */
    s3_instruction(c, 0x008605dbu, 1u, 0x50ull, 0x0ull);
    {   /* 008605db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008605dcu, 5u, 0x1ff803e8ull, 0x0ull);
    {   /* 008605dc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8605e1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008605e1u);
L_008605e1: ;
    s3_instruction(c, 0x008605e1u, 3u, 0x40438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x40u));  /* 008605e1 MOV EAX,dword ptr [EBX + 0x40] */
    s3_instruction(c, 0x008605e4u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 008605e4 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x008605e7u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 008605e7 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008605eau, 2u, 0xc085ull, 0x0ull);
    {   /* 008605ea TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008605ecu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008605ec MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008605f0u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008605ff; }  /* 008605f0 JNE 0x8605ff */
    s3_instruction(c, 0x008605f2u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 008605f2 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008605f7u, 5u, 0x1ff7e8e8ull, 0x0ull);
    {   /* 008605f7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8605fcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008605fcu);
    s3_instruction(c, 0x008605fcu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 008605fc MOV EAX,dword ptr [EBP + -0x10] */
L_008605ff: ;
    s3_instruction(c, 0x008605ffu, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 008605ff MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00860602u, 2u, 0x168bull, 0x0ull);
    c->r[2] = rd32(c->r[6]);  /* 00860602 MOV EDX,dword ptr [ESI] */
    s3_instruction(c, 0x00860604u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00860604 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00860607u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00860607 MOV EDI,ESP */
    s3_instruction(c, 0x00860609u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00860609 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086060cu, 3u, 0xec5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[2]));  /* 0086060c MOV dword ptr [EBP + -0x14],EDX */
    s3_instruction(c, 0x0086060fu, 3u, 0xe875ffull, 0x0ull);
    {   /* 0086060f PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860612u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00860612 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00860614u, 1u, 0x51ull, 0x0ull);
    {   /* 00860614 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860615u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00860615 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860618u, 3u, 0xb0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb0u);  /* 00860618 LEA ESI,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0086061bu, 3u, 0xe475ffull, 0x0ull);
    {   /* 0086061b PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086061eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0086061e MOVSD */
    s3_instruction(c, 0x0086061fu, 3u, 0xe875ffull, 0x0ull);
    {   /* 0086061f PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860622u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00860622 MOVSD */
    s3_instruction(c, 0x00860623u, 2u, 0xff6aull, 0x0ull);
    {   /* 00860623 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860625u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00860625 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860628u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00860628 MOVSD */
    s3_instruction(c, 0x00860629u, 1u, 0x51ull, 0x0ull);
    {   /* 00860629 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086062au, 3u, 0xec75ffull, 0x0ull);
    {   /* 0086062a PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086062du, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 0086062d MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x00860630u, 1u, 0x50ull, 0x0ull);
    {   /* 00860630 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860631u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00860631 MOVSD */
    s3_instruction(c, 0x00860632u, 6u, 0x8492ffull, 0x0ull);
    {   /* 00860632 CALL dword ptr [EDX + 0x84] */
        uint32_t t_ = rd32((c->r[2] + 0x84u));
        c->r[4] -= 4; wr32(c->r[4], 0x860638u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00860638u);
    s3_instruction(c, 0x00860638u, 2u, 0xc085ull, 0x0ull);
    {   /* 00860638 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086063au, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0086064a; }  /* 0086063a JGE 0x86064a */
    s3_instruction(c, 0x0086063cu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0086063c PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860641u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00860641 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860644u, 1u, 0x50ull, 0x0ull);
    {   /* 00860644 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860645u, 5u, 0x1ff7a8e8ull, 0x0ull);
    {   /* 00860645 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x86064au);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0086064au);
L_0086064a: ;
    s3_instruction(c, 0x0086064au, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0086064a LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0086064du, 1u, 0x50ull, 0x0ull);
    {   /* 0086064d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086064eu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0086064e MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00860652u, 5u, 0xffba22c6e8ull, 0x0ull);
    {   /* 00860652 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x860657u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00860657u);
    s3_instruction(c, 0x00860657u, 2u, 0xc085ull, 0x0ull);
    {   /* 00860657 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00860659u, 1u, 0x59ull, 0x0ull);
    {   /* 00860659 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0086065au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00860662; }  /* 0086065a JGE 0x860662 */
    s3_instruction(c, 0x0086065cu, 1u, 0x50ull, 0x0ull);
    {   /* 0086065c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086065du, 5u, 0x1ff782e8ull, 0x0ull);
    {   /* 0086065d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x860662u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00860662u);
L_00860662: ;
    s3_instruction(c, 0x00860662u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00860662 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00860664u, 2u, 0x6aull, 0x0ull);
    {   /* 00860664 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860666u, 3u, 0x3473ffull, 0x0ull);
    {   /* 00860666 PUSH dword ptr [EBX + 0x34] */
        uint32_t v_ = rd32((c->r[3] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860669u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00860669 MOV ECX,EBX */
    s3_instruction(c, 0x0086066bu, 3u, 0x2450ffull, 0x0ull);
    {   /* 0086066b CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x86066eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0086066eu);
    s3_instruction(c, 0x0086066eu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0086066e MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00860671u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00860671 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00860674u, 3u, 0x344389ull, 0x0ull);
    wr32((c->r[3] + 0x34u), (uint32_t)(c->r[0]));  /* 00860674 MOV dword ptr [EBX + 0x34],EAX */
    s3_instruction(c, 0x00860677u, 3u, 0x384389ull, 0x0ull);
    wr32((c->r[3] + 0x38u), (uint32_t)(c->r[0]));  /* 00860677 MOV dword ptr [EBX + 0x38],EAX */
    s3_instruction(c, 0x0086067au, 3u, 0x44438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x44u));  /* 0086067a MOV EAX,dword ptr [EBX + 0x44] */
    s3_instruction(c, 0x0086067du, 4u, 0x401448bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + c->r[0] + 0x4u));  /* 0086067d MOV EAX,dword ptr [ECX + EAX*0x1 + 0x4] */
    s3_instruction(c, 0x00860681u, 7u, 0x11040c7ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(0x1u));  /* 00860681 MOV dword ptr [EAX + 0x10],0x1 */
    s3_instruction(c, 0x00860688u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00860688 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0086068au, 2u, 0x6aull, 0x0ull);
    {   /* 0086068a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086068cu, 3u, 0x3473ffull, 0x0ull);
    {   /* 0086068c PUSH dword ptr [EBX + 0x34] */
        uint32_t v_ = rd32((c->r[3] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086068fu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0086068f MOV ECX,EBX */
    s3_instruction(c, 0x00860691u, 3u, 0x2450ffull, 0x0ull);
    {   /* 00860691 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x860694u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00860694u);
    s3_instruction(c, 0x00860694u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00860694 MOV ECX,EBX */
    s3_instruction(c, 0x00860696u, 5u, 0xffc7fa85e8ull, 0x0ull);
    {   /* 00860696 CALL 0x4e0120 */
        c->r[4] -= 4; wr32(c->r[4], 0x86069bu);
        recomp_call(c, 0x4e0120u);
    }
    s3_verify_return(c, 0x0086069bu);
    s3_instruction(c, 0x0086069bu, 3u, 0x34438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x34u));  /* 0086069b MOV EAX,dword ptr [EBX + 0x34] */
    s3_instruction(c, 0x0086069eu, 3u, 0x144b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x14u));  /* 0086069e MOV ECX,dword ptr [EBX + 0x14] */
    s3_instruction(c, 0x008606a1u, 3u, 0x245b8bull, 0x0ull);
    c->r[3] = rd32((c->r[3] + 0x24u));  /* 008606a1 MOV EBX,dword ptr [EBX + 0x24] */
    s3_instruction(c, 0x008606a4u, 2u, 0x138bull, 0x0ull);
    c->r[2] = rd32(c->r[3]);  /* 008606a4 MOV EDX,dword ptr [EBX] */
    s3_instruction(c, 0x008606a6u, 1u, 0x50ull, 0x0ull);
    {   /* 008606a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008606a7u, 5u, 0x1f468ull, 0x0ull);
    {   /* 008606a7 PUSH 0x1f4 */
        uint32_t v_ = 0x1f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008606acu, 1u, 0x51ull, 0x0ull);
    {   /* 008606ac PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008606adu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 008606ad MOV ECX,EBX */
    s3_instruction(c, 0x008606afu, 3u, 0x1c52ffull, 0x0ull);
    {   /* 008606af CALL dword ptr [EDX + 0x1c] */
        uint32_t t_ = rd32((c->r[2] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x8606b2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008606b2u);
    s3_instruction(c, 0x008606b2u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 008606b2 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008606b5u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 008606b5 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008606b9u, 2u, 0xc085ull, 0x0ull);
    {   /* 008606b9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008606bbu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008606c3; }  /* 008606bb JE 0x8606c3 */
    s3_instruction(c, 0x008606bdu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008606bd MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008606bfu, 1u, 0x50ull, 0x0ull);
    {   /* 008606bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008606c0u, 3u, 0x851ffull, 0x0ull);
    {   /* 008606c0 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8606c3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008606c3u);
L_008606c3: ;
    s3_instruction(c, 0x008606c3u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008606c3 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008606c7u, 4u, 0xd47d83ull, 0x0ull);
    {   /* 008606c7 CMP dword ptr [EBP + -0x2c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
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
    s3_instruction(c, 0x008606cbu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008606d7; }  /* 008606cb JE 0x8606d7 */
    s3_instruction(c, 0x008606cdu, 2u, 0x6aull, 0x0ull);
    {   /* 008606cd PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008606cfu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 008606cf LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008606d2u, 5u, 0x7a10e8ull, 0x0ull);
    {   /* 008606d2 CALL 0x8680e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x8606d7u);
        CALL_FN(008680e7);
    }
    s3_verify_return(c, 0x008606d7u);
L_008606d7: ;
    s3_instruction(c, 0x008606d7u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008606d7 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008606dau, 1u, 0x5full, 0x0ull);
    {   /* 008606da POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008606dbu, 1u, 0x5eull, 0x0ull);
    {   /* 008606db POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008606dcu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008606dc MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008606e3u, 1u, 0x5bull, 0x0ull);
    {   /* 008606e3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008606e4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008606e4 LEAVE */
    s3_instruction(c, 0x008606e5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008606e5 RET 0x4 */
}
void fn_00860759(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00860759u, 5u, 0xac7870b8ull, 0x0ull);
    c->r[0] = 0xac7870u;  /* 00860759 MOV EAX,0xac7870 */
    s3_instruction(c, 0x0086075eu, 5u, 0x200435e8ull, 0x0ull);
    {   /* 0086075e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x860763u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00860763u);
    s3_instruction(c, 0x00860763u, 1u, 0x51ull, 0x0ull);
    {   /* 00860763 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860764u, 1u, 0x51ull, 0x0ull);
    {   /* 00860764 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860765u, 1u, 0x53ull, 0x0ull);
    {   /* 00860765 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860766u, 1u, 0x56ull, 0x0ull);
    {   /* 00860766 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860767u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00860767 MOV ESI,ECX */
    s3_instruction(c, 0x00860769u, 3u, 0x44468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x44u));  /* 00860769 MOV EAX,dword ptr [ESI + 0x44] */
    s3_instruction(c, 0x0086076cu, 1u, 0x57ull, 0x0ull);
    {   /* 0086076c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086076du, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0086076d MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00860770u, 3u, 0xf8048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[7] * 8u);  /* 00860770 LEA EAX,dword ptr [EAX + EDI*0x8] */
    s3_instruction(c, 0x00860773u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00860773 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00860776u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00860776 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00860778u, 2u, 0xc33bull, 0x0ull);
    {   /* 00860778 CMP EAX,EBX */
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
    s3_instruction(c, 0x0086077au, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0086077a MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0086077du, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0086078c; }  /* 0086077d JE 0x86078c */
    s3_instruction(c, 0x0086077fu, 3u, 0x4c083ull, 0x0ull);
    {   /* 0086077f ADD EAX,0x4 */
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
    s3_instruction(c, 0x00860782u, 1u, 0x50ull, 0x0ull);
    {   /* 00860782 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860783u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00860783 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x860789u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00860789u);
    s3_instruction(c, 0x00860789u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00860789 MOV EAX,dword ptr [EBP + -0x10] */
L_0086078c: ;
    s3_instruction(c, 0x0086078cu, 3u, 0x347e3bull, 0x0ull);
    {   /* 0086078c CMP EDI,dword ptr [ESI + 0x34] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[6] + 0x34u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086078fu, 2u, 0x1675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008607a7; }  /* 0086078f JNE 0x8607a7 */
    s3_instruction(c, 0x00860791u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00860791 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00860795u, 2u, 0xc33bull, 0x0ull);
    {   /* 00860795 CMP EAX,EBX */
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
    s3_instruction(c, 0x00860797u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_008607a2; }  /* 00860797 JE 0x8607a2 */
    s3_instruction(c, 0x00860799u, 1u, 0x53ull, 0x0ull);
    {   /* 00860799 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086079au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0086079a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0086079du, 5u, 0x7945e8ull, 0x0ull);
    {   /* 0086079d CALL 0x8680e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x8607a2u);
        CALL_FN(008680e7);
    }
    s3_verify_return(c, 0x008607a2u);
L_008607a2: ;
    s3_instruction(c, 0x008607a2u, 2u, 0x16aull, 0x0ull);
    {   /* 008607a2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_008607a4: ;
    s3_instruction(c, 0x008607a4u, 1u, 0x58ull, 0x0ull);
    {   /* 008607a4 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x008607a5u, 2u, 0x47ebull, 0x0ull);
    goto L_008607ee;  /* 008607a5 JMP 0x8607ee */
L_008607a7: ;
    s3_instruction(c, 0x008607a7u, 3u, 0xc5839ull, 0x0ull);
    {   /* 008607a7 CMP dword ptr [EAX + 0xc],EBX */
        uint32_t ad_ = (c->r[0] + 0xcu);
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
    s3_instruction(c, 0x008607aau, 2u, 0x1575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008607c1; }  /* 008607aa JNE 0x8607c1 */
    s3_instruction(c, 0x008607acu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008607ac OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008607b0u, 2u, 0xc33bull, 0x0ull);
    {   /* 008607b0 CMP EAX,EBX */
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
    s3_instruction(c, 0x008607b2u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_008607bd; }  /* 008607b2 JE 0x8607bd */
    s3_instruction(c, 0x008607b4u, 1u, 0x53ull, 0x0ull);
    {   /* 008607b4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008607b5u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008607b5 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008607b8u, 5u, 0x792ae8ull, 0x0ull);
    {   /* 008607b8 CALL 0x8680e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x8607bdu);
        CALL_FN(008680e7);
    }
    s3_verify_return(c, 0x008607bdu);
L_008607bd: ;
    s3_instruction(c, 0x008607bdu, 2u, 0x36aull, 0x0ull);
    {   /* 008607bd PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008607bfu, 2u, 0xe3ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_008607a4;  /* 008607bf JMP 0x8607a4 */
L_008607c1: ;
    s3_instruction(c, 0x008607c1u, 3u, 0x387e3bull, 0x0ull);
    {   /* 008607c1 CMP EDI,dword ptr [ESI + 0x38] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[6] + 0x38u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008607c4u, 2u, 0x1575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008607db; }  /* 008607c4 JNE 0x8607db */
    s3_instruction(c, 0x008607c6u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008607c6 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008607cau, 2u, 0xc33bull, 0x0ull);
    {   /* 008607ca CMP EAX,EBX */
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
    s3_instruction(c, 0x008607ccu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_008607d7; }  /* 008607cc JE 0x8607d7 */
    s3_instruction(c, 0x008607ceu, 1u, 0x53ull, 0x0ull);
    {   /* 008607ce PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008607cfu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008607cf LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008607d2u, 5u, 0x7910e8ull, 0x0ull);
    {   /* 008607d2 CALL 0x8680e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x8607d7u);
        CALL_FN(008680e7);
    }
    s3_verify_return(c, 0x008607d7u);
L_008607d7: ;
    s3_instruction(c, 0x008607d7u, 2u, 0x26aull, 0x0ull);
    {   /* 008607d7 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008607d9u, 2u, 0xc9ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_008607a4;  /* 008607d9 JMP 0x8607a4 */
L_008607db: ;
    s3_instruction(c, 0x008607dbu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008607db OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008607dfu, 2u, 0xc33bull, 0x0ull);
    {   /* 008607df CMP EAX,EBX */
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
    s3_instruction(c, 0x008607e1u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_008607ec; }  /* 008607e1 JE 0x8607ec */
    s3_instruction(c, 0x008607e3u, 1u, 0x53ull, 0x0ull);
    {   /* 008607e3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008607e4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008607e4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008607e7u, 5u, 0x78fbe8ull, 0x0ull);
    {   /* 008607e7 CALL 0x8680e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x8607ecu);
        CALL_FN(008680e7);
    }
    s3_verify_return(c, 0x008607ecu);
L_008607ec: ;
    s3_instruction(c, 0x008607ecu, 2u, 0xc033ull, 0x0ull);
    {   /* 008607ec XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008607ee: ;
    s3_instruction(c, 0x008607eeu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008607ee MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008607f1u, 1u, 0x5full, 0x0ull);
    {   /* 008607f1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008607f2u, 1u, 0x5eull, 0x0ull);
    {   /* 008607f2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008607f3u, 1u, 0x5bull, 0x0ull);
    {   /* 008607f3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008607f4u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008607f4 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008607fbu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008607fb LEAVE */
    s3_instruction(c, 0x008607fcu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008607fc RET 0x4 */
}
void fn_00863c49(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00863c49u, 1u, 0x55ull, 0x0ull);
    {   /* 00863c49 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00863c4au, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00863c4a MOV EBP,ESP */
    s3_instruction(c, 0x00863c4cu, 1u, 0x51ull, 0x0ull);
    {   /* 00863c4c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00863c4du, 1u, 0x51ull, 0x0ull);
    {   /* 00863c4d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00863c4eu, 1u, 0x53ull, 0x0ull);
    {   /* 00863c4e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00863c4fu, 1u, 0x56ull, 0x0ull);
    {   /* 00863c4f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00863c50u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00863c50 MOV ESI,ECX */
    s3_instruction(c, 0x00863c52u, 6u, 0xad8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xad8u));  /* 00863c52 MOV EAX,dword ptr [ESI + 0xad8] */
    s3_instruction(c, 0x00863c58u, 3u, 0x34408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x34u));  /* 00863c58 MOV EAX,dword ptr [EAX + 0x34] */
    s3_instruction(c, 0x00863c5bu, 6u, 0xae08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xae0u));  /* 00863c5b MOV ECX,dword ptr [ESI + 0xae0] */
    s3_instruction(c, 0x00863c61u, 3u, 0x34498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x34u));  /* 00863c61 MOV ECX,dword ptr [ECX + 0x34] */
    s3_instruction(c, 0x00863c64u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00863c64 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00863c66u, 3u, 0x9f883ull, 0x0ull);
    {   /* 00863c66 CMP EAX,0x9 */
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
    s3_instruction(c, 0x00863c69u, 3u, 0xc3940full, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 00863c69 SETE BL */
    s3_instruction(c, 0x00863c6cu, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 00863c6c MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x00863c6fu, 6u, 0xaf0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xaf0u));  /* 00863c6f MOV EAX,dword ptr [ESI + 0xaf0] */
    s3_instruction(c, 0x00863c75u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 00863c75 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x00863c78u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00863c78 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00863c7bu, 2u, 0xc033ull, 0x0ull);
    {   /* 00863c7b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00863c7du, 1u, 0x57ull, 0x0ull);
    {   /* 00863c7d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00863c7eu, 2u, 0xdb85ull, 0x0ull);
    {   /* 00863c7e TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00863c80u, 3u, 0xc0940full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 00863c80 SETE AL */
    s3_instruction(c, 0x00863c83u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00863c83 MOV EDI,EAX */
    s3_instruction(c, 0x00863c85u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00863c85 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00863c87u, 1u, 0x57ull, 0x0ull);
    {   /* 00863c87 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00863c88u, 3u, 0x2450ffull, 0x0ull);
    {   /* 00863c88 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x863c8bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00863c8bu);
    s3_instruction(c, 0x00863c8bu, 6u, 0xaf8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xaf8u));  /* 00863c8b MOV EAX,dword ptr [ESI + 0xaf8] */
    s3_instruction(c, 0x00863c91u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00863c91 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00863c94u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00863c94 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00863c96u, 1u, 0x57ull, 0x0ull);
    {   /* 00863c96 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00863c97u, 3u, 0x2450ffull, 0x0ull);
    {   /* 00863c97 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x863c9au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00863c9au);
    s3_instruction(c, 0x00863c9au, 6u, 0xb00868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xb00u));  /* 00863c9a MOV EAX,dword ptr [ESI + 0xb00] */
    s3_instruction(c, 0x00863ca0u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00863ca0 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00863ca3u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00863ca3 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00863ca5u, 1u, 0x57ull, 0x0ull);
    {   /* 00863ca5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00863ca6u, 3u, 0x2450ffull, 0x0ull);
    {   /* 00863ca6 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x863ca9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00863ca9u);
    s3_instruction(c, 0x00863ca9u, 6u, 0xb08868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xb08u));  /* 00863ca9 MOV EAX,dword ptr [ESI + 0xb08] */
    s3_instruction(c, 0x00863cafu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00863caf LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00863cb2u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00863cb2 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00863cb4u, 1u, 0x57ull, 0x0ull);
    {   /* 00863cb4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00863cb5u, 3u, 0x2450ffull, 0x0ull);
    {   /* 00863cb5 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x863cb8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00863cb8u);
    s3_instruction(c, 0x00863cb8u, 6u, 0xb10868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xb10u));  /* 00863cb8 MOV EAX,dword ptr [ESI + 0xb10] */
    s3_instruction(c, 0x00863cbeu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00863cbe LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00863cc1u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00863cc1 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00863cc3u, 1u, 0x57ull, 0x0ull);
    {   /* 00863cc3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00863cc4u, 3u, 0x2450ffull, 0x0ull);
    {   /* 00863cc4 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x863cc7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00863cc7u);
    s3_instruction(c, 0x00863cc7u, 2u, 0xd233ull, 0x0ull);
    {   /* 00863cc7 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00863cc9u, 2u, 0xda3bull, 0x0ull);
    {   /* 00863cc9 CMP EBX,EDX */
        uint32_t a_ = c->r[3], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00863ccbu, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00863cd5; }  /* 00863ccb JNE 0x863cd5 */
    s3_instruction(c, 0x00863ccdu, 3u, 0xfc5539ull, 0x0ull);
    {   /* 00863ccd CMP dword ptr [EBP + -0x4],EDX */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00863cd0u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00863cd5; }  /* 00863cd0 JE 0x863cd5 */
    s3_instruction(c, 0x00863cd2u, 2u, 0x16aull, 0x0ull);
    {   /* 00863cd2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00863cd4u, 1u, 0x5aull, 0x0ull);
    {   /* 00863cd4 POP EDX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[2] = v_;
    }
L_00863cd5: ;
    s3_instruction(c, 0x00863cd5u, 6u, 0xb08868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xb08u));  /* 00863cd5 MOV EAX,dword ptr [ESI + 0xb08] */
    s3_instruction(c, 0x00863cdbu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00863cdb LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00863cdeu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00863cde MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00863ce0u, 1u, 0x52ull, 0x0ull);
    {   /* 00863ce0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00863ce1u, 3u, 0x2450ffull, 0x0ull);
    {   /* 00863ce1 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x863ce4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00863ce4u);
    s3_instruction(c, 0x00863ce4u, 2u, 0xd233ull, 0x0ull);
    {   /* 00863ce4 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00863ce6u, 2u, 0xda3bull, 0x0ull);
    {   /* 00863ce6 CMP EBX,EDX */
        uint32_t a_ = c->r[3], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00863ce8u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00863cf2; }  /* 00863ce8 JNE 0x863cf2 */
    s3_instruction(c, 0x00863ceau, 3u, 0xfc5539ull, 0x0ull);
    {   /* 00863cea CMP dword ptr [EBP + -0x4],EDX */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00863cedu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00863cf2; }  /* 00863ced JE 0x863cf2 */
    s3_instruction(c, 0x00863cefu, 2u, 0x16aull, 0x0ull);
    {   /* 00863cef PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00863cf1u, 1u, 0x5aull, 0x0ull);
    {   /* 00863cf1 POP EDX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[2] = v_;
    }
L_00863cf2: ;
    s3_instruction(c, 0x00863cf2u, 6u, 0xb10868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xb10u));  /* 00863cf2 MOV EAX,dword ptr [ESI + 0xb10] */
    s3_instruction(c, 0x00863cf8u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00863cf8 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00863cfbu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00863cfb MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00863cfdu, 1u, 0x52ull, 0x0ull);
    {   /* 00863cfd PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00863cfeu, 3u, 0x2450ffull, 0x0ull);
    {   /* 00863cfe CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x863d01u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00863d01u);
    s3_instruction(c, 0x00863d01u, 6u, 0xae8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xae8u));  /* 00863d01 MOV EAX,dword ptr [ESI + 0xae8] */
    s3_instruction(c, 0x00863d07u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00863d07 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00863d0au, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00863d0a MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00863d0cu, 1u, 0x57ull, 0x0ull);
    {   /* 00863d0c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00863d0du, 3u, 0x2450ffull, 0x0ull);
    {   /* 00863d0d CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x863d10u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00863d10u);
    s3_instruction(c, 0x00863d10u, 6u, 0xaf0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xaf0u));  /* 00863d10 MOV EAX,dword ptr [ESI + 0xaf0] */
    s3_instruction(c, 0x00863d16u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00863d16 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00863d19u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00863d19 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00863d1bu, 1u, 0x57ull, 0x0ull);
    {   /* 00863d1b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00863d1cu, 3u, 0x1c50ffull, 0x0ull);
    {   /* 00863d1c CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x863d1fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00863d1fu);
    s3_instruction(c, 0x00863d1fu, 2u, 0xdb85ull, 0x0ull);
    {   /* 00863d1f TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00863d21u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00863d30; }  /* 00863d21 JNE 0x863d30 */
    s3_instruction(c, 0x00863d23u, 6u, 0x5b09e39ull, 0x0ull);
    {   /* 00863d23 CMP dword ptr [ESI + 0x5b0],EBX */
        uint32_t ad_ = (c->r[6] + 0x5b0u);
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
    s3_instruction(c, 0x00863d29u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00863d30; }  /* 00863d29 JE 0x863d30 */
    s3_instruction(c, 0x00863d2bu, 2u, 0x16aull, 0x0ull);
    {   /* 00863d2b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00863d2du, 1u, 0x5aull, 0x0ull);
    {   /* 00863d2d POP EDX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[2] = v_;
    }
    s3_instruction(c, 0x00863d2eu, 2u, 0x2ebull, 0x0ull);
    goto L_00863d32;  /* 00863d2e JMP 0x863d32 */
L_00863d30: ;
    s3_instruction(c, 0x00863d30u, 2u, 0xd233ull, 0x0ull);
    {   /* 00863d30 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00863d32: ;
    s3_instruction(c, 0x00863d32u, 6u, 0xaf8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xaf8u));  /* 00863d32 MOV EAX,dword ptr [ESI + 0xaf8] */
    s3_instruction(c, 0x00863d38u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00863d38 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00863d3bu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00863d3b MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00863d3du, 1u, 0x52ull, 0x0ull);
    {   /* 00863d3d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00863d3eu, 3u, 0x1c50ffull, 0x0ull);
    {   /* 00863d3e CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x863d41u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00863d41u);
    s3_instruction(c, 0x00863d41u, 2u, 0xdb85ull, 0x0ull);
    {   /* 00863d41 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00863d43u, 2u, 0x2175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00863d66; }  /* 00863d43 JNE 0x863d66 */
    s3_instruction(c, 0x00863d45u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 00863d45 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00863d48u, 7u, 0xdfc86848dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[0] * 4u + 0xdfcu);  /* 00863d48 LEA EAX,dword ptr [ESI + EAX*0x4 + 0xdfc] */
    s3_instruction(c, 0x00863d4fu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00863d4f MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00863d51u, 2u, 0xc085ull, 0x0ull);
    {   /* 00863d51 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00863d53u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00863d58; }  /* 00863d53 JE 0x863d58 */
    s3_instruction(c, 0x00863d55u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00863d55 MOV EAX,dword ptr [EAX + -0x4] */
L_00863d58: ;
    s3_instruction(c, 0x00863d58u, 1u, 0x48ull, 0x0ull);
    {   /* 00863d58 DEC EAX */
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
    s3_instruction(c, 0x00863d59u, 6u, 0x5b08639ull, 0x0ull);
    {   /* 00863d59 CMP dword ptr [ESI + 0x5b0],EAX */
        uint32_t ad_ = (c->r[6] + 0x5b0u);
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
    s3_instruction(c, 0x00863d5fu, 2u, 0x573ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00863d66; }  /* 00863d5f JAE 0x863d66 */
    s3_instruction(c, 0x00863d61u, 2u, 0x16aull, 0x0ull);
    {   /* 00863d61 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00863d63u, 1u, 0x5aull, 0x0ull);
    {   /* 00863d63 POP EDX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[2] = v_;
    }
    s3_instruction(c, 0x00863d64u, 2u, 0x2ebull, 0x0ull);
    goto L_00863d68;  /* 00863d64 JMP 0x863d68 */
L_00863d66: ;
    s3_instruction(c, 0x00863d66u, 2u, 0xd233ull, 0x0ull);
    {   /* 00863d66 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00863d68: ;
    s3_instruction(c, 0x00863d68u, 6u, 0xb00868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xb00u));  /* 00863d68 MOV EAX,dword ptr [ESI + 0xb00] */
    s3_instruction(c, 0x00863d6eu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00863d6e LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00863d71u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00863d71 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00863d73u, 1u, 0x52ull, 0x0ull);
    {   /* 00863d73 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00863d74u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 00863d74 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x863d77u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00863d77u);
    s3_instruction(c, 0x00863d77u, 2u, 0xdb85ull, 0x0ull);
    {   /* 00863d77 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00863d79u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00863d88; }  /* 00863d79 JNE 0x863d88 */
    s3_instruction(c, 0x00863d7bu, 6u, 0x5b49e39ull, 0x0ull);
    {   /* 00863d7b CMP dword ptr [ESI + 0x5b4],EBX */
        uint32_t ad_ = (c->r[6] + 0x5b4u);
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
    s3_instruction(c, 0x00863d81u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00863d88; }  /* 00863d81 JE 0x863d88 */
    s3_instruction(c, 0x00863d83u, 2u, 0x16aull, 0x0ull);
    {   /* 00863d83 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00863d85u, 1u, 0x5aull, 0x0ull);
    {   /* 00863d85 POP EDX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[2] = v_;
    }
    s3_instruction(c, 0x00863d86u, 2u, 0x2ebull, 0x0ull);
    goto L_00863d8a;  /* 00863d86 JMP 0x863d8a */
L_00863d88: ;
    s3_instruction(c, 0x00863d88u, 2u, 0xd233ull, 0x0ull);
    {   /* 00863d88 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00863d8a: ;
    s3_instruction(c, 0x00863d8au, 6u, 0xb08868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xb08u));  /* 00863d8a MOV EAX,dword ptr [ESI + 0xb08] */
    s3_instruction(c, 0x00863d90u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00863d90 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00863d93u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00863d93 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00863d95u, 1u, 0x52ull, 0x0ull);
    {   /* 00863d95 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00863d96u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 00863d96 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x863d99u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00863d99u);
    s3_instruction(c, 0x00863d99u, 2u, 0xdb85ull, 0x0ull);
    {   /* 00863d99 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00863d9bu, 2u, 0x4f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00863dec; }  /* 00863d9b JNE 0x863dec */
    s3_instruction(c, 0x00863d9du, 2u, 0xc033ull, 0x0ull);
    {   /* 00863d9d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00863d9fu, 4u, 0x1fc7d83ull, 0x0ull);
    {   /* 00863d9f CMP dword ptr [EBP + -0x4],0x1 */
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
    s3_instruction(c, 0x00863da3u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00863dad; }  /* 00863da3 JNE 0x863dad */
    s3_instruction(c, 0x00863da5u, 6u, 0xe30868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xe30u));  /* 00863da5 MOV EAX,dword ptr [ESI + 0xe30] */
    s3_instruction(c, 0x00863dabu, 2u, 0xcebull, 0x0ull);
    goto L_00863db9;  /* 00863dab JMP 0x863db9 */
L_00863dad: ;
    s3_instruction(c, 0x00863dadu, 4u, 0x3fc7d83ull, 0x0ull);
    {   /* 00863dad CMP dword ptr [EBP + -0x4],0x3 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x00863db1u, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00863dbf; }  /* 00863db1 JNE 0x863dbf */
    s3_instruction(c, 0x00863db3u, 6u, 0xe34868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xe34u));  /* 00863db3 MOV EAX,dword ptr [ESI + 0xe34] */
L_00863db9: ;
    s3_instruction(c, 0x00863db9u, 2u, 0xc085ull, 0x0ull);
    {   /* 00863db9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00863dbbu, 2u, 0x1075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00863dcd; }  /* 00863dbb JNE 0x863dcd */
    s3_instruction(c, 0x00863dbdu, 2u, 0x11ebull, 0x0ull);
    goto L_00863dd0;  /* 00863dbd JMP 0x863dd0 */
L_00863dbf: ;
    s3_instruction(c, 0x00863dbfu, 4u, 0x2fc7d83ull, 0x0ull);
    {   /* 00863dbf CMP dword ptr [EBP + -0x4],0x2 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00863dc3u, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00863dd1; }  /* 00863dc3 JNE 0x863dd1 */
    s3_instruction(c, 0x00863dc5u, 6u, 0xe38868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xe38u));  /* 00863dc5 MOV EAX,dword ptr [ESI + 0xe38] */
    s3_instruction(c, 0x00863dcbu, 2u, 0xecebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00863db9;  /* 00863dcb JMP 0x863db9 */
L_00863dcd: ;
    s3_instruction(c, 0x00863dcdu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00863dcd MOV EAX,dword ptr [EAX + -0x4] */
L_00863dd0: ;
    s3_instruction(c, 0x00863dd0u, 1u, 0x48ull, 0x0ull);
    {   /* 00863dd0 DEC EAX */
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
L_00863dd1: ;
    s3_instruction(c, 0x00863dd1u, 6u, 0xb108e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb10u));  /* 00863dd1 MOV ECX,dword ptr [ESI + 0xb10] */
    s3_instruction(c, 0x00863dd7u, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 00863dd7 MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00863ddau, 2u, 0xdb33ull, 0x0ull);
    {   /* 00863dda XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00863ddcu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00863ddc ADD ECX,0x4 */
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
    s3_instruction(c, 0x00863ddfu, 6u, 0x5b48639ull, 0x0ull);
    {   /* 00863ddf CMP dword ptr [ESI + 0x5b4],EAX */
        uint32_t ad_ = (c->r[6] + 0x5b4u);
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
    s3_instruction(c, 0x00863de5u, 3u, 0xc39c0full, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | (((c->eflags_sf != c->eflags_of) ? 1u : 0u) & 0xffu);  /* 00863de5 SETL BL */
    s3_instruction(c, 0x00863de8u, 1u, 0x53ull, 0x0ull);
    {   /* 00863de8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00863de9u, 3u, 0x1c52ffull, 0x0ull);
    {   /* 00863de9 CALL dword ptr [EDX + 0x1c] */
        uint32_t t_ = rd32((c->r[2] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x863decu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00863decu);
L_00863dec: ;
    s3_instruction(c, 0x00863decu, 1u, 0x5full, 0x0ull);
    {   /* 00863dec POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00863dedu, 1u, 0x5eull, 0x0ull);
    {   /* 00863ded POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00863deeu, 1u, 0x5bull, 0x0ull);
    {   /* 00863dee POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00863defu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00863def LEAVE */
    s3_instruction(c, 0x00863df0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00863df0 RET */
}
void fn_00866ac3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00866ac3u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00866ac3 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00866ac7u, 7u, 0x5b8a183ull, 0x0ull);
    {   /* 00866ac7 AND dword ptr [ECX + 0x5b8],0x0 */
        uint32_t ad_ = (c->r[1] + 0x5b8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00866aceu, 7u, 0x5b4a183ull, 0x0ull);
    {   /* 00866ace AND dword ptr [ECX + 0x5b4],0x0 */
        uint32_t ad_ = (c->r[1] + 0x5b4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00866ad5u, 2u, 0x16aull, 0x0ull);
    {   /* 00866ad5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00866ad7u, 6u, 0x5b08189ull, 0x0ull);
    wr32((c->r[1] + 0x5b0u), (uint32_t)(c->r[0]));  /* 00866ad7 MOV dword ptr [ECX + 0x5b0],EAX */
    s3_instruction(c, 0x00866addu, 1u, 0x58ull, 0x0ull);
    {   /* 00866add POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00866adeu, 6u, 0xb148189ull, 0x0ull);
    wr32((c->r[1] + 0xb14u), (uint32_t)(c->r[0]));  /* 00866ade MOV dword ptr [ECX + 0xb14],EAX */
    s3_instruction(c, 0x00866ae4u, 6u, 0xb248189ull, 0x0ull);
    wr32((c->r[1] + 0xb24u), (uint32_t)(c->r[0]));  /* 00866ae4 MOV dword ptr [ECX + 0xb24],EAX */
    s3_instruction(c, 0x00866aeau, 6u, 0xb1c8189ull, 0x0ull);
    wr32((c->r[1] + 0xb1cu), (uint32_t)(c->r[0]));  /* 00866aea MOV dword ptr [ECX + 0xb1c],EAX */
    s3_instruction(c, 0x00866af0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00866af0 RET 0x4 */
}
void fn_00866b0a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00866b0au, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00866b0a MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00866b0eu, 7u, 0x5b4a183ull, 0x0ull);
    {   /* 00866b0e AND dword ptr [ECX + 0x5b4],0x0 */
        uint32_t ad_ = (c->r[1] + 0x5b4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00866b15u, 2u, 0x16aull, 0x0ull);
    {   /* 00866b15 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00866b17u, 6u, 0x5b88189ull, 0x0ull);
    wr32((c->r[1] + 0x5b8u), (uint32_t)(c->r[0]));  /* 00866b17 MOV dword ptr [ECX + 0x5b8],EAX */
    s3_instruction(c, 0x00866b1du, 1u, 0x58ull, 0x0ull);
    {   /* 00866b1d POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00866b1eu, 6u, 0xb248189ull, 0x0ull);
    wr32((c->r[1] + 0xb24u), (uint32_t)(c->r[0]));  /* 00866b1e MOV dword ptr [ECX + 0xb24],EAX */
    s3_instruction(c, 0x00866b24u, 6u, 0xb1c8189ull, 0x0ull);
    wr32((c->r[1] + 0xb1cu), (uint32_t)(c->r[0]));  /* 00866b24 MOV dword ptr [ECX + 0xb1c],EAX */
    s3_instruction(c, 0x00866b2au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00866b2a RET 0x4 */
}
void fn_0086793f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0086793fu, 5u, 0xac87c4b8ull, 0x0ull);
    c->r[0] = 0xac87c4u;  /* 0086793f MOV EAX,0xac87c4 */
    s3_instruction(c, 0x00867944u, 5u, 0x1f924fe8ull, 0x0ull);
    {   /* 00867944 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x867949u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00867949u);
    s3_instruction(c, 0x00867949u, 1u, 0x51ull, 0x0ull);
    {   /* 00867949 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086794au, 1u, 0x56ull, 0x0ull);
    {   /* 0086794a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086794bu, 1u, 0x57ull, 0x0ull);
    {   /* 0086794b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086794cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0086794c MOV ESI,ECX */
    s3_instruction(c, 0x0086794eu, 3u, 0xc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 0086794e MOV EDI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00867951u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00867951 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00867955u, 2u, 0xff85ull, 0x0ull);
    {   /* 00867955 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00867957u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00867960; }  /* 00867957 JNE 0x867960 */
    s3_instruction(c, 0x00867959u, 2u, 0xc033ull, 0x0ull);
    {   /* 00867959 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086795bu, 5u, 0xbfe9ull, 0x0ull);
    goto L_00867a1f;  /* 0086795b JMP 0x867a1f */
L_00867960: ;
    s3_instruction(c, 0x00867960u, 6u, 0xad88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xad8u));  /* 00867960 MOV ECX,dword ptr [ESI + 0xad8] */
    s3_instruction(c, 0x00867966u, 3u, 0x34518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x34u));  /* 00867966 MOV EDX,dword ptr [ECX + 0x34] */
    s3_instruction(c, 0x00867969u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 00867969 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x0086796cu, 2u, 0xd03bull, 0x0ull);
    {   /* 0086796c CMP EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086796eu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00867979; }  /* 0086796e JE 0x867979 */
    s3_instruction(c, 0x00867970u, 1u, 0x50ull, 0x0ull);
    {   /* 00867970 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00867971u, 5u, 0xffff8a69e8ull, 0x0ull);
    {   /* 00867971 CALL 0x8603df */
        c->r[4] -= 4; wr32(c->r[4], 0x867976u);
        CALL_FN(008603df);
    }
    s3_verify_return(c, 0x00867976u);
    s3_instruction(c, 0x00867976u, 3u, 0xc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 00867976 MOV EDI,dword ptr [EBP + 0xc] */
L_00867979: ;
    s3_instruction(c, 0x00867979u, 3u, 0xc478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xcu));  /* 00867979 MOV EAX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0086797cu, 2u, 0x196aull, 0x0ull);
    {   /* 0086797c PUSH 0x19 */
        uint32_t v_ = 0x19u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086797eu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0086797e CDQ */
    s3_instruction(c, 0x0086797fu, 1u, 0x59ull, 0x0ull);
    {   /* 0086797f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00867980u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x867980u);  /* 00867980 IDIV ECX */
    s3_instruction(c, 0x00867982u, 6u, 0x5b08639ull, 0x0ull);
    {   /* 00867982 CMP dword ptr [ESI + 0x5b0],EAX */
        uint32_t ad_ = (c->r[6] + 0x5b0u);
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
    s3_instruction(c, 0x00867988u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00867995; }  /* 00867988 JE 0x867995 */
    s3_instruction(c, 0x0086798au, 1u, 0x50ull, 0x0ull);
    {   /* 0086798a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086798bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0086798b MOV ECX,ESI */
    s3_instruction(c, 0x0086798du, 5u, 0xfffff131e8ull, 0x0ull);
    {   /* 0086798d CALL 0x866ac3 */
        c->r[4] -= 4; wr32(c->r[4], 0x867992u);
        CALL_FN(00866ac3);
    }
    s3_verify_return(c, 0x00867992u);
    s3_instruction(c, 0x00867992u, 3u, 0xc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 00867992 MOV EDI,dword ptr [EBP + 0xc] */
L_00867995: ;
    s3_instruction(c, 0x00867995u, 3u, 0xc478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xcu));  /* 00867995 MOV EAX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00867998u, 2u, 0x196aull, 0x0ull);
    {   /* 00867998 PUSH 0x19 */
        uint32_t v_ = 0x19u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086799au, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0086799a CDQ */
    s3_instruction(c, 0x0086799bu, 1u, 0x59ull, 0x0ull);
    {   /* 0086799b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0086799cu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x86799cu);  /* 0086799c IDIV ECX */
    s3_instruction(c, 0x0086799eu, 6u, 0x5b89639ull, 0x0ull);
    {   /* 0086799e CMP dword ptr [ESI + 0x5b8],EDX */
        uint32_t ad_ = (c->r[6] + 0x5b8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008679a4u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_008679ae; }  /* 008679a4 JE 0x8679ae */
    s3_instruction(c, 0x008679a6u, 1u, 0x52ull, 0x0ull);
    {   /* 008679a6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008679a7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008679a7 MOV ECX,ESI */
    s3_instruction(c, 0x008679a9u, 5u, 0xfffff15ce8ull, 0x0ull);
    {   /* 008679a9 CALL 0x866b0a */
        c->r[4] -= 4; wr32(c->r[4], 0x8679aeu);
        CALL_FN(00866b0a);
    }
    s3_verify_return(c, 0x008679aeu);
L_008679ae: ;
    s3_instruction(c, 0x008679aeu, 6u, 0xae08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xae0u));  /* 008679ae MOV ECX,dword ptr [ESI + 0xae0] */
    s3_instruction(c, 0x008679b4u, 2u, 0x6aull, 0x0ull);
    {   /* 008679b4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008679b6u, 5u, 0xffff8a24e8ull, 0x0ull);
    {   /* 008679b6 CALL 0x8603df */
        c->r[4] -= 4; wr32(c->r[4], 0x8679bbu);
        CALL_FN(008603df);
    }
    s3_verify_return(c, 0x008679bbu);
    s3_instruction(c, 0x008679bbu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 008679bb MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008679beu, 2u, 0x16aull, 0x0ull);
    {   /* 008679be PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008679c0u, 1u, 0x5full, 0x0ull);
    {   /* 008679c0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008679c1u, 1u, 0x51ull, 0x0ull);
    {   /* 008679c1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008679c2u, 1u, 0x51ull, 0x0ull);
    {   /* 008679c2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008679c3u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008679c3 MOV ECX,ESP */
    s3_instruction(c, 0x008679c5u, 6u, 0xb1cbe89ull, 0x0ull);
    wr32((c->r[6] + 0xb1cu), (uint32_t)(c->r[7]));  /* 008679c5 MOV dword ptr [ESI + 0xb1c],EDI */
    s3_instruction(c, 0x008679cbu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 008679cb MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x008679ceu, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 008679ce MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x008679d1u, 5u, 0xffe1e561e8ull, 0x0ull);
    {   /* 008679d1 CALL 0x685f37 */
        c->r[4] -= 4; wr32(c->r[4], 0x8679d6u);
        recomp_call(c, 0x685f37u);
    }
    s3_verify_return(c, 0x008679d6u);
    s3_instruction(c, 0x008679d6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008679d6 MOV ECX,ESI */
    s3_instruction(c, 0x008679d8u, 5u, 0xfffff24fe8ull, 0x0ull);
    {   /* 008679d8 CALL 0x866c2c */
        c->r[4] -= 4; wr32(c->r[4], 0x8679ddu);
        recomp_call(c, 0x866c2cu);
    }
    s3_verify_return(c, 0x008679ddu);
    s3_instruction(c, 0x008679ddu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008679dd MOV ECX,ESI */
    s3_instruction(c, 0x008679dfu, 5u, 0xffffc265e8ull, 0x0ull);
    {   /* 008679df CALL 0x863c49 */
        c->r[4] -= 4; wr32(c->r[4], 0x8679e4u);
        CALL_FN(00863c49);
    }
    s3_verify_return(c, 0x008679e4u);
    s3_instruction(c, 0x008679e4u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 008679e4 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008679e7u, 6u, 0xbebf980d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf98u);  /* 008679e7 MOV ECX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x008679edu, 1u, 0x57ull, 0x0ull);
    {   /* 008679ed PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008679eeu, 2u, 0x30ffull, 0x0ull);
    {   /* 008679ee PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008679f0u, 5u, 0xf83e1e8ull, 0x0ull);
    {   /* 008679f0 CALL 0x95fdd6 */
        c->r[4] -= 4; wr32(c->r[4], 0x8679f5u);
        recomp_call(c, 0x95fdd6u);
    }
    s3_verify_return(c, 0x008679f5u);
    s3_instruction(c, 0x008679f5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008679f5 MOV ECX,ESI */
    s3_instruction(c, 0x008679f7u, 5u, 0x1eae8ull, 0x0ull);
    {   /* 008679f7 CALL 0x867be6 */
        c->r[4] -= 4; wr32(c->r[4], 0x8679fcu);
        recomp_call(c, 0x867be6u);
    }
    s3_verify_return(c, 0x008679fcu);
    s3_instruction(c, 0x008679fcu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 008679fc MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008679ffu, 2u, 0x30ffull, 0x0ull);
    {   /* 008679ff PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00867a01u, 5u, 0xf825fe8ull, 0x0ull);
    {   /* 00867a01 CALL 0x95fc65 */
        c->r[4] -= 4; wr32(c->r[4], 0x867a06u);
        recomp_call(c, 0x95fc65u);
    }
    s3_verify_return(c, 0x00867a06u);
    s3_instruction(c, 0x00867a06u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00867a06 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00867a0au, 4u, 0xc7d83ull, 0x0ull);
    {   /* 00867a0a CMP dword ptr [EBP + 0xc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x00867a0eu, 1u, 0x59ull, 0x0ull);
    {   /* 00867a0e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00867a0fu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00867a0f MOV ESI,EAX */
    s3_instruction(c, 0x00867a11u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00867a1d; }  /* 00867a11 JE 0x867a1d */
    s3_instruction(c, 0x00867a13u, 2u, 0x6aull, 0x0ull);
    {   /* 00867a13 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00867a15u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00867a15 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00867a18u, 5u, 0xffe1e5c5e8ull, 0x0ull);
    {   /* 00867a18 CALL 0x685fe2 */
        c->r[4] -= 4; wr32(c->r[4], 0x867a1du);
        recomp_call(c, 0x685fe2u);
    }
    s3_verify_return(c, 0x00867a1du);
L_00867a1d: ;
    s3_instruction(c, 0x00867a1du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00867a1d MOV EAX,ESI */
L_00867a1f: ;
    s3_instruction(c, 0x00867a1fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00867a1f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00867a22u, 1u, 0x5full, 0x0ull);
    {   /* 00867a22 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00867a23u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00867a23 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00867a2au, 1u, 0x5eull, 0x0ull);
    {   /* 00867a2a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00867a2bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00867a2b LEAVE */
    s3_instruction(c, 0x00867a2cu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00867a2c RET 0x8 */
}
void fn_00867abd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00867abdu, 5u, 0xac8815b8ull, 0x0ull);
    c->r[0] = 0xac8815u;  /* 00867abd MOV EAX,0xac8815 */
    s3_instruction(c, 0x00867ac2u, 5u, 0x1f90d1e8ull, 0x0ull);
    {   /* 00867ac2 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x867ac7u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00867ac7u);
    s3_instruction(c, 0x00867ac7u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 00867ac7 SUB ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x00867acau, 6u, 0xbed6100d8bull, 0x0ull);
    c->r[1] = rd32(0xbed610u);  /* 00867aca MOV ECX,dword ptr [0xbed610] */
    s3_instruction(c, 0x00867ad0u, 1u, 0x53ull, 0x0ull);
    {   /* 00867ad0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00867ad1u, 1u, 0x56ull, 0x0ull);
    {   /* 00867ad1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00867ad2u, 1u, 0x57ull, 0x0ull);
    {   /* 00867ad2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00867ad3u, 2u, 0xff33ull, 0x0ull);
    {   /* 00867ad3 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00867ad5u, 2u, 0xcf3bull, 0x0ull);
    {   /* 00867ad5 CMP ECX,EDI */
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
    s3_instruction(c, 0x00867ad7u, 2u, 0x16aull, 0x0ull);
    {   /* 00867ad7 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00867ad9u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00867ad9 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00867adcu, 1u, 0x5bull, 0x0ull);
    {   /* 00867adc POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00867addu, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00867af3; }  /* 00867add JE 0x867af3 */
    s3_instruction(c, 0x00867adfu, 3u, 0xc75ffull, 0x0ull);
    {   /* 00867adf PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00867ae2u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00867ae2 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00867ae5u, 1u, 0x50ull, 0x0ull);
    {   /* 00867ae5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00867ae6u, 5u, 0xffe1dfd9e8ull, 0x0ull);
    {   /* 00867ae6 CALL 0x685ac4 */
        c->r[4] -= 4; wr32(c->r[4], 0x867aebu);
        CALL_FN(00685ac4);
    }
    s3_verify_return(c, 0x00867aebu);
    s3_instruction(c, 0x00867aebu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00867aeb MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x00867aeeu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00867aee MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00867af1u, 2u, 0xfebull, 0x0ull);
    goto L_00867b02;  /* 00867af1 JMP 0x867b02 */
L_00867af3: ;
    s3_instruction(c, 0x00867af3u, 2u, 0x26aull, 0x0ull);
    {   /* 00867af3 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00867af5u, 1u, 0x59ull, 0x0ull);
    {   /* 00867af5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00867af6u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 00867af6 MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x00867af9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00867af9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00867afcu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00867afc LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00867affu, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 00867aff MOV dword ptr [EBP + -0x4],ECX */
L_00867b02: ;
    s3_instruction(c, 0x00867b02u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00867b02 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00867b05u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00867b05 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00867b08u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00867b08 MOV ECX,ESI */
    s3_instruction(c, 0x00867b0au, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 00867b0a MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x00867b0du, 5u, 0xffe1e425e8ull, 0x0ull);
    {   /* 00867b0d CALL 0x685f37 */
        c->r[4] -= 4; wr32(c->r[4], 0x867b12u);
        recomp_call(c, 0x685f37u);
    }
    s3_verify_return(c, 0x00867b12u);
    s3_instruction(c, 0x00867b12u, 4u, 0x4f04d83ull, 0x0ull);
    {   /* 00867b12 OR dword ptr [EBP + -0x10],0x4 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) | 0x4u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00867b16u, 4u, 0x2f045f6ull, 0x0ull);
    {   /* 00867b16 TEST byte ptr [EBP + -0x10],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00867b1au, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00867b1a MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00867b1du, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00867b34; }  /* 00867b1d JE 0x867b34 */
    s3_instruction(c, 0x00867b1fu, 4u, 0xfdf06583ull, 0x0ull);
    {   /* 00867b1f AND dword ptr [EBP + -0x10],0xfffffffd */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffdu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00867b23u, 3u, 0xec7d39ull, 0x0ull);
    {   /* 00867b23 CMP dword ptr [EBP + -0x14],EDI */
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
    s3_instruction(c, 0x00867b26u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00867b34; }  /* 00867b26 JE 0x867b34 */
    s3_instruction(c, 0x00867b28u, 1u, 0x57ull, 0x0ull);
    {   /* 00867b28 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00867b29u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00867b29 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00867b2cu, 5u, 0xffe1e4b1e8ull, 0x0ull);
    {   /* 00867b2c CALL 0x685fe2 */
        c->r[4] -= 4; wr32(c->r[4], 0x867b31u);
        recomp_call(c, 0x685fe2u);
    }
    s3_verify_return(c, 0x00867b31u);
    s3_instruction(c, 0x00867b31u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 00867b31 MOV dword ptr [EBP + -0x14],EDI */
L_00867b34: ;
    s3_instruction(c, 0x00867b34u, 3u, 0xf05d84ull, 0x0ull);
    {   /* 00867b34 TEST byte ptr [EBP + -0x10],BL */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00867b37u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00867b37 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00867b3au, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00867b4e; }  /* 00867b3a JE 0x867b4e */
    s3_instruction(c, 0x00867b3cu, 4u, 0xfef06583ull, 0x0ull);
    {   /* 00867b3c AND dword ptr [EBP + -0x10],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00867b40u, 3u, 0xe47d39ull, 0x0ull);
    {   /* 00867b40 CMP dword ptr [EBP + -0x1c],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x00867b43u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00867b4e; }  /* 00867b43 JE 0x867b4e */
    s3_instruction(c, 0x00867b45u, 1u, 0x57ull, 0x0ull);
    {   /* 00867b45 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00867b46u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00867b46 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00867b49u, 5u, 0xffe1e494e8ull, 0x0ull);
    {   /* 00867b49 CALL 0x685fe2 */
        c->r[4] -= 4; wr32(c->r[4], 0x867b4eu);
        recomp_call(c, 0x685fe2u);
    }
    s3_verify_return(c, 0x00867b4eu);
L_00867b4e: ;
    s3_instruction(c, 0x00867b4eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00867b4e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00867b51u, 1u, 0x5full, 0x0ull);
    {   /* 00867b51 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00867b52u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00867b52 MOV EAX,ESI */
    s3_instruction(c, 0x00867b54u, 1u, 0x5eull, 0x0ull);
    {   /* 00867b54 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00867b55u, 1u, 0x5bull, 0x0ull);
    {   /* 00867b55 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00867b56u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00867b56 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00867b5du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00867b5d LEAVE */
    s3_instruction(c, 0x00867b5eu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00867b5e RET 0x8 */
}
void fn_008680e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008680e7u, 1u, 0x56ull, 0x0ull);
    {   /* 008680e7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008680e8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008680e8 MOV ESI,ECX */
    s3_instruction(c, 0x008680eau, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 008680ea MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x008680edu, 3u, 0x4c083ull, 0x0ull);
    {   /* 008680ed ADD EAX,0x4 */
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
    s3_instruction(c, 0x008680f0u, 1u, 0x50ull, 0x0ull);
    {   /* 008680f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008680f1u, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 008680f1 CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0x8680f7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008680f7u);
    s3_instruction(c, 0x008680f7u, 2u, 0xc085ull, 0x0ull);
    {   /* 008680f7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008680f9u, 2u, 0x1675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00868111; }  /* 008680f9 JNE 0x868111 */
    s3_instruction(c, 0x008680fbu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 008680fb MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x008680feu, 3u, 0x4c083ull, 0x0ull);
    {   /* 008680fe ADD EAX,0x4 */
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
    s3_instruction(c, 0x00868101u, 1u, 0x50ull, 0x0ull);
    {   /* 00868101 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00868102u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00868102 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x868108u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00868108u);
    s3_instruction(c, 0x00868108u, 3u, 0x476ffull, 0x0ull);
    {   /* 00868108 PUSH dword ptr [ESI + 0x4] */
        uint32_t v_ = rd32((c->r[6] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086810bu, 5u, 0xffb9ac1ee8ull, 0x0ull);
    {   /* 0086810b CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x868110u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00868110u);
    s3_instruction(c, 0x00868110u, 1u, 0x59ull, 0x0ull);
    {   /* 00868110 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00868111: ;
    s3_instruction(c, 0x00868111u, 1u, 0x5eull, 0x0ull);
    {   /* 00868111 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00868112u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00868112 RET 0x4 */
}
void fn_0086cac0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0086cac0u, 5u, 0xac8a2eb8ull, 0x0ull);
    c->r[0] = 0xac8a2eu;  /* 0086cac0 MOV EAX,0xac8a2e */
    s3_instruction(c, 0x0086cac5u, 5u, 0x1f40cee8ull, 0x0ull);
    {   /* 0086cac5 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x86cacau);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0086cacau);
    s3_instruction(c, 0x0086cacau, 1u, 0x51ull, 0x0ull);
    {   /* 0086caca PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086cacbu, 1u, 0x56ull, 0x0ull);
    {   /* 0086cacb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086caccu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0086cacc MOV ESI,ECX */
    s3_instruction(c, 0x0086caceu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0086cace MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0086cad1u, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 0086cad1 LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x0086cad4u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0086cad4 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0086cadbu, 5u, 0xffb997ffe8ull, 0x0ull);
    {   /* 0086cadb CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x86cae0u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0086cae0u);
    s3_instruction(c, 0x0086cae0u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0086cae0 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086cae4u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 0086cae4 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0086cae7u, 5u, 0xffb997f3e8ull, 0x0ull);
    {   /* 0086cae7 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x86caecu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0086caecu);
    s3_instruction(c, 0x0086caecu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0086caec OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086caf0u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 0086caf0 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0086caf3u, 5u, 0xffb997e7e8ull, 0x0ull);
    {   /* 0086caf3 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x86caf8u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0086caf8u);
    s3_instruction(c, 0x0086caf8u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0086caf8 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0086cafbu, 1u, 0x5eull, 0x0ull);
    {   /* 0086cafb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0086cafcu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0086cafc MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0086cb03u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0086cb03 LEAVE */
    s3_instruction(c, 0x0086cb04u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0086cb04 RET */
}
void fn_0086d3cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0086d3cbu, 1u, 0x56ull, 0x0ull);
    {   /* 0086d3cb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d3ccu, 2u, 0xc033ull, 0x0ull);
    {   /* 0086d3cc XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086d3ceu, 2u, 0xf633ull, 0x0ull);
    {   /* 0086d3ce XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0086d3d0: ;
    s3_instruction(c, 0x0086d3d0u, 3u, 0x8518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x8u));  /* 0086d3d0 MOV EDX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x0086d3d3u, 2u, 0xd285ull, 0x0ull);
    {   /* 0086d3d3 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086d3d5u, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_0086d3f7; }  /* 0086d3d5 JE 0x86d3f7 */
    s3_instruction(c, 0x0086d3d7u, 3u, 0xfc423bull, 0x0ull);
    {   /* 0086d3d7 CMP EAX,dword ptr [EDX + -0x4] */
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
    s3_instruction(c, 0x0086d3dau, 2u, 0x1b73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0086d3f7; }  /* 0086d3da JAE 0x86d3f7 */
    s3_instruction(c, 0x0086d3dcu, 4u, 0x2416548bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + c->r[2] + 0x24u));  /* 0086d3dc MOV EDX,dword ptr [ESI + EDX*0x1 + 0x24] */
    s3_instruction(c, 0x0086d3e0u, 4u, 0x824543bull, 0x0ull);
    {   /* 0086d3e0 CMP EDX,dword ptr [ESP + 0x8] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[4] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086d3e4u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0086d3ec; }  /* 0086d3e4 JE 0x86d3ec */
    s3_instruction(c, 0x0086d3e6u, 1u, 0x40ull, 0x0ull);
    {   /* 0086d3e6 INC EAX */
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
    s3_instruction(c, 0x0086d3e7u, 3u, 0x28c683ull, 0x0ull);
    {   /* 0086d3e7 ADD ESI,0x28 */
        uint32_t a_ = c->r[6], b_ = 0x28u;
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
    s3_instruction(c, 0x0086d3eau, 2u, 0xe4ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0086d3d0;  /* 0086d3ea JMP 0x86d3d0 */
L_0086d3ec: ;
    s3_instruction(c, 0x0086d3ecu, 3u, 0x8498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x8u));  /* 0086d3ec MOV ECX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x0086d3efu, 3u, 0x80048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 4u);  /* 0086d3ef LEA EAX,dword ptr [EAX + EAX*0x4] */
    s3_instruction(c, 0x0086d3f2u, 3u, 0xc1048bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + c->r[0] * 8u));  /* 0086d3f2 MOV EAX,dword ptr [ECX + EAX*0x8] */
    s3_instruction(c, 0x0086d3f5u, 2u, 0x2ebull, 0x0ull);
    goto L_0086d3f9;  /* 0086d3f5 JMP 0x86d3f9 */
L_0086d3f7: ;
    s3_instruction(c, 0x0086d3f7u, 2u, 0xc033ull, 0x0ull);
    {   /* 0086d3f7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0086d3f9: ;
    s3_instruction(c, 0x0086d3f9u, 1u, 0x5eull, 0x0ull);
    {   /* 0086d3f9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0086d3fau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0086d3fa RET 0x4 */
}
void fn_0086d3fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0086d3fdu, 5u, 0xac8b9ab8ull, 0x0ull);
    c->r[0] = 0xac8b9au;  /* 0086d3fd MOV EAX,0xac8b9a */
    s3_instruction(c, 0x0086d402u, 5u, 0x1f3791e8ull, 0x0ull);
    {   /* 0086d402 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x86d407u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0086d407u);
    s3_instruction(c, 0x0086d407u, 3u, 0x20ec83ull, 0x0ull);
    {   /* 0086d407 SUB ESP,0x20 */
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
    s3_instruction(c, 0x0086d40au, 1u, 0x53ull, 0x0ull);
    {   /* 0086d40a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d40bu, 1u, 0x56ull, 0x0ull);
    {   /* 0086d40b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d40cu, 1u, 0x57ull, 0x0ull);
    {   /* 0086d40c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d40du, 2u, 0xff33ull, 0x0ull);
    {   /* 0086d40d XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086d40fu, 1u, 0x57ull, 0x0ull);
    {   /* 0086d40f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d410u, 1u, 0x57ull, 0x0ull);
    {   /* 0086d410 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d411u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0086d411 MOV EBX,ECX */
    s3_instruction(c, 0x0086d413u, 1u, 0x51ull, 0x0ull);
    {   /* 0086d413 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d414u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0086d414 MOV EAX,ESP */
    s3_instruction(c, 0x0086d416u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0086d416 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0086d419u, 5u, 0x100468ull, 0x0ull);
    {   /* 0086d419 PUSH 0x1004 */
        uint32_t v_ = 0x1004u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d41eu, 1u, 0x50ull, 0x0ull);
    {   /* 0086d41e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d41fu, 5u, 0xfff313e1e8ull, 0x0ull);
    {   /* 0086d41f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x86d424u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0086d424u);
    s3_instruction(c, 0x0086d424u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0086d424 MOV ECX,EAX */
    s3_instruction(c, 0x0086d426u, 5u, 0xffb98e67e8ull, 0x0ull);
    {   /* 0086d426 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x86d42bu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0086d42bu);
    s3_instruction(c, 0x0086d42bu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0086d42b MOV ECX,EBX */
    s3_instruction(c, 0x0086d42du, 5u, 0x173680e8ull, 0x0ull);
    {   /* 0086d42d CALL 0x9e0ab2 */
        c->r[4] -= 4; wr32(c->r[4], 0x86d432u);
        recomp_call(c, 0x9e0ab2u);
    }
    s3_verify_return(c, 0x0086d432u);
    s3_instruction(c, 0x0086d432u, 5u, 0x582beull, 0x0ull);
    c->r[6] = 0x582u;  /* 0086d432 MOV ESI,0x582 */
    s3_instruction(c, 0x0086d437u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0086d437 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0086d43au, 1u, 0x56ull, 0x0ull);
    {   /* 0086d43a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d43bu, 1u, 0x50ull, 0x0ull);
    {   /* 0086d43b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d43cu, 5u, 0xfff313c4e8ull, 0x0ull);
    {   /* 0086d43c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x86d441u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0086d441u);
    s3_instruction(c, 0x0086d441u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0086d441 MOV ECX,EAX */
    s3_instruction(c, 0x0086d443u, 5u, 0xffb98e2ee8ull, 0x0ull);
    {   /* 0086d443 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x86d448u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0086d448u);
    s3_instruction(c, 0x0086d448u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0086d448 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0086d44au, 6u, 0x5808b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x580u);  /* 0086d44a LEA ECX,dword ptr [EBX + 0x580] */
    s3_instruction(c, 0x0086d450u, 1u, 0x57ull, 0x0ull);
    {   /* 0086d450 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d451u, 1u, 0x51ull, 0x0ull);
    {   /* 0086d451 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d452u, 1u, 0x50ull, 0x0ull);
    {   /* 0086d452 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d453u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0086d453 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0086d456u, 5u, 0xffbf6215e8ull, 0x0ull);
    {   /* 0086d456 CALL 0x463670 */
        c->r[4] -= 4; wr32(c->r[4], 0x86d45bu);
        recomp_call(c, 0x463670u);
    }
    s3_verify_return(c, 0x0086d45bu);
    s3_instruction(c, 0x0086d45bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0086d45b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0086d45eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0086d45e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086d462u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0086d462 ADD ESP,0xc */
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
    s3_instruction(c, 0x0086d465u, 2u, 0xc73bull, 0x0ull);
    {   /* 0086d465 CMP EAX,EDI */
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
    s3_instruction(c, 0x0086d467u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0086d473; }  /* 0086d467 JE 0x86d473 */
    s3_instruction(c, 0x0086d469u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0086d469 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0086d46cu, 1u, 0x50ull, 0x0ull);
    {   /* 0086d46c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d46du, 5u, 0xffb95f35e8ull, 0x0ull);
    {   /* 0086d46d CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x86d472u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0086d472u);
    s3_instruction(c, 0x0086d472u, 1u, 0x59ull, 0x0ull);
    {   /* 0086d472 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0086d473: ;
    s3_instruction(c, 0x0086d473u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0086d473 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0086d476u, 1u, 0x56ull, 0x0ull);
    {   /* 0086d476 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d477u, 1u, 0x50ull, 0x0ull);
    {   /* 0086d477 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d478u, 5u, 0xfff31388e8ull, 0x0ull);
    {   /* 0086d478 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x86d47du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0086d47du);
    s3_instruction(c, 0x0086d47du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0086d47d MOV ECX,EAX */
    s3_instruction(c, 0x0086d47fu, 5u, 0xffb98df2e8ull, 0x0ull);
    {   /* 0086d47f CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x86d484u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0086d484u);
    s3_instruction(c, 0x0086d484u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0086d484 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0086d486u, 6u, 0x5848b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x584u);  /* 0086d486 LEA ECX,dword ptr [EBX + 0x584] */
    s3_instruction(c, 0x0086d48cu, 1u, 0x57ull, 0x0ull);
    {   /* 0086d48c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d48du, 1u, 0x51ull, 0x0ull);
    {   /* 0086d48d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d48eu, 1u, 0x50ull, 0x0ull);
    {   /* 0086d48e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d48fu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0086d48f MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0086d496u, 5u, 0xffbf61d5e8ull, 0x0ull);
    {   /* 0086d496 CALL 0x463670 */
        c->r[4] -= 4; wr32(c->r[4], 0x86d49bu);
        recomp_call(c, 0x463670u);
    }
    s3_verify_return(c, 0x0086d49bu);
    s3_instruction(c, 0x0086d49bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0086d49b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0086d49eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0086d49e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086d4a2u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0086d4a2 ADD ESP,0xc */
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
    s3_instruction(c, 0x0086d4a5u, 2u, 0xc73bull, 0x0ull);
    {   /* 0086d4a5 CMP EAX,EDI */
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
    s3_instruction(c, 0x0086d4a7u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0086d4b3; }  /* 0086d4a7 JE 0x86d4b3 */
    s3_instruction(c, 0x0086d4a9u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0086d4a9 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0086d4acu, 1u, 0x50ull, 0x0ull);
    {   /* 0086d4ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d4adu, 5u, 0xffb95ef5e8ull, 0x0ull);
    {   /* 0086d4ad CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x86d4b2u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0086d4b2u);
    s3_instruction(c, 0x0086d4b2u, 1u, 0x59ull, 0x0ull);
    {   /* 0086d4b2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0086d4b3: ;
    s3_instruction(c, 0x0086d4b3u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 0086d4b3 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x0086d4b8u, 1u, 0x57ull, 0x0ull);
    {   /* 0086d4b8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d4b9u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0086d4b9 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0086d4bcu, 5u, 0xffb95ac4e8ull, 0x0ull);
    {   /* 0086d4bc CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x86d4c1u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0086d4c1u);
    s3_instruction(c, 0x0086d4c1u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0086d4c1 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0086d4c4u, 1u, 0x50ull, 0x0ull);
    {   /* 0086d4c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d4c5u, 5u, 0xff00000068ull, 0x0ull);
    {   /* 0086d4c5 PUSH 0xff000000 */
        uint32_t v_ = 0xff000000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d4cau, 2u, 0xb6aull, 0x0ull);
    {   /* 0086d4ca PUSH 0xb */
        uint32_t v_ = 0xbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d4ccu, 1u, 0x51ull, 0x0ull);
    {   /* 0086d4cc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d4cdu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0086d4cd MOV EAX,ESP */
    s3_instruction(c, 0x0086d4cfu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0086d4cf MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0086d4d2u, 5u, 0x1597beull, 0x0ull);
    c->r[6] = 0x1597u;  /* 0086d4d2 MOV ESI,0x1597 */
    s3_instruction(c, 0x0086d4d7u, 1u, 0x56ull, 0x0ull);
    {   /* 0086d4d7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d4d8u, 1u, 0x50ull, 0x0ull);
    {   /* 0086d4d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d4d9u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 0086d4d9 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0086d4e0u, 5u, 0xfff31320e8ull, 0x0ull);
    {   /* 0086d4e0 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x86d4e5u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0086d4e5u);
    s3_instruction(c, 0x0086d4e5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0086d4e5 MOV ECX,EAX */
    s3_instruction(c, 0x0086d4e7u, 5u, 0xffb98da6e8ull, 0x0ull);
    {   /* 0086d4e7 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x86d4ecu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0086d4ecu);
    s3_instruction(c, 0x0086d4ecu, 6u, 0x5808b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x580u);  /* 0086d4ec LEA ECX,dword ptr [EBX + 0x580] */
    s3_instruction(c, 0x0086d4f2u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0086d4f2 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0086d4f6u, 5u, 0xffbbafade8ull, 0x0ull);
    {   /* 0086d4f6 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x86d4fbu);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x0086d4fbu);
    s3_instruction(c, 0x0086d4fbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0086d4fb MOV ECX,EAX */
    s3_instruction(c, 0x0086d4fdu, 5u, 0xffbf5f18e8ull, 0x0ull);
    {   /* 0086d4fd CALL 0x46341a */
        c->r[4] -= 4; wr32(c->r[4], 0x86d502u);
        recomp_call(c, 0x46341au);
    }
    s3_verify_return(c, 0x0086d502u);
    s3_instruction(c, 0x0086d502u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0086d502 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086d506u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0086d506 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0086d509u, 1u, 0x50ull, 0x0ull);
    {   /* 0086d509 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d50au, 5u, 0xffb9540ee8ull, 0x0ull);
    {   /* 0086d50a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x86d50fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0086d50fu);
    s3_instruction(c, 0x0086d50fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0086d50f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086d511u, 1u, 0x59ull, 0x0ull);
    {   /* 0086d511 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0086d512u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0086d51a; }  /* 0086d512 JGE 0x86d51a */
    s3_instruction(c, 0x0086d514u, 1u, 0x50ull, 0x0ull);
    {   /* 0086d514 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d515u, 5u, 0x1f28cae8ull, 0x0ull);
    {   /* 0086d515 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x86d51au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0086d51au);
L_0086d51a: ;
    s3_instruction(c, 0x0086d51au, 1u, 0x57ull, 0x0ull);
    {   /* 0086d51a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d51bu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0086d51b LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0086d51eu, 5u, 0xffb95a62e8ull, 0x0ull);
    {   /* 0086d51e CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x86d523u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0086d523u);
    s3_instruction(c, 0x0086d523u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0086d523 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0086d526u, 1u, 0x50ull, 0x0ull);
    {   /* 0086d526 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d527u, 2u, 0xff6aull, 0x0ull);
    {   /* 0086d527 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d529u, 2u, 0xb6aull, 0x0ull);
    {   /* 0086d529 PUSH 0xb */
        uint32_t v_ = 0xbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d52bu, 1u, 0x51ull, 0x0ull);
    {   /* 0086d52b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d52cu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0086d52c MOV EAX,ESP */
    s3_instruction(c, 0x0086d52eu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0086d52e MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0086d531u, 1u, 0x56ull, 0x0ull);
    {   /* 0086d531 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d532u, 1u, 0x50ull, 0x0ull);
    {   /* 0086d532 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d533u, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 0086d533 MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0086d53au, 5u, 0xfff312c6e8ull, 0x0ull);
    {   /* 0086d53a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x86d53fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0086d53fu);
    s3_instruction(c, 0x0086d53fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0086d53f MOV ECX,EAX */
    s3_instruction(c, 0x0086d541u, 5u, 0xffb98d4ce8ull, 0x0ull);
    {   /* 0086d541 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x86d546u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0086d546u);
    s3_instruction(c, 0x0086d546u, 6u, 0x5848b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x584u);  /* 0086d546 LEA ECX,dword ptr [EBX + 0x584] */
    s3_instruction(c, 0x0086d54cu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0086d54c MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0086d550u, 5u, 0xffbbaf53e8ull, 0x0ull);
    {   /* 0086d550 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x86d555u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x0086d555u);
    s3_instruction(c, 0x0086d555u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0086d555 MOV ECX,EAX */
    s3_instruction(c, 0x0086d557u, 5u, 0xffbf5ebee8ull, 0x0ull);
    {   /* 0086d557 CALL 0x46341a */
        c->r[4] -= 4; wr32(c->r[4], 0x86d55cu);
        recomp_call(c, 0x46341au);
    }
    s3_verify_return(c, 0x0086d55cu);
    s3_instruction(c, 0x0086d55cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0086d55c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086d560u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0086d560 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0086d563u, 1u, 0x50ull, 0x0ull);
    {   /* 0086d563 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d564u, 5u, 0xffb953b4e8ull, 0x0ull);
    {   /* 0086d564 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x86d569u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0086d569u);
    s3_instruction(c, 0x0086d569u, 2u, 0xc085ull, 0x0ull);
    {   /* 0086d569 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086d56bu, 1u, 0x59ull, 0x0ull);
    {   /* 0086d56b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0086d56cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0086d574; }  /* 0086d56c JGE 0x86d574 */
    s3_instruction(c, 0x0086d56eu, 1u, 0x50ull, 0x0ull);
    {   /* 0086d56e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d56fu, 5u, 0x1f2870e8ull, 0x0ull);
    {   /* 0086d56f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x86d574u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0086d574u);
L_0086d574: ;
    s3_instruction(c, 0x0086d574u, 6u, 0xbed7dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbed7dcu);  /* 0086d574 MOV ECX,dword ptr [0xbed7dc] */
    s3_instruction(c, 0x0086d57au, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0086d57a LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0086d57du, 1u, 0x50ull, 0x0ull);
    {   /* 0086d57d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d57eu, 5u, 0xffbb9081e8ull, 0x0ull);
    {   /* 0086d57e CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x86d583u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x0086d583u);
    s3_instruction(c, 0x0086d583u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0086d583 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0086d585u, 2u, 0x16aull, 0x0ull);
    {   /* 0086d585 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d587u, 1u, 0x50ull, 0x0ull);
    {   /* 0086d587 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d588u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0086d588 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0086d58bu, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 0086d58b MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0086d592u, 5u, 0xffba3a48e8ull, 0x0ull);
    {   /* 0086d592 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x86d597u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x0086d597u);
    s3_instruction(c, 0x0086d597u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0086d597 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0086d59au, 1u, 0x50ull, 0x0ull);
    {   /* 0086d59a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d59bu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0086d59b MOV ECX,EBX */
    s3_instruction(c, 0x0086d59du, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0086d59d MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0086d5a1u, 5u, 0xffbb905ee8ull, 0x0ull);
    {   /* 0086d5a1 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x86d5a6u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x0086d5a6u);
    s3_instruction(c, 0x0086d5a6u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0086d5a6 MOV ESI,EAX */
    s3_instruction(c, 0x0086d5a8u, 3u, 0x3e83ull, 0x0ull);
    {   /* 0086d5a8 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x0086d5abu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0086d5ab MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0086d5afu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0086d5bb; }  /* 0086d5af JNE 0x86d5bb */
    s3_instruction(c, 0x0086d5b1u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0086d5b1 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d5b6u, 5u, 0x1f2829e8ull, 0x0ull);
    {   /* 0086d5b6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x86d5bbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0086d5bbu);
L_0086d5bb: ;
    s3_instruction(c, 0x0086d5bbu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0086d5bb MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0086d5bdu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0086d5bd MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0086d5bfu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0086d5bf SUB ESP,0x10 */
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
    s3_instruction(c, 0x0086d5c2u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0086d5c2 MOV EDI,ESP */
    s3_instruction(c, 0x0086d5c4u, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 0086d5c4 LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0086d5c7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0086d5c7 MOVSD */
    s3_instruction(c, 0x0086d5c8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0086d5c8 MOVSD */
    s3_instruction(c, 0x0086d5c9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0086d5c9 MOVSD */
    s3_instruction(c, 0x0086d5cau, 1u, 0x50ull, 0x0ull);
    {   /* 0086d5ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d5cbu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0086d5cb MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0086d5ceu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0086d5ce MOVSD */
    s3_instruction(c, 0x0086d5cfu, 6u, 0xfc91ffull, 0x0ull);
    {   /* 0086d5cf CALL dword ptr [ECX + 0xfc] */
        uint32_t t_ = rd32((c->r[1] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], 0x86d5d5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0086d5d5u);
    s3_instruction(c, 0x0086d5d5u, 2u, 0xc085ull, 0x0ull);
    {   /* 0086d5d5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086d5d7u, 5u, 0xbd8358bfull, 0x0ull);
    c->r[7] = 0xbd8358u;  /* 0086d5d7 MOV EDI,0xbd8358 */
    s3_instruction(c, 0x0086d5dcu, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0086d5e8; }  /* 0086d5dc JGE 0x86d5e8 */
    s3_instruction(c, 0x0086d5deu, 1u, 0x57ull, 0x0ull);
    {   /* 0086d5de PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d5dfu, 3u, 0xf075ffull, 0x0ull);
    {   /* 0086d5df PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d5e2u, 1u, 0x50ull, 0x0ull);
    {   /* 0086d5e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d5e3u, 5u, 0x1f280ae8ull, 0x0ull);
    {   /* 0086d5e3 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x86d5e8u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0086d5e8u);
L_0086d5e8: ;
    s3_instruction(c, 0x0086d5e8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0086d5e8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0086d5ebu, 5u, 0xffba80d5e8ull, 0x0ull);
    {   /* 0086d5eb CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x86d5f0u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x0086d5f0u);
    s3_instruction(c, 0x0086d5f0u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0086d5f0 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0086d5f3u, 1u, 0x50ull, 0x0ull);
    {   /* 0086d5f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d5f4u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0086d5f4 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0086d5f8u, 5u, 0xffb95320e8ull, 0x0ull);
    {   /* 0086d5f8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x86d5fdu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0086d5fdu);
    s3_instruction(c, 0x0086d5fdu, 2u, 0xc085ull, 0x0ull);
    {   /* 0086d5fd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086d5ffu, 1u, 0x59ull, 0x0ull);
    {   /* 0086d5ff POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0086d600u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0086d608; }  /* 0086d600 JGE 0x86d608 */
    s3_instruction(c, 0x0086d602u, 1u, 0x50ull, 0x0ull);
    {   /* 0086d602 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d603u, 5u, 0x1f27dce8ull, 0x0ull);
    {   /* 0086d603 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x86d608u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0086d608u);
L_0086d608: ;
    s3_instruction(c, 0x0086d608u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0086d608 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086d60cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0086d60c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0086d60fu, 5u, 0xffba80b1e8ull, 0x0ull);
    {   /* 0086d60f CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x86d614u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x0086d614u);
    s3_instruction(c, 0x0086d614u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0086d614 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0086d617u, 1u, 0x50ull, 0x0ull);
    {   /* 0086d617 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d618u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0086d618 MOV ECX,EBX */
    s3_instruction(c, 0x0086d61au, 5u, 0xffbb8fe5e8ull, 0x0ull);
    {   /* 0086d61a CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x86d61fu);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x0086d61fu);
    s3_instruction(c, 0x0086d61fu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0086d61f MOV ESI,EAX */
    s3_instruction(c, 0x0086d621u, 3u, 0x3e83ull, 0x0ull);
    {   /* 0086d621 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x0086d624u, 7u, 0x9fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x9u));  /* 0086d624 MOV dword ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0086d62bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0086d637; }  /* 0086d62b JNE 0x86d637 */
    s3_instruction(c, 0x0086d62du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0086d62d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d632u, 5u, 0x1f27ade8ull, 0x0ull);
    {   /* 0086d632 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x86d637u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0086d637u);
L_0086d637: ;
    s3_instruction(c, 0x0086d637u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 0086d637 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x0086d639u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0086d639 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0086d63bu, 2u, 0xfe6aull, 0x0ull);
    {   /* 0086d63b PUSH -0x2 */
        uint32_t v_ = 0xfffffffeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d63du, 1u, 0x56ull, 0x0ull);
    {   /* 0086d63d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d63eu, 6u, 0xb490ffull, 0x0ull);
    {   /* 0086d63e CALL dword ptr [EAX + 0xb4] */
        uint32_t t_ = rd32((c->r[0] + 0xb4u));
        c->r[4] -= 4; wr32(c->r[4], 0x86d644u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0086d644u);
    s3_instruction(c, 0x0086d644u, 2u, 0xc085ull, 0x0ull);
    {   /* 0086d644 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086d646u, 2u, 0x87dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0086d650; }  /* 0086d646 JGE 0x86d650 */
    s3_instruction(c, 0x0086d648u, 1u, 0x57ull, 0x0ull);
    {   /* 0086d648 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d649u, 1u, 0x56ull, 0x0ull);
    {   /* 0086d649 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d64au, 1u, 0x50ull, 0x0ull);
    {   /* 0086d64a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d64bu, 5u, 0x1f27a2e8ull, 0x0ull);
    {   /* 0086d64b CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x86d650u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0086d650u);
L_0086d650: ;
    s3_instruction(c, 0x0086d650u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0086d650 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0086d653u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0086d653 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086d657u, 2u, 0xc085ull, 0x0ull);
    {   /* 0086d657 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086d659u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0086d661; }  /* 0086d659 JE 0x86d661 */
    s3_instruction(c, 0x0086d65bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0086d65b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0086d65du, 1u, 0x50ull, 0x0ull);
    {   /* 0086d65d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d65eu, 3u, 0x851ffull, 0x0ull);
    {   /* 0086d65e CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x86d661u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0086d661u);
L_0086d661: ;
    s3_instruction(c, 0x0086d661u, 2u, 0x746aull, 0x0ull);
    {   /* 0086d661 PUSH 0x74 */
        uint32_t v_ = 0x74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d663u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0086d663 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0086d668u, 5u, 0xffb959f8e8ull, 0x0ull);
    {   /* 0086d668 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x86d66du);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0086d66du);
    TAIL_FN(0086d66d); return;
}
void fn_0086d66d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0086d66du, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0086d66d MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0086d670u, 2u, 0xc085ull, 0x0ull);
    {   /* 0086d670 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086d672u, 7u, 0xafc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xau));  /* 0086d672 MOV dword ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0086d679u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0086d684; }  /* 0086d679 JE 0x86d684 */
    s3_instruction(c, 0x0086d67bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0086d67b MOV ECX,EAX */
    s3_instruction(c, 0x0086d67du, 5u, 0xffc69651e8ull, 0x0ull);
    {   /* 0086d67d CALL 0x4d6cd3 */
        c->r[4] -= 4; wr32(c->r[4], 0x86d682u);
        recomp_call(c, 0x4d6cd3u);
    }
    s3_verify_return(c, 0x0086d682u);
    s3_instruction(c, 0x0086d682u, 2u, 0x2ebull, 0x0ull);
    goto L_0086d686;  /* 0086d682 JMP 0x86d686 */
L_0086d684: ;
    s3_instruction(c, 0x0086d684u, 2u, 0xc033ull, 0x0ull);
    {   /* 0086d684 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0086d686: ;
    s3_instruction(c, 0x0086d686u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0086d686 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086d68au, 1u, 0x50ull, 0x0ull);
    {   /* 0086d68a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d68bu, 6u, 0x5888b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x588u);  /* 0086d68b LEA ECX,dword ptr [EBX + 0x588] */
    s3_instruction(c, 0x0086d691u, 5u, 0xffbbaf01e8ull, 0x0ull);
    {   /* 0086d691 CALL 0x428597 */
        c->r[4] -= 4; wr32(c->r[4], 0x86d696u);
        recomp_call(c, 0x428597u);
    }
    s3_verify_return(c, 0x0086d696u);
    s3_instruction(c, 0x0086d696u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0086d696 MOV ECX,EBX */
    s3_instruction(c, 0x0086d698u, 5u, 0x11e8ull, 0x0ull);
    {   /* 0086d698 CALL 0x86d6ae */
        c->r[4] -= 4; wr32(c->r[4], 0x86d69du);
        CALL_FN(0086d6ae);
    }
    s3_verify_return(c, 0x0086d69du);
    s3_instruction(c, 0x0086d69du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0086d69d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0086d6a0u, 1u, 0x5full, 0x0ull);
    {   /* 0086d6a0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0086d6a1u, 1u, 0x5eull, 0x0ull);
    {   /* 0086d6a1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0086d6a2u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0086d6a2 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0086d6a9u, 1u, 0x5bull, 0x0ull);
    {   /* 0086d6a9 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0086d6aau, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0086d6aa LEAVE */
    s3_instruction(c, 0x0086d6abu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0086d6ab RET 0x4 */
}
void fn_0086d6ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0086d6aeu, 1u, 0x56ull, 0x0ull);
    {   /* 0086d6ae PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d6afu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0086d6af MOV ESI,ECX */
    s3_instruction(c, 0x0086d6b1u, 6u, 0x590868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x590u));  /* 0086d6b1 MOV EAX,dword ptr [ESI + 0x590] */
    s3_instruction(c, 0x0086d6b7u, 5u, 0x5b005ull, 0x0ull);
    {   /* 0086d6b7 ADD EAX,0x5b0 */
        uint32_t a_ = c->r[0], b_ = 0x5b0u;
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
    s3_instruction(c, 0x0086d6bcu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0086d6bc MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0086d6beu, 2u, 0xc085ull, 0x0ull);
    {   /* 0086d6be TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086d6c0u, 1u, 0x57ull, 0x0ull);
    {   /* 0086d6c0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d6c1u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0086d6c7; }  /* 0086d6c1 JNE 0x86d6c7 */
    s3_instruction(c, 0x0086d6c3u, 2u, 0xff33ull, 0x0ull);
    {   /* 0086d6c3 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086d6c5u, 2u, 0x3ebull, 0x0ull);
    goto L_0086d6ca;  /* 0086d6c5 JMP 0x86d6ca */
L_0086d6c7: ;
    s3_instruction(c, 0x0086d6c7u, 3u, 0xfc788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0xfffffffcu));  /* 0086d6c7 MOV EDI,dword ptr [EAX + -0x4] */
L_0086d6ca: ;
    s3_instruction(c, 0x0086d6cau, 6u, 0x58c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x58cu));  /* 0086d6ca MOV ECX,dword ptr [ESI + 0x58c] */
    s3_instruction(c, 0x0086d6d0u, 2u, 0xc985ull, 0x0ull);
    {   /* 0086d6d0 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086d6d2u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0086d6d9; }  /* 0086d6d2 JE 0x86d6d9 */
    s3_instruction(c, 0x0086d6d4u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0086d6d4 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0086d6d6u, 3u, 0xc50ffull, 0x0ull);
    {   /* 0086d6d6 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x86d6d9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0086d6d9u);
L_0086d6d9: ;
    s3_instruction(c, 0x0086d6d9u, 6u, 0x58c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x58cu));  /* 0086d6d9 MOV ECX,dword ptr [ESI + 0x58c] */
    s3_instruction(c, 0x0086d6dfu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0086d6df MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0086d6e1u, 2u, 0x6aull, 0x0ull);
    {   /* 0086d6e1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d6e3u, 2u, 0x5c6aull, 0x0ull);
    {   /* 0086d6e3 PUSH 0x5c */
        uint32_t v_ = 0x5cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d6e5u, 2u, 0x86aull, 0x0ull);
    {   /* 0086d6e5 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d6e7u, 2u, 0x6b6aull, 0x0ull);
    {   /* 0086d6e7 PUSH 0x6b */
        uint32_t v_ = 0x6bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d6e9u, 2u, 0x36aull, 0x0ull);
    {   /* 0086d6e9 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d6ebu, 2u, 0x16aull, 0x0ull);
    {   /* 0086d6eb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d6edu, 2u, 0x6aull, 0x0ull);
    {   /* 0086d6ed PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d6efu, 1u, 0x56ull, 0x0ull);
    {   /* 0086d6ef PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d6f0u, 3u, 0x2050ffull, 0x0ull);
    {   /* 0086d6f0 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x86d6f3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0086d6f3u);
    s3_instruction(c, 0x0086d6f3u, 2u, 0xc033ull, 0x0ull);
    {   /* 0086d6f3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086d6f5u, 3u, 0x5ff83ull, 0x0ull);
    {   /* 0086d6f5 CMP EDI,0x5 */
        uint32_t a_ = c->r[7], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086d6f8u, 2u, 0x37eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0086d6fd; }  /* 0086d6f8 JLE 0x86d6fd */
    s3_instruction(c, 0x0086d6fau, 3u, 0xfc478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xfffffffcu);  /* 0086d6fa LEA EAX,dword ptr [EDI + -0x4] */
L_0086d6fd: ;
    s3_instruction(c, 0x0086d6fdu, 6u, 0x58c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x58cu));  /* 0086d6fd MOV ECX,dword ptr [ESI + 0x58c] */
    s3_instruction(c, 0x0086d703u, 1u, 0x50ull, 0x0ull);
    {   /* 0086d703 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d704u, 5u, 0xffc6a6a3e8ull, 0x0ull);
    {   /* 0086d704 CALL 0x4d7dac */
        c->r[4] -= 4; wr32(c->r[4], 0x86d709u);
        recomp_call(c, 0x4d7dacu);
    }
    s3_verify_return(c, 0x0086d709u);
    s3_instruction(c, 0x0086d709u, 6u, 0x58c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x58cu));  /* 0086d709 MOV EAX,dword ptr [ESI + 0x58c] */
    s3_instruction(c, 0x0086d70fu, 1u, 0x5full, 0x0ull);
    {   /* 0086d70f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0086d710u, 7u, 0x643440c7ull, 0x0ull);
    wr32((c->r[0] + 0x34u), (uint32_t)(0x64u));  /* 0086d710 MOV dword ptr [EAX + 0x34],0x64 */
    s3_instruction(c, 0x0086d717u, 1u, 0x5eull, 0x0ull);
    {   /* 0086d717 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0086d718u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0086d718 RET */
}
void fn_0086d733(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0086d733u, 5u, 0xac8c2db8ull, 0x0ull);
    c->r[0] = 0xac8c2du;  /* 0086d733 MOV EAX,0xac8c2d */
    s3_instruction(c, 0x0086d738u, 5u, 0x1f345be8ull, 0x0ull);
    {   /* 0086d738 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x86d73du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0086d73du);
    s3_instruction(c, 0x0086d73du, 6u, 0x9cec81ull, 0x0ull);
    {   /* 0086d73d SUB ESP,0x9c */
        uint32_t a_ = c->r[4], b_ = 0x9cu;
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
    s3_instruction(c, 0x0086d743u, 1u, 0x53ull, 0x0ull);
    {   /* 0086d743 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d744u, 1u, 0x56ull, 0x0ull);
    {   /* 0086d744 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d745u, 1u, 0x57ull, 0x0ull);
    {   /* 0086d745 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d746u, 3u, 0x875ffull, 0x0ull);
    {   /* 0086d746 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d749u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0086d749 MOV EDI,ECX */
    s3_instruction(c, 0x0086d74bu, 5u, 0x172db2e8ull, 0x0ull);
    {   /* 0086d74b CALL 0x9e0502 */
        c->r[4] -= 4; wr32(c->r[4], 0x86d750u);
        CALL_FN(009e0502);
    }
    s3_verify_return(c, 0x0086d750u);
    s3_instruction(c, 0x0086d750u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0086d750 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086d752u, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 0086d752 MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x0086d755u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0086d755 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0086d758u, 1u, 0x50ull, 0x0ull);
    {   /* 0086d758 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d759u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0086d759 MOV ECX,EDI */
    s3_instruction(c, 0x0086d75bu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0086d75b MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0086d75eu, 5u, 0xffbb84e9e8ull, 0x0ull);
    {   /* 0086d75e CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x86d763u);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x0086d763u);
    s3_instruction(c, 0x0086d763u, 2u, 0x30ffull, 0x0ull);
    {   /* 0086d763 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d765u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0086d765 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0086d768u, 5u, 0xffb97a78e8ull, 0x0ull);
    {   /* 0086d768 CALL 0x4051e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x86d76du);
        recomp_call(c, 0x4051e5u);
    }
    s3_verify_return(c, 0x0086d76du);
    s3_instruction(c, 0x0086d76du, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0086d76d LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0086d770u, 5u, 0xffba7f36e8ull, 0x0ull);
    {   /* 0086d770 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x86d775u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x0086d775u);
    s3_instruction(c, 0x0086d775u, 6u, 0x58c878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x58cu));  /* 0086d775 MOV EAX,dword ptr [EDI + 0x58c] */
    s3_instruction(c, 0x0086d77bu, 3u, 0x38488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x38u));  /* 0086d77b MOV ECX,dword ptr [EAX + 0x38] */
    s3_instruction(c, 0x0086d77eu, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 0086d77e MOV dword ptr [EBP + -0x24],EBX */
    s3_instruction(c, 0x0086d781u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 0086d781 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x0086d784u, 7u, 0x1bf045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x1bu));  /* 0086d784 MOV dword ptr [EBP + -0x10],0x1b */
    s3_instruction(c, 0x0086d78bu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0086d78b MOV ESI,0xbf6300 */
L_0086d790: ;
    s3_instruction(c, 0x0086d790u, 6u, 0x590878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x590u));  /* 0086d790 MOV EAX,dword ptr [EDI + 0x590] */
    s3_instruction(c, 0x0086d796u, 6u, 0x5b0908bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x5b0u));  /* 0086d796 MOV EDX,dword ptr [EAX + 0x5b0] */
    s3_instruction(c, 0x0086d79cu, 2u, 0xd33bull, 0x0ull);
    {   /* 0086d79c CMP EDX,EBX */
        uint32_t a_ = c->r[2], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086d79eu, 6u, 0x3a9840full, 0x0ull);
    if (c->eflags_zf) { goto L_0086db4d; }  /* 0086d79e JE 0x86db4d */
    s3_instruction(c, 0x0086d7a4u, 3u, 0xfc4a3bull, 0x0ull);
    {   /* 0086d7a4 CMP ECX,dword ptr [EDX + -0x4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[2] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086d7a7u, 6u, 0x3a0830full, 0x0ull);
    if (!c->eflags_cf) { goto L_0086db4d; }  /* 0086d7a7 JAE 0x86db4d */
    s3_instruction(c, 0x0086d7adu, 4u, 0x5dc7d83ull, 0x0ull);
    {   /* 0086d7ad CMP dword ptr [EBP + -0x24],0x5 */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
        uint32_t a_ = rd32(ad_), b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086d7b1u, 6u, 0x3968d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0086db4d; }  /* 0086d7b1 JGE 0x86db4d */
    s3_instruction(c, 0x0086d7b7u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 0086d7b7 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x0086d7bau, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 0086d7ba MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x0086d7bdu, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0086d7bd MOV EBX,ECX */
    s3_instruction(c, 0x0086d7bfu, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 0086d7bf MOV EAX,EDX */
    s3_instruction(c, 0x0086d7c1u, 3u, 0x3e3c1ull, 0x0ull);
    c->r[3] = shl32_f(c, c->r[3], 0x3u);  /* 0086d7c1 SHL EBX,0x3 */
    s3_instruction(c, 0x0086d7c4u, 4u, 0x41874ffull, 0x0ull);
    {   /* 0086d7c4 PUSH dword ptr [EAX + EBX*0x1 + 0x4] */
        uint32_t v_ = rd32((c->r[0] + c->r[3] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d7c8u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0086d7c8 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0086d7cbu, 5u, 0xb3a30c68ull, 0x0ull);
    {   /* 0086d7cb PUSH 0xb3a30c */
        uint32_t v_ = 0xb3a30cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d7d0u, 1u, 0x50ull, 0x0ull);
    {   /* 0086d7d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d7d1u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0086d7d1 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0086d7d5u, 5u, 0xffbd8371e8ull, 0x0ull);
    {   /* 0086d7d5 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x86d7dau);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x0086d7dau);
    s3_instruction(c, 0x0086d7dau, 3u, 0xcc483ull, 0x0ull);
    {   /* 0086d7da ADD ESP,0xc */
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
    s3_instruction(c, 0x0086d7ddu, 2u, 0x466aull, 0x0ull);
    {   /* 0086d7dd PUSH 0x46 */
        uint32_t v_ = 0x46u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d7dfu, 1u, 0x51ull, 0x0ull);
    {   /* 0086d7df PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d7e0u, 6u, 0x580878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x580u);  /* 0086d7e0 LEA EAX,dword ptr [EDI + 0x580] */
    s3_instruction(c, 0x0086d7e6u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0086d7e6 MOV ECX,ESP */
    s3_instruction(c, 0x0086d7e8u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0086d7e8 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0086d7ebu, 1u, 0x50ull, 0x0ull);
    {   /* 0086d7eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d7ecu, 5u, 0xffbbac8ce8ull, 0x0ull);
    {   /* 0086d7ec CALL 0x42847d */
        c->r[4] -= 4; wr32(c->r[4], 0x86d7f1u);
        recomp_call(c, 0x42847du);
    }
    s3_verify_return(c, 0x0086d7f1u);
    s3_instruction(c, 0x0086d7f1u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0086d7f1 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0086d7f4u, 1u, 0x50ull, 0x0ull);
    {   /* 0086d7f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d7f5u, 5u, 0x11b4f9e8ull, 0x0ull);
    {   /* 0086d7f5 CALL 0x988cf3 */
        c->r[4] -= 4; wr32(c->r[4], 0x86d7fau);
        recomp_call(c, 0x988cf3u);
    }
    s3_verify_return(c, 0x0086d7fau);
    s3_instruction(c, 0x0086d7fau, 6u, 0x590878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x590u));  /* 0086d7fa MOV EAX,dword ptr [EDI + 0x590] */
    s3_instruction(c, 0x0086d800u, 6u, 0x5b0808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x5b0u));  /* 0086d800 MOV EAX,dword ptr [EAX + 0x5b0] */
    s3_instruction(c, 0x0086d806u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0086d806 ADD ESP,0xc */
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
    s3_instruction(c, 0x0086d809u, 3u, 0x1834ffull, 0x0ull);
    {   /* 0086d809 PUSH dword ptr [EAX + EBX*0x1] */
        uint32_t v_ = rd32((c->r[0] + c->r[3]));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d80cu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0086d80c LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0086d80fu, 5u, 0xaf244468ull, 0x0ull);
    {   /* 0086d80f PUSH 0xaf2444 */
        uint32_t v_ = 0xaf2444u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d814u, 1u, 0x50ull, 0x0ull);
    {   /* 0086d814 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d815u, 5u, 0xffbd8331e8ull, 0x0ull);
    {   /* 0086d815 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x86d81au);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x0086d81au);
    s3_instruction(c, 0x0086d81au, 6u, 0x5908f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x590u));  /* 0086d81a MOV ECX,dword ptr [EDI + 0x590] */
    s3_instruction(c, 0x0086d820u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0086d820 ADD ESP,0xc */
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
    s3_instruction(c, 0x0086d823u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0086d823 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0086d826u, 1u, 0x50ull, 0x0ull);
    {   /* 0086d826 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d827u, 5u, 0x343e8ull, 0x0ull);
    {   /* 0086d827 CALL 0x86db6f */
        c->r[4] -= 4; wr32(c->r[4], 0x86d82cu);
        CALL_FN(0086db6f);
    }
    s3_verify_return(c, 0x0086d82cu);
    s3_instruction(c, 0x0086d82cu, 6u, 0x5908f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x590u));  /* 0086d82c MOV ECX,dword ptr [EDI + 0x590] */
    s3_instruction(c, 0x0086d832u, 6u, 0x5b0898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x5b0u));  /* 0086d832 MOV ECX,dword ptr [ECX + 0x5b0] */
    s3_instruction(c, 0x0086d838u, 4u, 0x4194c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[3] + 0x4u);  /* 0086d838 LEA ECX,dword ptr [ECX + EBX*0x1 + 0x4] */
    s3_instruction(c, 0x0086d83cu, 1u, 0x51ull, 0x0ull);
    {   /* 0086d83c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d83du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0086d83d MOV ECX,EAX */
    s3_instruction(c, 0x0086d83fu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0086d83f MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0086d843u, 5u, 0xffc06aece8ull, 0x0ull);
    {   /* 0086d843 CALL 0x474334 */
        c->r[4] -= 4; wr32(c->r[4], 0x86d848u);
        recomp_call(c, 0x474334u);
    }
    s3_verify_return(c, 0x0086d848u);
    s3_instruction(c, 0x0086d848u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0086d848 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0086d84bu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 0086d84b MOV EBX,EAX */
    s3_instruction(c, 0x0086d84du, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0086d84d MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0086d851u, 5u, 0xffb98a89e8ull, 0x0ull);
    {   /* 0086d851 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x86d856u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0086d856u);
    s3_instruction(c, 0x0086d856u, 2u, 0xdb85ull, 0x0ull);
    {   /* 0086d856 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086d858u, 6u, 0x15d840full, 0x0ull);
    if (c->eflags_zf) { goto L_0086d9bb; }  /* 0086d858 JE 0x86d9bb */
    s3_instruction(c, 0x0086d85eu, 4u, 0x87d83ull, 0x0ull);
    {   /* 0086d85e CMP dword ptr [EBP + 0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x0086d862u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0086d86e; }  /* 0086d862 JNE 0x86d86e */
    s3_instruction(c, 0x0086d864u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0086d864 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d869u, 5u, 0x1f2576e8ull, 0x0ull);
    {   /* 0086d869 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x86d86eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0086d86eu);
L_0086d86e: ;
    s3_instruction(c, 0x0086d86eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0086d86e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0086d871u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 0086d871 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0086d874u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0086d874 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0086d876u, 5u, 0xff24476868ull, 0x0ull);
    {   /* 0086d876 PUSH 0xff244768 */
        uint32_t v_ = 0xff244768u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d87bu, 2u, 0xd6aull, 0x0ull);
    {   /* 0086d87b PUSH 0xd */
        uint32_t v_ = 0xdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d87du, 2u, 0x5f6aull, 0x0ull);
    {   /* 0086d87d PUSH 0x5f */
        uint32_t v_ = 0x5fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d87fu, 1u, 0x49ull, 0x0ull);
    {   /* 0086d87f DEC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086d880u, 1u, 0x51ull, 0x0ull);
    {   /* 0086d880 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d881u, 2u, 0x96aull, 0x0ull);
    {   /* 0086d881 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d883u, 1u, 0x53ull, 0x0ull);
    {   /* 0086d883 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d884u, 6u, 0x8c90ffull, 0x0ull);
    {   /* 0086d884 CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x86d88au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0086d88au);
    s3_instruction(c, 0x0086d88au, 2u, 0xc085ull, 0x0ull);
    {   /* 0086d88a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086d88cu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0086d89a; }  /* 0086d88c JGE 0x86d89a */
    s3_instruction(c, 0x0086d88eu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0086d88e PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d893u, 1u, 0x53ull, 0x0ull);
    {   /* 0086d893 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d894u, 1u, 0x50ull, 0x0ull);
    {   /* 0086d894 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d895u, 5u, 0x1f2558e8ull, 0x0ull);
    {   /* 0086d895 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x86d89au);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0086d89au);
L_0086d89a: ;
    s3_instruction(c, 0x0086d89au, 1u, 0x56ull, 0x0ull);
    {   /* 0086d89a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d89bu, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 0086d89b LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x0086d8a1u, 5u, 0xffb956dfe8ull, 0x0ull);
    {   /* 0086d8a1 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x86d8a6u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0086d8a6u);
    s3_instruction(c, 0x0086d8a6u, 1u, 0x56ull, 0x0ull);
    {   /* 0086d8a6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d8a7u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 0086d8a7 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x0086d8aau, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0086d8aa MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0086d8aeu, 5u, 0xffb956d2e8ull, 0x0ull);
    {   /* 0086d8ae CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x86d8b3u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0086d8b3u);
    s3_instruction(c, 0x0086d8b3u, 6u, 0xffffff68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff68u);  /* 0086d8b3 LEA EAX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x0086d8b9u, 1u, 0x50ull, 0x0ull);
    {   /* 0086d8b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d8bau, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 0086d8ba LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x0086d8bdu, 6u, 0x5849f8dull, 0x0ull);
    c->r[3] = (c->r[7] + 0x584u);  /* 0086d8bd LEA EBX,dword ptr [EDI + 0x584] */
    s3_instruction(c, 0x0086d8c3u, 1u, 0x50ull, 0x0ull);
    {   /* 0086d8c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d8c4u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0086d8c4 MOV ECX,EBX */
    s3_instruction(c, 0x0086d8c6u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0086d8c6 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0086d8cau, 5u, 0xffbbabd6e8ull, 0x0ull);
    {   /* 0086d8ca CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x86d8cfu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x0086d8cfu);
    s3_instruction(c, 0x0086d8cfu, 1u, 0x50ull, 0x0ull);
    {   /* 0086d8cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d8d0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0086d8d0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0086d8d3u, 5u, 0xffbba94ee8ull, 0x0ull);
    {   /* 0086d8d3 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x86d8d8u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0086d8d8u);
    s3_instruction(c, 0x0086d8d8u, 1u, 0x51ull, 0x0ull);
    {   /* 0086d8d8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d8d9u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0086d8d9 MOV ECX,ESP */
    s3_instruction(c, 0x0086d8dbu, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0086d8db MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0086d8deu, 1u, 0x50ull, 0x0ull);
    {   /* 0086d8de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d8dfu, 5u, 0xffbb81f9e8ull, 0x0ull);
    {   /* 0086d8df CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x86d8e4u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0086d8e4u);
    s3_instruction(c, 0x0086d8e4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 0086d8e4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d8e7u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0086d8e7 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0086d8eau, 2u, 0xe6aull, 0x0ull);
    {   /* 0086d8ea PUSH 0xe */
        uint32_t v_ = 0xeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d8ecu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0086d8ec MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0086d8f0u, 5u, 0xffba6c81e8ull, 0x0ull);
    {   /* 0086d8f0 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x86d8f5u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0086d8f5u);
    s3_instruction(c, 0x0086d8f5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0086d8f5 MOV ECX,EAX */
    s3_instruction(c, 0x0086d8f7u, 5u, 0xffbb9eb1e8ull, 0x0ull);
    {   /* 0086d8f7 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x86d8fcu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x0086d8fcu);
    s3_instruction(c, 0x0086d8fcu, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 0086d8fc LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x0086d8ffu, 1u, 0x50ull, 0x0ull);
    {   /* 0086d8ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d900u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0086d900 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0086d904u, 5u, 0xffb95014e8ull, 0x0ull);
    {   /* 0086d904 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x86d909u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0086d909u);
    s3_instruction(c, 0x0086d909u, 2u, 0xc085ull, 0x0ull);
    {   /* 0086d909 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086d90bu, 1u, 0x59ull, 0x0ull);
    {   /* 0086d90b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0086d90cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0086d914; }  /* 0086d90c JGE 0x86d914 */
    s3_instruction(c, 0x0086d90eu, 1u, 0x50ull, 0x0ull);
    {   /* 0086d90e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d90fu, 5u, 0x1f24d0e8ull, 0x0ull);
    {   /* 0086d90f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x86d914u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0086d914u);
L_0086d914: ;
    s3_instruction(c, 0x0086d914u, 6u, 0xffffff68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff68u);  /* 0086d914 LEA EAX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x0086d91au, 1u, 0x50ull, 0x0ull);
    {   /* 0086d91a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d91bu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0086d91b MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0086d91fu, 5u, 0xffb94ff9e8ull, 0x0ull);
    {   /* 0086d91f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x86d924u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0086d924u);
    s3_instruction(c, 0x0086d924u, 2u, 0xc085ull, 0x0ull);
    {   /* 0086d924 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086d926u, 1u, 0x59ull, 0x0ull);
    {   /* 0086d926 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0086d927u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0086d92f; }  /* 0086d927 JGE 0x86d92f */
    s3_instruction(c, 0x0086d929u, 1u, 0x50ull, 0x0ull);
    {   /* 0086d929 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d92au, 5u, 0x1f24b5e8ull, 0x0ull);
    {   /* 0086d92a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x86d92fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0086d92fu);
L_0086d92f: ;
    s3_instruction(c, 0x0086d92fu, 1u, 0x56ull, 0x0ull);
    {   /* 0086d92f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d930u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 0086d930 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x0086d936u, 5u, 0xffb9564ae8ull, 0x0ull);
    {   /* 0086d936 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x86d93bu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0086d93bu);
    s3_instruction(c, 0x0086d93bu, 1u, 0x56ull, 0x0ull);
    {   /* 0086d93b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d93cu, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 0086d93c LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x0086d942u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0086d942 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0086d946u, 5u, 0xffb9563ae8ull, 0x0ull);
    {   /* 0086d946 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x86d94bu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0086d94bu);
    s3_instruction(c, 0x0086d94bu, 6u, 0xffffff58858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff58u);  /* 0086d94b LEA EAX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x0086d951u, 1u, 0x50ull, 0x0ull);
    {   /* 0086d951 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d952u, 6u, 0xffffff78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff78u);  /* 0086d952 LEA EAX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x0086d958u, 1u, 0x50ull, 0x0ull);
    {   /* 0086d958 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d959u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0086d959 MOV ECX,EBX */
    s3_instruction(c, 0x0086d95bu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0086d95b MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0086d95fu, 5u, 0xffbbab41e8ull, 0x0ull);
    {   /* 0086d95f CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x86d964u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x0086d964u);
    s3_instruction(c, 0x0086d964u, 1u, 0x50ull, 0x0ull);
    {   /* 0086d964 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d965u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0086d965 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0086d968u, 5u, 0xffbba8b9e8ull, 0x0ull);
    {   /* 0086d968 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x86d96du);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0086d96du);
    s3_instruction(c, 0x0086d96du, 1u, 0x51ull, 0x0ull);
    {   /* 0086d96d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d96eu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0086d96e MOV ECX,ESP */
    s3_instruction(c, 0x0086d970u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0086d970 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0086d973u, 1u, 0x50ull, 0x0ull);
    {   /* 0086d973 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d974u, 5u, 0xffbb8164e8ull, 0x0ull);
    {   /* 0086d974 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x86d979u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0086d979u);
    s3_instruction(c, 0x0086d979u, 3u, 0xf075ffull, 0x0ull);
    {   /* 0086d979 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d97cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0086d97c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0086d97fu, 2u, 0x5a6aull, 0x0ull);
    {   /* 0086d97f PUSH 0x5a */
        uint32_t v_ = 0x5au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d981u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0086d981 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0086d985u, 5u, 0xffba6bece8ull, 0x0ull);
    {   /* 0086d985 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x86d98au);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0086d98au);
    s3_instruction(c, 0x0086d98au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0086d98a MOV ECX,EAX */
    s3_instruction(c, 0x0086d98cu, 5u, 0xffbb9e1ce8ull, 0x0ull);
    {   /* 0086d98c CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x86d991u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x0086d991u);
    s3_instruction(c, 0x0086d991u, 6u, 0xffffff78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff78u);  /* 0086d991 LEA EAX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x0086d997u, 1u, 0x50ull, 0x0ull);
    {   /* 0086d997 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d998u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0086d998 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0086d99cu, 5u, 0xffb94f7ce8ull, 0x0ull);
    {   /* 0086d99c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x86d9a1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0086d9a1u);
    s3_instruction(c, 0x0086d9a1u, 2u, 0xc085ull, 0x0ull);
    {   /* 0086d9a1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086d9a3u, 1u, 0x59ull, 0x0ull);
    {   /* 0086d9a3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0086d9a4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0086d9ac; }  /* 0086d9a4 JGE 0x86d9ac */
    s3_instruction(c, 0x0086d9a6u, 1u, 0x50ull, 0x0ull);
    {   /* 0086d9a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d9a7u, 5u, 0x1f2438e8ull, 0x0ull);
    {   /* 0086d9a7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x86d9acu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0086d9acu);
L_0086d9ac: ;
    s3_instruction(c, 0x0086d9acu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0086d9ac MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0086d9b0u, 6u, 0xffffff58858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff58u);  /* 0086d9b0 LEA EAX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x0086d9b6u, 5u, 0x155e9ull, 0x0ull);
    goto L_0086db10;  /* 0086d9b6 JMP 0x86db10 */
L_0086d9bb: ;
    s3_instruction(c, 0x0086d9bbu, 6u, 0xaf02681d8bull, 0x0ull);
    c->r[3] = rd32(0xaf0268u);  /* 0086d9bb MOV EBX,dword ptr [0xaf0268] */
    s3_instruction(c, 0x0086d9c1u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0086d9c1 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0086d9c4u, 1u, 0x50ull, 0x0ull);
    {   /* 0086d9c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d9c5u, 2u, 0xd3ffull, 0x0ull);
    {   /* 0086d9c5 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x86d9c7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0086d9c7u);
    s3_instruction(c, 0x0086d9c7u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0086d9c7 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0086d9cau, 1u, 0x56ull, 0x0ull);
    {   /* 0086d9ca PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d9cbu, 1u, 0x50ull, 0x0ull);
    {   /* 0086d9cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d9ccu, 5u, 0xffb951bbe8ull, 0x0ull);
    {   /* 0086d9cc CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x86d9d1u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0086d9d1u);
    s3_instruction(c, 0x0086d9d1u, 2u, 0xc085ull, 0x0ull);
    {   /* 0086d9d1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086d9d3u, 1u, 0x59ull, 0x0ull);
    {   /* 0086d9d3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0086d9d4u, 1u, 0x59ull, 0x0ull);
    {   /* 0086d9d4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0086d9d5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0086d9dd; }  /* 0086d9d5 JGE 0x86d9dd */
    s3_instruction(c, 0x0086d9d7u, 1u, 0x50ull, 0x0ull);
    {   /* 0086d9d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d9d8u, 5u, 0x1f2407e8ull, 0x0ull);
    {   /* 0086d9d8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x86d9ddu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0086d9ddu);
L_0086d9dd: ;
    s3_instruction(c, 0x0086d9ddu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0086d9dd LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0086d9e0u, 1u, 0x50ull, 0x0ull);
    {   /* 0086d9e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d9e1u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0086d9e1 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0086d9e5u, 2u, 0xd3ffull, 0x0ull);
    {   /* 0086d9e5 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x86d9e7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0086d9e7u);
    s3_instruction(c, 0x0086d9e7u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0086d9e7 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0086d9eau, 1u, 0x56ull, 0x0ull);
    {   /* 0086d9ea PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d9ebu, 1u, 0x50ull, 0x0ull);
    {   /* 0086d9eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d9ecu, 5u, 0xffb9519be8ull, 0x0ull);
    {   /* 0086d9ec CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x86d9f1u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0086d9f1u);
    s3_instruction(c, 0x0086d9f1u, 2u, 0xc085ull, 0x0ull);
    {   /* 0086d9f1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086d9f3u, 1u, 0x59ull, 0x0ull);
    {   /* 0086d9f3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0086d9f4u, 1u, 0x59ull, 0x0ull);
    {   /* 0086d9f4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0086d9f5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0086d9fd; }  /* 0086d9f5 JGE 0x86d9fd */
    s3_instruction(c, 0x0086d9f7u, 1u, 0x50ull, 0x0ull);
    {   /* 0086d9f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086d9f8u, 5u, 0x1f23e7e8ull, 0x0ull);
    {   /* 0086d9f8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x86d9fdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0086d9fdu);
L_0086d9fd: ;
    s3_instruction(c, 0x0086d9fdu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0086d9fd LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0086da00u, 1u, 0x50ull, 0x0ull);
    {   /* 0086da00 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086da01u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0086da01 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0086da04u, 1u, 0x50ull, 0x0ull);
    {   /* 0086da04 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086da05u, 6u, 0x5808f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x580u);  /* 0086da05 LEA ECX,dword ptr [EDI + 0x580] */
    s3_instruction(c, 0x0086da0bu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0086da0b MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0086da0fu, 5u, 0xffbbaa91e8ull, 0x0ull);
    {   /* 0086da0f CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x86da14u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x0086da14u);
    s3_instruction(c, 0x0086da14u, 1u, 0x50ull, 0x0ull);
    {   /* 0086da14 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086da15u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0086da15 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0086da18u, 5u, 0xffbba809e8ull, 0x0ull);
    {   /* 0086da18 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x86da1du);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0086da1du);
    s3_instruction(c, 0x0086da1du, 1u, 0x51ull, 0x0ull);
    {   /* 0086da1d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086da1eu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0086da1e MOV ECX,ESP */
    s3_instruction(c, 0x0086da20u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0086da20 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0086da23u, 1u, 0x50ull, 0x0ull);
    {   /* 0086da23 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086da24u, 5u, 0xffbb80b4e8ull, 0x0ull);
    {   /* 0086da24 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x86da29u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0086da29u);
    s3_instruction(c, 0x0086da29u, 3u, 0xf075ffull, 0x0ull);
    {   /* 0086da29 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086da2cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0086da2c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0086da2fu, 2u, 0xe6aull, 0x0ull);
    {   /* 0086da2f PUSH 0xe */
        uint32_t v_ = 0xeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086da31u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0086da31 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0086da35u, 5u, 0xffba6b3ce8ull, 0x0ull);
    {   /* 0086da35 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x86da3au);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0086da3au);
    s3_instruction(c, 0x0086da3au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0086da3a MOV ECX,EAX */
    s3_instruction(c, 0x0086da3cu, 5u, 0xffbb9d6ce8ull, 0x0ull);
    {   /* 0086da3c CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x86da41u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x0086da41u);
    s3_instruction(c, 0x0086da41u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0086da41 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0086da44u, 1u, 0x50ull, 0x0ull);
    {   /* 0086da44 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086da45u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0086da45 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0086da49u, 5u, 0xffb94ecfe8ull, 0x0ull);
    {   /* 0086da49 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x86da4eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0086da4eu);
    s3_instruction(c, 0x0086da4eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0086da4e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086da50u, 1u, 0x59ull, 0x0ull);
    {   /* 0086da50 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0086da51u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0086da59; }  /* 0086da51 JGE 0x86da59 */
    s3_instruction(c, 0x0086da53u, 1u, 0x50ull, 0x0ull);
    {   /* 0086da53 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086da54u, 5u, 0x1f238be8ull, 0x0ull);
    {   /* 0086da54 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x86da59u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0086da59u);
L_0086da59: ;
    s3_instruction(c, 0x0086da59u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0086da59 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0086da5cu, 1u, 0x50ull, 0x0ull);
    {   /* 0086da5c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086da5du, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0086da5d MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0086da61u, 5u, 0xffb94eb7e8ull, 0x0ull);
    {   /* 0086da61 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x86da66u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0086da66u);
    s3_instruction(c, 0x0086da66u, 2u, 0xc085ull, 0x0ull);
    {   /* 0086da66 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086da68u, 1u, 0x59ull, 0x0ull);
    {   /* 0086da68 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0086da69u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0086da71; }  /* 0086da69 JGE 0x86da71 */
    s3_instruction(c, 0x0086da6bu, 1u, 0x50ull, 0x0ull);
    {   /* 0086da6b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086da6cu, 5u, 0x1f2373e8ull, 0x0ull);
    {   /* 0086da6c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x86da71u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0086da71u);
L_0086da71: ;
    s3_instruction(c, 0x0086da71u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 0086da71 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0086da74u, 1u, 0x50ull, 0x0ull);
    {   /* 0086da74 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086da75u, 2u, 0xd3ffull, 0x0ull);
    {   /* 0086da75 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x86da77u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0086da77u);
    s3_instruction(c, 0x0086da77u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 0086da77 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0086da7au, 1u, 0x56ull, 0x0ull);
    {   /* 0086da7a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086da7bu, 1u, 0x50ull, 0x0ull);
    {   /* 0086da7b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086da7cu, 5u, 0xffb9510be8ull, 0x0ull);
    {   /* 0086da7c CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x86da81u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0086da81u);
    s3_instruction(c, 0x0086da81u, 2u, 0xc085ull, 0x0ull);
    {   /* 0086da81 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086da83u, 1u, 0x59ull, 0x0ull);
    {   /* 0086da83 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0086da84u, 1u, 0x59ull, 0x0ull);
    {   /* 0086da84 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0086da85u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0086da8d; }  /* 0086da85 JGE 0x86da8d */
    s3_instruction(c, 0x0086da87u, 1u, 0x50ull, 0x0ull);
    {   /* 0086da87 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086da88u, 5u, 0x1f2357e8ull, 0x0ull);
    {   /* 0086da88 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x86da8du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0086da8du);
L_0086da8d: ;
    s3_instruction(c, 0x0086da8du, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0086da8d LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0086da90u, 1u, 0x50ull, 0x0ull);
    {   /* 0086da90 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086da91u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0086da91 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0086da95u, 2u, 0xd3ffull, 0x0ull);
    {   /* 0086da95 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x86da97u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0086da97u);
    s3_instruction(c, 0x0086da97u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0086da97 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0086da9au, 1u, 0x56ull, 0x0ull);
    {   /* 0086da9a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086da9bu, 1u, 0x50ull, 0x0ull);
    {   /* 0086da9b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086da9cu, 5u, 0xffb950ebe8ull, 0x0ull);
    {   /* 0086da9c CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x86daa1u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0086daa1u);
    s3_instruction(c, 0x0086daa1u, 2u, 0xc085ull, 0x0ull);
    {   /* 0086daa1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086daa3u, 1u, 0x59ull, 0x0ull);
    {   /* 0086daa3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0086daa4u, 1u, 0x59ull, 0x0ull);
    {   /* 0086daa4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0086daa5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0086daad; }  /* 0086daa5 JGE 0x86daad */
    s3_instruction(c, 0x0086daa7u, 1u, 0x50ull, 0x0ull);
    {   /* 0086daa7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086daa8u, 5u, 0x1f2337e8ull, 0x0ull);
    {   /* 0086daa8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x86daadu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0086daadu);
L_0086daad: ;
    s3_instruction(c, 0x0086daadu, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 0086daad LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0086dab0u, 1u, 0x50ull, 0x0ull);
    {   /* 0086dab0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086dab1u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0086dab1 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0086dab4u, 1u, 0x50ull, 0x0ull);
    {   /* 0086dab4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086dab5u, 6u, 0x5808f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x580u);  /* 0086dab5 LEA ECX,dword ptr [EDI + 0x580] */
    s3_instruction(c, 0x0086dabbu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0086dabb MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0086dabfu, 5u, 0xffbba9e1e8ull, 0x0ull);
    {   /* 0086dabf CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x86dac4u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x0086dac4u);
    s3_instruction(c, 0x0086dac4u, 1u, 0x50ull, 0x0ull);
    {   /* 0086dac4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086dac5u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0086dac5 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0086dac8u, 5u, 0xffbba759e8ull, 0x0ull);
    {   /* 0086dac8 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x86dacdu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0086dacdu);
    s3_instruction(c, 0x0086dacdu, 1u, 0x51ull, 0x0ull);
    {   /* 0086dacd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086daceu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0086dace MOV ECX,ESP */
    s3_instruction(c, 0x0086dad0u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0086dad0 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0086dad3u, 1u, 0x50ull, 0x0ull);
    {   /* 0086dad3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086dad4u, 5u, 0xffbb8004e8ull, 0x0ull);
    {   /* 0086dad4 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x86dad9u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0086dad9u);
    s3_instruction(c, 0x0086dad9u, 3u, 0xf075ffull, 0x0ull);
    {   /* 0086dad9 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086dadcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0086dadc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0086dadfu, 2u, 0x5a6aull, 0x0ull);
    {   /* 0086dadf PUSH 0x5a */
        uint32_t v_ = 0x5au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086dae1u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0086dae1 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0086dae5u, 5u, 0xffba6a8ce8ull, 0x0ull);
    {   /* 0086dae5 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x86daeau);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0086daeau);
    s3_instruction(c, 0x0086daeau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0086daea MOV ECX,EAX */
    s3_instruction(c, 0x0086daecu, 5u, 0xffbb9cbce8ull, 0x0ull);
    {   /* 0086daec CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x86daf1u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x0086daf1u);
    s3_instruction(c, 0x0086daf1u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0086daf1 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0086daf4u, 1u, 0x50ull, 0x0ull);
    {   /* 0086daf4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086daf5u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0086daf5 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0086daf9u, 5u, 0xffb94e1fe8ull, 0x0ull);
    {   /* 0086daf9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x86dafeu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0086dafeu);
    s3_instruction(c, 0x0086dafeu, 2u, 0xc085ull, 0x0ull);
    {   /* 0086dafe TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086db00u, 1u, 0x59ull, 0x0ull);
    {   /* 0086db00 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0086db01u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0086db09; }  /* 0086db01 JGE 0x86db09 */
    s3_instruction(c, 0x0086db03u, 1u, 0x50ull, 0x0ull);
    {   /* 0086db03 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086db04u, 5u, 0x1f22dbe8ull, 0x0ull);
    {   /* 0086db04 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x86db09u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0086db09u);
L_0086db09: ;
    s3_instruction(c, 0x0086db09u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0086db09 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0086db0du, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 0086db0d LEA EAX,dword ptr [EBP + -0x68] */
L_0086db10: ;
    s3_instruction(c, 0x0086db10u, 1u, 0x50ull, 0x0ull);
    {   /* 0086db10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086db11u, 5u, 0xffb94e07e8ull, 0x0ull);
    {   /* 0086db11 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x86db16u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0086db16u);
    s3_instruction(c, 0x0086db16u, 2u, 0xc085ull, 0x0ull);
    {   /* 0086db16 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086db18u, 1u, 0x59ull, 0x0ull);
    {   /* 0086db18 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0086db19u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0086db21; }  /* 0086db19 JGE 0x86db21 */
    s3_instruction(c, 0x0086db1bu, 1u, 0x50ull, 0x0ull);
    {   /* 0086db1b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086db1cu, 5u, 0x1f22c3e8ull, 0x0ull);
    {   /* 0086db1c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x86db21u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0086db21u);
L_0086db21: ;
    s3_instruction(c, 0x0086db21u, 4u, 0xdf04583ull, 0x0ull);
    {   /* 0086db21 ADD dword ptr [EBP + -0x10],0xd */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 0xdu;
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
    s3_instruction(c, 0x0086db25u, 3u, 0xdc45ffull, 0x0ull);
    {   /* 0086db25 INC dword ptr [EBP + -0x24] */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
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
    s3_instruction(c, 0x0086db28u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0086db28 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0086db2bu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0086db2b MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0086db2fu, 5u, 0xffb987abe8ull, 0x0ull);
    {   /* 0086db2f CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x86db34u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0086db34u);
    s3_instruction(c, 0x0086db34u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0086db34 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086db38u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0086db38 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0086db3bu, 5u, 0xffb9879fe8ull, 0x0ull);
    {   /* 0086db3b CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x86db40u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0086db40u);
    s3_instruction(c, 0x0086db40u, 3u, 0xe845ffull, 0x0ull);
    {   /* 0086db40 INC dword ptr [EBP + -0x18] */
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
    s3_instruction(c, 0x0086db43u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 0086db43 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0086db46u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0086db46 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086db48u, 5u, 0xfffffc43e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0086d790;  /* 0086db48 JMP 0x86d790 */
L_0086db4d: ;
    s3_instruction(c, 0x0086db4du, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0086db4d MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0086db50u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0086db50 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086db54u, 2u, 0xc33bull, 0x0ull);
    {   /* 0086db54 CMP EAX,EBX */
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
    s3_instruction(c, 0x0086db56u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0086db5e; }  /* 0086db56 JE 0x86db5e */
    s3_instruction(c, 0x0086db58u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0086db58 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0086db5au, 1u, 0x50ull, 0x0ull);
    {   /* 0086db5a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086db5bu, 3u, 0x851ffull, 0x0ull);
    {   /* 0086db5b CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x86db5eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0086db5eu);
L_0086db5e: ;
    s3_instruction(c, 0x0086db5eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0086db5e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0086db61u, 1u, 0x5full, 0x0ull);
    {   /* 0086db61 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0086db62u, 1u, 0x5eull, 0x0ull);
    {   /* 0086db62 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0086db63u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0086db63 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0086db6au, 1u, 0x5bull, 0x0ull);
    {   /* 0086db6a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0086db6bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0086db6b LEAVE */
    s3_instruction(c, 0x0086db6cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0086db6c RET 0x4 */
}
void fn_0086db6f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0086db6fu, 1u, 0x55ull, 0x0ull);
    {   /* 0086db6f PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086db70u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0086db70 MOV EBP,ESP */
    s3_instruction(c, 0x0086db72u, 1u, 0x51ull, 0x0ull);
    {   /* 0086db72 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086db73u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0086db73 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086db77u, 1u, 0x56ull, 0x0ull);
    {   /* 0086db77 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086db78u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0086db78 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0086db7bu, 3u, 0x2683ull, 0x0ull);
    {   /* 0086db7b AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086db7eu, 6u, 0xb60c181ull, 0x0ull);
    {   /* 0086db7e ADD ECX,0xb60 */
        uint32_t a_ = c->r[1], b_ = 0xb60u;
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
    s3_instruction(c, 0x0086db84u, 1u, 0x51ull, 0x0ull);
    {   /* 0086db84 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086db85u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0086db85 MOV ECX,ESI */
    s3_instruction(c, 0x0086db87u, 5u, 0xffbaa63de8ull, 0x0ull);
    {   /* 0086db87 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x86db8cu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0086db8cu);
    s3_instruction(c, 0x0086db8cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0086db8c MOV EAX,ESI */
    s3_instruction(c, 0x0086db8eu, 1u, 0x5eull, 0x0ull);
    {   /* 0086db8e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0086db8fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0086db8f LEAVE */
    s3_instruction(c, 0x0086db90u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0086db90 RET 0x4 */
}
void fn_0086db93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0086db93u, 1u, 0x56ull, 0x0ull);
    {   /* 0086db93 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086db94u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0086db94 MOV ESI,ECX */
    s3_instruction(c, 0x0086db96u, 2u, 0x6aull, 0x0ull);
    {   /* 0086db96 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086db98u, 5u, 0x17292ce8ull, 0x0ull);
    {   /* 0086db98 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x86db9du);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x0086db9du);
    s3_instruction(c, 0x0086db9du, 5u, 0x640c247c83ull, 0x0ull);
    {   /* 0086db9d CMP dword ptr [ESP + 0xc],0x64 */
        uint32_t ad_ = (c->r[4] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x64u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086dba2u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0086dbaf; }  /* 0086dba2 JNE 0x86dbaf */
    s3_instruction(c, 0x0086dba4u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0086dba4 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086dba8u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0086dba8 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0086dbaau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0086dbaa MOV ECX,ESI */
    s3_instruction(c, 0x0086dbacu, 3u, 0x2050ffull, 0x0ull);
    {   /* 0086dbac CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x86dbafu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0086dbafu);
L_0086dbaf: ;
    s3_instruction(c, 0x0086dbafu, 1u, 0x5eull, 0x0ull);
    {   /* 0086dbaf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0086dbb0u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0086dbb0 RET 0xc */
}
void fn_0086f27d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0086f27du, 1u, 0x56ull, 0x0ull);
    {   /* 0086f27d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086f27eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0086f27e MOV ESI,ECX */
    s3_instruction(c, 0x0086f280u, 5u, 0x18e8ull, 0x0ull);
    {   /* 0086f280 CALL 0x86f29d */
        c->r[4] -= 4; wr32(c->r[4], 0x86f285u);
        CALL_FN(0086f29d);
    }
    s3_verify_return(c, 0x0086f285u);
    s3_instruction(c, 0x0086f285u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0086f285 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086f28au, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0086f297; }  /* 0086f28a JE 0x86f297 */
    s3_instruction(c, 0x0086f28cu, 1u, 0x56ull, 0x0ull);
    {   /* 0086f28c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086f28du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0086f28d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0086f292u, 5u, 0xffb93f56e8ull, 0x0ull);
    {   /* 0086f292 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x86f297u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0086f297u);
L_0086f297: ;
    s3_instruction(c, 0x0086f297u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0086f297 MOV EAX,ESI */
    s3_instruction(c, 0x0086f299u, 1u, 0x5eull, 0x0ull);
    {   /* 0086f299 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0086f29au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0086f29a RET 0x4 */
}
void fn_0086f29d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0086f29du, 6u, 0xb3a3a001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3a3a0u));  /* 0086f29d MOV dword ptr [ECX],0xb3a3a0 */
    s3_instruction(c, 0x0086f2a3u, 3u, 0x8c183ull, 0x0ull);
    {   /* 0086f2a3 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x0086f2a6u, 5u, 0x191fe9ull, 0x0ull);
    TAIL_FN(00870bca); return;  /* 0086f2a6 JMP 0x870bca */
}
void fn_0086fcb5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0086fcb5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0086fcb5 RET */
}
void fn_0086fcb6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0086fcb6u, 2u, 0xc033ull, 0x0ull);
    {   /* 0086fcb6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086fcb8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0086fcb8 RET 0x4 */
}
void fn_0086fcbb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0086fcbbu, 3u, 0x68c183ull, 0x0ull);
    {   /* 0086fcbb ADD ECX,0x68 */
        uint32_t a_ = c->r[1], b_ = 0x68u;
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
    s3_instruction(c, 0x0086fcbeu, 5u, 0x77160e9ull, 0x0ull);
    c->eip = 0x86fcbeu; recomp_jump(c, 0x8e6e23u); return;  /* 0086fcbe JMP 0x8e6e23 */
}
void fn_0086fcc3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0086fcc3u, 1u, 0x56ull, 0x0ull);
    {   /* 0086fcc3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086fcc4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0086fcc4 MOV ESI,ECX */
    s3_instruction(c, 0x0086fcc6u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 0086fcc6 CALL 0x86fce7 */
        c->r[4] -= 4; wr32(c->r[4], 0x86fccbu);
        CALL_FN(0086fce7);
    }
    s3_verify_return(c, 0x0086fccbu);
    s3_instruction(c, 0x0086fccbu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0086fccb TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086fcd0u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0086fce0; }  /* 0086fcd0 JE 0x86fce0 */
    s3_instruction(c, 0x0086fcd2u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0086fcd2 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0086fcd5u, 1u, 0x50ull, 0x0ull);
    {   /* 0086fcd5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086fcd6u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0086fcd6 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0086fcdbu, 5u, 0xffb9350de8ull, 0x0ull);
    {   /* 0086fcdb CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x86fce0u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0086fce0u);
L_0086fce0: ;
    s3_instruction(c, 0x0086fce0u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0086fce0 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0086fce3u, 1u, 0x5eull, 0x0ull);
    {   /* 0086fce3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0086fce4u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0086fce4 RET 0x4 */
}
void fn_0086fce7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0086fce7u, 5u, 0xac9286b8ull, 0x0ull);
    c->r[0] = 0xac9286u;  /* 0086fce7 MOV EAX,0xac9286 */
    s3_instruction(c, 0x0086fcecu, 5u, 0x1f0ea7e8ull, 0x0ull);
    {   /* 0086fcec CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x86fcf1u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0086fcf1u);
    s3_instruction(c, 0x0086fcf1u, 1u, 0x51ull, 0x0ull);
    {   /* 0086fcf1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086fcf2u, 1u, 0x56ull, 0x0ull);
    {   /* 0086fcf2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086fcf3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0086fcf3 MOV ESI,ECX */
    s3_instruction(c, 0x0086fcf5u, 7u, 0xb3a3f4f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb3a3f4u));  /* 0086fcf5 MOV dword ptr [ESI + -0x8],0xb3a3f4 */
    s3_instruction(c, 0x0086fcfcu, 7u, 0xb3a3a8fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb3a3a8u));  /* 0086fcfc MOV dword ptr [ESI + -0x4],0xb3a3a8 */
    s3_instruction(c, 0x0086fd03u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0086fd03 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0086fd06u, 6u, 0xb3a3a406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3a3a4u));  /* 0086fd06 MOV dword ptr [ESI],0xb3a3a4 */
    s3_instruction(c, 0x0086fd0cu, 6u, 0x5808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x580u);  /* 0086fd0c LEA ECX,dword ptr [ESI + 0x580] */
    s3_instruction(c, 0x0086fd12u, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 0086fd12 MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0086fd19u, 5u, 0xffbb8c33e8ull, 0x0ull);
    {   /* 0086fd19 CALL 0x428951 */
        c->r[4] -= 4; wr32(c->r[4], 0x86fd1eu);
        recomp_call(c, 0x428951u);
    }
    s3_verify_return(c, 0x0086fd1eu);
    s3_instruction(c, 0x0086fd1eu, 6u, 0x57c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x57cu));  /* 0086fd1e MOV EAX,dword ptr [ESI + 0x57c] */
    s3_instruction(c, 0x0086fd24u, 2u, 0xc085ull, 0x0ull);
    {   /* 0086fd24 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086fd26u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0086fd26 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0086fd2au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0086fd32; }  /* 0086fd2a JE 0x86fd32 */
    s3_instruction(c, 0x0086fd2cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0086fd2c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0086fd2eu, 1u, 0x50ull, 0x0ull);
    {   /* 0086fd2e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086fd2fu, 3u, 0x851ffull, 0x0ull);
    {   /* 0086fd2f CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x86fd32u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0086fd32u);
L_0086fd32: ;
    s3_instruction(c, 0x0086fd32u, 6u, 0x578868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x578u));  /* 0086fd32 MOV EAX,dword ptr [ESI + 0x578] */
    s3_instruction(c, 0x0086fd38u, 2u, 0xc085ull, 0x0ull);
    {   /* 0086fd38 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086fd3au, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0086fd3a MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0086fd3eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0086fd46; }  /* 0086fd3e JE 0x86fd46 */
    s3_instruction(c, 0x0086fd40u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0086fd40 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0086fd42u, 1u, 0x50ull, 0x0ull);
    {   /* 0086fd42 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086fd43u, 3u, 0x851ffull, 0x0ull);
    {   /* 0086fd43 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x86fd46u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0086fd46u);
L_0086fd46: ;
    s3_instruction(c, 0x0086fd46u, 3u, 0x644e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x64u);  /* 0086fd46 LEA ECX,dword ptr [ESI + 0x64] */
    s3_instruction(c, 0x0086fd49u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0086fd49 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0086fd4du, 5u, 0x76e51e8ull, 0x0ull);
    {   /* 0086fd4d CALL 0x8e6ba3 */
        c->r[4] -= 4; wr32(c->r[4], 0x86fd52u);
        CALL_FN(008e6ba3);
    }
    s3_verify_return(c, 0x0086fd52u);
    s3_instruction(c, 0x0086fd52u, 7u, 0xbf0f7c2583ull, 0x0ull);
    {   /* 0086fd52 AND dword ptr [0xbf0f7c],0x0 */
        uint32_t ad_ = 0xbf0f7cu;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086fd59u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0086fd59 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086fd5du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0086fd5d MOV ECX,ESI */
    s3_instruction(c, 0x0086fd5fu, 5u, 0x16e6d4e8ull, 0x0ull);
    {   /* 0086fd5f CALL 0x9de438 */
        c->r[4] -= 4; wr32(c->r[4], 0x86fd64u);
        recomp_call(c, 0x9de438u);
    }
    s3_verify_return(c, 0x0086fd64u);
    s3_instruction(c, 0x0086fd64u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0086fd64 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0086fd67u, 1u, 0x5eull, 0x0ull);
    {   /* 0086fd67 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0086fd68u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0086fd68 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0086fd6fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0086fd6f LEAVE */
    s3_instruction(c, 0x0086fd70u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0086fd70 RET */
}
