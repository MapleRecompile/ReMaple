#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0047006c(X86 *RECOMP_CTX c) {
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
