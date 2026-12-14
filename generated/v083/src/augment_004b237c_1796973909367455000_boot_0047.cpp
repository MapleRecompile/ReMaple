#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0047002f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0047002fu, 5u, 0xbe79180dull, 0x0ull);
    {   /* 0047002f OR EAX,0xbe7918 */
        uint32_t r_ = (c->r[0] | 0xbe7918u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00470034u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00470034 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00470037u, 1u, 0x50ull, 0x0ull);
    {   /* 00470037 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00470038u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00470038 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0047003bu, 5u, 0x5b57d9e8ull, 0x0ull);
    {   /* 0047003b CALL 0xa25819 */
        c->r[4] -= 4; wr32(c->r[4], 0x470040u);
        recomp_call(c, 0xa25819u);
    }
    s3_verify_return(c, 0x00470040u);
    s3_instruction(c, 0x00470040u, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 00470040 MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00470043u, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 00470043 LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00470046u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00470046 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0047004au, 5u, 0xfffb86eee8ull, 0x0ull);
    {   /* 0047004a CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x47004fu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x0047004fu);
    s3_instruction(c, 0x0047004fu, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 0047004f MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x00470055u, 1u, 0x50ull, 0x0ull);
    {   /* 00470055 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00470056u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00470056 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00470059u, 1u, 0x50ull, 0x0ull);
    {   /* 00470059 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0047005au, 5u, 0x15f5dfe8ull, 0x0ull);
    {   /* 0047005a CALL 0x5cf63e */
        c->r[4] -= 4; wr32(c->r[4], 0x47005fu);
        recomp_call(c, 0x5cf63eu);
    }
    s3_verify_return(c, 0x0047005fu);
    s3_instruction(c, 0x0047005fu, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 0047005f MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00470062u, 3u, 0x20788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x20u));  /* 00470062 MOV EDI,dword ptr [EAX + 0x20] */
    s3_instruction(c, 0x00470065u, 3u, 0x2476ffull, 0x0ull);
    {   /* 00470065 PUSH dword ptr [ESI + 0x24] */
        uint32_t v_ = rd32((c->r[6] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00470068u, 3u, 0x1c468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x1cu);  /* 00470068 LEA EAX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x0047006bu, 1u, 0x50ull, 0x0ull);
    {   /* 0047006b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0047006cu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0047006c MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00470070u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00470070 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x00470073u, 5u, 0xfffa64ebe8ull, 0x0ull);
    {   /* 00470073 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x470078u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00470078u);
    s3_instruction(c, 0x00470078u, 2u, 0xc73bull, 0x0ull);
    {   /* 00470078 CMP EAX,EDI */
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
    s3_instruction(c, 0x0047007au, 1u, 0x59ull, 0x0ull);
    {   /* 0047007a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0047007bu, 1u, 0x59ull, 0x0ull);
    {   /* 0047007b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0047007cu, 2u, 0x47cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00470082; }  /* 0047007c JL 0x470082 */
    s3_instruction(c, 0x0047007eu, 4u, 0x1f04d83ull, 0x0ull);
    {   /* 0047007e OR dword ptr [EBP + -0x10],0x1 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) | 0x1u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00470082: ;
    s3_instruction(c, 0x00470082u, 3u, 0x3c76ffull, 0x0ull);
    {   /* 00470082 PUSH dword ptr [ESI + 0x3c] */
        uint32_t v_ = rd32((c->r[6] + 0x3cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00470085u, 3u, 0x34468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x34u);  /* 00470085 LEA EAX,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x00470088u, 1u, 0x50ull, 0x0ull);
    {   /* 00470088 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00470089u, 5u, 0xfffa64d5e8ull, 0x0ull);
    {   /* 00470089 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x47008eu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0047008eu);
    s3_instruction(c, 0x0047008eu, 2u, 0xc73bull, 0x0ull);
    {   /* 0047008e CMP EAX,EDI */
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
    s3_instruction(c, 0x00470090u, 1u, 0x59ull, 0x0ull);
    {   /* 00470090 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00470091u, 1u, 0x59ull, 0x0ull);
    {   /* 00470091 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00470092u, 2u, 0x47cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00470098; }  /* 00470092 JL 0x470098 */
    s3_instruction(c, 0x00470094u, 4u, 0x4f04d83ull, 0x0ull);
    {   /* 00470094 OR dword ptr [EBP + -0x10],0x4 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) | 0x4u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00470098: ;
    s3_instruction(c, 0x00470098u, 3u, 0xf05d39ull, 0x0ull);
    {   /* 00470098 CMP dword ptr [EBP + -0x10],EBX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x0047009bu, 2u, 0x6275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004700ff; }  /* 0047009b JNE 0x4700ff */
    s3_instruction(c, 0x0047009du, 1u, 0x53ull, 0x0ull);
    {   /* 0047009d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0047009eu, 1u, 0x53ull, 0x0ull);
    {   /* 0047009e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0047009fu, 1u, 0x53ull, 0x0ull);
    {   /* 0047009f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004700a0u, 1u, 0x53ull, 0x0ull);
    {   /* 004700a0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004700a1u, 1u, 0x51ull, 0x0ull);
    {   /* 004700a1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004700a2u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 004700a2 MOV EAX,ESP */
    s3_instruction(c, 0x004700a4u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 004700a4 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x004700a7u, 5u, 0x21768ull, 0x0ull);
    {   /* 004700a7 PUSH 0x217 */
        uint32_t v_ = 0x217u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004700acu, 1u, 0x50ull, 0x0ull);
    {   /* 004700ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004700adu, 5u, 0x32e753e8ull, 0x0ull);
    {   /* 004700ad CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4700b2u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004700b2u);
    s3_instruction(c, 0x004700b2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004700b2 MOV ECX,EAX */
    s3_instruction(c, 0x004700b4u, 5u, 0xfff9639ce8ull, 0x0ull);
    {   /* 004700b4 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x4700b9u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x004700b9u);
    s3_instruction(c, 0x004700b9u, 5u, 0x52291fe8ull, 0x0ull);
    {   /* 004700b9 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4700beu);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x004700beu);
    s3_instruction(c, 0x004700beu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 004700be MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004700c1u, 3u, 0x14c483ull, 0x0ull);
    {   /* 004700c1 ADD ESP,0x14 */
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
    s3_instruction(c, 0x004700c4u, 2u, 0xc33bull, 0x0ull);
    {   /* 004700c4 CMP EAX,EBX */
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
    s3_instruction(c, 0x004700c6u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004700c6 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004700cau, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004700d6; }  /* 004700ca JE 0x4700d6 */
    s3_instruction(c, 0x004700ccu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 004700cc ADD EAX,-0xc */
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
    s3_instruction(c, 0x004700cfu, 1u, 0x50ull, 0x0ull);
    {   /* 004700cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004700d0u, 5u, 0xfffb8c3ee8ull, 0x0ull);
    {   /* 004700d0 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x4700d5u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x004700d5u);
    s3_instruction(c, 0x004700d5u, 1u, 0x59ull, 0x0ull);
    {   /* 004700d5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_004700d6: ;
    s3_instruction(c, 0x004700d6u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 004700d6 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004700d9u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 004700d9 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x004700dcu, 5u, 0x3be7e8ull, 0x0ull);
    {   /* 004700dc CALL 0x473cc8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4700e1u);
        recomp_call(c, 0x473cc8u);
    }
    s3_verify_return(c, 0x004700e1u);
    s3_instruction(c, 0x004700e1u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 004700e1 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004700e4u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004700e4 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004700e8u, 2u, 0xc33bull, 0x0ull);
    {   /* 004700e8 CMP EAX,EBX */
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
    s3_instruction(c, 0x004700eau, 6u, 0x21d840full, 0x0ull);
    if (c->eflags_zf) { goto L_0047030d; }  /* 004700ea JE 0x47030d */
    s3_instruction(c, 0x004700f0u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 004700f0 ADD EAX,-0xc */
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
    s3_instruction(c, 0x004700f3u, 1u, 0x50ull, 0x0ull);
    {   /* 004700f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004700f4u, 5u, 0xfffb8c1ae8ull, 0x0ull);
    {   /* 004700f4 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x4700f9u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x004700f9u);
    s3_instruction(c, 0x004700f9u, 1u, 0x59ull, 0x0ull);
    {   /* 004700f9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004700fau, 5u, 0x20ee9ull, 0x0ull);
    goto L_0047030d;  /* 004700fa JMP 0x47030d */
L_004700ff: ;
    s3_instruction(c, 0x004700ffu, 5u, 0xb468ull, 0x0ull);
    {   /* 004700ff PUSH 0xb4 */
        uint32_t v_ = 0xb4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00470104u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00470104 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00470109u, 5u, 0xfff92f57e8ull, 0x0ull);
    {   /* 00470109 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x47010eu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0047010eu);
    c->eip = 0x470109u; recomp_jump(c, 0x47010eu); return;
L_0047030d: ;
    s3_instruction(c, 0x0047030du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0047030d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00470310u, 1u, 0x5full, 0x0ull);
    {   /* 00470310 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00470311u, 1u, 0x5eull, 0x0ull);
    {   /* 00470311 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00470312u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00470312 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00470319u, 1u, 0x5bull, 0x0ull);
    {   /* 00470319 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0047031au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0047031a LEAVE */
    s3_instruction(c, 0x0047031bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0047031b RET 0x4 */
}
void fn_00470064(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00470064u, 2u, 0xff20ull, 0x0ull);
    {   /* 00470064 AND BH,BH */
        uint32_t r_ = ((uint8_t)(c->r[3] >> 8) & (uint8_t)(c->r[3] >> 8)) & 0xffu;
        c->r[3] = (c->r[3] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00470066u, 2u, 0x2476ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { TAIL_FN(0047008c); return; }  /* 00470066 JBE 0x47008c */
    s3_instruction(c, 0x00470068u, 3u, 0x1c468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x1cu);  /* 00470068 LEA EAX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x0047006bu, 1u, 0x50ull, 0x0ull);
    {   /* 0047006b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0047006cu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0047006c MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00470070u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00470070 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x00470073u, 5u, 0xfffa64ebe8ull, 0x0ull);
    {   /* 00470073 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x470078u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00470078u);
    s3_instruction(c, 0x00470078u, 2u, 0xc73bull, 0x0ull);
    {   /* 00470078 CMP EAX,EDI */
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
    s3_instruction(c, 0x0047007au, 1u, 0x59ull, 0x0ull);
    {   /* 0047007a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0047007bu, 1u, 0x59ull, 0x0ull);
    {   /* 0047007b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0047007cu, 2u, 0x47cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00470082; }  /* 0047007c JL 0x470082 */
    s3_instruction(c, 0x0047007eu, 4u, 0x1f04d83ull, 0x0ull);
    {   /* 0047007e OR dword ptr [EBP + -0x10],0x1 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) | 0x1u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00470082: ;
    s3_instruction(c, 0x00470082u, 3u, 0x3c76ffull, 0x0ull);
    {   /* 00470082 PUSH dword ptr [ESI + 0x3c] */
        uint32_t v_ = rd32((c->r[6] + 0x3cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00470085u, 3u, 0x34468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x34u);  /* 00470085 LEA EAX,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x00470088u, 1u, 0x50ull, 0x0ull);
    {   /* 00470088 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00470089u, 5u, 0xfffa64d5e8ull, 0x0ull);
    {   /* 00470089 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x47008eu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0047008eu);
    s3_instruction(c, 0x0047008eu, 2u, 0xc73bull, 0x0ull);
    {   /* 0047008e CMP EAX,EDI */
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
    s3_instruction(c, 0x00470090u, 1u, 0x59ull, 0x0ull);
    {   /* 00470090 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00470091u, 1u, 0x59ull, 0x0ull);
    {   /* 00470091 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00470092u, 2u, 0x47cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00470098; }  /* 00470092 JL 0x470098 */
    s3_instruction(c, 0x00470094u, 4u, 0x4f04d83ull, 0x0ull);
    {   /* 00470094 OR dword ptr [EBP + -0x10],0x4 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) | 0x4u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00470098: ;
    s3_instruction(c, 0x00470098u, 3u, 0xf05d39ull, 0x0ull);
    {   /* 00470098 CMP dword ptr [EBP + -0x10],EBX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x0047009bu, 2u, 0x6275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004700ff; }  /* 0047009b JNE 0x4700ff */
    s3_instruction(c, 0x0047009du, 1u, 0x53ull, 0x0ull);
    {   /* 0047009d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0047009eu, 1u, 0x53ull, 0x0ull);
    {   /* 0047009e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0047009fu, 1u, 0x53ull, 0x0ull);
    {   /* 0047009f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004700a0u, 1u, 0x53ull, 0x0ull);
    {   /* 004700a0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004700a1u, 1u, 0x51ull, 0x0ull);
    {   /* 004700a1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004700a2u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 004700a2 MOV EAX,ESP */
    s3_instruction(c, 0x004700a4u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 004700a4 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x004700a7u, 5u, 0x21768ull, 0x0ull);
    {   /* 004700a7 PUSH 0x217 */
        uint32_t v_ = 0x217u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004700acu, 1u, 0x50ull, 0x0ull);
    {   /* 004700ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004700adu, 5u, 0x32e753e8ull, 0x0ull);
    {   /* 004700ad CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4700b2u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004700b2u);
    s3_instruction(c, 0x004700b2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004700b2 MOV ECX,EAX */
    s3_instruction(c, 0x004700b4u, 5u, 0xfff9639ce8ull, 0x0ull);
    {   /* 004700b4 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x4700b9u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x004700b9u);
    s3_instruction(c, 0x004700b9u, 5u, 0x52291fe8ull, 0x0ull);
    {   /* 004700b9 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4700beu);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x004700beu);
    s3_instruction(c, 0x004700beu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 004700be MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004700c1u, 3u, 0x14c483ull, 0x0ull);
    {   /* 004700c1 ADD ESP,0x14 */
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
    s3_instruction(c, 0x004700c4u, 2u, 0xc33bull, 0x0ull);
    {   /* 004700c4 CMP EAX,EBX */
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
    s3_instruction(c, 0x004700c6u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004700c6 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004700cau, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004700d6; }  /* 004700ca JE 0x4700d6 */
    s3_instruction(c, 0x004700ccu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 004700cc ADD EAX,-0xc */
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
    s3_instruction(c, 0x004700cfu, 1u, 0x50ull, 0x0ull);
    {   /* 004700cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004700d0u, 5u, 0xfffb8c3ee8ull, 0x0ull);
    {   /* 004700d0 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x4700d5u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x004700d5u);
    s3_instruction(c, 0x004700d5u, 1u, 0x59ull, 0x0ull);
    {   /* 004700d5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_004700d6: ;
    s3_instruction(c, 0x004700d6u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 004700d6 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004700d9u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 004700d9 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x004700dcu, 5u, 0x3be7e8ull, 0x0ull);
    {   /* 004700dc CALL 0x473cc8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4700e1u);
        recomp_call(c, 0x473cc8u);
    }
    s3_verify_return(c, 0x004700e1u);
    s3_instruction(c, 0x004700e1u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 004700e1 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004700e4u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004700e4 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004700e8u, 2u, 0xc33bull, 0x0ull);
    {   /* 004700e8 CMP EAX,EBX */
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
    s3_instruction(c, 0x004700eau, 6u, 0x21d840full, 0x0ull);
    if (c->eflags_zf) { goto L_0047030d; }  /* 004700ea JE 0x47030d */
    s3_instruction(c, 0x004700f0u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 004700f0 ADD EAX,-0xc */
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
    s3_instruction(c, 0x004700f3u, 1u, 0x50ull, 0x0ull);
    {   /* 004700f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004700f4u, 5u, 0xfffb8c1ae8ull, 0x0ull);
    {   /* 004700f4 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x4700f9u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x004700f9u);
    s3_instruction(c, 0x004700f9u, 1u, 0x59ull, 0x0ull);
    {   /* 004700f9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004700fau, 5u, 0x20ee9ull, 0x0ull);
    goto L_0047030d;  /* 004700fa JMP 0x47030d */
L_004700ff: ;
    s3_instruction(c, 0x004700ffu, 5u, 0xb468ull, 0x0ull);
    {   /* 004700ff PUSH 0xb4 */
        uint32_t v_ = 0xb4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00470104u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00470104 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00470109u, 5u, 0xfff92f57e8ull, 0x0ull);
    {   /* 00470109 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x47010eu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0047010eu);
    c->eip = 0x470109u; recomp_jump(c, 0x47010eu); return;
L_0047030d: ;
    s3_instruction(c, 0x0047030du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0047030d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00470310u, 1u, 0x5full, 0x0ull);
    {   /* 00470310 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00470311u, 1u, 0x5eull, 0x0ull);
    {   /* 00470311 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00470312u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00470312 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00470319u, 1u, 0x5bull, 0x0ull);
    {   /* 00470319 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0047031au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0047031a LEAVE */
    s3_instruction(c, 0x0047031bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0047031b RET 0x4 */
}
void fn_0047008c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0047008cu, 1u, 0xfaull, 0x0ull);
    recomp_cli(c);  /* 0047008c CLI */
    c->eip = 0x47008cu; recomp_jump(c, 0x47008du); return;
}
void fn_004718e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004718e1u, 4u, 0x707983ull, 0x0ull);
    {   /* 004718e1 CMP dword ptr [ECX + 0x70],0x0 */
        uint32_t ad_ = (c->r[1] + 0x70u);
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
    s3_instruction(c, 0x004718e5u, 2u, 0x1975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00471900; }  /* 004718e5 JNE 0x471900 */
    s3_instruction(c, 0x004718e7u, 4u, 0x147983ull, 0x0ull);
    {   /* 004718e7 CMP dword ptr [ECX + 0x14],0x0 */
        uint32_t ad_ = (c->r[1] + 0x14u);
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
    s3_instruction(c, 0x004718ebu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 004718eb MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x004718efu, 3u, 0x6c4189ull, 0x0ull);
    wr32((c->r[1] + 0x6cu), (uint32_t)(c->r[0]));  /* 004718ef MOV dword ptr [ECX + 0x6c],EAX */
    s3_instruction(c, 0x004718f2u, 7u, 0x17041c7ull, 0x0ull);
    wr32((c->r[1] + 0x70u), (uint32_t)(0x1u));  /* 004718f2 MOV dword ptr [ECX + 0x70],0x1 */
    s3_instruction(c, 0x004718f9u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00471900; }  /* 004718f9 JE 0x471900 */
    s3_instruction(c, 0x004718fbu, 5u, 0x56e7afe8ull, 0x0ull);
    {   /* 004718fb CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x471900u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00471900u);
L_00471900: ;
    s3_instruction(c, 0x00471900u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00471900 RET 0x4 */
}
void fn_00478a6d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00478a6du, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00478a6d TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00478a72u, 1u, 0x56ull, 0x0ull);
    {   /* 00478a72 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478a73u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00478a73 MOV ESI,ECX */
    s3_instruction(c, 0x00478a75u, 6u, 0xaf226006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf2260u));  /* 00478a75 MOV dword ptr [ESI],0xaf2260 */
    s3_instruction(c, 0x00478a7bu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00478a89; }  /* 00478a7b JE 0x478a89 */
    s3_instruction(c, 0x00478a7du, 6u, 0xbf68d00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf68d0u);  /* 00478a7d MOV ECX,dword ptr [0xbf68d0] */
    s3_instruction(c, 0x00478a83u, 1u, 0x56ull, 0x0ull);
    {   /* 00478a83 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00478a84u, 5u, 0xfffffd43e8ull, 0x0ull);
    {   /* 00478a84 CALL 0x4787cc */
        c->r[4] -= 4; wr32(c->r[4], 0x478a89u);
        recomp_call(c, 0x4787ccu);
    }
    s3_verify_return(c, 0x00478a89u);
L_00478a89: ;
    s3_instruction(c, 0x00478a89u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00478a89 MOV EAX,ESI */
    s3_instruction(c, 0x00478a8bu, 1u, 0x5eull, 0x0ull);
    {   /* 00478a8b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00478a8cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00478a8c RET 0x4 */
}
void fn_00478cd1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00478cd1u, 3u, 0xce983ull, 0x0ull);
    {   /* 00478cd1 SUB ECX,0xc */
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
    s3_instruction(c, 0x00478cd4u, 5u, 0xfffffdb6e9ull, 0x0ull);
    c->eip = 0x478cd4u; recomp_jump(c, 0x478a8fu); return;  /* 00478cd4 JMP 0x478a8f */
}
void fn_0047cd63(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0047cd63u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 0047cd63 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0047cd68u, 1u, 0x56ull, 0x0ull);
    {   /* 0047cd68 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0047cd69u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0047cd69 MOV ESI,ECX */
    s3_instruction(c, 0x0047cd6bu, 6u, 0xaf235806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf2358u));  /* 0047cd6b MOV dword ptr [ESI],0xaf2358 */
    s3_instruction(c, 0x0047cd71u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0047cd7f; }  /* 0047cd71 JE 0x47cd7f */
    s3_instruction(c, 0x0047cd73u, 6u, 0xbf6bf80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6bf8u);  /* 0047cd73 MOV ECX,dword ptr [0xbf6bf8] */
    s3_instruction(c, 0x0047cd79u, 1u, 0x56ull, 0x0ull);
    {   /* 0047cd79 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0047cd7au, 5u, 0x1a8e8ull, 0x0ull);
    {   /* 0047cd7a CALL 0x47cf27 */
        c->r[4] -= 4; wr32(c->r[4], 0x47cd7fu);
        recomp_call(c, 0x47cf27u);
    }
    s3_verify_return(c, 0x0047cd7fu);
L_0047cd7f: ;
    s3_instruction(c, 0x0047cd7fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0047cd7f MOV EAX,ESI */
    s3_instruction(c, 0x0047cd81u, 1u, 0x5eull, 0x0ull);
    {   /* 0047cd81 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0047cd82u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0047cd82 RET 0x4 */
}
