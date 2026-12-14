#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_008d4348(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008d4348u, 5u, 0xad1f2bb8ull, 0x0ull);
    c->r[0] = 0xad1f2bu;  /* 008d4348 MOV EAX,0xad1f2b */
    s3_instruction(c, 0x008d434du, 5u, 0x18c846e8ull, 0x0ull);
    {   /* 008d434d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d4352u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008d4352u);
    s3_instruction(c, 0x008d4352u, 3u, 0x20ec83ull, 0x0ull);
    {   /* 008d4352 SUB ESP,0x20 */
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
    s3_instruction(c, 0x008d4355u, 1u, 0x53ull, 0x0ull);
    {   /* 008d4355 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4356u, 1u, 0x56ull, 0x0ull);
    {   /* 008d4356 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4357u, 2u, 0xdb33ull, 0x0ull);
    {   /* 008d4357 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d4359u, 1u, 0x57ull, 0x0ull);
    {   /* 008d4359 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d435au, 3u, 0xd45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[3]));  /* 008d435a MOV dword ptr [EBP + -0x2c],EBX */
    s3_instruction(c, 0x008d435du, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 008d435d LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008d4360u, 1u, 0x50ull, 0x0ull);
    {   /* 008d4360 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4361u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008d4361 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008d4364u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 008d4364 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008d436bu, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 008d436b MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x008d436eu, 5u, 0xffb48c20e8ull, 0x0ull);
    {   /* 008d436e CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d4373u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x008d4373u);
    s3_instruction(c, 0x008d4373u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 008d4373 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x008d4376u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 008d4376 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008d4379u, 4u, 0x20388366ull, 0x0ull);
    {   /* 008d4379 CMP word ptr [EAX],0x20 */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd16(ad_), b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d437du, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008d437d MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008d4381u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 008d4381 MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x008d4384u, 6u, 0x2b6840full, 0x0ull);
    if (c->eflags_zf) { goto L_008d4640; }  /* 008d4384 JE 0x8d4640 */
    s3_instruction(c, 0x008d438au, 2u, 0xf633ull, 0x0ull);
    {   /* 008d438a XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d438cu, 3u, 0xffcf83ull, 0x0ull);
    {   /* 008d438c OR EDI,0xffffffff */
        uint32_t r_ = (c->r[7] | 0xffffffffu) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008d438f: ;
    s3_instruction(c, 0x008d438fu, 2u, 0xc33bull, 0x0ull);
    {   /* 008d438f CMP EAX,EBX */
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
    s3_instruction(c, 0x008d4391u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_008d439a; }  /* 008d4391 JE 0x8d439a */
    s3_instruction(c, 0x008d4393u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 008d4393 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x008d4396u, 2u, 0xe8d1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x1u);  /* 008d4396 SHR EAX,0x1 */
    s3_instruction(c, 0x008d4398u, 2u, 0x2ebull, 0x0ull);
    goto L_008d439c;  /* 008d4398 JMP 0x8d439c */
L_008d439a: ;
    s3_instruction(c, 0x008d439au, 2u, 0xc033ull, 0x0ull);
    {   /* 008d439a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008d439c: ;
    s3_instruction(c, 0x008d439cu, 1u, 0x48ull, 0x0ull);
    {   /* 008d439c DEC EAX */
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
    s3_instruction(c, 0x008d439du, 2u, 0xf03bull, 0x0ull);
    {   /* 008d439d CMP ESI,EAX */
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
    s3_instruction(c, 0x008d439fu, 6u, 0x29b8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008d4640; }  /* 008d439f JGE 0x8d4640 */
    s3_instruction(c, 0x008d43a5u, 3u, 0x2468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x2u);  /* 008d43a5 LEA EAX,dword ptr [ESI + 0x2] */
    s3_instruction(c, 0x008d43a8u, 1u, 0x50ull, 0x0ull);
    {   /* 008d43a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d43a9u, 1u, 0x56ull, 0x0ull);
    {   /* 008d43a9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d43aau, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008d43aa LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008d43adu, 1u, 0x50ull, 0x0ull);
    {   /* 008d43ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d43aeu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 008d43ae LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008d43b1u, 5u, 0xffbbaa10e8ull, 0x0ull);
    {   /* 008d43b1 CALL 0x48edc6 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d43b6u);
        recomp_call(c, 0x48edc6u);
    }
    s3_verify_return(c, 0x008d43b6u);
    s3_instruction(c, 0x008d43b6u, 1u, 0x57ull, 0x0ull);
    {   /* 008d43b6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d43b7u, 5u, 0xb3bad068ull, 0x0ull);
    {   /* 008d43b7 PUSH 0xb3bad0 */
        uint32_t v_ = 0xb3bad0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d43bcu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 008d43bc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008d43bfu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 008d43bf MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008d43c3u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 008d43c3 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x008d43c6u, 5u, 0xffbbb838e8ull, 0x0ull);
    {   /* 008d43c6 CALL 0x48fc03 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d43cbu);
        recomp_call(c, 0x48fc03u);
    }
    s3_verify_return(c, 0x008d43cbu);
    s3_instruction(c, 0x008d43cbu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 008d43cb LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008d43ceu, 1u, 0x50ull, 0x0ull);
    {   /* 008d43ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d43cfu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008d43cf LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008d43d2u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008d43d2 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008d43d6u, 5u, 0xffd5daf2e8ull, 0x0ull);
    {   /* 008d43d6 CALL 0x631ecd */
        c->r[4] -= 4; wr32(c->r[4], 0x8d43dbu);
        recomp_call(c, 0x631ecdu);
    }
    s3_verify_return(c, 0x008d43dbu);
    s3_instruction(c, 0x008d43dbu, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 008d43db MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x008d43deu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 008d43de MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008d43e1u, 2u, 0xc33bull, 0x0ull);
    {   /* 008d43e1 CMP EAX,EBX */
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
    s3_instruction(c, 0x008d43e3u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 008d43e3 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008d43e7u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008d43f3; }  /* 008d43e7 JE 0x8d43f3 */
    s3_instruction(c, 0x008d43e9u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 008d43e9 ADD EAX,-0xc */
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
    s3_instruction(c, 0x008d43ecu, 1u, 0x50ull, 0x0ull);
    {   /* 008d43ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d43edu, 5u, 0xffb2efb5e8ull, 0x0ull);
    {   /* 008d43ed CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d43f2u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x008d43f2u);
    s3_instruction(c, 0x008d43f2u, 1u, 0x59ull, 0x0ull);
    {   /* 008d43f2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008d43f3: ;
    s3_instruction(c, 0x008d43f3u, 3u, 0xdc5d39ull, 0x0ull);
    {   /* 008d43f3 CMP dword ptr [EBP + -0x24],EBX */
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
    s3_instruction(c, 0x008d43f6u, 6u, 0xbe850full, 0x0ull);
    if (!c->eflags_zf) { goto L_008d44ba; }  /* 008d43f6 JNE 0x8d44ba */
    s3_instruction(c, 0x008d43fcu, 1u, 0x57ull, 0x0ull);
    {   /* 008d43fc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d43fdu, 5u, 0xb3bacc68ull, 0x0ull);
    {   /* 008d43fd PUSH 0xb3bacc */
        uint32_t v_ = 0xb3baccu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4402u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 008d4402 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008d4405u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 008d4405 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x008d4408u, 5u, 0xffbbb7f6e8ull, 0x0ull);
    {   /* 008d4408 CALL 0x48fc03 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d440du);
        recomp_call(c, 0x48fc03u);
    }
    s3_verify_return(c, 0x008d440du);
    s3_instruction(c, 0x008d440du, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 008d440d LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008d4410u, 1u, 0x50ull, 0x0ull);
    {   /* 008d4410 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4411u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008d4411 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008d4414u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 008d4414 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x008d4418u, 5u, 0xffd5dab0e8ull, 0x0ull);
    {   /* 008d4418 CALL 0x631ecd */
        c->r[4] -= 4; wr32(c->r[4], 0x8d441du);
        recomp_call(c, 0x631ecdu);
    }
    s3_verify_return(c, 0x008d441du);
    s3_instruction(c, 0x008d441du, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 008d441d MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x008d4420u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 008d4420 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008d4423u, 2u, 0xc33bull, 0x0ull);
    {   /* 008d4423 CMP EAX,EBX */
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
    s3_instruction(c, 0x008d4425u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 008d4425 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008d4429u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008d4435; }  /* 008d4429 JE 0x8d4435 */
    s3_instruction(c, 0x008d442bu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 008d442b ADD EAX,-0xc */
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
    s3_instruction(c, 0x008d442eu, 1u, 0x50ull, 0x0ull);
    {   /* 008d442e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d442fu, 5u, 0xffb2ef73e8ull, 0x0ull);
    {   /* 008d442f CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d4434u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x008d4434u);
    s3_instruction(c, 0x008d4434u, 1u, 0x59ull, 0x0ull);
    {   /* 008d4434 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008d4435: ;
    s3_instruction(c, 0x008d4435u, 3u, 0xdc5d39ull, 0x0ull);
    {   /* 008d4435 CMP dword ptr [EBP + -0x24],EBX */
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
    s3_instruction(c, 0x008d4438u, 6u, 0x120850full, 0x0ull);
    if (!c->eflags_zf) { goto L_008d455e; }  /* 008d4438 JNE 0x8d455e */
    s3_instruction(c, 0x008d443eu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 008d443e MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008d4441u, 4u, 0x700c8b66ull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffff0000u) | ((rd16((c->r[0] + c->r[6] * 2u))) & 0xffffu);  /* 008d4441 MOV CX,word ptr [EAX + ESI*0x2] */
    s3_instruction(c, 0x008d4445u, 4u, 0x5bf98366ull, 0x0ull);
    {   /* 008d4445 CMP CX,0x5b */
        uint32_t a_ = (uint16_t)c->r[1], b_ = 0x5bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d4449u, 3u, 0x70048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[6] * 2u);  /* 008d4449 LEA EAX,dword ptr [EAX + ESI*0x2] */
    s3_instruction(c, 0x008d444cu, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008d4457; }  /* 008d444c JNE 0x8d4457 */
    s3_instruction(c, 0x008d444eu, 7u, 0x1e045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 008d444e MOV dword ptr [EBP + -0x20],0x1 */
    s3_instruction(c, 0x008d4455u, 2u, 0x9ebull, 0x0ull);
    goto L_008d4460;  /* 008d4455 JMP 0x8d4460 */
L_008d4457: ;
    s3_instruction(c, 0x008d4457u, 4u, 0x5df98366ull, 0x0ull);
    {   /* 008d4457 CMP CX,0x5d */
        uint32_t a_ = (uint16_t)c->r[1], b_ = 0x5du;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d445bu, 2u, 0x1a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008d4477; }  /* 008d445b JNE 0x8d4477 */
    s3_instruction(c, 0x008d445du, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 008d445d MOV dword ptr [EBP + -0x20],EBX */
L_008d4460: ;
    s3_instruction(c, 0x008d4460u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 008d4460 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008d4463u, 2u, 0xc33bull, 0x0ull);
    {   /* 008d4463 CMP EAX,EBX */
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
    s3_instruction(c, 0x008d4465u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008d4465 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008d4469u, 2u, 0x4674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008d44b1; }  /* 008d4469 JE 0x8d44b1 */
    s3_instruction(c, 0x008d446bu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 008d446b ADD EAX,-0xc */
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
    s3_instruction(c, 0x008d446eu, 1u, 0x50ull, 0x0ull);
    {   /* 008d446e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d446fu, 5u, 0xffb2ef33e8ull, 0x0ull);
    {   /* 008d446f CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d4474u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x008d4474u);
    s3_instruction(c, 0x008d4474u, 1u, 0x59ull, 0x0ull);
    {   /* 008d4474 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008d4475u, 2u, 0x3aebull, 0x0ull);
    goto L_008d44b1;  /* 008d4475 JMP 0x8d44b1 */
L_008d4477: ;
    s3_instruction(c, 0x008d4477u, 3u, 0xe05d39ull, 0x0ull);
    {   /* 008d4477 CMP dword ptr [EBP + -0x20],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x008d447au, 2u, 0x2975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008d44a5; }  /* 008d447a JNE 0x8d44a5 */
    s3_instruction(c, 0x008d447cu, 3u, 0x8b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16(c->r[0])) & 0xffffu);  /* 008d447c MOV AX,word ptr [EAX] */
    s3_instruction(c, 0x008d447fu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 008d447f LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008d4482u, 1u, 0x50ull, 0x0ull);
    {   /* 008d4482 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4483u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 008d4483 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008d4486u, 1u, 0x50ull, 0x0ull);
    {   /* 008d4486 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4487u, 5u, 0xc689e8ull, 0x0ull);
    {   /* 008d4487 CALL 0x8e0b15 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d448cu);
        CALL_FN(008e0b15);
    }
    s3_verify_return(c, 0x008d448cu);
    s3_instruction(c, 0x008d448cu, 1u, 0x50ull, 0x0ull);
    {   /* 008d448c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d448du, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 008d448d LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008d4490u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 008d4490 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x008d4494u, 5u, 0xffb48afae8ull, 0x0ull);
    {   /* 008d4494 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d4499u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x008d4499u);
    s3_instruction(c, 0x008d4499u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 008d4499 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008d449cu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 008d449c MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008d44a0u, 5u, 0xffb2e1b9e8ull, 0x0ull);
    {   /* 008d44a0 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x8d44a5u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x008d44a5u);
L_008d44a5: ;
    s3_instruction(c, 0x008d44a5u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008d44a5 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008d44a8u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008d44a8 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008d44acu, 5u, 0xffb2e1ade8ull, 0x0ull);
    {   /* 008d44ac CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x8d44b1u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x008d44b1u);
L_008d44b1: ;
    s3_instruction(c, 0x008d44b1u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 008d44b1 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008d44b4u, 1u, 0x46ull, 0x0ull);
    {   /* 008d44b4 INC ESI */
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
    s3_instruction(c, 0x008d44b5u, 5u, 0xfffffed5e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_008d438f;  /* 008d44b5 JMP 0x8d438f */
L_008d44ba: ;
    s3_instruction(c, 0x008d44bau, 1u, 0x57ull, 0x0ull);
    {   /* 008d44ba PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d44bbu, 5u, 0xaf39a468ull, 0x0ull);
    {   /* 008d44bb PUSH 0xaf39a4 */
        uint32_t v_ = 0xaf39a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d44c0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 008d44c0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008d44c3u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 008d44c3 MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x008d44c6u, 5u, 0xffbbb738e8ull, 0x0ull);
    {   /* 008d44c6 CALL 0x48fc03 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d44cbu);
        recomp_call(c, 0x48fc03u);
    }
    s3_verify_return(c, 0x008d44cbu);
    s3_instruction(c, 0x008d44cbu, 1u, 0x57ull, 0x0ull);
    {   /* 008d44cb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d44ccu, 3u, 0x2c683ull, 0x0ull);
    {   /* 008d44cc ADD ESI,0x2 */
        uint32_t a_ = c->r[6], b_ = 0x2u;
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
    s3_instruction(c, 0x008d44cfu, 1u, 0x56ull, 0x0ull);
    {   /* 008d44cf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d44d0u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 008d44d0 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008d44d3u, 1u, 0x50ull, 0x0ull);
    {   /* 008d44d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d44d4u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 008d44d4 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008d44d7u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 008d44d7 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x008d44dbu, 5u, 0xffbba8e6e8ull, 0x0ull);
    {   /* 008d44db CALL 0x48edc6 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d44e0u);
        recomp_call(c, 0x48edc6u);
    }
    s3_verify_return(c, 0x008d44e0u);
    s3_instruction(c, 0x008d44e0u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 008d44e0 MOV ESI,EAX */
    s3_instruction(c, 0x008d44e2u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 008d44e2 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008d44e5u, 1u, 0x50ull, 0x0ull);
    {   /* 008d44e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d44e6u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 008d44e6 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008d44e9u, 1u, 0x50ull, 0x0ull);
    {   /* 008d44e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d44eau, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 008d44ea LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008d44edu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 008d44ed MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x008d44f1u, 5u, 0xffbba700e8ull, 0x0ull);
    {   /* 008d44f1 CALL 0x48ebf6 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d44f6u);
        recomp_call(c, 0x48ebf6u);
    }
    s3_verify_return(c, 0x008d44f6u);
    s3_instruction(c, 0x008d44f6u, 1u, 0x56ull, 0x0ull);
    {   /* 008d44f6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d44f7u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 008d44f7 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008d44fau, 1u, 0x51ull, 0x0ull);
    {   /* 008d44fa PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d44fbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008d44fb MOV ECX,EAX */
    s3_instruction(c, 0x008d44fdu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 008d44fd MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x008d4501u, 5u, 0xffbba6f0e8ull, 0x0ull);
    {   /* 008d4501 CALL 0x48ebf6 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d4506u);
        recomp_call(c, 0x48ebf6u);
    }
    s3_verify_return(c, 0x008d4506u);
    s3_instruction(c, 0x008d4506u, 1u, 0x50ull, 0x0ull);
    {   /* 008d4506 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4507u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008d4507 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008d450au, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 008d450a MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x008d450eu, 5u, 0xffb48a80e8ull, 0x0ull);
    {   /* 008d450e CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d4513u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x008d4513u);
    s3_instruction(c, 0x008d4513u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 008d4513 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008d4516u, 2u, 0xc33bull, 0x0ull);
    {   /* 008d4516 CMP EAX,EBX */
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
    s3_instruction(c, 0x008d4518u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 008d4518 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x008d451cu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008d4528; }  /* 008d451c JE 0x8d4528 */
    s3_instruction(c, 0x008d451eu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 008d451e ADD EAX,-0xc */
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
    s3_instruction(c, 0x008d4521u, 1u, 0x50ull, 0x0ull);
    {   /* 008d4521 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4522u, 5u, 0xffb2ee80e8ull, 0x0ull);
    {   /* 008d4522 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d4527u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x008d4527u);
    s3_instruction(c, 0x008d4527u, 1u, 0x59ull, 0x0ull);
    {   /* 008d4527 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008d4528: ;
    s3_instruction(c, 0x008d4528u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 008d4528 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008d452bu, 2u, 0xc33bull, 0x0ull);
    {   /* 008d452b CMP EAX,EBX */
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
    s3_instruction(c, 0x008d452du, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 008d452d MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x008d4531u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008d453d; }  /* 008d4531 JE 0x8d453d */
    s3_instruction(c, 0x008d4533u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 008d4533 ADD EAX,-0xc */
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
    s3_instruction(c, 0x008d4536u, 1u, 0x50ull, 0x0ull);
    {   /* 008d4536 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4537u, 5u, 0xffb2ee6be8ull, 0x0ull);
    {   /* 008d4537 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d453cu);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x008d453cu);
    s3_instruction(c, 0x008d453cu, 1u, 0x59ull, 0x0ull);
    {   /* 008d453c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008d453d: ;
    s3_instruction(c, 0x008d453du, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 008d453d MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008d4540u, 2u, 0xc33bull, 0x0ull);
    {   /* 008d4540 CMP EAX,EBX */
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
    s3_instruction(c, 0x008d4542u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 008d4542 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x008d4546u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008d4552; }  /* 008d4546 JE 0x8d4552 */
    s3_instruction(c, 0x008d4548u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 008d4548 ADD EAX,-0xc */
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
    s3_instruction(c, 0x008d454bu, 1u, 0x50ull, 0x0ull);
    {   /* 008d454b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d454cu, 5u, 0xffb2ee56e8ull, 0x0ull);
    {   /* 008d454c CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d4551u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x008d4551u);
    s3_instruction(c, 0x008d4551u, 1u, 0x59ull, 0x0ull);
    {   /* 008d4551 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008d4552: ;
    s3_instruction(c, 0x008d4552u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 008d4552 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008d4555u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 008d4555 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008d4559u, 5u, 0xbfe9ull, 0x0ull);
    goto L_008d461d;  /* 008d4559 JMP 0x8d461d */
L_008d455e: ;
    s3_instruction(c, 0x008d455eu, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 008d455e MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x008d4563u, 6u, 0x20b8808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x20b8u));  /* 008d4563 MOV EAX,dword ptr [EAX + 0x20b8] */
    s3_instruction(c, 0x008d4569u, 2u, 0xc33bull, 0x0ull);
    {   /* 008d4569 CMP EAX,EBX */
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
    s3_instruction(c, 0x008d456bu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_008d4572; }  /* 008d456b JE 0x8d4572 */
    s3_instruction(c, 0x008d456du, 3u, 0x4c083ull, 0x0ull);
    {   /* 008d456d ADD EAX,0x4 */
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
    s3_instruction(c, 0x008d4570u, 2u, 0x2ebull, 0x0ull);
    goto L_008d4574;  /* 008d4570 JMP 0x8d4574 */
L_008d4572: ;
    s3_instruction(c, 0x008d4572u, 2u, 0xc033ull, 0x0ull);
    {   /* 008d4572 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008d4574: ;
    s3_instruction(c, 0x008d4574u, 1u, 0x57ull, 0x0ull);
    {   /* 008d4574 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4575u, 1u, 0x50ull, 0x0ull);
    {   /* 008d4575 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4576u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008d4576 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008d4579u, 5u, 0xffbbb685e8ull, 0x0ull);
    {   /* 008d4579 CALL 0x48fc03 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d457eu);
        recomp_call(c, 0x48fc03u);
    }
    s3_verify_return(c, 0x008d457eu);
    s3_instruction(c, 0x008d457eu, 1u, 0x57ull, 0x0ull);
    {   /* 008d457e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d457fu, 5u, 0xaf39a468ull, 0x0ull);
    {   /* 008d457f PUSH 0xaf39a4 */
        uint32_t v_ = 0xaf39a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4584u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 008d4584 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008d4587u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 008d4587 MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x008d458au, 5u, 0xffbbb674e8ull, 0x0ull);
    {   /* 008d458a CALL 0x48fc03 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d458fu);
        recomp_call(c, 0x48fc03u);
    }
    s3_verify_return(c, 0x008d458fu);
    s3_instruction(c, 0x008d458fu, 1u, 0x57ull, 0x0ull);
    {   /* 008d458f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4590u, 3u, 0x2c683ull, 0x0ull);
    {   /* 008d4590 ADD ESI,0x2 */
        uint32_t a_ = c->r[6], b_ = 0x2u;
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
    s3_instruction(c, 0x008d4593u, 1u, 0x56ull, 0x0ull);
    {   /* 008d4593 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4594u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 008d4594 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008d4597u, 1u, 0x50ull, 0x0ull);
    {   /* 008d4597 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4598u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 008d4598 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008d459bu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 008d459b MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x008d459fu, 5u, 0xffbba822e8ull, 0x0ull);
    {   /* 008d459f CALL 0x48edc6 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d45a4u);
        recomp_call(c, 0x48edc6u);
    }
    s3_verify_return(c, 0x008d45a4u);
    s3_instruction(c, 0x008d45a4u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 008d45a4 MOV ESI,EAX */
    s3_instruction(c, 0x008d45a6u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 008d45a6 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008d45a9u, 1u, 0x50ull, 0x0ull);
    {   /* 008d45a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d45aau, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 008d45aa LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008d45adu, 1u, 0x50ull, 0x0ull);
    {   /* 008d45ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d45aeu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008d45ae LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008d45b1u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 008d45b1 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x008d45b5u, 5u, 0xffbba63ce8ull, 0x0ull);
    {   /* 008d45b5 CALL 0x48ebf6 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d45bau);
        recomp_call(c, 0x48ebf6u);
    }
    s3_verify_return(c, 0x008d45bau);
    s3_instruction(c, 0x008d45bau, 1u, 0x56ull, 0x0ull);
    {   /* 008d45ba PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d45bbu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 008d45bb LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008d45beu, 1u, 0x51ull, 0x0ull);
    {   /* 008d45be PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d45bfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008d45bf MOV ECX,EAX */
    s3_instruction(c, 0x008d45c1u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 008d45c1 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x008d45c5u, 5u, 0xffbba62ce8ull, 0x0ull);
    {   /* 008d45c5 CALL 0x48ebf6 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d45cau);
        recomp_call(c, 0x48ebf6u);
    }
    s3_verify_return(c, 0x008d45cau);
    s3_instruction(c, 0x008d45cau, 1u, 0x50ull, 0x0ull);
    {   /* 008d45ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d45cbu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008d45cb LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008d45ceu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 008d45ce MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x008d45d2u, 5u, 0xffb489bce8ull, 0x0ull);
    {   /* 008d45d2 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d45d7u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x008d45d7u);
    s3_instruction(c, 0x008d45d7u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 008d45d7 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008d45dau, 2u, 0xc33bull, 0x0ull);
    {   /* 008d45da CMP EAX,EBX */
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
    s3_instruction(c, 0x008d45dcu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 008d45dc MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x008d45e0u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008d45ec; }  /* 008d45e0 JE 0x8d45ec */
    s3_instruction(c, 0x008d45e2u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 008d45e2 ADD EAX,-0xc */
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
    s3_instruction(c, 0x008d45e5u, 1u, 0x50ull, 0x0ull);
    {   /* 008d45e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d45e6u, 5u, 0xffb2edbce8ull, 0x0ull);
    {   /* 008d45e6 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d45ebu);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x008d45ebu);
    s3_instruction(c, 0x008d45ebu, 1u, 0x59ull, 0x0ull);
    {   /* 008d45eb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008d45ec: ;
    s3_instruction(c, 0x008d45ecu, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 008d45ec MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008d45efu, 2u, 0xc33bull, 0x0ull);
    {   /* 008d45ef CMP EAX,EBX */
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
    s3_instruction(c, 0x008d45f1u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 008d45f1 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x008d45f5u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008d4601; }  /* 008d45f5 JE 0x8d4601 */
    s3_instruction(c, 0x008d45f7u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 008d45f7 ADD EAX,-0xc */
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
    s3_instruction(c, 0x008d45fau, 1u, 0x50ull, 0x0ull);
    {   /* 008d45fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d45fbu, 5u, 0xffb2eda7e8ull, 0x0ull);
    {   /* 008d45fb CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d4600u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x008d4600u);
    s3_instruction(c, 0x008d4600u, 1u, 0x59ull, 0x0ull);
    {   /* 008d4600 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008d4601: ;
    s3_instruction(c, 0x008d4601u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 008d4601 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008d4604u, 2u, 0xc33bull, 0x0ull);
    {   /* 008d4604 CMP EAX,EBX */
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
    s3_instruction(c, 0x008d4606u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 008d4606 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x008d460au, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008d4616; }  /* 008d460a JE 0x8d4616 */
    s3_instruction(c, 0x008d460cu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 008d460c ADD EAX,-0xc */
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
    s3_instruction(c, 0x008d460fu, 1u, 0x50ull, 0x0ull);
    {   /* 008d460f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4610u, 5u, 0xffb2ed92e8ull, 0x0ull);
    {   /* 008d4610 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d4615u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x008d4615u);
    s3_instruction(c, 0x008d4615u, 1u, 0x59ull, 0x0ull);
    {   /* 008d4615 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008d4616: ;
    s3_instruction(c, 0x008d4616u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 008d4616 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008d4619u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 008d4619 MOV byte ptr [EBP + -0x4],0x4 */
L_008d461d: ;
    s3_instruction(c, 0x008d461du, 2u, 0xc33bull, 0x0ull);
    {   /* 008d461d CMP EAX,EBX */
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
    s3_instruction(c, 0x008d461fu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008d462b; }  /* 008d461f JE 0x8d462b */
    s3_instruction(c, 0x008d4621u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 008d4621 ADD EAX,-0xc */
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
    s3_instruction(c, 0x008d4624u, 1u, 0x50ull, 0x0ull);
    {   /* 008d4624 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4625u, 5u, 0xffb2ed7de8ull, 0x0ull);
    {   /* 008d4625 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d462au);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x008d462au);
    s3_instruction(c, 0x008d462au, 1u, 0x59ull, 0x0ull);
    {   /* 008d462a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008d462b: ;
    s3_instruction(c, 0x008d462bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 008d462b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008d462eu, 2u, 0xc33bull, 0x0ull);
    {   /* 008d462e CMP EAX,EBX */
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
    s3_instruction(c, 0x008d4630u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008d4630 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008d4634u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008d4640; }  /* 008d4634 JE 0x8d4640 */
    s3_instruction(c, 0x008d4636u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 008d4636 ADD EAX,-0xc */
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
    s3_instruction(c, 0x008d4639u, 1u, 0x50ull, 0x0ull);
    {   /* 008d4639 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d463au, 5u, 0xffb2ed68e8ull, 0x0ull);
    {   /* 008d463a CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d463fu);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x008d463fu);
    s3_instruction(c, 0x008d463fu, 1u, 0x59ull, 0x0ull);
    {   /* 008d463f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008d4640: ;
    s3_instruction(c, 0x008d4640u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 008d4640 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008d4643u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 008d4643 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008d4646u, 1u, 0x50ull, 0x0ull);
    {   /* 008d4646 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4647u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008d4647 MOV ECX,ESI */
    s3_instruction(c, 0x008d4649u, 2u, 0x1e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[3]));  /* 008d4649 MOV dword ptr [ESI],EBX */
    s3_instruction(c, 0x008d464bu, 5u, 0xffb48943e8ull, 0x0ull);
    {   /* 008d464b CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d4650u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x008d4650u);
    s3_instruction(c, 0x008d4650u, 7u, 0x1d445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x1u));  /* 008d4650 MOV dword ptr [EBP + -0x2c],0x1 */
    s3_instruction(c, 0x008d4657u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 008d4657 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008d465au, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 008d465a MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x008d465eu, 5u, 0xffb2dffbe8ull, 0x0ull);
    {   /* 008d465e CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x8d4663u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x008d4663u);
    s3_instruction(c, 0x008d4663u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008d4663 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008d4666u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008d4666 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008d466au, 5u, 0xffb2dfefe8ull, 0x0ull);
    {   /* 008d466a CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x8d466fu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x008d466fu);
    s3_instruction(c, 0x008d466fu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 008d466f LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008d4672u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 008d4672 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x008d4675u, 5u, 0xffb2dfe4e8ull, 0x0ull);
    {   /* 008d4675 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x8d467au);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x008d467au);
    s3_instruction(c, 0x008d467au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008d467a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008d467du, 1u, 0x5full, 0x0ull);
    {   /* 008d467d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008d467eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 008d467e MOV EAX,ESI */
    s3_instruction(c, 0x008d4680u, 1u, 0x5eull, 0x0ull);
    {   /* 008d4680 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008d4681u, 1u, 0x5bull, 0x0ull);
    {   /* 008d4681 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008d4682u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008d4682 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008d4689u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008d4689 LEAVE */
    s3_instruction(c, 0x008d468au, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 008d468a RET 0x8 */
}
void fn_008d468d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008d468du, 5u, 0xad1f77b8ull, 0x0ull);
    c->r[0] = 0xad1f77u;  /* 008d468d MOV EAX,0xad1f77 */
    s3_instruction(c, 0x008d4692u, 5u, 0x18c501e8ull, 0x0ull);
    {   /* 008d4692 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d4697u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008d4697u);
    s3_instruction(c, 0x008d4697u, 3u, 0x24ec83ull, 0x0ull);
    {   /* 008d4697 SUB ESP,0x24 */
        uint32_t a_ = c->r[4], b_ = 0x24u;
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
    s3_instruction(c, 0x008d469au, 1u, 0x53ull, 0x0ull);
    {   /* 008d469a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d469bu, 2u, 0xdb33ull, 0x0ull);
    {   /* 008d469b XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d469du, 1u, 0x56ull, 0x0ull);
    {   /* 008d469d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d469eu, 1u, 0x57ull, 0x0ull);
    {   /* 008d469e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d469fu, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 008d469f MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x008d46a2u, 3u, 0xd05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[3]));  /* 008d46a2 MOV dword ptr [EBP + -0x30],EBX */
    s3_instruction(c, 0x008d46a5u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 008d46a5 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x008d46a8u, 2u, 0xc933ull, 0x0ull);
    {   /* 008d46a8 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d46aau, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 008d46aa MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008d46b1u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 008d46b1 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x008d46b4u, 5u, 0xbf1100bfull, 0x0ull);
    c->r[7] = 0xbf1100u;  /* 008d46b4 MOV EDI,0xbf1100 */
L_008d46b9: ;
    s3_instruction(c, 0x008d46b9u, 5u, 0xbf1100a1ull, 0x0ull);
    c->r[0] = rd32(0xbf1100u);  /* 008d46b9 MOV EAX,dword ptr [0xbf1100] */
    s3_instruction(c, 0x008d46beu, 2u, 0xc33bull, 0x0ull);
    {   /* 008d46be CMP EAX,EBX */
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
    s3_instruction(c, 0x008d46c0u, 6u, 0x324840full, 0x0ull);
    if (c->eflags_zf) { goto L_008d49ea; }  /* 008d46c0 JE 0x8d49ea */
    s3_instruction(c, 0x008d46c6u, 3u, 0xfc483bull, 0x0ull);
    {   /* 008d46c6 CMP ECX,dword ptr [EAX + -0x4] */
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
    s3_instruction(c, 0x008d46c9u, 6u, 0x31b830full, 0x0ull);
    if (!c->eflags_cf) { goto L_008d49ea; }  /* 008d46c9 JAE 0x8d49ea */
    s3_instruction(c, 0x008d46cfu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008d46cf MOV ESI,ECX */
    s3_instruction(c, 0x008d46d1u, 3u, 0x3e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x3u);  /* 008d46d1 SHL ESI,0x3 */
    s3_instruction(c, 0x008d46d4u, 4u, 0x406448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[0] + 0x4u));  /* 008d46d4 MOV EAX,dword ptr [ESI + EAX*0x1 + 0x4] */
    s3_instruction(c, 0x008d46d8u, 3u, 0x1870ffull, 0x0ull);
    {   /* 008d46d8 PUSH dword ptr [EAX + 0x18] */
        uint32_t v_ = rd32((c->r[0] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d46dbu, 3u, 0x10c083ull, 0x0ull);
    {   /* 008d46db ADD EAX,0x10 */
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
    s3_instruction(c, 0x008d46deu, 1u, 0x50ull, 0x0ull);
    {   /* 008d46de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d46dfu, 5u, 0xffb41e7fe8ull, 0x0ull);
    {   /* 008d46df CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d46e4u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008d46e4u);
    s3_instruction(c, 0x008d46e4u, 2u, 0xc33bull, 0x0ull);
    {   /* 008d46e4 CMP EAX,EBX */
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
    s3_instruction(c, 0x008d46e6u, 1u, 0x59ull, 0x0ull);
    {   /* 008d46e6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008d46e7u, 1u, 0x59ull, 0x0ull);
    {   /* 008d46e7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008d46e8u, 6u, 0x170840full, 0x0ull);
    if (c->eflags_zf) { goto L_008d485e; }  /* 008d46e8 JE 0x8d485e */
    s3_instruction(c, 0x008d46eeu, 5u, 0xbf1100a1ull, 0x0ull);
    c->r[0] = rd32(0xbf1100u);  /* 008d46ee MOV EAX,dword ptr [0xbf1100] */
    s3_instruction(c, 0x008d46f3u, 4u, 0x406448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[0] + 0x4u));  /* 008d46f3 MOV EAX,dword ptr [ESI + EAX*0x1 + 0x4] */
    s3_instruction(c, 0x008d46f7u, 3u, 0x1870ffull, 0x0ull);
    {   /* 008d46f7 PUSH dword ptr [EAX + 0x18] */
        uint32_t v_ = rd32((c->r[0] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d46fau, 3u, 0x10c083ull, 0x0ull);
    {   /* 008d46fa ADD EAX,0x10 */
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
    s3_instruction(c, 0x008d46fdu, 1u, 0x50ull, 0x0ull);
    {   /* 008d46fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d46feu, 5u, 0xffb41e60e8ull, 0x0ull);
    {   /* 008d46fe CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d4703u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008d4703u);
    s3_instruction(c, 0x008d4703u, 3u, 0x1f883ull, 0x0ull);
    {   /* 008d4703 CMP EAX,0x1 */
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
    s3_instruction(c, 0x008d4706u, 1u, 0x59ull, 0x0ull);
    {   /* 008d4706 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008d4707u, 1u, 0x59ull, 0x0ull);
    {   /* 008d4707 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008d4708u, 6u, 0x150840full, 0x0ull);
    if (c->eflags_zf) { goto L_008d485e; }  /* 008d4708 JE 0x8d485e */
    s3_instruction(c, 0x008d470eu, 5u, 0xbf1100a1ull, 0x0ull);
    c->r[0] = rd32(0xbf1100u);  /* 008d470e MOV EAX,dword ptr [0xbf1100] */
    s3_instruction(c, 0x008d4713u, 4u, 0x406448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[0] + 0x4u));  /* 008d4713 MOV EAX,dword ptr [ESI + EAX*0x1 + 0x4] */
    s3_instruction(c, 0x008d4717u, 3u, 0x1870ffull, 0x0ull);
    {   /* 008d4717 PUSH dword ptr [EAX + 0x18] */
        uint32_t v_ = rd32((c->r[0] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d471au, 3u, 0x10c083ull, 0x0ull);
    {   /* 008d471a ADD EAX,0x10 */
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
    s3_instruction(c, 0x008d471du, 1u, 0x50ull, 0x0ull);
    {   /* 008d471d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d471eu, 5u, 0xffb41e40e8ull, 0x0ull);
    {   /* 008d471e CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d4723u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008d4723u);
    s3_instruction(c, 0x008d4723u, 3u, 0x2f883ull, 0x0ull);
    {   /* 008d4723 CMP EAX,0x2 */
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
    s3_instruction(c, 0x008d4726u, 1u, 0x59ull, 0x0ull);
    {   /* 008d4726 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008d4727u, 1u, 0x59ull, 0x0ull);
    {   /* 008d4727 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008d4728u, 6u, 0x130840full, 0x0ull);
    if (c->eflags_zf) { goto L_008d485e; }  /* 008d4728 JE 0x8d485e */
    s3_instruction(c, 0x008d472eu, 5u, 0xbf1100a1ull, 0x0ull);
    c->r[0] = rd32(0xbf1100u);  /* 008d472e MOV EAX,dword ptr [0xbf1100] */
    s3_instruction(c, 0x008d4733u, 4u, 0x406448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[0] + 0x4u));  /* 008d4733 MOV EAX,dword ptr [ESI + EAX*0x1 + 0x4] */
    s3_instruction(c, 0x008d4737u, 3u, 0x1870ffull, 0x0ull);
    {   /* 008d4737 PUSH dword ptr [EAX + 0x18] */
        uint32_t v_ = rd32((c->r[0] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d473au, 3u, 0x10c083ull, 0x0ull);
    {   /* 008d473a ADD EAX,0x10 */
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
    s3_instruction(c, 0x008d473du, 1u, 0x50ull, 0x0ull);
    {   /* 008d473d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d473eu, 5u, 0xffb41e20e8ull, 0x0ull);
    {   /* 008d473e CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d4743u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008d4743u);
    s3_instruction(c, 0x008d4743u, 3u, 0x3f883ull, 0x0ull);
    {   /* 008d4743 CMP EAX,0x3 */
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
    s3_instruction(c, 0x008d4746u, 1u, 0x59ull, 0x0ull);
    {   /* 008d4746 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008d4747u, 1u, 0x59ull, 0x0ull);
    {   /* 008d4747 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008d4748u, 6u, 0x110840full, 0x0ull);
    if (c->eflags_zf) { goto L_008d485e; }  /* 008d4748 JE 0x8d485e */
    s3_instruction(c, 0x008d474eu, 5u, 0xbf1100a1ull, 0x0ull);
    c->r[0] = rd32(0xbf1100u);  /* 008d474e MOV EAX,dword ptr [0xbf1100] */
    s3_instruction(c, 0x008d4753u, 4u, 0x406448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[0] + 0x4u));  /* 008d4753 MOV EAX,dword ptr [ESI + EAX*0x1 + 0x4] */
    s3_instruction(c, 0x008d4757u, 3u, 0x1870ffull, 0x0ull);
    {   /* 008d4757 PUSH dword ptr [EAX + 0x18] */
        uint32_t v_ = rd32((c->r[0] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d475au, 3u, 0x10c083ull, 0x0ull);
    {   /* 008d475a ADD EAX,0x10 */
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
    s3_instruction(c, 0x008d475du, 1u, 0x50ull, 0x0ull);
    {   /* 008d475d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d475eu, 5u, 0xffb41e00e8ull, 0x0ull);
    {   /* 008d475e CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d4763u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008d4763u);
    s3_instruction(c, 0x008d4763u, 3u, 0xdf883ull, 0x0ull);
    {   /* 008d4763 CMP EAX,0xd */
        uint32_t a_ = c->r[0], b_ = 0xdu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d4766u, 1u, 0x59ull, 0x0ull);
    {   /* 008d4766 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008d4767u, 1u, 0x59ull, 0x0ull);
    {   /* 008d4767 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008d4768u, 6u, 0xf0840full, 0x0ull);
    if (c->eflags_zf) { goto L_008d485e; }  /* 008d4768 JE 0x8d485e */
    s3_instruction(c, 0x008d476eu, 5u, 0xbf1100a1ull, 0x0ull);
    c->r[0] = rd32(0xbf1100u);  /* 008d476e MOV EAX,dword ptr [0xbf1100] */
    s3_instruction(c, 0x008d4773u, 4u, 0x406448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[0] + 0x4u));  /* 008d4773 MOV EAX,dword ptr [ESI + EAX*0x1 + 0x4] */
    s3_instruction(c, 0x008d4777u, 3u, 0x1870ffull, 0x0ull);
    {   /* 008d4777 PUSH dword ptr [EAX + 0x18] */
        uint32_t v_ = rd32((c->r[0] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d477au, 3u, 0x10c083ull, 0x0ull);
    {   /* 008d477a ADD EAX,0x10 */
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
    s3_instruction(c, 0x008d477du, 1u, 0x50ull, 0x0ull);
    {   /* 008d477d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d477eu, 5u, 0xffb41de0e8ull, 0x0ull);
    {   /* 008d477e CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d4783u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008d4783u);
    s3_instruction(c, 0x008d4783u, 3u, 0xef883ull, 0x0ull);
    {   /* 008d4783 CMP EAX,0xe */
        uint32_t a_ = c->r[0], b_ = 0xeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d4786u, 1u, 0x59ull, 0x0ull);
    {   /* 008d4786 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008d4787u, 1u, 0x59ull, 0x0ull);
    {   /* 008d4787 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008d4788u, 6u, 0xd0840full, 0x0ull);
    if (c->eflags_zf) { goto L_008d485e; }  /* 008d4788 JE 0x8d485e */
    s3_instruction(c, 0x008d478eu, 5u, 0xbf1100a1ull, 0x0ull);
    c->r[0] = rd32(0xbf1100u);  /* 008d478e MOV EAX,dword ptr [0xbf1100] */
    s3_instruction(c, 0x008d4793u, 4u, 0x406448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[0] + 0x4u));  /* 008d4793 MOV EAX,dword ptr [ESI + EAX*0x1 + 0x4] */
    s3_instruction(c, 0x008d4797u, 3u, 0x1870ffull, 0x0ull);
    {   /* 008d4797 PUSH dword ptr [EAX + 0x18] */
        uint32_t v_ = rd32((c->r[0] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d479au, 3u, 0x10c083ull, 0x0ull);
    {   /* 008d479a ADD EAX,0x10 */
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
    s3_instruction(c, 0x008d479du, 1u, 0x50ull, 0x0ull);
    {   /* 008d479d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d479eu, 5u, 0xffb41dc0e8ull, 0x0ull);
    {   /* 008d479e CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d47a3u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008d47a3u);
    s3_instruction(c, 0x008d47a3u, 3u, 0x12f883ull, 0x0ull);
    {   /* 008d47a3 CMP EAX,0x12 */
        uint32_t a_ = c->r[0], b_ = 0x12u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d47a6u, 1u, 0x59ull, 0x0ull);
    {   /* 008d47a6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008d47a7u, 1u, 0x59ull, 0x0ull);
    {   /* 008d47a7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008d47a8u, 6u, 0xb0840full, 0x0ull);
    if (c->eflags_zf) { goto L_008d485e; }  /* 008d47a8 JE 0x8d485e */
    s3_instruction(c, 0x008d47aeu, 5u, 0xbf1100a1ull, 0x0ull);
    c->r[0] = rd32(0xbf1100u);  /* 008d47ae MOV EAX,dword ptr [0xbf1100] */
    s3_instruction(c, 0x008d47b3u, 4u, 0x406448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[0] + 0x4u));  /* 008d47b3 MOV EAX,dword ptr [ESI + EAX*0x1 + 0x4] */
    s3_instruction(c, 0x008d47b7u, 3u, 0x1870ffull, 0x0ull);
    {   /* 008d47b7 PUSH dword ptr [EAX + 0x18] */
        uint32_t v_ = rd32((c->r[0] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d47bau, 3u, 0x10c083ull, 0x0ull);
    {   /* 008d47ba ADD EAX,0x10 */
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
    s3_instruction(c, 0x008d47bdu, 1u, 0x50ull, 0x0ull);
    {   /* 008d47bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d47beu, 5u, 0xffb41da0e8ull, 0x0ull);
    {   /* 008d47be CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d47c3u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008d47c3u);
    s3_instruction(c, 0x008d47c3u, 3u, 0x13f883ull, 0x0ull);
    {   /* 008d47c3 CMP EAX,0x13 */
        uint32_t a_ = c->r[0], b_ = 0x13u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d47c6u, 1u, 0x59ull, 0x0ull);
    {   /* 008d47c6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008d47c7u, 1u, 0x59ull, 0x0ull);
    {   /* 008d47c7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008d47c8u, 6u, 0x90840full, 0x0ull);
    if (c->eflags_zf) { goto L_008d485e; }  /* 008d47c8 JE 0x8d485e */
    s3_instruction(c, 0x008d47ceu, 5u, 0xbf1100a1ull, 0x0ull);
    c->r[0] = rd32(0xbf1100u);  /* 008d47ce MOV EAX,dword ptr [0xbf1100] */
    s3_instruction(c, 0x008d47d3u, 4u, 0x406448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[0] + 0x4u));  /* 008d47d3 MOV EAX,dword ptr [ESI + EAX*0x1 + 0x4] */
    s3_instruction(c, 0x008d47d7u, 3u, 0x1870ffull, 0x0ull);
    {   /* 008d47d7 PUSH dword ptr [EAX + 0x18] */
        uint32_t v_ = rd32((c->r[0] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d47dau, 3u, 0x10c083ull, 0x0ull);
    {   /* 008d47da ADD EAX,0x10 */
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
    s3_instruction(c, 0x008d47ddu, 1u, 0x50ull, 0x0ull);
    {   /* 008d47dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d47deu, 5u, 0xffb41d80e8ull, 0x0ull);
    {   /* 008d47de CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d47e3u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008d47e3u);
    s3_instruction(c, 0x008d47e3u, 3u, 0xff883ull, 0x0ull);
    {   /* 008d47e3 CMP EAX,0xf */
        uint32_t a_ = c->r[0], b_ = 0xfu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d47e6u, 1u, 0x59ull, 0x0ull);
    {   /* 008d47e6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008d47e7u, 1u, 0x59ull, 0x0ull);
    {   /* 008d47e7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008d47e8u, 2u, 0x7474ull, 0x0ull);
    if (c->eflags_zf) { goto L_008d485e; }  /* 008d47e8 JE 0x8d485e */
    s3_instruction(c, 0x008d47eau, 5u, 0xbf1100a1ull, 0x0ull);
    c->r[0] = rd32(0xbf1100u);  /* 008d47ea MOV EAX,dword ptr [0xbf1100] */
    s3_instruction(c, 0x008d47efu, 4u, 0x406448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[0] + 0x4u));  /* 008d47ef MOV EAX,dword ptr [ESI + EAX*0x1 + 0x4] */
    s3_instruction(c, 0x008d47f3u, 3u, 0x1870ffull, 0x0ull);
    {   /* 008d47f3 PUSH dword ptr [EAX + 0x18] */
        uint32_t v_ = rd32((c->r[0] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d47f6u, 3u, 0x10c083ull, 0x0ull);
    {   /* 008d47f6 ADD EAX,0x10 */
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
    s3_instruction(c, 0x008d47f9u, 1u, 0x50ull, 0x0ull);
    {   /* 008d47f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d47fau, 5u, 0xffb41d64e8ull, 0x0ull);
    {   /* 008d47fa CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d47ffu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008d47ffu);
    s3_instruction(c, 0x008d47ffu, 3u, 0x14f883ull, 0x0ull);
    {   /* 008d47ff CMP EAX,0x14 */
        uint32_t a_ = c->r[0], b_ = 0x14u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d4802u, 1u, 0x59ull, 0x0ull);
    {   /* 008d4802 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008d4803u, 1u, 0x59ull, 0x0ull);
    {   /* 008d4803 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008d4804u, 2u, 0x5874ull, 0x0ull);
    if (c->eflags_zf) { goto L_008d485e; }  /* 008d4804 JE 0x8d485e */
    s3_instruction(c, 0x008d4806u, 5u, 0xbf1100a1ull, 0x0ull);
    c->r[0] = rd32(0xbf1100u);  /* 008d4806 MOV EAX,dword ptr [0xbf1100] */
    s3_instruction(c, 0x008d480bu, 4u, 0x406448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[0] + 0x4u));  /* 008d480b MOV EAX,dword ptr [ESI + EAX*0x1 + 0x4] */
    s3_instruction(c, 0x008d480fu, 3u, 0x1870ffull, 0x0ull);
    {   /* 008d480f PUSH dword ptr [EAX + 0x18] */
        uint32_t v_ = rd32((c->r[0] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4812u, 3u, 0x10c083ull, 0x0ull);
    {   /* 008d4812 ADD EAX,0x10 */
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
    s3_instruction(c, 0x008d4815u, 1u, 0x50ull, 0x0ull);
    {   /* 008d4815 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4816u, 5u, 0xffb41d48e8ull, 0x0ull);
    {   /* 008d4816 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d481bu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008d481bu);
    s3_instruction(c, 0x008d481bu, 3u, 0x4f883ull, 0x0ull);
    {   /* 008d481b CMP EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d481eu, 1u, 0x59ull, 0x0ull);
    {   /* 008d481e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008d481fu, 1u, 0x59ull, 0x0ull);
    {   /* 008d481f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008d4820u, 2u, 0x3c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008d485e; }  /* 008d4820 JE 0x8d485e */
    s3_instruction(c, 0x008d4822u, 5u, 0xbf1100a1ull, 0x0ull);
    c->r[0] = rd32(0xbf1100u);  /* 008d4822 MOV EAX,dword ptr [0xbf1100] */
    s3_instruction(c, 0x008d4827u, 4u, 0x406448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[0] + 0x4u));  /* 008d4827 MOV EAX,dword ptr [ESI + EAX*0x1 + 0x4] */
    s3_instruction(c, 0x008d482bu, 3u, 0x1870ffull, 0x0ull);
    {   /* 008d482b PUSH dword ptr [EAX + 0x18] */
        uint32_t v_ = rd32((c->r[0] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d482eu, 3u, 0x10c083ull, 0x0ull);
    {   /* 008d482e ADD EAX,0x10 */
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
    s3_instruction(c, 0x008d4831u, 1u, 0x50ull, 0x0ull);
    {   /* 008d4831 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4832u, 5u, 0xffb41d2ce8ull, 0x0ull);
    {   /* 008d4832 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d4837u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008d4837u);
    s3_instruction(c, 0x008d4837u, 3u, 0x15f883ull, 0x0ull);
    {   /* 008d4837 CMP EAX,0x15 */
        uint32_t a_ = c->r[0], b_ = 0x15u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d483au, 1u, 0x59ull, 0x0ull);
    {   /* 008d483a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008d483bu, 1u, 0x59ull, 0x0ull);
    {   /* 008d483b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008d483cu, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_008d485e; }  /* 008d483c JE 0x8d485e */
    s3_instruction(c, 0x008d483eu, 5u, 0xbf1100a1ull, 0x0ull);
    c->r[0] = rd32(0xbf1100u);  /* 008d483e MOV EAX,dword ptr [0xbf1100] */
    s3_instruction(c, 0x008d4843u, 4u, 0x406448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[0] + 0x4u));  /* 008d4843 MOV EAX,dword ptr [ESI + EAX*0x1 + 0x4] */
    s3_instruction(c, 0x008d4847u, 3u, 0x1870ffull, 0x0ull);
    {   /* 008d4847 PUSH dword ptr [EAX + 0x18] */
        uint32_t v_ = rd32((c->r[0] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d484au, 3u, 0x10c083ull, 0x0ull);
    {   /* 008d484a ADD EAX,0x10 */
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
    s3_instruction(c, 0x008d484du, 1u, 0x50ull, 0x0ull);
    {   /* 008d484d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d484eu, 5u, 0xffb41d10e8ull, 0x0ull);
    {   /* 008d484e CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d4853u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008d4853u);
    s3_instruction(c, 0x008d4853u, 3u, 0x16f883ull, 0x0ull);
    {   /* 008d4853 CMP EAX,0x16 */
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
    s3_instruction(c, 0x008d4856u, 1u, 0x59ull, 0x0ull);
    {   /* 008d4856 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008d4857u, 1u, 0x59ull, 0x0ull);
    {   /* 008d4857 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008d4858u, 6u, 0x181850full, 0x0ull);
    if (!c->eflags_zf) { goto L_008d49df; }  /* 008d4858 JNE 0x8d49df */
L_008d485e: ;
    s3_instruction(c, 0x008d485eu, 5u, 0xbf1100a1ull, 0x0ull);
    c->r[0] = rd32(0xbf1100u);  /* 008d485e MOV EAX,dword ptr [0xbf1100] */
    s3_instruction(c, 0x008d4863u, 4u, 0x406448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[0] + 0x4u));  /* 008d4863 MOV EAX,dword ptr [ESI + EAX*0x1 + 0x4] */
    s3_instruction(c, 0x008d4867u, 3u, 0x1870ffull, 0x0ull);
    {   /* 008d4867 PUSH dword ptr [EAX + 0x18] */
        uint32_t v_ = rd32((c->r[0] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d486au, 3u, 0x10c083ull, 0x0ull);
    {   /* 008d486a ADD EAX,0x10 */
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
    s3_instruction(c, 0x008d486du, 1u, 0x50ull, 0x0ull);
    {   /* 008d486d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d486eu, 5u, 0xffb41cf0e8ull, 0x0ull);
    {   /* 008d486e CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d4873u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008d4873u);
    s3_instruction(c, 0x008d4873u, 3u, 0x1f883ull, 0x0ull);
    {   /* 008d4873 CMP EAX,0x1 */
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
    s3_instruction(c, 0x008d4876u, 1u, 0x59ull, 0x0ull);
    {   /* 008d4876 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008d4877u, 1u, 0x59ull, 0x0ull);
    {   /* 008d4877 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008d4878u, 6u, 0xe2850full, 0x0ull);
    if (!c->eflags_zf) { goto L_008d4960; }  /* 008d4878 JNE 0x8d4960 */
    s3_instruction(c, 0x008d487eu, 3u, 0xf075ffull, 0x0ull);
    {   /* 008d487e PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4881u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008d4881 MOV ECX,EDI */
    s3_instruction(c, 0x008d4883u, 5u, 0xc6b5e8ull, 0x0ull);
    {   /* 008d4883 CALL 0x8e0f3d */
        c->r[4] -= 4; wr32(c->r[4], 0x8d4888u);
        CALL_FN(008e0f3d);
    }
    s3_verify_return(c, 0x008d4888u);
    s3_instruction(c, 0x008d4888u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008d4888 MOV ECX,EAX */
    s3_instruction(c, 0x008d488au, 5u, 0xc2c1e8ull, 0x0ull);
    {   /* 008d488a CALL 0x8e0b50 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d488fu);
        recomp_call(c, 0x8e0b50u);
    }
    s3_verify_return(c, 0x008d488fu);
    s3_instruction(c, 0x008d488fu, 1u, 0x51ull, 0x0ull);
    {   /* 008d488f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4890u, 3u, 0xcc083ull, 0x0ull);
    {   /* 008d4890 ADD EAX,0xc */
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
    s3_instruction(c, 0x008d4893u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008d4893 MOV ECX,ESP */
    s3_instruction(c, 0x008d4895u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 008d4895 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x008d4898u, 1u, 0x50ull, 0x0ull);
    {   /* 008d4898 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4899u, 5u, 0xffb70703e8ull, 0x0ull);
    {   /* 008d4899 CALL 0x444fa1 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d489eu);
        recomp_call(c, 0x444fa1u);
    }
    s3_verify_return(c, 0x008d489eu);
    s3_instruction(c, 0x008d489eu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 008d489e MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008d48a1u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 008d48a1 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x008d48a4u, 1u, 0x50ull, 0x0ull);
    {   /* 008d48a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d48a5u, 5u, 0xfffffa9ee8ull, 0x0ull);
    {   /* 008d48a5 CALL 0x8d4348 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d48aau);
        CALL_FN(008d4348);
    }
    s3_verify_return(c, 0x008d48aau);
    s3_instruction(c, 0x008d48aau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008d48aa MOV ECX,EAX */
    s3_instruction(c, 0x008d48acu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 008d48ac MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x008d48b0u, 5u, 0xffb3fdd7e8ull, 0x0ull);
    {   /* 008d48b0 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x8d48b5u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x008d48b5u);
    s3_instruction(c, 0x008d48b5u, 1u, 0x53ull, 0x0ull);
    {   /* 008d48b5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d48b6u, 1u, 0x53ull, 0x0ull);
    {   /* 008d48b6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d48b7u, 1u, 0x53ull, 0x0ull);
    {   /* 008d48b7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d48b8u, 1u, 0x53ull, 0x0ull);
    {   /* 008d48b8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d48b9u, 3u, 0xffce83ull, 0x0ull);
    {   /* 008d48b9 OR ESI,0xffffffff */
        uint32_t r_ = (c->r[6] | 0xffffffffu) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d48bcu, 1u, 0x56ull, 0x0ull);
    {   /* 008d48bc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d48bdu, 1u, 0x50ull, 0x0ull);
    {   /* 008d48bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d48beu, 1u, 0x53ull, 0x0ull);
    {   /* 008d48be PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d48bfu, 1u, 0x53ull, 0x0ull);
    {   /* 008d48bf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d48c0u, 6u, 0xbf03d415ffull, 0x0ull);
    {   /* 008d48c0 CALL dword ptr [0xbf03d4] */
        uint32_t t_ = rd32(0xbf03d4u);
        c->r[4] -= 4; wr32(c->r[4], 0x8d48c6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008d48c6u);
    s3_instruction(c, 0x008d48c6u, 3u, 0x3c083ull, 0x0ull);
    {   /* 008d48c6 ADD EAX,0x3 */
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
    s3_instruction(c, 0x008d48c9u, 3u, 0xfce083ull, 0x0ull);
    {   /* 008d48c9 AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d48ccu, 5u, 0x18c8bfe8ull, 0x0ull);
    {   /* 008d48cc CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d48d1u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x008d48d1u);
    s3_instruction(c, 0x008d48d1u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008d48d1 MOV EAX,ESP */
    s3_instruction(c, 0x008d48d3u, 1u, 0x56ull, 0x0ull);
    {   /* 008d48d3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d48d4u, 1u, 0x50ull, 0x0ull);
    {   /* 008d48d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d48d5u, 3u, 0xf075ffull, 0x0ull);
    {   /* 008d48d5 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d48d8u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008d48d8 MOV ECX,EDI */
    s3_instruction(c, 0x008d48dau, 5u, 0xc65ee8ull, 0x0ull);
    {   /* 008d48da CALL 0x8e0f3d */
        c->r[4] -= 4; wr32(c->r[4], 0x8d48dfu);
        CALL_FN(008e0f3d);
    }
    s3_verify_return(c, 0x008d48dfu);
    s3_instruction(c, 0x008d48dfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008d48df MOV ECX,EAX */
    s3_instruction(c, 0x008d48e1u, 5u, 0xc26ae8ull, 0x0ull);
    {   /* 008d48e1 CALL 0x8e0b50 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d48e6u);
        recomp_call(c, 0x8e0b50u);
    }
    s3_verify_return(c, 0x008d48e6u);
    s3_instruction(c, 0x008d48e6u, 1u, 0x51ull, 0x0ull);
    {   /* 008d48e6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d48e7u, 3u, 0xcc083ull, 0x0ull);
    {   /* 008d48e7 ADD EAX,0xc */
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
    s3_instruction(c, 0x008d48eau, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008d48ea MOV ECX,ESP */
    s3_instruction(c, 0x008d48ecu, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 008d48ec MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x008d48efu, 1u, 0x50ull, 0x0ull);
    {   /* 008d48ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d48f0u, 5u, 0xffb706ace8ull, 0x0ull);
    {   /* 008d48f0 CALL 0x444fa1 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d48f5u);
        recomp_call(c, 0x444fa1u);
    }
    s3_verify_return(c, 0x008d48f5u);
    s3_instruction(c, 0x008d48f5u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 008d48f5 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008d48f8u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 008d48f8 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008d48fbu, 1u, 0x50ull, 0x0ull);
    {   /* 008d48fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d48fcu, 5u, 0xfffffa47e8ull, 0x0ull);
    {   /* 008d48fc CALL 0x8d4348 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d4901u);
        CALL_FN(008d4348);
    }
    s3_verify_return(c, 0x008d4901u);
    s3_instruction(c, 0x008d4901u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008d4901 MOV ECX,EAX */
    s3_instruction(c, 0x008d4903u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008d4903 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008d4907u, 5u, 0xffb3fd80e8ull, 0x0ull);
    {   /* 008d4907 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x8d490cu);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x008d490cu);
    s3_instruction(c, 0x008d490cu, 1u, 0x50ull, 0x0ull);
    {   /* 008d490c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d490du, 5u, 0xffb8e8b2e8ull, 0x0ull);
    {   /* 008d490d CALL 0x4631c4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d4912u);
        recomp_call(c, 0x4631c4u);
    }
    s3_verify_return(c, 0x008d4912u);
    s3_instruction(c, 0x008d4912u, 3u, 0xcc483ull, 0x0ull);
    {   /* 008d4912 ADD ESP,0xc */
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
    s3_instruction(c, 0x008d4915u, 1u, 0x56ull, 0x0ull);
    {   /* 008d4915 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4916u, 1u, 0x50ull, 0x0ull);
    {   /* 008d4916 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4917u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 008d4917 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008d491au, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 008d491a MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x008d491du, 5u, 0xffb3fcf5e8ull, 0x0ull);
    {   /* 008d491d CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d4922u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x008d4922u);
    s3_instruction(c, 0x008d4922u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 008d4922 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008d4925u, 1u, 0x50ull, 0x0ull);
    {   /* 008d4925 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4926u, 1u, 0x56ull, 0x0ull);
    {   /* 008d4926 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4927u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008d4927 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008d492au, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 008d492a MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008d492eu, 5u, 0xffba81fae8ull, 0x0ull);
    {   /* 008d492e CALL 0x47cb2d */
        c->r[4] -= 4; wr32(c->r[4], 0x8d4933u);
        recomp_call(c, 0x47cb2du);
    }
    s3_verify_return(c, 0x008d4933u);
    s3_instruction(c, 0x008d4933u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008d4933 MOV ECX,EAX */
    s3_instruction(c, 0x008d4935u, 5u, 0xffb4388fe8ull, 0x0ull);
    {   /* 008d4935 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d493au);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x008d493au);
    s3_instruction(c, 0x008d493au, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 008d493a LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008d493du, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008d493d MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008d4941u, 5u, 0xffb31999e8ull, 0x0ull);
    {   /* 008d4941 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8d4946u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008d4946u);
    s3_instruction(c, 0x008d4946u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 008d4946 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008d4949u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 008d4949 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x008d494du, 5u, 0xffb2dd0ce8ull, 0x0ull);
    {   /* 008d494d CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x8d4952u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x008d4952u);
    s3_instruction(c, 0x008d4952u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 008d4952 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x008d4955u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008d4955 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008d4959u, 5u, 0xffb2dd00e8ull, 0x0ull);
    {   /* 008d4959 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x8d495eu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x008d495eu);
    s3_instruction(c, 0x008d495eu, 2u, 0x7febull, 0x0ull);
    goto L_008d49df;  /* 008d495e JMP 0x8d49df */
L_008d4960: ;
    s3_instruction(c, 0x008d4960u, 5u, 0xbf1100a1ull, 0x0ull);
    c->r[0] = rd32(0xbf1100u);  /* 008d4960 MOV EAX,dword ptr [0xbf1100] */
    s3_instruction(c, 0x008d4965u, 4u, 0x406448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[0] + 0x4u));  /* 008d4965 MOV EAX,dword ptr [ESI + EAX*0x1 + 0x4] */
    s3_instruction(c, 0x008d4969u, 3u, 0xc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 008d4969 MOV EAX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x008d496cu, 1u, 0x53ull, 0x0ull);
    {   /* 008d496c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d496du, 1u, 0x53ull, 0x0ull);
    {   /* 008d496d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d496eu, 1u, 0x53ull, 0x0ull);
    {   /* 008d496e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d496fu, 1u, 0x53ull, 0x0ull);
    {   /* 008d496f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4970u, 2u, 0xff6aull, 0x0ull);
    {   /* 008d4970 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4972u, 1u, 0x50ull, 0x0ull);
    {   /* 008d4972 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4973u, 1u, 0x53ull, 0x0ull);
    {   /* 008d4973 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4974u, 1u, 0x53ull, 0x0ull);
    {   /* 008d4974 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4975u, 6u, 0xbf03d415ffull, 0x0ull);
    {   /* 008d4975 CALL dword ptr [0xbf03d4] */
        uint32_t t_ = rd32(0xbf03d4u);
        c->r[4] -= 4; wr32(c->r[4], 0x8d497bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008d497bu);
    s3_instruction(c, 0x008d497bu, 3u, 0x3c083ull, 0x0ull);
    {   /* 008d497b ADD EAX,0x3 */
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
    s3_instruction(c, 0x008d497eu, 3u, 0xfce083ull, 0x0ull);
    {   /* 008d497e AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008d4981u, 5u, 0x18c80ae8ull, 0x0ull);
    {   /* 008d4981 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d4986u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x008d4986u);
    s3_instruction(c, 0x008d4986u, 5u, 0xbf1100a1ull, 0x0ull);
    c->r[0] = rd32(0xbf1100u);  /* 008d4986 MOV EAX,dword ptr [0xbf1100] */
    s3_instruction(c, 0x008d498bu, 4u, 0x406748bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + c->r[0] + 0x4u));  /* 008d498b MOV ESI,dword ptr [ESI + EAX*0x1 + 0x4] */
    s3_instruction(c, 0x008d498fu, 3u, 0xc768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0xcu));  /* 008d498f MOV ESI,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x008d4992u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 008d4992 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x008d4995u, 1u, 0x53ull, 0x0ull);
    {   /* 008d4995 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4996u, 1u, 0x53ull, 0x0ull);
    {   /* 008d4996 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d4997u, 5u, 0x3fffffff68ull, 0x0ull);
    {   /* 008d4997 PUSH 0x3fffffff */
        uint32_t v_ = 0x3fffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d499cu, 3u, 0xdc75ffull, 0x0ull);
    {   /* 008d499c PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d499fu, 2u, 0xff6aull, 0x0ull);
    {   /* 008d499f PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d49a1u, 1u, 0x56ull, 0x0ull);
    {   /* 008d49a1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d49a2u, 1u, 0x53ull, 0x0ull);
    {   /* 008d49a2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d49a3u, 1u, 0x53ull, 0x0ull);
    {   /* 008d49a3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d49a4u, 6u, 0xbf03d415ffull, 0x0ull);
    {   /* 008d49a4 CALL dword ptr [0xbf03d4] */
        uint32_t t_ = rd32(0xbf03d4u);
        c->r[4] -= 4; wr32(c->r[4], 0x8d49aau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008d49aau);
    s3_instruction(c, 0x008d49aau, 2u, 0xff6aull, 0x0ull);
    {   /* 008d49aa PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d49acu, 3u, 0xdc75ffull, 0x0ull);
    {   /* 008d49ac PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d49afu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 008d49af LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008d49b2u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 008d49b2 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x008d49b5u, 5u, 0xffb3fc5de8ull, 0x0ull);
    {   /* 008d49b5 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d49bau);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x008d49bau);
    s3_instruction(c, 0x008d49bau, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 008d49ba LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008d49bdu, 1u, 0x50ull, 0x0ull);
    {   /* 008d49bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d49beu, 2u, 0xff6aull, 0x0ull);
    {   /* 008d49be PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d49c0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008d49c0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008d49c3u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008d49c3 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008d49c7u, 5u, 0xffba8161e8ull, 0x0ull);
    {   /* 008d49c7 CALL 0x47cb2d */
        c->r[4] -= 4; wr32(c->r[4], 0x8d49ccu);
        recomp_call(c, 0x47cb2du);
    }
    s3_verify_return(c, 0x008d49ccu);
    s3_instruction(c, 0x008d49ccu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008d49cc MOV ECX,EAX */
    s3_instruction(c, 0x008d49ceu, 5u, 0xffb437f6e8ull, 0x0ull);
    {   /* 008d49ce CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d49d3u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x008d49d3u);
    s3_instruction(c, 0x008d49d3u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 008d49d3 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008d49d6u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008d49d6 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008d49dau, 5u, 0xffb31900e8ull, 0x0ull);
    {   /* 008d49da CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8d49dfu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008d49dfu);
L_008d49df: ;
    s3_instruction(c, 0x008d49dfu, 3u, 0xf045ffull, 0x0ull);
    {   /* 008d49df INC dword ptr [EBP + -0x10] */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x008d49e2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 008d49e2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008d49e5u, 5u, 0xfffffccfe9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_008d46b9;  /* 008d49e5 JMP 0x8d46b9 */
L_008d49ea: ;
    s3_instruction(c, 0x008d49eau, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 008d49ea MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008d49edu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 008d49ed LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008d49f0u, 1u, 0x50ull, 0x0ull);
    {   /* 008d49f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008d49f1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008d49f1 MOV ECX,ESI */
    s3_instruction(c, 0x008d49f3u, 2u, 0x1e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[3]));  /* 008d49f3 MOV dword ptr [ESI],EBX */
    s3_instruction(c, 0x008d49f5u, 5u, 0xffbbc3d8e8ull, 0x0ull);
    {   /* 008d49f5 CALL 0x490dd2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8d49fau);
        recomp_call(c, 0x490dd2u);
    }
    s3_verify_return(c, 0x008d49fau);
    s3_instruction(c, 0x008d49fau, 7u, 0x1d045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(0x1u));  /* 008d49fa MOV dword ptr [EBP + -0x30],0x1 */
    s3_instruction(c, 0x008d4a01u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008d4a01 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008d4a04u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 008d4a04 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x008d4a07u, 5u, 0xffb9fd40e8ull, 0x0ull);
    {   /* 008d4a07 CALL 0x47474c */
        c->r[4] -= 4; wr32(c->r[4], 0x8d4a0cu);
        recomp_call(c, 0x47474cu);
    }
    s3_verify_return(c, 0x008d4a0cu);
    s3_instruction(c, 0x008d4a0cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008d4a0c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008d4a0fu, 3u, 0xc4658dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffffc4u);  /* 008d4a0f LEA ESP,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x008d4a12u, 1u, 0x5full, 0x0ull);
    {   /* 008d4a12 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008d4a13u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 008d4a13 MOV EAX,ESI */
    s3_instruction(c, 0x008d4a15u, 1u, 0x5eull, 0x0ull);
    {   /* 008d4a15 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008d4a16u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008d4a16 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008d4a1du, 1u, 0x5bull, 0x0ull);
    {   /* 008d4a1d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008d4a1eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008d4a1e LEAVE */
    s3_instruction(c, 0x008d4a1fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008d4a1f RET 0x4 */
}
