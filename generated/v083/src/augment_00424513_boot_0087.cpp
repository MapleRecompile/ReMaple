#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00870595(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00870595u, 5u, 0xac9362b8ull, 0x0ull);
    c->r[0] = 0xac9362u;  /* 00870595 MOV EAX,0xac9362 */
    s3_instruction(c, 0x0087059au, 5u, 0x1f05f9e8ull, 0x0ull);
    {   /* 0087059a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x87059fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0087059fu);
    s3_instruction(c, 0x0087059fu, 3u, 0x1cec83ull, 0x0ull);
    {   /* 0087059f SUB ESP,0x1c */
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
    s3_instruction(c, 0x008705a2u, 1u, 0x53ull, 0x0ull);
    {   /* 008705a2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008705a3u, 1u, 0x56ull, 0x0ull);
    {   /* 008705a3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008705a4u, 1u, 0x57ull, 0x0ull);
    {   /* 008705a4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008705a5u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 008705a5 MOV EDI,ECX */
    s3_instruction(c, 0x008705a7u, 6u, 0x5c88f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x5c8u));  /* 008705a7 MOV ECX,dword ptr [EDI + 0x5c8] */
    s3_instruction(c, 0x008705adu, 2u, 0xdb33ull, 0x0ull);
    {   /* 008705ad XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008705afu, 2u, 0xcb3bull, 0x0ull);
    {   /* 008705af CMP ECX,EBX */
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
    s3_instruction(c, 0x008705b1u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_008705c3; }  /* 008705b1 JE 0x8705c3 */
    s3_instruction(c, 0x008705b3u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 008705b3 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x008705b5u, 3u, 0xc50ffull, 0x0ull);
    {   /* 008705b5 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x8705b8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008705b8u);
    s3_instruction(c, 0x008705b8u, 6u, 0x5c48f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x5c4u);  /* 008705b8 LEA ECX,dword ptr [EDI + 0x5c4] */
    s3_instruction(c, 0x008705beu, 5u, 0xffbb8362e8ull, 0x0ull);
    {   /* 008705be CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x8705c3u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x008705c3u);
L_008705c3: ;
    s3_instruction(c, 0x008705c3u, 6u, 0x5e0878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x5e0u));  /* 008705c3 MOV EAX,dword ptr [EDI + 0x5e0] */
    s3_instruction(c, 0x008705c9u, 7u, 0x60887848bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + c->r[0] * 4u + 0x608u));  /* 008705c9 MOV EAX,dword ptr [EDI + EAX*0x4 + 0x608] */
    s3_instruction(c, 0x008705d0u, 3u, 0x8c083ull, 0x0ull);
    {   /* 008705d0 ADD EAX,0x8 */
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
    s3_instruction(c, 0x008705d3u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008705d3 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008705d5u, 2u, 0xc33bull, 0x0ull);
    {   /* 008705d5 CMP EAX,EBX */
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
    s3_instruction(c, 0x008705d7u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008705de; }  /* 008705d7 JNE 0x8705de */
    s3_instruction(c, 0x008705d9u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 008705d9 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x008705dcu, 2u, 0x10ebull, 0x0ull);
    goto L_008705ee;  /* 008705dc JMP 0x8705ee */
L_008705de: ;
    s3_instruction(c, 0x008705deu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 008705de MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x008705e1u, 2u, 0xc6aull, 0x0ull);
    {   /* 008705e1 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008705e3u, 1u, 0x59ull, 0x0ull);
    {   /* 008705e3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008705e4u, 2u, 0xc13bull, 0x0ull);
    {   /* 008705e4 CMP EAX,ECX */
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
    s3_instruction(c, 0x008705e6u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 008705e6 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x008705e9u, 2u, 0x37eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008705ee; }  /* 008705e9 JLE 0x8705ee */
    s3_instruction(c, 0x008705ebu, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 008705eb MOV dword ptr [EBP + -0x10],ECX */
L_008705ee: ;
    s3_instruction(c, 0x008705eeu, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 008705ee MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008705f1u, 3u, 0xdf66bull, 0x0ull);
    c->r[6] = imul2_32_f(c, c->r[6], 0xdu);  /* 008705f1 IMUL ESI,ESI,0xd */
    s3_instruction(c, 0x008705f4u, 6u, 0x93c681ull, 0x0ull);
    {   /* 008705f4 ADD ESI,0x93 */
        uint32_t a_ = c->r[6], b_ = 0x93u;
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
    s3_instruction(c, 0x008705fau, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 008705fa MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x008705fdu, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 008705fd MOV dword ptr [EBP + -0x24],EBX */
    s3_instruction(c, 0x00870600u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 00870600 MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x00870603u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00870603 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00870606u, 5u, 0x100d68ull, 0x0ull);
    {   /* 00870606 PUSH 0x100d */
        uint32_t v_ = 0x100du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087060bu, 1u, 0x50ull, 0x0ull);
    {   /* 0087060b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087060cu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0087060c MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0087060fu, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 0087060f MOV dword ptr [EBP + -0x28],EBX */
    s3_instruction(c, 0x00870612u, 5u, 0xfff2e1eee8ull, 0x0ull);
    {   /* 00870612 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x870617u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00870617u);
    s3_instruction(c, 0x00870617u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00870617 MOV ECX,EAX */
    s3_instruction(c, 0x00870619u, 5u, 0xffb95c58e8ull, 0x0ull);
    {   /* 00870619 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x87061eu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0087061eu);
    s3_instruction(c, 0x0087061eu, 1u, 0x50ull, 0x0ull);
    {   /* 0087061e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087061fu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0087061f LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00870622u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00870622 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00870626u, 5u, 0xffbac968e8ull, 0x0ull);
    {   /* 00870626 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x87062bu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0087062bu);
    s3_instruction(c, 0x0087062bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0087062b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0087062eu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0087062e MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00870631u, 5u, 0xffb92028e8ull, 0x0ull);
    {   /* 00870631 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x870636u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00870636u);
    s3_instruction(c, 0x00870636u, 5u, 0x5a468ull, 0x0ull);
    {   /* 00870636 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087063bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0087063b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00870640u, 5u, 0xffb92a20e8ull, 0x0ull);
    {   /* 00870640 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x870645u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00870645u);
    TAIL_FN(00870645); return;
}
void fn_00870645(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00870645u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00870645 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00870648u, 2u, 0xc33bull, 0x0ull);
    {   /* 00870648 CMP EAX,EBX */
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
    s3_instruction(c, 0x0087064au, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0087064a MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0087064eu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00870659; }  /* 0087064e JE 0x870659 */
    s3_instruction(c, 0x00870650u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00870650 MOV ECX,EAX */
    s3_instruction(c, 0x00870652u, 5u, 0xffbb528de8ull, 0x0ull);
    {   /* 00870652 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x870657u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00870657u);
    s3_instruction(c, 0x00870657u, 2u, 0x2ebull, 0x0ull);
    goto L_0087065b;  /* 00870657 JMP 0x87065b */
L_00870659: ;
    s3_instruction(c, 0x00870659u, 2u, 0xc033ull, 0x0ull);
    {   /* 00870659 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0087065b: ;
    s3_instruction(c, 0x0087065bu, 1u, 0x50ull, 0x0ull);
    {   /* 0087065b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087065cu, 6u, 0x5c48f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x5c4u);  /* 0087065c LEA ECX,dword ptr [EDI + 0x5c4] */
    s3_instruction(c, 0x00870662u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00870662 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00870665u, 5u, 0xffbb7e95e8ull, 0x0ull);
    {   /* 00870665 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x87066au);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0087066au);
    s3_instruction(c, 0x0087066au, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0087066a MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0087066du, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 0087066d MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x0087066fu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0087066f LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00870672u, 1u, 0x51ull, 0x0ull);
    {   /* 00870672 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870673u, 2u, 0x16aull, 0x0ull);
    {   /* 00870673 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870675u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 00870675 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00870678u, 1u, 0x51ull, 0x0ull);
    {   /* 00870678 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870679u, 2u, 0x6e6aull, 0x0ull);
    {   /* 00870679 PUSH 0x6e */
        uint32_t v_ = 0x6eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087067bu, 2u, 0x56aull, 0x0ull);
    {   /* 0087067b PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087067du, 1u, 0x57ull, 0x0ull);
    {   /* 0087067d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087067eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087067e MOV ECX,EAX */
    s3_instruction(c, 0x00870680u, 3u, 0x2052ffull, 0x0ull);
    {   /* 00870680 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x870683u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00870683u);
    s3_instruction(c, 0x00870683u, 3u, 0xf05d39ull, 0x0ull);
    {   /* 00870683 CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x00870686u, 2u, 0x87eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00870690; }  /* 00870686 JLE 0x870690 */
    s3_instruction(c, 0x00870688u, 6u, 0xb5c9f39ull, 0x0ull);
    {   /* 00870688 CMP dword ptr [EDI + 0xb5c],EBX */
        uint32_t ad_ = (c->r[7] + 0xb5cu);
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
    s3_instruction(c, 0x0087068eu, 2u, 0xf75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0087069f; }  /* 0087068e JNE 0x87069f */
L_00870690: ;
    s3_instruction(c, 0x00870690u, 6u, 0x5c8878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x5c8u));  /* 00870690 MOV EAX,dword ptr [EDI + 0x5c8] */
    s3_instruction(c, 0x00870696u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00870696 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00870699u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00870699 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0087069bu, 1u, 0x53ull, 0x0ull);
    {   /* 0087069b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087069cu, 3u, 0x1c50ffull, 0x0ull);
    {   /* 0087069c CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x87069fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0087069fu);
L_0087069f: ;
    s3_instruction(c, 0x0087069fu, 3u, 0x9b468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xffffff9bu);  /* 0087069f LEA EAX,dword ptr [ESI + -0x65] */
    s3_instruction(c, 0x008706a2u, 1u, 0x50ull, 0x0ull);
    {   /* 008706a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008706a3u, 2u, 0xc6aull, 0x0ull);
    {   /* 008706a3 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008706a5u, 3u, 0x8fc683ull, 0x0ull);
    {   /* 008706a5 ADD ESI,-0x71 */
        uint32_t a_ = c->r[6], b_ = 0xffffff8fu;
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
    s3_instruction(c, 0x008706a8u, 1u, 0x56ull, 0x0ull);
    {   /* 008706a8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008706a9u, 2u, 0x36aull, 0x0ull);
    {   /* 008706a9 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008706abu, 6u, 0x5ccc781ull, 0x0ull);
    {   /* 008706ab ADD EDI,0x5cc */
        uint32_t a_ = c->r[7], b_ = 0x5ccu;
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
    s3_instruction(c, 0x008706b1u, 1u, 0x57ull, 0x0ull);
    {   /* 008706b1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008706b2u, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 008706b2 CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x8706b8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008706b8u);
    s3_instruction(c, 0x008706b8u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008706b8 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008706bcu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 008706bc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008706bfu, 5u, 0xffb91f9ae8ull, 0x0ull);
    {   /* 008706bf CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x8706c4u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x008706c4u);
    s3_instruction(c, 0x008706c4u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008706c4 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008706c7u, 1u, 0x5full, 0x0ull);
    {   /* 008706c7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008706c8u, 1u, 0x5eull, 0x0ull);
    {   /* 008706c8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008706c9u, 1u, 0x5bull, 0x0ull);
    {   /* 008706c9 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008706cau, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008706ca MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008706d1u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008706d1 LEAVE */
    s3_instruction(c, 0x008706d2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008706d2 RET */
}
void fn_008707a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008707a3u, 1u, 0x56ull, 0x0ull);
    {   /* 008707a3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008707a4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008707a4 MOV ESI,ECX */
    s3_instruction(c, 0x008707a6u, 5u, 0xffffd89ce8ull, 0x0ull);
    {   /* 008707a6 CALL 0x86e047 */
        c->r[4] -= 4; wr32(c->r[4], 0x8707abu);
        CALL_FN(0086e047);
    }
    s3_verify_return(c, 0x008707abu);
    s3_instruction(c, 0x008707abu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008707ab MOV ECX,ESI */
    s3_instruction(c, 0x008707adu, 5u, 0xffffeb0ae8ull, 0x0ull);
    {   /* 008707ad CALL 0x86f2bc */
        c->r[4] -= 4; wr32(c->r[4], 0x8707b2u);
        CALL_FN(0086f2bc);
    }
    s3_verify_return(c, 0x008707b2u);
    s3_instruction(c, 0x008707b2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008707b2 MOV ECX,ESI */
    s3_instruction(c, 0x008707b4u, 5u, 0xfffffddce8ull, 0x0ull);
    {   /* 008707b4 CALL 0x870595 */
        c->r[4] -= 4; wr32(c->r[4], 0x8707b9u);
        CALL_FN(00870595);
    }
    s3_verify_return(c, 0x008707b9u);
    s3_instruction(c, 0x008707b9u, 2u, 0x6aull, 0x0ull);
    {   /* 008707b9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008707bbu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008707bb MOV ECX,ESI */
    s3_instruction(c, 0x008707bdu, 5u, 0x16fd07e8ull, 0x0ull);
    {   /* 008707bd CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8707c2u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x008707c2u);
    s3_instruction(c, 0x008707c2u, 1u, 0x5eull, 0x0ull);
    {   /* 008707c2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008707c3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008707c3 RET */
}
void fn_008707c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008707c4u, 5u, 0xac9398b8ull, 0x0ull);
    c->r[0] = 0xac9398u;  /* 008707c4 MOV EAX,0xac9398 */
    s3_instruction(c, 0x008707c9u, 5u, 0x1f03cae8ull, 0x0ull);
    {   /* 008707c9 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8707ceu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008707ceu);
    s3_instruction(c, 0x008707ceu, 1u, 0x51ull, 0x0ull);
    {   /* 008707ce PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008707cfu, 1u, 0x56ull, 0x0ull);
    {   /* 008707cf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008707d0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008707d0 MOV ESI,ECX */
    s3_instruction(c, 0x008707d2u, 1u, 0x51ull, 0x0ull);
    {   /* 008707d2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008707d3u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008707d3 MOV ECX,ESP */
    s3_instruction(c, 0x008707d5u, 3u, 0x2183ull, 0x0ull);
    {   /* 008707d5 AND dword ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008707d8u, 3u, 0x18458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x18u);  /* 008707d8 LEA EAX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x008707dbu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 008707db MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x008707deu, 1u, 0x50ull, 0x0ull);
    {   /* 008707de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008707dfu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 008707df MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008707e6u, 5u, 0xffba79dee8ull, 0x0ull);
    {   /* 008707e6 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8707ebu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x008707ebu);
    s3_instruction(c, 0x008707ebu, 3u, 0x1475ffull, 0x0ull);
    {   /* 008707eb PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008707eeu, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 008707ee LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x008707f1u, 1u, 0x51ull, 0x0ull);
    {   /* 008707f1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008707f2u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008707f2 MOV ECX,ESP */
    s3_instruction(c, 0x008707f4u, 3u, 0x146589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[4]));  /* 008707f4 MOV dword ptr [EBP + 0x14],ESP */
    s3_instruction(c, 0x008707f7u, 1u, 0x50ull, 0x0ull);
    {   /* 008707f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008707f8u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 008707f8 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x008707fcu, 5u, 0xffbb7a10e8ull, 0x0ull);
    {   /* 008707fc CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x870801u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x00870801u);
    s3_instruction(c, 0x00870801u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00870801 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00870804u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00870804 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870807u, 7u, 0x608868c8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + c->r[0] * 4u + 0x608u));  /* 00870807 MOV ECX,dword ptr [ESI + EAX*0x4 + 0x608] */
    s3_instruction(c, 0x0087080eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0087080e MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00870812u, 5u, 0xffffc1d5e8ull, 0x0ull);
    {   /* 00870812 CALL 0x86c9ec */
        c->r[4] -= 4; wr32(c->r[4], 0x870817u);
        CALL_FN(0086c9ec);
    }
    s3_verify_return(c, 0x00870817u);
    s3_instruction(c, 0x00870817u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00870817 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087081bu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 0087081b LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0087081eu, 5u, 0xffb95abce8ull, 0x0ull);
    {   /* 0087081e CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x870823u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00870823u);
    s3_instruction(c, 0x00870823u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00870823 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00870827u, 3u, 0x184d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x18u);  /* 00870827 LEA ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x0087082au, 5u, 0xffb95ab0e8ull, 0x0ull);
    {   /* 0087082a CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x87082fu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0087082fu);
    s3_instruction(c, 0x0087082fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0087082f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00870832u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00870832 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00870839u, 1u, 0x5eull, 0x0ull);
    {   /* 00870839 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0087083au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0087083a LEAVE */
    s3_instruction(c, 0x0087083bu, 3u, 0x14c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 0087083b RET 0x14 */
}
void fn_0087083e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0087083eu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0087083e MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00870842u, 6u, 0xb688189ull, 0x0ull);
    wr32((c->r[1] + 0xb68u), (uint32_t)(c->r[0]));  /* 00870842 MOV dword ptr [ECX + 0xb68],EAX */
    s3_instruction(c, 0x00870848u, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 00870848 MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x0087084cu, 2u, 0x6aull, 0x0ull);
    {   /* 0087084c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087084eu, 6u, 0xb6c8189ull, 0x0ull);
    wr32((c->r[1] + 0xb6cu), (uint32_t)(c->r[0]));  /* 0087084e MOV dword ptr [ECX + 0xb6c],EAX */
    s3_instruction(c, 0x00870854u, 5u, 0x16fc70e8ull, 0x0ull);
    {   /* 00870854 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x870859u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x00870859u);
    s3_instruction(c, 0x00870859u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00870859 RET 0x8 */
}
void fn_0087085c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0087085cu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0087085c MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00870860u, 3u, 0x2f883ull, 0x0ull);
    {   /* 00870860 CMP EAX,0x2 */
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
    s3_instruction(c, 0x00870863u, 2u, 0x217dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00870886; }  /* 00870863 JGE 0x870886 */
    s3_instruction(c, 0x00870865u, 2u, 0xc085ull, 0x0ull);
    {   /* 00870865 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00870867u, 2u, 0x1d7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00870886; }  /* 00870867 JL 0x870886 */
    s3_instruction(c, 0x00870869u, 4u, 0x824548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x8u));  /* 00870869 MOV EDX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x0087086du, 7u, 0xb70819489ull, 0x0ull);
    wr32((c->r[1] + c->r[0] * 4u + 0xb70u), (uint32_t)(c->r[2]));  /* 0087086d MOV dword ptr [ECX + EAX*0x4 + 0xb70],EDX */
    s3_instruction(c, 0x00870874u, 4u, 0xc24548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0xcu));  /* 00870874 MOV EDX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00870878u, 2u, 0x6aull, 0x0ull);
    {   /* 00870878 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087087au, 7u, 0xb78819489ull, 0x0ull);
    wr32((c->r[1] + c->r[0] * 4u + 0xb78u), (uint32_t)(c->r[2]));  /* 0087087a MOV dword ptr [ECX + EAX*0x4 + 0xb78],EDX */
    s3_instruction(c, 0x00870881u, 5u, 0x16fc43e8ull, 0x0ull);
    {   /* 00870881 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x870886u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x00870886u);
L_00870886: ;
    s3_instruction(c, 0x00870886u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00870886 RET 0xc */
}
void fn_00870889(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00870889u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00870889 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0087088du, 3u, 0x2f883ull, 0x0ull);
    {   /* 0087088d CMP EAX,0x2 */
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
    s3_instruction(c, 0x00870890u, 2u, 0x117dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008708a3; }  /* 00870890 JGE 0x8708a3 */
    s3_instruction(c, 0x00870892u, 2u, 0xc085ull, 0x0ull);
    {   /* 00870892 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00870894u, 2u, 0xd7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_008708a3; }  /* 00870894 JL 0x8708a3 */
    s3_instruction(c, 0x00870896u, 2u, 0x6aull, 0x0ull);
    {   /* 00870896 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870898u, 6u, 0xb808189ull, 0x0ull);
    wr32((c->r[1] + 0xb80u), (uint32_t)(c->r[0]));  /* 00870898 MOV dword ptr [ECX + 0xb80],EAX */
    s3_instruction(c, 0x0087089eu, 5u, 0x16fc26e8ull, 0x0ull);
    {   /* 0087089e CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8708a3u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x008708a3u);
L_008708a3: ;
    s3_instruction(c, 0x008708a3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008708a3 RET 0x4 */
}
void fn_008708a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008708a6u, 5u, 0xac93d4b8ull, 0x0ull);
    c->r[0] = 0xac93d4u;  /* 008708a6 MOV EAX,0xac93d4 */
    s3_instruction(c, 0x008708abu, 5u, 0x1f02e8e8ull, 0x0ull);
    {   /* 008708ab CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8708b0u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008708b0u);
    s3_instruction(c, 0x008708b0u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 008708b0 SUB ESP,0x10 */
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
    s3_instruction(c, 0x008708b3u, 1u, 0x53ull, 0x0ull);
    {   /* 008708b3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008708b4u, 1u, 0x56ull, 0x0ull);
    {   /* 008708b4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008708b5u, 1u, 0x57ull, 0x0ull);
    {   /* 008708b5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008708b6u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 008708b6 MOV EDI,ECX */
    s3_instruction(c, 0x008708b8u, 3u, 0xc75ffull, 0x0ull);
    {   /* 008708b8 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008708bbu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 008708bb MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008708beu, 7u, 0x608b78c8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + c->r[6] * 4u + 0x608u));  /* 008708be MOV ECX,dword ptr [EDI + ESI*0x4 + 0x608] */
    s3_instruction(c, 0x008708c5u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 008708c5 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008708c8u, 2u, 0xdb33ull, 0x0ull);
    {   /* 008708c8 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008708cau, 1u, 0x50ull, 0x0ull);
    {   /* 008708ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008708cbu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 008708cb MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x008708ceu, 5u, 0x13ae8ull, 0x0ull);
    {   /* 008708ce CALL 0x870a0d */
        c->r[4] -= 4; wr32(c->r[4], 0x8708d3u);
        CALL_FN(00870a0d);
    }
    s3_verify_return(c, 0x008708d3u);
    s3_instruction(c, 0x008708d3u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 008708d3 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008708d6u, 2u, 0xc33bull, 0x0ull);
    {   /* 008708d6 CMP EAX,EBX */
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
    s3_instruction(c, 0x008708d8u, 6u, 0x107840full, 0x0ull);
    if (c->eflags_zf) { goto L_008709e5; }  /* 008708d8 JE 0x8709e5 */
    s3_instruction(c, 0x008708deu, 2u, 0x1838ull, 0x0ull);
    {   /* 008708de CMP byte ptr [EAX],BL */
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
    s3_instruction(c, 0x008708e0u, 6u, 0xff840full, 0x0ull);
    if (c->eflags_zf) { goto L_008709e5; }  /* 008708e0 JE 0x8709e5 */
    s3_instruction(c, 0x008708e6u, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 008708e6 MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x008708e9u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 008708e9 MOV EAX,ESI */
    s3_instruction(c, 0x008708ebu, 2u, 0xc32bull, 0x0ull);
    {   /* 008708eb SUB EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x008708edu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 008708ed MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x008708f1u, 2u, 0x7874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087096b; }  /* 008708f1 JE 0x87096b */
    s3_instruction(c, 0x008708f3u, 1u, 0x48ull, 0x0ull);
    {   /* 008708f3 DEC EAX */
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
    s3_instruction(c, 0x008708f4u, 2u, 0x3e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00870934; }  /* 008708f4 JE 0x870934 */
    s3_instruction(c, 0x008708f6u, 1u, 0x48ull, 0x0ull);
    {   /* 008708f6 DEC EAX */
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
    s3_instruction(c, 0x008708f7u, 6u, 0xc0850full, 0x0ull);
    if (!c->eflags_zf) { goto L_008709bd; }  /* 008708f7 JNE 0x8709bd */
    s3_instruction(c, 0x008708fdu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008708fd LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00870900u, 5u, 0xffd68ull, 0x0ull);
    {   /* 00870900 PUSH 0xffd */
        uint32_t v_ = 0xffdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870905u, 1u, 0x50ull, 0x0ull);
    {   /* 00870905 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870906u, 5u, 0xfff2defae8ull, 0x0ull);
    {   /* 00870906 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x87090bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0087090bu);
    s3_instruction(c, 0x0087090bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087090b MOV ECX,EAX */
    s3_instruction(c, 0x0087090du, 5u, 0xffb95b43e8ull, 0x0ull);
    {   /* 0087090d CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x870912u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00870912u);
    s3_instruction(c, 0x00870912u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00870912 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870915u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00870915 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00870917u, 3u, 0x1075ffull, 0x0ull);
    {   /* 00870917 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087091au, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0087091a MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0087091eu, 1u, 0x50ull, 0x0ull);
    {   /* 0087091e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087091fu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0087091f LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00870922u, 1u, 0x50ull, 0x0ull);
    {   /* 00870922 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870923u, 5u, 0xffbd5223e8ull, 0x0ull);
    {   /* 00870923 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x870928u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00870928u);
    s3_instruction(c, 0x00870928u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00870928 ADD ESP,0x10 */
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
    s3_instruction(c, 0x0087092bu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0087092b MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0087092fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0087092f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00870932u, 2u, 0x6cebull, 0x0ull);
    goto L_008709a0;  /* 00870932 JMP 0x8709a0 */
L_00870934: ;
    s3_instruction(c, 0x00870934u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00870934 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00870937u, 5u, 0xffc68ull, 0x0ull);
    {   /* 00870937 PUSH 0xffc */
        uint32_t v_ = 0xffcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087093cu, 1u, 0x50ull, 0x0ull);
    {   /* 0087093c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087093du, 5u, 0xfff2dec3e8ull, 0x0ull);
    {   /* 0087093d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x870942u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00870942u);
    s3_instruction(c, 0x00870942u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00870942 MOV ECX,EAX */
    s3_instruction(c, 0x00870944u, 5u, 0xffb95b0ce8ull, 0x0ull);
    {   /* 00870944 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x870949u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00870949u);
    s3_instruction(c, 0x00870949u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00870949 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087094cu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0087094c MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0087094eu, 3u, 0x1075ffull, 0x0ull);
    {   /* 0087094e PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870951u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00870951 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00870955u, 1u, 0x50ull, 0x0ull);
    {   /* 00870955 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870956u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00870956 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00870959u, 1u, 0x50ull, 0x0ull);
    {   /* 00870959 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087095au, 5u, 0xffbd51ece8ull, 0x0ull);
    {   /* 0087095a CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x87095fu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x0087095fu);
    s3_instruction(c, 0x0087095fu, 3u, 0x10c483ull, 0x0ull);
    {   /* 0087095f ADD ESP,0x10 */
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
    s3_instruction(c, 0x00870962u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00870962 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00870966u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00870966 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00870969u, 2u, 0x35ebull, 0x0ull);
    goto L_008709a0;  /* 00870969 JMP 0x8709a0 */
L_0087096b: ;
    s3_instruction(c, 0x0087096bu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0087096b LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0087096eu, 5u, 0xffb68ull, 0x0ull);
    {   /* 0087096e PUSH 0xffb */
        uint32_t v_ = 0xffbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870973u, 1u, 0x50ull, 0x0ull);
    {   /* 00870973 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870974u, 5u, 0xfff2de8ce8ull, 0x0ull);
    {   /* 00870974 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x870979u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00870979u);
    s3_instruction(c, 0x00870979u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00870979 MOV ECX,EAX */
    s3_instruction(c, 0x0087097bu, 5u, 0xffb95ad5e8ull, 0x0ull);
    {   /* 0087097b CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x870980u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00870980u);
    s3_instruction(c, 0x00870980u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00870980 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870983u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00870983 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00870985u, 3u, 0x1075ffull, 0x0ull);
    {   /* 00870985 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870988u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00870988 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0087098cu, 1u, 0x50ull, 0x0ull);
    {   /* 0087098c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087098du, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0087098d LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00870990u, 1u, 0x50ull, 0x0ull);
    {   /* 00870990 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870991u, 5u, 0xffbd51b5e8ull, 0x0ull);
    {   /* 00870991 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x870996u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00870996u);
    s3_instruction(c, 0x00870996u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00870996 ADD ESP,0x10 */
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
    s3_instruction(c, 0x00870999u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00870999 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0087099du, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0087099d LEA ECX,dword ptr [EBP + -0x18] */
L_008709a0: ;
    s3_instruction(c, 0x008709a0u, 5u, 0xffb9593ae8ull, 0x0ull);
    {   /* 008709a0 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8709a5u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008709a5u);
    s3_instruction(c, 0x008709a5u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 008709a5 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008709a8u, 2u, 0xc33bull, 0x0ull);
    {   /* 008709a8 CMP EAX,EBX */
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
    s3_instruction(c, 0x008709aau, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_008709bd; }  /* 008709aa JE 0x8709bd */
    s3_instruction(c, 0x008709acu, 2u, 0x1838ull, 0x0ull);
    {   /* 008709ac CMP byte ptr [EAX],BL */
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
    s3_instruction(c, 0x008709aeu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008709bd; }  /* 008709ae JE 0x8709bd */
    s3_instruction(c, 0x008709b0u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 008709b0 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008709b3u, 2u, 0x76aull, 0x0ull);
    {   /* 008709b3 PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008709b5u, 1u, 0x50ull, 0x0ull);
    {   /* 008709b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008709b6u, 5u, 0xffc1fcfae8ull, 0x0ull);
    {   /* 008709b6 CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8709bbu);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x008709bbu);
    s3_instruction(c, 0x008709bbu, 1u, 0x59ull, 0x0ull);
    {   /* 008709bb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008709bcu, 1u, 0x59ull, 0x0ull);
    {   /* 008709bc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008709bd: ;
    s3_instruction(c, 0x008709bdu, 2u, 0xf33bull, 0x0ull);
    {   /* 008709bd CMP ESI,EBX */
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
    s3_instruction(c, 0x008709bfu, 2u, 0x1875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008709d9; }  /* 008709bf JNE 0x8709d9 */
    s3_instruction(c, 0x008709c1u, 1u, 0x51ull, 0x0ull);
    {   /* 008709c1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008709c2u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008709c2 MOV ECX,ESP */
    s3_instruction(c, 0x008709c4u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 008709c4 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008709c7u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 008709c7 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x008709cau, 1u, 0x50ull, 0x0ull);
    {   /* 008709ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008709cbu, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 008709cb MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x008709cdu, 5u, 0xffba77f7e8ull, 0x0ull);
    {   /* 008709cd CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8709d2u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x008709d2u);
    s3_instruction(c, 0x008709d2u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008709d2 MOV ECX,EDI */
    s3_instruction(c, 0x008709d4u, 5u, 0xffffd57be8ull, 0x0ull);
    {   /* 008709d4 CALL 0x86df54 */
        c->r[4] -= 4; wr32(c->r[4], 0x8709d9u);
        CALL_FN(0086df54);
    }
    s3_verify_return(c, 0x008709d9u);
L_008709d9: ;
    s3_instruction(c, 0x008709d9u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008709d9 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008709dcu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008709dc MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008709e0u, 5u, 0xffb958fae8ull, 0x0ull);
    {   /* 008709e0 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8709e5u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008709e5u);
L_008709e5: ;
    s3_instruction(c, 0x008709e5u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 008709e5 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008709e8u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 008709e8 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x008709ebu, 5u, 0xffb958efe8ull, 0x0ull);
    {   /* 008709eb CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8709f0u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008709f0u);
    s3_instruction(c, 0x008709f0u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008709f0 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008709f4u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 008709f4 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x008709f7u, 5u, 0xffb958e3e8ull, 0x0ull);
    {   /* 008709f7 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8709fcu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008709fcu);
    s3_instruction(c, 0x008709fcu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008709fc MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008709ffu, 1u, 0x5full, 0x0ull);
    {   /* 008709ff POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00870a00u, 1u, 0x5eull, 0x0ull);
    {   /* 00870a00 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00870a01u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00870a01 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00870a08u, 1u, 0x5bull, 0x0ull);
    {   /* 00870a08 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00870a09u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00870a09 LEAVE */
    s3_instruction(c, 0x00870a0au, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00870a0a RET 0xc */
}
void fn_00870a0d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00870a0du, 1u, 0x55ull, 0x0ull);
    {   /* 00870a0d PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870a0eu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00870a0e MOV EBP,ESP */
    s3_instruction(c, 0x00870a10u, 1u, 0x51ull, 0x0ull);
    {   /* 00870a10 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870a11u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00870a11 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00870a14u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00870a14 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00870a18u, 2u, 0xc085ull, 0x0ull);
    {   /* 00870a18 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00870a1au, 1u, 0x56ull, 0x0ull);
    {   /* 00870a1a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870a1bu, 2u, 0x257cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00870a42; }  /* 00870a1b JL 0x870a42 */
    s3_instruction(c, 0x00870a1du, 3u, 0x8518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x8u));  /* 00870a1d MOV EDX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x00870a20u, 2u, 0xd285ull, 0x0ull);
    {   /* 00870a20 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00870a22u, 2u, 0x1e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00870a42; }  /* 00870a22 JE 0x870a42 */
    s3_instruction(c, 0x00870a24u, 3u, 0xfc423bull, 0x0ull);
    {   /* 00870a24 CMP EAX,dword ptr [EDX + -0x4] */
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
    s3_instruction(c, 0x00870a27u, 2u, 0x1973ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00870a42; }  /* 00870a27 JAE 0x870a42 */
    s3_instruction(c, 0x00870a29u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00870a29 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00870a2cu, 3u, 0x2683ull, 0x0ull);
    {   /* 00870a2c AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00870a2fu, 2u, 0xca8bull, 0x0ull);
    c->r[1] = c->r[2];  /* 00870a2f MOV ECX,EDX */
    s3_instruction(c, 0x00870a31u, 3u, 0x80048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 4u);  /* 00870a31 LEA EAX,dword ptr [EAX + EAX*0x4] */
    s3_instruction(c, 0x00870a34u, 4u, 0x4c1448dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] * 8u + 0x4u);  /* 00870a34 LEA EAX,dword ptr [ECX + EAX*0x8 + 0x4] */
    s3_instruction(c, 0x00870a38u, 1u, 0x50ull, 0x0ull);
    {   /* 00870a38 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870a39u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00870a39 MOV ECX,ESI */
    s3_instruction(c, 0x00870a3bu, 5u, 0xffba7789e8ull, 0x0ull);
    {   /* 00870a3b CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x870a40u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00870a40u);
    s3_instruction(c, 0x00870a40u, 2u, 0x14ebull, 0x0ull);
    goto L_00870a56;  /* 00870a40 JMP 0x870a56 */
L_00870a42: ;
    s3_instruction(c, 0x00870a42u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00870a42 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00870a45u, 3u, 0x2683ull, 0x0ull);
    {   /* 00870a45 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00870a48u, 2u, 0xff6aull, 0x0ull);
    {   /* 00870a48 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870a4au, 5u, 0xaf173468ull, 0x0ull);
    {   /* 00870a4a PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870a4fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00870a4f MOV ECX,ESI */
    s3_instruction(c, 0x00870a51u, 5u, 0xffba3bc1e8ull, 0x0ull);
    {   /* 00870a51 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x870a56u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x00870a56u);
L_00870a56: ;
    s3_instruction(c, 0x00870a56u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00870a56 MOV EAX,ESI */
    s3_instruction(c, 0x00870a58u, 1u, 0x5eull, 0x0ull);
    {   /* 00870a58 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00870a59u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00870a59 LEAVE */
    s3_instruction(c, 0x00870a5au, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00870a5a RET 0x8 */
}
void fn_00870af5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00870af5u, 1u, 0x53ull, 0x0ull);
    {   /* 00870af5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870af6u, 1u, 0x55ull, 0x0ull);
    {   /* 00870af6 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870af7u, 4u, 0xc246c8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0xcu));  /* 00870af7 MOV EBP,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00870afbu, 3u, 0x458bull, 0x0ull);
    c->r[0] = rd32(c->r[5]);  /* 00870afb MOV EAX,dword ptr [EBP] */
    s3_instruction(c, 0x00870afeu, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00870afe MOV EBX,ECX */
    s3_instruction(c, 0x00870b00u, 1u, 0x56ull, 0x0ull);
    {   /* 00870b00 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870b01u, 2u, 0x389ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[0]));  /* 00870b01 MOV dword ptr [EBX],EAX */
    s3_instruction(c, 0x00870b03u, 1u, 0x57ull, 0x0ull);
    {   /* 00870b03 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870b04u, 3u, 0x4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x4u);  /* 00870b04 LEA EAX,dword ptr [EBP + 0x4] */
    s3_instruction(c, 0x00870b07u, 1u, 0x50ull, 0x0ull);
    {   /* 00870b07 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870b08u, 3u, 0x44b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x4u);  /* 00870b08 LEA ECX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x00870b0bu, 5u, 0xffba76b9e8ull, 0x0ull);
    {   /* 00870b0b CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x870b10u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00870b10u);
    s3_instruction(c, 0x00870b10u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00870b10 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00870b13u, 3u, 0x84389ull, 0x0ull);
    wr32((c->r[3] + 0x8u), (uint32_t)(c->r[0]));  /* 00870b13 MOV dword ptr [EBX + 0x8],EAX */
    s3_instruction(c, 0x00870b16u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 00870b16 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00870b19u, 1u, 0x50ull, 0x0ull);
    {   /* 00870b19 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870b1au, 3u, 0xc4b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xcu);  /* 00870b1a LEA ECX,dword ptr [EBX + 0xc] */
    s3_instruction(c, 0x00870b1du, 5u, 0xffba76a7e8ull, 0x0ull);
    {   /* 00870b1d CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x870b22u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00870b22u);
    s3_instruction(c, 0x00870b22u, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 00870b22 LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00870b25u, 1u, 0x50ull, 0x0ull);
    {   /* 00870b25 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870b26u, 3u, 0x104b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x10u);  /* 00870b26 LEA ECX,dword ptr [EBX + 0x10] */
    s3_instruction(c, 0x00870b29u, 5u, 0xffba769be8ull, 0x0ull);
    {   /* 00870b29 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x870b2eu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00870b2eu);
    s3_instruction(c, 0x00870b2eu, 3u, 0x14758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0x14u);  /* 00870b2e LEA ESI,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00870b31u, 3u, 0x147b8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x14u);  /* 00870b31 LEA EDI,dword ptr [EBX + 0x14] */
    s3_instruction(c, 0x00870b34u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00870b34 MOVSD */
    s3_instruction(c, 0x00870b35u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00870b35 MOVSD */
    s3_instruction(c, 0x00870b36u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00870b36 MOVSD */
    s3_instruction(c, 0x00870b37u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00870b37 MOVSD */
    s3_instruction(c, 0x00870b38u, 3u, 0x24458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x24u));  /* 00870b38 MOV EAX,dword ptr [EBP + 0x24] */
    s3_instruction(c, 0x00870b3bu, 1u, 0x5full, 0x0ull);
    {   /* 00870b3b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00870b3cu, 1u, 0x5eull, 0x0ull);
    {   /* 00870b3c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00870b3du, 3u, 0x244389ull, 0x0ull);
    wr32((c->r[3] + 0x24u), (uint32_t)(c->r[0]));  /* 00870b3d MOV dword ptr [EBX + 0x24],EAX */
    s3_instruction(c, 0x00870b40u, 1u, 0x5dull, 0x0ull);
    {   /* 00870b40 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00870b41u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00870b41 MOV EAX,EBX */
    s3_instruction(c, 0x00870b43u, 1u, 0x5bull, 0x0ull);
    {   /* 00870b43 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00870b44u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00870b44 RET 0x4 */
}
void fn_00870c07(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00870c07u, 1u, 0x55ull, 0x0ull);
    {   /* 00870c07 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870c08u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00870c08 MOV EBP,ESP */
    s3_instruction(c, 0x00870c0au, 1u, 0x51ull, 0x0ull);
    {   /* 00870c0a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870c0bu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00870c0b MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00870c0du, 2u, 0xc085ull, 0x0ull);
    {   /* 00870c0d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00870c0fu, 1u, 0x53ull, 0x0ull);
    {   /* 00870c0f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870c10u, 1u, 0x56ull, 0x0ull);
    {   /* 00870c10 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870c11u, 1u, 0x57ull, 0x0ull);
    {   /* 00870c11 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870c12u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 00870c12 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x00870c15u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00870c1b; }  /* 00870c15 JNE 0x870c1b */
    s3_instruction(c, 0x00870c17u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00870c17 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00870c19u, 2u, 0x3ebull, 0x0ull);
    goto L_00870c1e;  /* 00870c19 JMP 0x870c1e */
L_00870c1b: ;
    s3_instruction(c, 0x00870c1bu, 3u, 0xfc588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0xfffffffcu));  /* 00870c1b MOV EBX,dword ptr [EAX + -0x4] */
L_00870c1e: ;
    s3_instruction(c, 0x00870c1eu, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00870c1e MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00870c21u, 3u, 0xffff83ull, 0x0ull);
    {   /* 00870c21 CMP EDI,-0x1 */
        uint32_t a_ = c->r[7], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00870c24u, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00870c28; }  /* 00870c24 JNE 0x870c28 */
    s3_instruction(c, 0x00870c26u, 2u, 0xfb8bull, 0x0ull);
    c->r[7] = c->r[3];  /* 00870c26 MOV EDI,EBX */
L_00870c28: ;
    s3_instruction(c, 0x00870c28u, 3u, 0xb458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xbu);  /* 00870c28 LEA EAX,dword ptr [EBP + 0xb] */
    s3_instruction(c, 0x00870c2bu, 1u, 0x50ull, 0x0ull);
    {   /* 00870c2b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870c2cu, 2u, 0x26aull, 0x0ull);
    {   /* 00870c2c PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870c2eu, 3u, 0x1438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x1u);  /* 00870c2e LEA EAX,dword ptr [EBX + 0x1] */
    s3_instruction(c, 0x00870c31u, 1u, 0x50ull, 0x0ull);
    {   /* 00870c31 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870c32u, 5u, 0x154fe8ull, 0x0ull);
    {   /* 00870c32 CALL 0x872186 */
        c->r[4] -= 4; wr32(c->r[4], 0x870c37u);
        recomp_call(c, 0x872186u);
    }
    s3_verify_return(c, 0x00870c37u);
    s3_instruction(c, 0x00870c37u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00870c37 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00870c3au, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00870c3a MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00870c3cu, 3u, 0xbf348dull, 0x0ull);
    c->r[6] = (c->r[7] + c->r[7] * 4u);  /* 00870c3c LEA ESI,dword ptr [EDI + EDI*0x4] */
    s3_instruction(c, 0x00870c3fu, 3u, 0x9b0c8dull, 0x0ull);
    c->r[1] = (c->r[3] + c->r[3] * 4u);  /* 00870c3f LEA ECX,dword ptr [EBX + EBX*0x4] */
    s3_instruction(c, 0x00870c42u, 3u, 0x3e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x3u);  /* 00870c42 SHL ECX,0x3 */
    s3_instruction(c, 0x00870c45u, 3u, 0x3e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x3u);  /* 00870c45 SHL ESI,0x3 */
    s3_instruction(c, 0x00870c48u, 2u, 0xce2bull, 0x0ull);
    {   /* 00870c48 SUB ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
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
    s3_instruction(c, 0x00870c4au, 1u, 0x51ull, 0x0ull);
    {   /* 00870c4a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870c4bu, 4u, 0x5bf7c8dull, 0x0ull);
    c->r[7] = (c->r[7] + c->r[7] * 4u + 0x5u);  /* 00870c4b LEA EDI,dword ptr [EDI + EDI*0x4 + 0x5] */
    s3_instruction(c, 0x00870c4fu, 3u, 0x60c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[0]);  /* 00870c4f LEA ECX,dword ptr [ESI + EAX*0x1] */
    s3_instruction(c, 0x00870c52u, 3u, 0x3e7c1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0x3u);  /* 00870c52 SHL EDI,0x3 */
    s3_instruction(c, 0x00870c55u, 1u, 0x51ull, 0x0ull);
    {   /* 00870c55 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870c56u, 2u, 0xc703ull, 0x0ull);
    {   /* 00870c56 ADD EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x00870c58u, 1u, 0x50ull, 0x0ull);
    {   /* 00870c58 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870c59u, 5u, 0x1f08f2e8ull, 0x0ull);
    {   /* 00870c59 CALL 0xa61550 */
        c->r[4] -= 4; wr32(c->r[4], 0x870c5eu);
        recomp_call(c, 0xa61550u);
    }
    s3_verify_return(c, 0x00870c5eu);
    s3_instruction(c, 0x00870c5eu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00870c5e MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00870c61u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00870c61 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00870c63u, 3u, 0x71c8dull, 0x0ull);
    c->r[3] = (c->r[7] + c->r[0]);  /* 00870c63 LEA EBX,dword ptr [EDI + EAX*0x1] */
    s3_instruction(c, 0x00870c66u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00870c66 ADD ESP,0xc */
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
    s3_instruction(c, 0x00870c69u, 3u, 0x63c8dull, 0x0ull);
    c->r[7] = (c->r[6] + c->r[0]);  /* 00870c69 LEA EDI,dword ptr [ESI + EAX*0x1] */
L_00870c6c: ;
    s3_instruction(c, 0x00870c6cu, 2u, 0xfb3bull, 0x0ull);
    {   /* 00870c6c CMP EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00870c6eu, 2u, 0xe73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00870c7e; }  /* 00870c6e JAE 0x870c7e */
    s3_instruction(c, 0x00870c70u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00870c70 MOV EAX,EDI */
    s3_instruction(c, 0x00870c72u, 1u, 0x50ull, 0x0ull);
    {   /* 00870c72 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870c73u, 3u, 0x28c783ull, 0x0ull);
    {   /* 00870c73 ADD EDI,0x28 */
        uint32_t a_ = c->r[7], b_ = 0x28u;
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
    s3_instruction(c, 0x00870c76u, 5u, 0x1719e8ull, 0x0ull);
    {   /* 00870c76 CALL 0x872394 */
        c->r[4] -= 4; wr32(c->r[4], 0x870c7bu);
        recomp_call(c, 0x872394u);
    }
    s3_verify_return(c, 0x00870c7bu);
    s3_instruction(c, 0x00870c7bu, 1u, 0x59ull, 0x0ull);
    {   /* 00870c7b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00870c7cu, 2u, 0xeeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00870c6c;  /* 00870c7c JMP 0x870c6c */
L_00870c7e: ;
    s3_instruction(c, 0x00870c7eu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 00870c7e MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00870c81u, 1u, 0x5full, 0x0ull);
    {   /* 00870c81 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00870c82u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00870c82 MOV EAX,ESI */
    s3_instruction(c, 0x00870c84u, 2u, 0x103ull, 0x0ull);
    {   /* 00870c84 ADD EAX,dword ptr [ECX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[1]);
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
    s3_instruction(c, 0x00870c86u, 1u, 0x5eull, 0x0ull);
    {   /* 00870c86 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00870c87u, 1u, 0x5bull, 0x0ull);
    {   /* 00870c87 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00870c88u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00870c88 LEAVE */
    s3_instruction(c, 0x00870c89u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00870c89 RET 0x4 */
}
void fn_00870cc6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00870cc6u, 1u, 0x55ull, 0x0ull);
    {   /* 00870cc6 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870cc7u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00870cc7 MOV EBP,ESP */
    s3_instruction(c, 0x00870cc9u, 1u, 0x51ull, 0x0ull);
    {   /* 00870cc9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870ccau, 1u, 0x51ull, 0x0ull);
    {   /* 00870cca PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870ccbu, 1u, 0x53ull, 0x0ull);
    {   /* 00870ccb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870cccu, 1u, 0x56ull, 0x0ull);
    {   /* 00870ccc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870ccdu, 1u, 0x57ull, 0x0ull);
    {   /* 00870ccd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870cceu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00870cce MOV EDI,ECX */
    s3_instruction(c, 0x00870cd0u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00870cd0 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00870cd2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00870cd2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00870cd4u, 3u, 0xf87d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[7]));  /* 00870cd4 MOV dword ptr [EBP + -0x8],EDI */
    s3_instruction(c, 0x00870cd7u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00870cde; }  /* 00870cd7 JNE 0x870cde */
    s3_instruction(c, 0x00870cd9u, 3u, 0xfc4521ull, 0x0ull);
    {   /* 00870cd9 AND dword ptr [EBP + -0x4],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00870cdcu, 2u, 0x6ebull, 0x0ull);
    goto L_00870ce4;  /* 00870cdc JMP 0x870ce4 */
L_00870cde: ;
    s3_instruction(c, 0x00870cdeu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00870cde MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00870ce1u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00870ce1 MOV dword ptr [EBP + -0x4],EAX */
L_00870ce4: ;
    s3_instruction(c, 0x00870ce4u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00870ce4 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00870ce7u, 3u, 0xfffe83ull, 0x0ull);
    {   /* 00870ce7 CMP ESI,-0x1 */
        uint32_t a_ = c->r[6], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00870ceau, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00870cef; }  /* 00870cea JNE 0x870cef */
    s3_instruction(c, 0x00870cecu, 3u, 0xfc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 00870cec MOV ESI,dword ptr [EBP + -0x4] */
L_00870cef: ;
    s3_instruction(c, 0x00870cefu, 3u, 0xb458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xbu);  /* 00870cef LEA EAX,dword ptr [EBP + 0xb] */
    s3_instruction(c, 0x00870cf2u, 1u, 0x50ull, 0x0ull);
    {   /* 00870cf2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870cf3u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00870cf3 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00870cf6u, 2u, 0x26aull, 0x0ull);
    {   /* 00870cf6 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870cf8u, 1u, 0x40ull, 0x0ull);
    {   /* 00870cf8 INC EAX */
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
    s3_instruction(c, 0x00870cf9u, 1u, 0x50ull, 0x0ull);
    {   /* 00870cf9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870cfau, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00870cfa MOV ECX,EDI */
    s3_instruction(c, 0x00870cfcu, 5u, 0x1599e8ull, 0x0ull);
    {   /* 00870cfc CALL 0x87229a */
        c->r[4] -= 4; wr32(c->r[4], 0x870d01u);
        CALL_FN(0087229a);
    }
    s3_verify_return(c, 0x00870d01u);
    s3_instruction(c, 0x00870d01u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00870d01 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00870d03u, 2u, 0xde8bull, 0x0ull);
    c->r[3] = c->r[6];  /* 00870d03 MOV EBX,ESI */
    s3_instruction(c, 0x00870d05u, 7u, 0x8f53c8dull, 0x0ull);
    c->r[7] = (c->r[6] * 8u + 0x8u);  /* 00870d05 LEA EDI,dword ptr [ESI*0x8 + 0x8] */
    s3_instruction(c, 0x00870d0cu, 6u, 0x1ffffffff669ull, 0x0ull);
    c->r[6] = imul2_32_f(c, c->r[6], 0x1fffffffu);  /* 00870d0c IMUL ESI,ESI,0x1fffffff */
    s3_instruction(c, 0x00870d12u, 3u, 0xfc7503ull, 0x0ull);
    {   /* 00870d12 ADD ESI,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xfffffffcu));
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
    s3_instruction(c, 0x00870d15u, 3u, 0x3e3c1ull, 0x0ull);
    c->r[3] = shl32_f(c, c->r[3], 0x3u);  /* 00870d15 SHL EBX,0x3 */
    s3_instruction(c, 0x00870d18u, 3u, 0x3e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x3u);  /* 00870d18 SHL ESI,0x3 */
    s3_instruction(c, 0x00870d1bu, 3u, 0x30c8dull, 0x0ull);
    c->r[1] = (c->r[3] + c->r[0]);  /* 00870d1b LEA ECX,dword ptr [EBX + EAX*0x1] */
    s3_instruction(c, 0x00870d1eu, 1u, 0x56ull, 0x0ull);
    {   /* 00870d1e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870d1fu, 1u, 0x51ull, 0x0ull);
    {   /* 00870d1f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870d20u, 2u, 0xc703ull, 0x0ull);
    {   /* 00870d20 ADD EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x00870d22u, 1u, 0x50ull, 0x0ull);
    {   /* 00870d22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870d23u, 5u, 0x1f0828e8ull, 0x0ull);
    {   /* 00870d23 CALL 0xa61550 */
        c->r[4] -= 4; wr32(c->r[4], 0x870d28u);
        recomp_call(c, 0xa61550u);
    }
    s3_verify_return(c, 0x00870d28u);
    s3_instruction(c, 0x00870d28u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 00870d28 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00870d2bu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00870d2b MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00870d2du, 3u, 0x7348dull, 0x0ull);
    c->r[6] = (c->r[7] + c->r[0]);  /* 00870d2d LEA ESI,dword ptr [EDI + EAX*0x1] */
    s3_instruction(c, 0x00870d30u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00870d30 ADD ESP,0xc */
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
    s3_instruction(c, 0x00870d33u, 3u, 0x33c8dull, 0x0ull);
    c->r[7] = (c->r[3] + c->r[0]);  /* 00870d33 LEA EDI,dword ptr [EBX + EAX*0x1] */
L_00870d36: ;
    s3_instruction(c, 0x00870d36u, 2u, 0xfe3bull, 0x0ull);
    {   /* 00870d36 CMP EDI,ESI */
        uint32_t a_ = c->r[7], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00870d38u, 2u, 0xe73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00870d48; }  /* 00870d38 JAE 0x870d48 */
    s3_instruction(c, 0x00870d3au, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00870d3a MOV EAX,EDI */
    s3_instruction(c, 0x00870d3cu, 1u, 0x50ull, 0x0ull);
    {   /* 00870d3c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870d3du, 3u, 0x8c783ull, 0x0ull);
    {   /* 00870d3d ADD EDI,0x8 */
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
    s3_instruction(c, 0x00870d40u, 5u, 0x1666e8ull, 0x0ull);
    {   /* 00870d40 CALL 0x8723ab */
        c->r[4] -= 4; wr32(c->r[4], 0x870d45u);
        CALL_FN(008723ab);
    }
    s3_verify_return(c, 0x00870d45u);
    s3_instruction(c, 0x00870d45u, 1u, 0x59ull, 0x0ull);
    {   /* 00870d45 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00870d46u, 2u, 0xeeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00870d36;  /* 00870d46 JMP 0x870d36 */
L_00870d48: ;
    s3_instruction(c, 0x00870d48u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 00870d48 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00870d4bu, 1u, 0x5full, 0x0ull);
    {   /* 00870d4b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00870d4cu, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00870d4c MOV EAX,EBX */
    s3_instruction(c, 0x00870d4eu, 2u, 0x103ull, 0x0ull);
    {   /* 00870d4e ADD EAX,dword ptr [ECX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[1]);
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
    s3_instruction(c, 0x00870d50u, 1u, 0x5eull, 0x0ull);
    {   /* 00870d50 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00870d51u, 1u, 0x5bull, 0x0ull);
    {   /* 00870d51 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00870d52u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00870d52 LEAVE */
    s3_instruction(c, 0x00870d53u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00870d53 RET 0x4 */
}
static void body_0087229a(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x87237fu: goto L_0087237f;
    default: break;
    }
    s3_instruction(c, 0x0087229au, 1u, 0x55ull, 0x0ull);
    {   /* 0087229a PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087229bu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0087229b MOV EBP,ESP */
    s3_instruction(c, 0x0087229du, 1u, 0x51ull, 0x0ull);
    {   /* 0087229d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087229eu, 1u, 0x53ull, 0x0ull);
    {   /* 0087229e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087229fu, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0087229f MOV EBX,ECX */
    s3_instruction(c, 0x008722a1u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 008722a1 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x008722a3u, 2u, 0xc085ull, 0x0ull);
    {   /* 008722a3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008722a5u, 1u, 0x56ull, 0x0ull);
    {   /* 008722a5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008722a6u, 1u, 0x57ull, 0x0ull);
    {   /* 008722a6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008722a7u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 008722a7 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x008722aau, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008722b0; }  /* 008722aa JNE 0x8722b0 */
    s3_instruction(c, 0x008722acu, 2u, 0xff33ull, 0x0ull);
    {   /* 008722ac XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008722aeu, 2u, 0x3ebull, 0x0ull);
    goto L_008722b3;  /* 008722ae JMP 0x8722b3 */
L_008722b0: ;
    s3_instruction(c, 0x008722b0u, 3u, 0xfc788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0xfffffffcu));  /* 008722b0 MOV EDI,dword ptr [EAX + -0x4] */
L_008722b3: ;
    s3_instruction(c, 0x008722b3u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 008722b3 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008722b6u, 2u, 0xf73bull, 0x0ull);
    {   /* 008722b6 CMP ESI,EDI */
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
    s3_instruction(c, 0x008722b8u, 2u, 0x2577ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_008722df; }  /* 008722b8 JA 0x8722df */
    s3_instruction(c, 0x008722bau, 3u, 0xf80c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[7] * 8u);  /* 008722ba LEA ECX,dword ptr [EAX + EDI*0x8] */
    s3_instruction(c, 0x008722bdu, 3u, 0xf03c8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[6] * 8u);  /* 008722bd LEA EDI,dword ptr [EAX + ESI*0x8] */
    s3_instruction(c, 0x008722c0u, 2u, 0xf93bull, 0x0ull);
    {   /* 008722c0 CMP EDI,ECX */
        uint32_t a_ = c->r[7], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008722c2u, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 008722c2 MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x008722c5u, 6u, 0xb7830full, 0x0ull);
    if (!c->eflags_cf) { goto L_00872382; }  /* 008722c5 JAE 0x872382 */
L_008722cb: ;
    s3_instruction(c, 0x008722cbu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008722cb MOV ECX,EDI */
    s3_instruction(c, 0x008722cdu, 5u, 0xffffbc7ae8ull, 0x0ull);
    {   /* 008722cd CALL 0x86df4c */
        c->r[4] -= 4; wr32(c->r[4], 0x8722d2u);
        CALL_FN(0086df4c);
    }
    s3_verify_return(c, 0x008722d2u);
    s3_instruction(c, 0x008722d2u, 3u, 0x8c783ull, 0x0ull);
    {   /* 008722d2 ADD EDI,0x8 */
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
    s3_instruction(c, 0x008722d5u, 3u, 0x87d3bull, 0x0ull);
    {   /* 008722d5 CMP EDI,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008722d8u, 2u, 0xf172ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_008722cb; }  /* 008722d8 JB 0x8722cb */
    s3_instruction(c, 0x008722dau, 5u, 0xa3e9ull, 0x0ull);
    goto L_00872382;  /* 008722da JMP 0x872382 */
L_008722df: ;
    s3_instruction(c, 0x008722dfu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 008722df MOV ECX,EBX */
    s3_instruction(c, 0x008722e1u, 5u, 0x1724e8ull, 0x0ull);
    {   /* 008722e1 CALL 0x873a0a */
        c->r[4] -= 4; wr32(c->r[4], 0x8722e6u);
        CALL_FN(00873a0a);
    }
    s3_verify_return(c, 0x008722e6u);
    s3_instruction(c, 0x008722e6u, 2u, 0xf03bull, 0x0ull);
    {   /* 008722e6 CMP ESI,EAX */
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
    s3_instruction(c, 0x008722e8u, 2u, 0x2c77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00872316; }  /* 008722e8 JA 0x872316 */
    s3_instruction(c, 0x008722eau, 4u, 0x20c45f6ull, 0x0ull);
    {   /* 008722ea TEST byte ptr [EBP + 0xc],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008722eeu, 6u, 0x8e850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00872382; }  /* 008722ee JNE 0x872382 */
    s3_instruction(c, 0x008722f4u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 008722f4 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x008722f6u, 3u, 0xf00c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[6] * 8u);  /* 008722f6 LEA ECX,dword ptr [EAX + ESI*0x8] */
    s3_instruction(c, 0x008722f9u, 3u, 0xf8348dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[7] * 8u);  /* 008722f9 LEA ESI,dword ptr [EAX + EDI*0x8] */
    s3_instruction(c, 0x008722fcu, 2u, 0xf13bull, 0x0ull);
    {   /* 008722fc CMP ESI,ECX */
        uint32_t a_ = c->r[6], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008722feu, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 008722fe MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x00872301u, 2u, 0x7c73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0087237f; }  /* 00872301 JAE 0x87237f */
L_00872303: ;
    s3_instruction(c, 0x00872303u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00872303 MOV EAX,ESI */
    s3_instruction(c, 0x00872305u, 1u, 0x50ull, 0x0ull);
    {   /* 00872305 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00872306u, 3u, 0x8c683ull, 0x0ull);
    {   /* 00872306 ADD ESI,0x8 */
        uint32_t a_ = c->r[6], b_ = 0x8u;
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
    s3_instruction(c, 0x00872309u, 5u, 0x9de8ull, 0x0ull);
    {   /* 00872309 CALL 0x8723ab */
        c->r[4] -= 4; wr32(c->r[4], 0x87230eu);
        CALL_FN(008723ab);
    }
    s3_verify_return(c, 0x0087230eu);
    s3_instruction(c, 0x0087230eu, 3u, 0xc753bull, 0x0ull);
    {   /* 0087230e CMP ESI,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00872311u, 1u, 0x59ull, 0x0ull);
    {   /* 00872311 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00872312u, 2u, 0xef72ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00872303; }  /* 00872312 JB 0x872303 */
    s3_instruction(c, 0x00872314u, 2u, 0x69ebull, 0x0ull);
    goto L_0087237f;  /* 00872314 JMP 0x87237f */
L_00872316: ;
    s3_instruction(c, 0x00872316u, 7u, 0x4f5048dull, 0x0ull);
    c->r[0] = (c->r[6] * 8u + 0x4u);  /* 00872316 LEA EAX,dword ptr [ESI*0x8 + 0x4] */
    s3_instruction(c, 0x0087231du, 1u, 0x50ull, 0x0ull);
    {   /* 0087231d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087231eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0087231e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00872323u, 5u, 0xffb90d3de8ull, 0x0ull);
    {   /* 00872323 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x872328u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00872328u);
    TAIL_FN2(00872328); return;
L_0087237f: ;
    s3_instruction(c, 0x0087237fu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0087237f MOV ESI,dword ptr [EBP + 0x8] */
L_00872382: ;
    s3_instruction(c, 0x00872382u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00872382 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00872384u, 2u, 0xc085ull, 0x0ull);
    {   /* 00872384 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00872386u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087238b; }  /* 00872386 JE 0x87238b */
    s3_instruction(c, 0x00872388u, 3u, 0xfc7089ull, 0x0ull);
    wr32((c->r[0] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 00872388 MOV dword ptr [EAX + -0x4],ESI */
L_0087238b: ;
    s3_instruction(c, 0x0087238bu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0087238b MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0087238du, 1u, 0x5full, 0x0ull);
    {   /* 0087238d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0087238eu, 1u, 0x5eull, 0x0ull);
    {   /* 0087238e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0087238fu, 1u, 0x5bull, 0x0ull);
    {   /* 0087238f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00872390u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00872390 LEAVE */
    s3_instruction(c, 0x00872391u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00872391 RET 0xc */
}
void fn_0087229a(X86 *RECOMP_CTX c) { body_0087229a(c, 0u); }
void fn_0087237f(X86 *RECOMP_CTX c) { body_0087229a(c, 0x87237fu); }
void fn_00872328(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00872328u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00872328 MOV ESI,EAX */
    s3_instruction(c, 0x0087232au, 3u, 0x4c683ull, 0x0ull);
    {   /* 0087232a ADD ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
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
    s3_instruction(c, 0x0087232du, 4u, 0x20c45f6ull, 0x0ull);
    {   /* 0087232d TEST byte ptr [EBP + 0xc],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00872331u, 2u, 0x1e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00872351; }  /* 00872331 JNE 0x872351 */
    s3_instruction(c, 0x00872333u, 3u, 0xfe1c8dull, 0x0ull);
    c->r[3] = (c->r[6] + c->r[7] * 8u);  /* 00872333 LEA EBX,dword ptr [ESI + EDI*0x8] */
    s3_instruction(c, 0x00872336u, 2u, 0xcebull, 0x0ull);
    goto L_00872344;  /* 00872336 JMP 0x872344 */
L_00872338: ;
    s3_instruction(c, 0x00872338u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00872338 MOV EAX,EBX */
    s3_instruction(c, 0x0087233au, 1u, 0x50ull, 0x0ull);
    {   /* 0087233a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087233bu, 3u, 0x8c383ull, 0x0ull);
    {   /* 0087233b ADD EBX,0x8 */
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
    s3_instruction(c, 0x0087233eu, 5u, 0x68e8ull, 0x0ull);
    {   /* 0087233e CALL 0x8723ab */
        c->r[4] -= 4; wr32(c->r[4], 0x872343u);
        CALL_FN(008723ab);
    }
    s3_verify_return(c, 0x00872343u);
    s3_instruction(c, 0x00872343u, 1u, 0x59ull, 0x0ull);
    {   /* 00872343 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00872344: ;
    s3_instruction(c, 0x00872344u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00872344 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00872347u, 3u, 0xc6048dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[0] * 8u);  /* 00872347 LEA EAX,dword ptr [ESI + EAX*0x8] */
    s3_instruction(c, 0x0087234au, 2u, 0xd83bull, 0x0ull);
    {   /* 0087234a CMP EBX,EAX */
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
    s3_instruction(c, 0x0087234cu, 2u, 0xea72ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00872338; }  /* 0087234c JB 0x872338 */
    s3_instruction(c, 0x0087234eu, 3u, 0xfc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffffcu));  /* 0087234e MOV EBX,dword ptr [EBP + -0x4] */
L_00872351: ;
    s3_instruction(c, 0x00872351u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00872351 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00872353u, 2u, 0xc085ull, 0x0ull);
    {   /* 00872353 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00872355u, 2u, 0x2674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087237d; }  /* 00872355 JE 0x87237d */
    s3_instruction(c, 0x00872357u, 4u, 0x10c45f6ull, 0x0ull);
    {   /* 00872357 TEST byte ptr [EBP + 0xc],0x1 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087235bu, 2u, 0x1075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0087236d; }  /* 0087235b JNE 0x87236d */
    s3_instruction(c, 0x0087235du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0087235d MOV ECX,EDI */
    s3_instruction(c, 0x0087235fu, 3u, 0x3e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x3u);  /* 0087235f SHL ECX,0x3 */
    s3_instruction(c, 0x00872362u, 1u, 0x51ull, 0x0ull);
    {   /* 00872362 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00872363u, 1u, 0x50ull, 0x0ull);
    {   /* 00872363 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00872364u, 1u, 0x56ull, 0x0ull);
    {   /* 00872364 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00872365u, 5u, 0x1ee896e8ull, 0x0ull);
    {   /* 00872365 CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x87236au);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x0087236au);
    s3_instruction(c, 0x0087236au, 3u, 0xcc483ull, 0x0ull);
    {   /* 0087236a ADD ESP,0xc */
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
L_0087236d: ;
    s3_instruction(c, 0x0087236du, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0087236d MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0087236fu, 3u, 0x4e883ull, 0x0ull);
    {   /* 0087236f SUB EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x00872372u, 1u, 0x50ull, 0x0ull);
    {   /* 00872372 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00872373u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00872373 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00872378u, 5u, 0xffb90e70e8ull, 0x0ull);
    {   /* 00872378 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x87237du);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0087237du);
L_0087237d: ;
    s3_instruction(c, 0x0087237du, 2u, 0x3389ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[6]));  /* 0087237d MOV dword ptr [EBX],ESI */
    TAIL_FN(0087237f); return;
}
void fn_008723ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008723abu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 008723ab MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x008723afu, 2u, 0xc085ull, 0x0ull);
    {   /* 008723af TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008723b1u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_008723b8; }  /* 008723b1 JE 0x8723b8 */
    s3_instruction(c, 0x008723b3u, 4u, 0x46083ull, 0x0ull);
    {   /* 008723b3 AND dword ptr [EAX + 0x4],0x0 */
        uint32_t ad_ = (c->r[0] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008723b7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008723b7 RET */
L_008723b8: ;
    s3_instruction(c, 0x008723b8u, 2u, 0xc033ull, 0x0ull);
    {   /* 008723b8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008723bau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008723ba RET */
}
void fn_00873a0a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00873a0au, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00873a0a MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00873a0cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00873a0c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00873a0eu, 2u, 0x175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00873a11; }  /* 00873a0e JNE 0x873a11 */
    s3_instruction(c, 0x00873a10u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873a10 RET */
L_00873a11: ;
    s3_instruction(c, 0x00873a11u, 3u, 0xf8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffff8u));  /* 00873a11 MOV EAX,dword ptr [EAX + -0x8] */
    s3_instruction(c, 0x00873a14u, 2u, 0xc085ull, 0x0ull);
    {   /* 00873a14 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00873a16u, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00873a1a; }  /* 00873a16 JGE 0x873a1a */
    s3_instruction(c, 0x00873a18u, 2u, 0xd0f7ull, 0x0ull);
    c->r[0] = ~c->r[0];  /* 00873a18 NOT EAX */
L_00873a1a: ;
    s3_instruction(c, 0x00873a1au, 3u, 0xfcc083ull, 0x0ull);
    {   /* 00873a1a ADD EAX,-0x4 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x00873a1du, 3u, 0x3e8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x3u);  /* 00873a1d SHR EAX,0x3 */
    s3_instruction(c, 0x00873a20u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873a20 RET */
}
void fn_00873b38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00873b38u, 4u, 0x424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x4u));  /* 00873b38 MOV EDX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00873b3cu, 1u, 0x56ull, 0x0ull);
    {   /* 00873b3c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00873b3du, 1u, 0x57ull, 0x0ull);
    {   /* 00873b3d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00873b3eu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00873b3e MOV EAX,ECX */
    s3_instruction(c, 0x00873b40u, 2u, 0xff33ull, 0x0ull);
    {   /* 00873b40 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00873b42u, 2u, 0xd02bull, 0x0ull);
    {   /* 00873b42 SUB EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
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
L_00873b44: ;
    s3_instruction(c, 0x00873b44u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00873b44 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00873b46u, 3u, 0x2348bull, 0x0ull);
    c->r[6] = rd32((c->r[2] + c->r[0]));  /* 00873b46 MOV ESI,dword ptr [EDX + EAX*0x1] */
    s3_instruction(c, 0x00873b49u, 2u, 0xce3bull, 0x0ull);
    {   /* 00873b49 CMP ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00873b4bu, 2u, 0x1272ull, 0x0ull);
    if (c->eflags_cf) { goto L_00873b5f; }  /* 00873b4b JB 0x873b5f */
    s3_instruction(c, 0x00873b4du, 2u, 0x1577ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00873b64; }  /* 00873b4d JA 0x873b64 */
    s3_instruction(c, 0x00873b4fu, 1u, 0x47ull, 0x0ull);
    {   /* 00873b4f INC EDI */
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
    s3_instruction(c, 0x00873b50u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00873b50 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00873b53u, 3u, 0x4ff83ull, 0x0ull);
    {   /* 00873b53 CMP EDI,0x4 */
        uint32_t a_ = c->r[7], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00873b56u, 2u, 0xec7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00873b44; }  /* 00873b56 JL 0x873b44 */
    s3_instruction(c, 0x00873b58u, 2u, 0xc033ull, 0x0ull);
    {   /* 00873b58 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00873b5a: ;
    s3_instruction(c, 0x00873b5au, 1u, 0x5full, 0x0ull);
    {   /* 00873b5a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00873b5bu, 1u, 0x5eull, 0x0ull);
    {   /* 00873b5b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00873b5cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00873b5c RET 0x4 */
L_00873b5f: ;
    s3_instruction(c, 0x00873b5fu, 3u, 0xffc883ull, 0x0ull);
    {   /* 00873b5f OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00873b62u, 2u, 0xf6ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00873b5a;  /* 00873b62 JMP 0x873b5a */
L_00873b64: ;
    s3_instruction(c, 0x00873b64u, 2u, 0x16aull, 0x0ull);
    {   /* 00873b64 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00873b66u, 1u, 0x58ull, 0x0ull);
    {   /* 00873b66 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00873b67u, 2u, 0xf1ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00873b5a;  /* 00873b67 JMP 0x873b5a */
}
