#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_008700b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008700b4u, 5u, 0xac9314b8ull, 0x0ull);
    c->r[0] = 0xac9314u;  /* 008700b4 MOV EAX,0xac9314 */
    s3_instruction(c, 0x008700b9u, 5u, 0x1f0adae8ull, 0x0ull);
    {   /* 008700b9 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8700beu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008700beu);
    s3_instruction(c, 0x008700beu, 3u, 0x44ec83ull, 0x0ull);
    {   /* 008700be SUB ESP,0x44 */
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
    s3_instruction(c, 0x008700c1u, 1u, 0x53ull, 0x0ull);
    {   /* 008700c1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008700c2u, 1u, 0x56ull, 0x0ull);
    {   /* 008700c2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008700c3u, 1u, 0x57ull, 0x0ull);
    {   /* 008700c3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008700c4u, 2u, 0x2d6aull, 0x0ull);
    {   /* 008700c4 PUSH 0x2d */
        uint32_t v_ = 0x2du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008700c6u, 5u, 0x8bbfull, 0x0ull);
    c->r[7] = 0x8bu;  /* 008700c6 MOV EDI,0x8b */
    s3_instruction(c, 0x008700cbu, 1u, 0x57ull, 0x0ull);
    {   /* 008700cb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008700ccu, 2u, 0x236aull, 0x0ull);
    {   /* 008700cc PUSH 0x23 */
        uint32_t v_ = 0x23u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008700ceu, 2u, 0x96aull, 0x0ull);
    {   /* 008700ce PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008700d0u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008700d0 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008700d3u, 1u, 0x50ull, 0x0ull);
    {   /* 008700d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008700d4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008700d4 MOV ESI,ECX */
    s3_instruction(c, 0x008700d6u, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 008700d6 CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x8700dcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008700dcu);
    s3_instruction(c, 0x008700dcu, 2u, 0x416aull, 0x0ull);
    {   /* 008700dc PUSH 0x41 */
        uint32_t v_ = 0x41u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008700deu, 1u, 0x57ull, 0x0ull);
    {   /* 008700de PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008700dfu, 2u, 0x376aull, 0x0ull);
    {   /* 008700df PUSH 0x37 */
        uint32_t v_ = 0x37u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008700e1u, 2u, 0x96aull, 0x0ull);
    {   /* 008700e1 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008700e3u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 008700e3 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008700e6u, 1u, 0x50ull, 0x0ull);
    {   /* 008700e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008700e7u, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 008700e7 CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x8700edu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008700edu);
    s3_instruction(c, 0x008700edu, 2u, 0x556aull, 0x0ull);
    {   /* 008700ed PUSH 0x55 */
        uint32_t v_ = 0x55u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008700efu, 1u, 0x57ull, 0x0ull);
    {   /* 008700ef PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008700f0u, 2u, 0x4b6aull, 0x0ull);
    {   /* 008700f0 PUSH 0x4b */
        uint32_t v_ = 0x4bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008700f2u, 2u, 0x96aull, 0x0ull);
    {   /* 008700f2 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008700f4u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 008700f4 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008700f7u, 1u, 0x50ull, 0x0ull);
    {   /* 008700f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008700f8u, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 008700f8 CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x8700feu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008700feu);
    s3_instruction(c, 0x008700feu, 2u, 0xdb33ull, 0x0ull);
    {   /* 008700fe XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00870100u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00870100 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00870103u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00870103 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00870106u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00870106 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x00870109u, 3u, 0x1475ffull, 0x0ull);
    {   /* 00870109 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087010cu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0087010c LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0087010fu, 3u, 0x1075ffull, 0x0ull);
    {   /* 0087010f PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870112u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00870112 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00870116u, 1u, 0x50ull, 0x0ull);
    {   /* 00870116 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870117u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 00870117 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x87011du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0087011du);
    s3_instruction(c, 0x0087011du, 2u, 0xc085ull, 0x0ull);
    {   /* 0087011d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087011fu, 2u, 0x7274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00870193; }  /* 0087011f JE 0x870193 */
    s3_instruction(c, 0x00870121u, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 00870121 LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00870124u, 5u, 0x102068ull, 0x0ull);
    {   /* 00870124 PUSH 0x1020 */
        uint32_t v_ = 0x1020u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870129u, 1u, 0x50ull, 0x0ull);
    {   /* 00870129 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087012au, 5u, 0xfff2e6d6e8ull, 0x0ull);
    {   /* 0087012a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x87012fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0087012fu);
    s3_instruction(c, 0x0087012fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087012f MOV ECX,EAX */
    s3_instruction(c, 0x00870131u, 5u, 0xffb9631fe8ull, 0x0ull);
    {   /* 00870131 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x870136u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00870136u);
    s3_instruction(c, 0x00870136u, 2u, 0x30ffull, 0x0ull);
    {   /* 00870136 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870138u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00870138 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0087013bu, 1u, 0x50ull, 0x0ull);
    {   /* 0087013b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087013cu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0087013c MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00870140u, 5u, 0xffbd5a06e8ull, 0x0ull);
    {   /* 00870140 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x870145u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00870145u);
    s3_instruction(c, 0x00870145u, 1u, 0x59ull, 0x0ull);
    {   /* 00870145 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00870146u, 1u, 0x59ull, 0x0ull);
    {   /* 00870146 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00870147u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00870147 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0087014au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0087014a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0087014eu, 5u, 0xffb9618ce8ull, 0x0ull);
    {   /* 0087014e CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x870153u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00870153u);
    s3_instruction(c, 0x00870153u, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 00870153 LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00870156u, 5u, 0x102168ull, 0x0ull);
    {   /* 00870156 PUSH 0x1021 */
        uint32_t v_ = 0x1021u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087015bu, 1u, 0x50ull, 0x0ull);
    {   /* 0087015b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087015cu, 5u, 0xfff2e6a4e8ull, 0x0ull);
    {   /* 0087015c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x870161u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00870161u);
    s3_instruction(c, 0x00870161u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00870161 MOV ECX,EAX */
    s3_instruction(c, 0x00870163u, 5u, 0xffb962ede8ull, 0x0ull);
    {   /* 00870163 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x870168u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00870168u);
    s3_instruction(c, 0x00870168u, 6u, 0xb6cb6ffull, 0x0ull);
    {   /* 00870168 PUSH dword ptr [ESI + 0xb6c] */
        uint32_t v_ = rd32((c->r[6] + 0xb6cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087016eu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0087016e MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00870170u, 6u, 0xb68b6ffull, 0x0ull);
    {   /* 00870170 PUSH dword ptr [ESI + 0xb68] */
        uint32_t v_ = rd32((c->r[6] + 0xb68u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870176u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00870176 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0087017au, 1u, 0x50ull, 0x0ull);
    {   /* 0087017a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087017bu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0087017b LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0087017eu, 1u, 0x50ull, 0x0ull);
    {   /* 0087017e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087017fu, 5u, 0xffbd59c7e8ull, 0x0ull);
    {   /* 0087017f CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x870184u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00870184u);
    s3_instruction(c, 0x00870184u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00870184 ADD ESP,0x10 */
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
    s3_instruction(c, 0x00870187u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00870187 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0087018bu, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 0087018b LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0087018eu, 5u, 0x122e9ull, 0x0ull);
    goto L_008702b5;  /* 0087018e JMP 0x8702b5 */
L_00870193: ;
    s3_instruction(c, 0x00870193u, 3u, 0x1475ffull, 0x0ull);
    {   /* 00870193 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870196u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00870196 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00870199u, 3u, 0x1075ffull, 0x0ull);
    {   /* 00870199 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087019cu, 1u, 0x50ull, 0x0ull);
    {   /* 0087019c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087019du, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 0087019d CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x8701a3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008701a3u);
    s3_instruction(c, 0x008701a3u, 2u, 0xc085ull, 0x0ull);
    {   /* 008701a3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008701a5u, 2u, 0x7a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00870221; }  /* 008701a5 JE 0x870221 */
    s3_instruction(c, 0x008701a7u, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 008701a7 LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x008701aau, 5u, 0x102268ull, 0x0ull);
    {   /* 008701aa PUSH 0x1022 */
        uint32_t v_ = 0x1022u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008701afu, 1u, 0x50ull, 0x0ull);
    {   /* 008701af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008701b0u, 5u, 0xfff2e650e8ull, 0x0ull);
    {   /* 008701b0 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8701b5u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008701b5u);
    s3_instruction(c, 0x008701b5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008701b5 MOV ECX,EAX */
    s3_instruction(c, 0x008701b7u, 5u, 0xffb96299e8ull, 0x0ull);
    {   /* 008701b7 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8701bcu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008701bcu);
    s3_instruction(c, 0x008701bcu, 2u, 0x30ffull, 0x0ull);
    {   /* 008701bc PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008701beu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 008701be LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008701c1u, 1u, 0x50ull, 0x0ull);
    {   /* 008701c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008701c2u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 008701c2 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008701c6u, 5u, 0xffbd5980e8ull, 0x0ull);
    {   /* 008701c6 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x8701cbu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x008701cbu);
    s3_instruction(c, 0x008701cbu, 1u, 0x59ull, 0x0ull);
    {   /* 008701cb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008701ccu, 1u, 0x59ull, 0x0ull);
    {   /* 008701cc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008701cdu, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 008701cd LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x008701d0u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008701d0 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008701d4u, 5u, 0xffb96106e8ull, 0x0ull);
    {   /* 008701d4 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8701d9u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008701d9u);
    s3_instruction(c, 0x008701d9u, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 008701d9 LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x008701dcu, 5u, 0x102168ull, 0x0ull);
    {   /* 008701dc PUSH 0x1021 */
        uint32_t v_ = 0x1021u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008701e1u, 1u, 0x50ull, 0x0ull);
    {   /* 008701e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008701e2u, 5u, 0xfff2e61ee8ull, 0x0ull);
    {   /* 008701e2 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8701e7u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008701e7u);
    s3_instruction(c, 0x008701e7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008701e7 MOV ECX,EAX */
    s3_instruction(c, 0x008701e9u, 5u, 0xffb96267e8ull, 0x0ull);
    {   /* 008701e9 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8701eeu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008701eeu);
    s3_instruction(c, 0x008701eeu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008701ee MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008701f0u, 6u, 0xb80868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xb80u));  /* 008701f0 MOV EAX,dword ptr [ESI + 0xb80] */
    s3_instruction(c, 0x008701f6u, 7u, 0xb7886b4ffull, 0x0ull);
    {   /* 008701f6 PUSH dword ptr [ESI + EAX*0x4 + 0xb78] */
        uint32_t v_ = rd32((c->r[6] + c->r[0] * 4u + 0xb78u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008701fdu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008701fd MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00870201u, 7u, 0xb7086b4ffull, 0x0ull);
    {   /* 00870201 PUSH dword ptr [ESI + EAX*0x4 + 0xb70] */
        uint32_t v_ = rd32((c->r[6] + c->r[0] * 4u + 0xb70u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870208u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00870208 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0087020bu, 1u, 0x51ull, 0x0ull);
    {   /* 0087020b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087020cu, 1u, 0x50ull, 0x0ull);
    {   /* 0087020c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087020du, 5u, 0xffbd5939e8ull, 0x0ull);
    {   /* 0087020d CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x870212u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00870212u);
    s3_instruction(c, 0x00870212u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00870212 ADD ESP,0x10 */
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
    s3_instruction(c, 0x00870215u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00870215 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00870219u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00870219 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0087021cu, 5u, 0x94e9ull, 0x0ull);
    goto L_008702b5;  /* 0087021c JMP 0x8702b5 */
L_00870221: ;
    s3_instruction(c, 0x00870221u, 3u, 0x1475ffull, 0x0ull);
    {   /* 00870221 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870224u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00870224 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00870227u, 3u, 0x1075ffull, 0x0ull);
    {   /* 00870227 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087022au, 1u, 0x50ull, 0x0ull);
    {   /* 0087022a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087022bu, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 0087022b CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x870231u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00870231u);
    s3_instruction(c, 0x00870231u, 2u, 0xc085ull, 0x0ull);
    {   /* 00870231 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00870233u, 6u, 0x81840full, 0x0ull);
    if (c->eflags_zf) { goto L_008702ba; }  /* 00870233 JE 0x8702ba */
    s3_instruction(c, 0x00870239u, 2u, 0xc033ull, 0x0ull);
    {   /* 00870239 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087023bu, 6u, 0xb809e39ull, 0x0ull);
    {   /* 0087023b CMP dword ptr [ESI + 0xb80],EBX */
        uint32_t ad_ = (c->r[6] + 0xb80u);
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
    s3_instruction(c, 0x00870241u, 5u, 0x102468ull, 0x0ull);
    {   /* 00870241 PUSH 0x1024 */
        uint32_t v_ = 0x1024u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870246u, 3u, 0xc0940full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 00870246 SETE AL */
    s3_instruction(c, 0x00870249u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00870249 MOV EDI,EAX */
    s3_instruction(c, 0x0087024bu, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 0087024b LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0087024eu, 1u, 0x50ull, 0x0ull);
    {   /* 0087024e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087024fu, 5u, 0xfff2e5b1e8ull, 0x0ull);
    {   /* 0087024f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x870254u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00870254u);
    s3_instruction(c, 0x00870254u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00870254 MOV ECX,EAX */
    s3_instruction(c, 0x00870256u, 5u, 0xffb961fae8ull, 0x0ull);
    {   /* 00870256 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x87025bu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0087025bu);
    s3_instruction(c, 0x0087025bu, 2u, 0x30ffull, 0x0ull);
    {   /* 0087025b PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087025du, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0087025d LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00870260u, 1u, 0x50ull, 0x0ull);
    {   /* 00870260 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870261u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00870261 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00870265u, 5u, 0xffbd58e1e8ull, 0x0ull);
    {   /* 00870265 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x87026au);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x0087026au);
    s3_instruction(c, 0x0087026au, 1u, 0x59ull, 0x0ull);
    {   /* 0087026a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087026bu, 1u, 0x59ull, 0x0ull);
    {   /* 0087026b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087026cu, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 0087026c LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0087026fu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0087026f MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00870273u, 5u, 0xffb96067e8ull, 0x0ull);
    {   /* 00870273 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x870278u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00870278u);
    s3_instruction(c, 0x00870278u, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 00870278 LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0087027bu, 5u, 0x102168ull, 0x0ull);
    {   /* 0087027b PUSH 0x1021 */
        uint32_t v_ = 0x1021u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870280u, 1u, 0x50ull, 0x0ull);
    {   /* 00870280 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870281u, 5u, 0xfff2e57fe8ull, 0x0ull);
    {   /* 00870281 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x870286u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00870286u);
    s3_instruction(c, 0x00870286u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00870286 MOV ECX,EAX */
    s3_instruction(c, 0x00870288u, 5u, 0xffb961c8e8ull, 0x0ull);
    {   /* 00870288 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x87028du);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0087028du);
    s3_instruction(c, 0x0087028du, 7u, 0xb78beb4ffull, 0x0ull);
    {   /* 0087028d PUSH dword ptr [ESI + EDI*0x4 + 0xb78] */
        uint32_t v_ = rd32((c->r[6] + c->r[7] * 4u + 0xb78u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870294u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00870294 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00870296u, 7u, 0xb70beb4ffull, 0x0ull);
    {   /* 00870296 PUSH dword ptr [ESI + EDI*0x4 + 0xb70] */
        uint32_t v_ = rd32((c->r[6] + c->r[7] * 4u + 0xb70u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087029du, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0087029d MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x008702a1u, 1u, 0x50ull, 0x0ull);
    {   /* 008702a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008702a2u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008702a2 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008702a5u, 1u, 0x50ull, 0x0ull);
    {   /* 008702a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008702a6u, 5u, 0xffbd58a0e8ull, 0x0ull);
    {   /* 008702a6 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x8702abu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x008702abu);
    s3_instruction(c, 0x008702abu, 3u, 0x10c483ull, 0x0ull);
    {   /* 008702ab ADD ESP,0x10 */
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
    s3_instruction(c, 0x008702aeu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008702ae MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008702b2u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 008702b2 LEA ECX,dword ptr [EBP + 0x14] */
L_008702b5: ;
    s3_instruction(c, 0x008702b5u, 5u, 0xffb96025e8ull, 0x0ull);
    {   /* 008702b5 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8702bau);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008702bau);
L_008702ba: ;
    s3_instruction(c, 0x008702bau, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 008702ba MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008702bdu, 2u, 0xcb3bull, 0x0ull);
    {   /* 008702bd CMP ECX,EBX */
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
    s3_instruction(c, 0x008702bfu, 6u, 0xe7840full, 0x0ull);
    if (c->eflags_zf) { goto L_008703ac; }  /* 008702bf JE 0x8703ac */
    s3_instruction(c, 0x008702c5u, 2u, 0x1938ull, 0x0ull);
    {   /* 008702c5 CMP byte ptr [ECX],BL */
        uint32_t ad_ = c->r[1];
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
    s3_instruction(c, 0x008702c7u, 6u, 0xdf840full, 0x0ull);
    if (c->eflags_zf) { goto L_008703ac; }  /* 008702c7 JE 0x8703ac */
    s3_instruction(c, 0x008702cdu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 008702cd MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008702d0u, 2u, 0xc33bull, 0x0ull);
    {   /* 008702d0 CMP EAX,EBX */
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
    s3_instruction(c, 0x008702d2u, 6u, 0xd4840full, 0x0ull);
    if (c->eflags_zf) { goto L_008703ac; }  /* 008702d2 JE 0x8703ac */
    s3_instruction(c, 0x008702d8u, 2u, 0x1838ull, 0x0ull);
    {   /* 008702d8 CMP byte ptr [EAX],BL */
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
    s3_instruction(c, 0x008702dau, 6u, 0xcc840full, 0x0ull);
    if (c->eflags_zf) { goto L_008703ac; }  /* 008702da JE 0x8703ac */
    s3_instruction(c, 0x008702e0u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 008702e0 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x008702e3u, 3u, 0xfc498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xfffffffcu));  /* 008702e3 MOV ECX,dword ptr [ECX + -0x4] */
    s3_instruction(c, 0x008702e6u, 2u, 0xc13bull, 0x0ull);
    {   /* 008702e6 CMP EAX,ECX */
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
    s3_instruction(c, 0x008702e8u, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008702ec; }  /* 008702e8 JGE 0x8702ec */
    s3_instruction(c, 0x008702eau, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 008702ea MOV EAX,ECX */
L_008702ec: ;
    s3_instruction(c, 0x008702ecu, 3u, 0x403c8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[0] * 2u);  /* 008702ec LEA EDI,dword ptr [EAX + EAX*0x2] */
    s3_instruction(c, 0x008702efu, 2u, 0xe7d1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0x1u);  /* 008702ef SHL EDI,0x1 */
    s3_instruction(c, 0x008702f1u, 3u, 0x145d89ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[3]));  /* 008702f1 MOV dword ptr [EBP + 0x14],EBX */
    s3_instruction(c, 0x008702f4u, 5u, 0xb3a42868ull, 0x0ull);
    {   /* 008702f4 PUSH 0xb3a428 */
        uint32_t v_ = 0xb3a428u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008702f9u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 008702f9 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008702fcu, 1u, 0x50ull, 0x0ull);
    {   /* 008702fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008702fdu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008702fd LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00870300u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00870300 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00870304u, 5u, 0xffc0c64ee8ull, 0x0ull);
    {   /* 00870304 CALL 0x47c957 */
        c->r[4] -= 4; wr32(c->r[4], 0x870309u);
        recomp_call(c, 0x47c957u);
    }
    s3_verify_return(c, 0x00870309u);
    s3_instruction(c, 0x00870309u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00870309 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0087030cu, 1u, 0x51ull, 0x0ull);
    {   /* 0087030c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087030du, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0087030d LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00870310u, 1u, 0x51ull, 0x0ull);
    {   /* 00870310 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870311u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00870311 MOV ECX,EAX */
    s3_instruction(c, 0x00870313u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00870313 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00870317u, 5u, 0xffc03440e8ull, 0x0ull);
    {   /* 00870317 CALL 0x47375c */
        c->r[4] -= 4; wr32(c->r[4], 0x87031cu);
        recomp_call(c, 0x47375cu);
    }
    s3_verify_return(c, 0x0087031cu);
    s3_instruction(c, 0x0087031cu, 1u, 0x50ull, 0x0ull);
    {   /* 0087031c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087031du, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 0087031d LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00870320u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00870320 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00870324u, 5u, 0xffba7ea0e8ull, 0x0ull);
    {   /* 00870324 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x870329u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00870329u);
    s3_instruction(c, 0x00870329u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00870329 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0087032cu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0087032c MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00870330u, 5u, 0xffb95faae8ull, 0x0ull);
    {   /* 00870330 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x870335u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00870335u);
    s3_instruction(c, 0x00870335u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00870335 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00870338u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00870338 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0087033cu, 5u, 0xffb95f9ee8ull, 0x0ull);
    {   /* 0087033c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x870341u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00870341u);
    s3_instruction(c, 0x00870341u, 2u, 0x16aull, 0x0ull);
    {   /* 00870341 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870343u, 1u, 0x57ull, 0x0ull);
    {   /* 00870343 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870344u, 1u, 0x51ull, 0x0ull);
    {   /* 00870344 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870345u, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 00870345 LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00870348u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00870348 MOV ECX,ESP */
    s3_instruction(c, 0x0087034au, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0087034a MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0087034du, 1u, 0x50ull, 0x0ull);
    {   /* 0087034d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087034eu, 5u, 0xffbb7ebee8ull, 0x0ull);
    {   /* 0087034e CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x870353u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x00870353u);
    s3_instruction(c, 0x00870353u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00870353 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00870356u, 3u, 0x47e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x4u);  /* 00870356 LEA EDI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00870359u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00870359 MOV ECX,EDI */
    s3_instruction(c, 0x0087035bu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0087035b MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0087035fu, 3u, 0x3050ffull, 0x0ull);
    {   /* 0087035f CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x870362u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00870362u);
    s3_instruction(c, 0x00870362u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00870362 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00870365u, 4u, 0x1408448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x14u);  /* 00870365 LEA EAX,dword ptr [EAX + ECX*0x1 + 0x14] */
    s3_instruction(c, 0x00870369u, 1u, 0x50ull, 0x0ull);
    {   /* 00870369 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087036au, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0087036a MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0087036cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0087036c MOV ECX,EDI */
    s3_instruction(c, 0x0087036eu, 3u, 0x2c50ffull, 0x0ull);
    {   /* 0087036e CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x870371u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00870371u);
    s3_instruction(c, 0x00870371u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00870371 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00870374u, 4u, 0x1408448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x14u);  /* 00870374 LEA EAX,dword ptr [EAX + ECX*0x1 + 0x14] */
    s3_instruction(c, 0x00870378u, 1u, 0x50ull, 0x0ull);
    {   /* 00870378 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870379u, 6u, 0x6488e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x648u);  /* 00870379 LEA ECX,dword ptr [ESI + 0x648] */
    s3_instruction(c, 0x0087037fu, 5u, 0x76ca4e8ull, 0x0ull);
    {   /* 0087037f CALL 0x8e7028 */
        c->r[4] -= 4; wr32(c->r[4], 0x870384u);
        recomp_call(c, 0x8e7028u);
    }
    s3_verify_return(c, 0x00870384u);
    s3_instruction(c, 0x00870384u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00870384 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00870387u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00870387 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0087038bu, 5u, 0xffb95f4fe8ull, 0x0ull);
    {   /* 0087038b CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x870390u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00870390u);
    s3_instruction(c, 0x00870390u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00870390 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00870393u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00870393 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00870396u, 5u, 0xffb95f44e8ull, 0x0ull);
    {   /* 00870396 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x87039bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0087039bu);
    s3_instruction(c, 0x0087039bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0087039b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087039fu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0087039f LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008703a2u, 5u, 0xffb95f38e8ull, 0x0ull);
    {   /* 008703a2 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8703a7u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008703a7u);
    s3_instruction(c, 0x008703a7u, 2u, 0x16aull, 0x0ull);
    {   /* 008703a7 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008703a9u, 1u, 0x58ull, 0x0ull);
    {   /* 008703a9 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x008703aau, 2u, 0x24ebull, 0x0ull);
    goto L_008703d0;  /* 008703aa JMP 0x8703d0 */
L_008703ac: ;
    s3_instruction(c, 0x008703acu, 6u, 0x6488e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x648u);  /* 008703ac LEA ECX,dword ptr [ESI + 0x648] */
    s3_instruction(c, 0x008703b2u, 5u, 0x76a6ce8ull, 0x0ull);
    {   /* 008703b2 CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x8703b7u);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x008703b7u);
    s3_instruction(c, 0x008703b7u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008703b7 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008703bau, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 008703ba MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x008703bdu, 5u, 0xffb95f1de8ull, 0x0ull);
    {   /* 008703bd CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8703c2u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008703c2u);
    s3_instruction(c, 0x008703c2u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008703c2 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008703c6u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008703c6 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008703c9u, 5u, 0xffb95f11e8ull, 0x0ull);
    {   /* 008703c9 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8703ceu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008703ceu);
    s3_instruction(c, 0x008703ceu, 2u, 0xc033ull, 0x0ull);
    {   /* 008703ce XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008703d0: ;
    s3_instruction(c, 0x008703d0u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008703d0 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008703d3u, 1u, 0x5full, 0x0ull);
    {   /* 008703d3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008703d4u, 1u, 0x5eull, 0x0ull);
    {   /* 008703d4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008703d5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008703d5 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008703dcu, 1u, 0x5bull, 0x0ull);
    {   /* 008703dc POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008703ddu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008703dd LEAVE */
    s3_instruction(c, 0x008703deu, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 008703de RET 0x10 */
}
void fn_008703e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008703e1u, 5u, 0xac9328b8ull, 0x0ull);
    c->r[0] = 0xac9328u;  /* 008703e1 MOV EAX,0xac9328 */
    s3_instruction(c, 0x008703e6u, 5u, 0x1f07ade8ull, 0x0ull);
    {   /* 008703e6 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8703ebu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008703ebu);
    s3_instruction(c, 0x008703ebu, 1u, 0x56ull, 0x0ull);
    {   /* 008703eb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008703ecu, 3u, 0x1475ffull, 0x0ull);
    {   /* 008703ec PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008703efu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008703ef MOV ESI,ECX */
    s3_instruction(c, 0x008703f1u, 3u, 0x1075ffull, 0x0ull);
    {   /* 008703f1 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008703f4u, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 008703f4 LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x008703f7u, 1u, 0x50ull, 0x0ull);
    {   /* 008703f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008703f8u, 6u, 0x5e0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5e0u));  /* 008703f8 MOV EAX,dword ptr [ESI + 0x5e0] */
    s3_instruction(c, 0x008703feu, 7u, 0x608868c8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + c->r[0] * 4u + 0x608u));  /* 008703fe MOV ECX,dword ptr [ESI + EAX*0x4 + 0x608] */
    s3_instruction(c, 0x00870405u, 5u, 0xffffcf53e8ull, 0x0ull);
    {   /* 00870405 CALL 0x86d35d */
        c->r[4] -= 4; wr32(c->r[4], 0x87040au);
        CALL_FN(0086d35d);
    }
    s3_verify_return(c, 0x0087040au);
    s3_instruction(c, 0x0087040au, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 0087040a MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0087040du, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0087040d AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00870411u, 2u, 0xc085ull, 0x0ull);
    {   /* 00870411 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00870413u, 2u, 0x4074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00870455; }  /* 00870413 JE 0x870455 */
    s3_instruction(c, 0x00870415u, 3u, 0x3880ull, 0x0ull);
    {   /* 00870415 CMP byte ptr [EAX],0x0 */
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
    s3_instruction(c, 0x00870418u, 2u, 0x3b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00870455; }  /* 00870418 JE 0x870455 */
    s3_instruction(c, 0x0087041au, 1u, 0x57ull, 0x0ull);
    {   /* 0087041a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087041bu, 3u, 0x47e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x4u);  /* 0087041b LEA EDI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0087041eu, 1u, 0x50ull, 0x0ull);
    {   /* 0087041e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087041fu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0087041f MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00870421u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00870421 MOV ECX,EDI */
    s3_instruction(c, 0x00870423u, 3u, 0x3050ffull, 0x0ull);
    {   /* 00870423 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x870426u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00870426u);
    s3_instruction(c, 0x00870426u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00870426 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00870429u, 4u, 0x1408448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x14u);  /* 00870429 LEA EAX,dword ptr [EAX + ECX*0x1 + 0x14] */
    s3_instruction(c, 0x0087042du, 1u, 0x50ull, 0x0ull);
    {   /* 0087042d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087042eu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0087042e MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00870430u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00870430 MOV ECX,EDI */
    s3_instruction(c, 0x00870432u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 00870432 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x870435u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00870435u);
    s3_instruction(c, 0x00870435u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00870435 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00870438u, 4u, 0x1408448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x14u);  /* 00870438 LEA EAX,dword ptr [EAX + ECX*0x1 + 0x14] */
    s3_instruction(c, 0x0087043cu, 1u, 0x50ull, 0x0ull);
    {   /* 0087043c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087043du, 6u, 0x6488e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x648u);  /* 0087043d LEA ECX,dword ptr [ESI + 0x648] */
    s3_instruction(c, 0x00870443u, 5u, 0x76a35e8ull, 0x0ull);
    {   /* 00870443 CALL 0x8e6e7d */
        c->r[4] -= 4; wr32(c->r[4], 0x870448u);
        recomp_call(c, 0x8e6e7du);
    }
    s3_verify_return(c, 0x00870448u);
    s3_instruction(c, 0x00870448u, 10u, 0x1f4000000b6486c7ull, 0x0ull);
    wr32((c->r[6] + 0xb64u), (uint32_t)(0x1f40u));  /* 00870448 MOV dword ptr [ESI + 0xb64],0x1f40 */
    s3_instruction(c, 0x00870452u, 1u, 0x5full, 0x0ull);
    {   /* 00870452 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00870453u, 2u, 0xbebull, 0x0ull);
    goto L_00870460;  /* 00870453 JMP 0x870460 */
L_00870455: ;
    s3_instruction(c, 0x00870455u, 6u, 0x6488e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x648u);  /* 00870455 LEA ECX,dword ptr [ESI + 0x648] */
    s3_instruction(c, 0x0087045bu, 5u, 0x769c3e8ull, 0x0ull);
    {   /* 0087045b CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x870460u);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x00870460u);
L_00870460: ;
    s3_instruction(c, 0x00870460u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00870460 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00870464u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00870464 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00870467u, 5u, 0xffb95e73e8ull, 0x0ull);
    {   /* 00870467 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x87046cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0087046cu);
    s3_instruction(c, 0x0087046cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0087046c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0087046fu, 1u, 0x5eull, 0x0ull);
    {   /* 0087046f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00870470u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00870470 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00870477u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00870477 LEAVE */
    s3_instruction(c, 0x00870478u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 00870478 RET 0x10 */
}
void fn_008753b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008753b5u, 5u, 0xbf0f94b8ull, 0x0ull);
    c->r[0] = 0xbf0f94u;  /* 008753b5 MOV EAX,0xbf0f94 */
    s3_instruction(c, 0x008753bau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008753ba RET */
}
void fn_008753bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008753bbu, 5u, 0xbf0f94b8ull, 0x0ull);
    c->r[0] = 0xbf0f94u;  /* 008753bb MOV EAX,0xbf0f94 */
    s3_instruction(c, 0x008753c0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008753c0 MOV ECX,EAX */
    s3_instruction(c, 0x008753c2u, 2u, 0xc985ull, 0x0ull);
    {   /* 008753c2 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008753c4u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008753d2; }  /* 008753c4 JE 0x8753d2 */
L_008753c6: ;
    s3_instruction(c, 0x008753c6u, 4u, 0x424443bull, 0x0ull);
    {   /* 008753c6 CMP EAX,dword ptr [ESP + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[4] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008753cau, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008753d7; }  /* 008753ca JE 0x8753d7 */
    s3_instruction(c, 0x008753ccu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008753cc MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008753ceu, 2u, 0xc085ull, 0x0ull);
    {   /* 008753ce TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008753d0u, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_008753c6; }  /* 008753d0 JNE 0x8753c6 */
L_008753d2: ;
    s3_instruction(c, 0x008753d2u, 2u, 0xc033ull, 0x0ull);
    {   /* 008753d2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008753d4: ;
    s3_instruction(c, 0x008753d4u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008753d4 RET 0x4 */
L_008753d7: ;
    s3_instruction(c, 0x008753d7u, 2u, 0x16aull, 0x0ull);
    {   /* 008753d7 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008753d9u, 1u, 0x58ull, 0x0ull);
    {   /* 008753d9 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x008753dau, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_008753d4;  /* 008753da JMP 0x8753d4 */
}
void fn_00875747(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00875747u, 1u, 0x55ull, 0x0ull);
    {   /* 00875747 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875748u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00875748 MOV EBP,ESP */
    s3_instruction(c, 0x0087574au, 1u, 0x56ull, 0x0ull);
    {   /* 0087574a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087574bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0087574b MOV ESI,ECX */
    s3_instruction(c, 0x0087574du, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0087574d MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00875750u, 6u, 0x200f981ull, 0x0ull);
    {   /* 00875750 CMP ECX,0x200 */
        uint32_t a_ = c->r[1], b_ = 0x200u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00875756u, 1u, 0x57ull, 0x0ull);
    {   /* 00875756 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875757u, 5u, 0x201b8ull, 0x0ull);
    c->r[0] = 0x201u;  /* 00875757 MOV EAX,0x201 */
    s3_instruction(c, 0x0087575cu, 5u, 0x202bfull, 0x0ull);
    c->r[7] = 0x202u;  /* 0087575c MOV EDI,0x202 */
    s3_instruction(c, 0x00875761u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087577b; }  /* 00875761 JE 0x87577b */
    s3_instruction(c, 0x00875763u, 2u, 0xc83bull, 0x0ull);
    {   /* 00875763 CMP ECX,EAX */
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
    s3_instruction(c, 0x00875765u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087577f; }  /* 00875765 JE 0x87577f */
    s3_instruction(c, 0x00875767u, 2u, 0xcf3bull, 0x0ull);
    {   /* 00875767 CMP ECX,EDI */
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
    s3_instruction(c, 0x00875769u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087577b; }  /* 00875769 JE 0x87577b */
    s3_instruction(c, 0x0087576bu, 7u, 0x634a683ull, 0x0ull);
    {   /* 0087576b AND dword ptr [ESI + 0x634],0x0 */
        uint32_t ad_ = (c->r[6] + 0x634u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00875772u, 7u, 0x638a683ull, 0x0ull);
    {   /* 00875772 AND dword ptr [ESI + 0x638],0x0 */
        uint32_t ad_ = (c->r[6] + 0x638u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00875779u, 2u, 0x44ebull, 0x0ull);
    goto L_008757bf;  /* 00875779 JMP 0x8757bf */
L_0087577b: ;
    s3_instruction(c, 0x0087577bu, 2u, 0xc83bull, 0x0ull);
    {   /* 0087577b CMP ECX,EAX */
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
    s3_instruction(c, 0x0087577du, 2u, 0x1475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00875793; }  /* 0087577d JNE 0x875793 */
L_0087577f: ;
    s3_instruction(c, 0x0087577fu, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0087577f MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00875782u, 6u, 0x6348689ull, 0x0ull);
    wr32((c->r[6] + 0x634u), (uint32_t)(c->r[0]));  /* 00875782 MOV dword ptr [ESI + 0x634],EAX */
    s3_instruction(c, 0x00875788u, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 00875788 MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0087578bu, 6u, 0x6388689ull, 0x0ull);
    wr32((c->r[6] + 0x638u), (uint32_t)(c->r[0]));  /* 0087578b MOV dword ptr [ESI + 0x638],EAX */
    s3_instruction(c, 0x00875791u, 2u, 0x2cebull, 0x0ull);
    goto L_008757bf;  /* 00875791 JMP 0x8757bf */
L_00875793: ;
    s3_instruction(c, 0x00875793u, 2u, 0xcf3bull, 0x0ull);
    {   /* 00875793 CMP ECX,EDI */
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
    s3_instruction(c, 0x00875795u, 2u, 0x2875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008757bf; }  /* 00875795 JNE 0x8757bf */
    s3_instruction(c, 0x00875797u, 6u, 0x638b6ffull, 0x0ull);
    {   /* 00875797 PUSH dword ptr [ESI + 0x638] */
        uint32_t v_ = rd32((c->r[6] + 0x638u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087579du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0087579d MOV ECX,ESI */
    s3_instruction(c, 0x0087579fu, 6u, 0x634b6ffull, 0x0ull);
    {   /* 0087579f PUSH dword ptr [ESI + 0x634] */
        uint32_t v_ = rd32((c->r[6] + 0x634u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008757a5u, 3u, 0xc75ffull, 0x0ull);
    {   /* 008757a5 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008757a8u, 1u, 0x50ull, 0x0ull);
    {   /* 008757a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008757a9u, 5u, 0x15fcd5e8ull, 0x0ull);
    {   /* 008757a9 CALL 0x9d5483 */
        c->r[4] -= 4; wr32(c->r[4], 0x8757aeu);
        recomp_call(c, 0x9d5483u);
    }
    s3_verify_return(c, 0x008757aeu);
    s3_instruction(c, 0x008757aeu, 3u, 0x1475ffull, 0x0ull);
    {   /* 008757ae PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008757b1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008757b1 MOV ECX,ESI */
    s3_instruction(c, 0x008757b3u, 3u, 0x1075ffull, 0x0ull);
    {   /* 008757b3 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008757b6u, 3u, 0xc75ffull, 0x0ull);
    {   /* 008757b6 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008757b9u, 1u, 0x57ull, 0x0ull);
    {   /* 008757b9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008757bau, 5u, 0x15fcc4e8ull, 0x0ull);
    {   /* 008757ba CALL 0x9d5483 */
        c->r[4] -= 4; wr32(c->r[4], 0x8757bfu);
        recomp_call(c, 0x9d5483u);
    }
    s3_verify_return(c, 0x008757bfu);
L_008757bf: ;
    s3_instruction(c, 0x008757bfu, 1u, 0x5full, 0x0ull);
    {   /* 008757bf POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008757c0u, 1u, 0x5eull, 0x0ull);
    {   /* 008757c0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008757c1u, 1u, 0x5dull, 0x0ull);
    {   /* 008757c1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x008757c2u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 008757c2 RET 0x10 */
}
void fn_00875960(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00875960u, 5u, 0xbf0f90b8ull, 0x0ull);
    c->r[0] = 0xbf0f90u;  /* 00875960 MOV EAX,0xbf0f90 */
    s3_instruction(c, 0x00875965u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875965 RET */
}
void fn_00875966(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00875966u, 5u, 0xbf0f90b8ull, 0x0ull);
    c->r[0] = 0xbf0f90u;  /* 00875966 MOV EAX,0xbf0f90 */
    s3_instruction(c, 0x0087596bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087596b MOV ECX,EAX */
    s3_instruction(c, 0x0087596du, 2u, 0xc985ull, 0x0ull);
    {   /* 0087596d TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087596fu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087597d; }  /* 0087596f JE 0x87597d */
L_00875971: ;
    s3_instruction(c, 0x00875971u, 4u, 0x424443bull, 0x0ull);
    {   /* 00875971 CMP EAX,dword ptr [ESP + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[4] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00875975u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00875982; }  /* 00875975 JE 0x875982 */
    s3_instruction(c, 0x00875977u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00875977 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00875979u, 2u, 0xc085ull, 0x0ull);
    {   /* 00875979 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087597bu, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00875971; }  /* 0087597b JNE 0x875971 */
L_0087597d: ;
    s3_instruction(c, 0x0087597du, 2u, 0xc033ull, 0x0ull);
    {   /* 0087597d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0087597f: ;
    s3_instruction(c, 0x0087597fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0087597f RET 0x4 */
L_00875982: ;
    s3_instruction(c, 0x00875982u, 2u, 0x16aull, 0x0ull);
    {   /* 00875982 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875984u, 1u, 0x58ull, 0x0ull);
    {   /* 00875984 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00875985u, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0087597f;  /* 00875985 JMP 0x87597f */
}
void fn_00875bc7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00875bc7u, 5u, 0xac9520b8ull, 0x0ull);
    c->r[0] = 0xac9520u;  /* 00875bc7 MOV EAX,0xac9520 */
    s3_instruction(c, 0x00875bccu, 5u, 0x1eafc7e8ull, 0x0ull);
    {   /* 00875bcc CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x875bd1u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00875bd1u);
    s3_instruction(c, 0x00875bd1u, 1u, 0x51ull, 0x0ull);
    {   /* 00875bd1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875bd2u, 1u, 0x56ull, 0x0ull);
    {   /* 00875bd2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875bd3u, 3u, 0x875ffull, 0x0ull);
    {   /* 00875bd3 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875bd6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00875bd6 MOV ESI,ECX */
    s3_instruction(c, 0x00875bd8u, 5u, 0xb69efe8ull, 0x0ull);
    {   /* 00875bd8 CALL 0x92c5cc */
        c->r[4] -= 4; wr32(c->r[4], 0x875bddu);
        recomp_call(c, 0x92c5ccu);
    }
    s3_verify_return(c, 0x00875bddu);
    s3_instruction(c, 0x00875bddu, 4u, 0x87d83ull, 0x0ull);
    {   /* 00875bdd CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x00875be1u, 2u, 0x7074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00875c53; }  /* 00875be1 JE 0x875c53 */
    s3_instruction(c, 0x00875be3u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00875be3 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00875be6u, 5u, 0x5a468ull, 0x0ull);
    {   /* 00875be6 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875bebu, 1u, 0x50ull, 0x0ull);
    {   /* 00875beb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875becu, 5u, 0xfff28c14e8ull, 0x0ull);
    {   /* 00875bec CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x875bf1u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00875bf1u);
    s3_instruction(c, 0x00875bf1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00875bf1 MOV ECX,EAX */
    s3_instruction(c, 0x00875bf3u, 5u, 0xffb9067ee8ull, 0x0ull);
    {   /* 00875bf3 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x875bf8u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00875bf8u);
    s3_instruction(c, 0x00875bf8u, 2u, 0x30ffull, 0x0ull);
    {   /* 00875bf8 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875bfau, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00875bfa AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00875bfeu, 5u, 0x113985e8ull, 0x0ull);
    {   /* 00875bfe CALL 0x989588 */
        c->r[4] -= 4; wr32(c->r[4], 0x875c03u);
        recomp_call(c, 0x989588u);
    }
    s3_verify_return(c, 0x00875c03u);
    s3_instruction(c, 0x00875c03u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00875c03 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00875c07u, 1u, 0x59ull, 0x0ull);
    {   /* 00875c07 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00875c08u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00875c08 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00875c0bu, 5u, 0xffb8ca4ee8ull, 0x0ull);
    {   /* 00875c0b CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x875c10u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00875c10u);
    s3_instruction(c, 0x00875c10u, 2u, 0x16aull, 0x0ull);
    {   /* 00875c10 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875c12u, 5u, 0xc868ull, 0x0ull);
    {   /* 00875c12 PUSH 0xc8 */
        uint32_t v_ = 0xc8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875c17u, 1u, 0x51ull, 0x0ull);
    {   /* 00875c17 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875c18u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00875c18 MOV EAX,ESP */
    s3_instruction(c, 0x00875c1au, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00875c1a MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00875c1du, 5u, 0x149c68ull, 0x0ull);
    {   /* 00875c1d PUSH 0x149c */
        uint32_t v_ = 0x149cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875c22u, 1u, 0x50ull, 0x0ull);
    {   /* 00875c22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875c23u, 5u, 0xfff28bdde8ull, 0x0ull);
    {   /* 00875c23 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x875c28u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00875c28u);
    s3_instruction(c, 0x00875c28u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00875c28 MOV ECX,EAX */
    s3_instruction(c, 0x00875c2au, 5u, 0xffb90826e8ull, 0x0ull);
    {   /* 00875c2a CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x875c2fu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00875c2fu);
    s3_instruction(c, 0x00875c2fu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00875c2f MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00875c31u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00875c31 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00875c35u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00875c35 MOV ECX,ESI */
    s3_instruction(c, 0x00875c37u, 3u, 0x3050ffull, 0x0ull);
    {   /* 00875c37 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x875c3au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00875c3au);
    s3_instruction(c, 0x00875c3au, 3u, 0x14c083ull, 0x0ull);
    {   /* 00875c3a ADD EAX,0x14 */
        uint32_t a_ = c->r[0], b_ = 0x14u;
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
    s3_instruction(c, 0x00875c3du, 1u, 0x50ull, 0x0ull);
    {   /* 00875c3d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875c3eu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00875c3e MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00875c40u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00875c40 MOV ECX,ESI */
    s3_instruction(c, 0x00875c42u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 00875c42 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x875c45u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00875c45u);
    s3_instruction(c, 0x00875c45u, 3u, 0x64e883ull, 0x0ull);
    {   /* 00875c45 SUB EAX,0x64 */
        uint32_t a_ = c->r[0], b_ = 0x64u;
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
    s3_instruction(c, 0x00875c48u, 1u, 0x50ull, 0x0ull);
    {   /* 00875c48 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875c49u, 3u, 0x704e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x70u);  /* 00875c49 LEA ECX,dword ptr [ESI + 0x70] */
    s3_instruction(c, 0x00875c4cu, 5u, 0x713d7e8ull, 0x0ull);
    {   /* 00875c4c CALL 0x8e7028 */
        c->r[4] -= 4; wr32(c->r[4], 0x875c51u);
        recomp_call(c, 0x8e7028u);
    }
    s3_verify_return(c, 0x00875c51u);
    s3_instruction(c, 0x00875c51u, 2u, 0x8ebull, 0x0ull);
    goto L_00875c5b;  /* 00875c51 JMP 0x875c5b */
L_00875c53: ;
    s3_instruction(c, 0x00875c53u, 3u, 0x704e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x70u);  /* 00875c53 LEA ECX,dword ptr [ESI + 0x70] */
    s3_instruction(c, 0x00875c56u, 5u, 0x711c8e8ull, 0x0ull);
    {   /* 00875c56 CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x875c5bu);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x00875c5bu);
L_00875c5b: ;
    s3_instruction(c, 0x00875c5bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00875c5b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00875c5eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00875c5e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00875c65u, 1u, 0x5eull, 0x0ull);
    {   /* 00875c65 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00875c66u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00875c66 LEAVE */
    s3_instruction(c, 0x00875c67u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00875c67 RET 0x4 */
}
void fn_00875c6a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00875c6au, 5u, 0xac9534b8ull, 0x0ull);
    c->r[0] = 0xac9534u;  /* 00875c6a MOV EAX,0xac9534 */
    s3_instruction(c, 0x00875c6fu, 5u, 0x1eaf24e8ull, 0x0ull);
    {   /* 00875c6f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x875c74u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00875c74u);
    s3_instruction(c, 0x00875c74u, 7u, 0x201087d81ull, 0x0ull);
    {   /* 00875c74 CMP dword ptr [EBP + 0x8],0x201 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x201u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00875c7bu, 1u, 0x57ull, 0x0ull);
    {   /* 00875c7b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875c7cu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00875c7c MOV EDI,ECX */
    s3_instruction(c, 0x00875c7eu, 2u, 0x4d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00875ccd; }  /* 00875c7e JNE 0x875ccd */
    s3_instruction(c, 0x00875c80u, 1u, 0x56ull, 0x0ull);
    {   /* 00875c80 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875c81u, 6u, 0xbe7918358bull, 0x0ull);
    c->r[6] = rd32(0xbe7918u);  /* 00875c81 MOV ESI,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00875c87u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00875c87 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00875c8au, 5u, 0x5a368ull, 0x0ull);
    {   /* 00875c8a PUSH 0x5a3 */
        uint32_t v_ = 0x5a3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875c8fu, 1u, 0x50ull, 0x0ull);
    {   /* 00875c8f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875c90u, 5u, 0xfff28b70e8ull, 0x0ull);
    {   /* 00875c90 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x875c95u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00875c95u);
    s3_instruction(c, 0x00875c95u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00875c95 MOV ECX,EAX */
    s3_instruction(c, 0x00875c97u, 5u, 0xffb905dae8ull, 0x0ull);
    {   /* 00875c97 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x875c9cu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00875c9cu);
    s3_instruction(c, 0x00875c9cu, 2u, 0x30ffull, 0x0ull);
    {   /* 00875c9c PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875c9eu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00875c9e AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00875ca2u, 5u, 0x1138e1e8ull, 0x0ull);
    {   /* 00875ca2 CALL 0x989588 */
        c->r[4] -= 4; wr32(c->r[4], 0x875ca7u);
        recomp_call(c, 0x989588u);
    }
    s3_verify_return(c, 0x00875ca7u);
    s3_instruction(c, 0x00875ca7u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00875ca7 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00875cabu, 1u, 0x59ull, 0x0ull);
    {   /* 00875cab POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00875cacu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00875cac LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00875cafu, 5u, 0xffb8c9aae8ull, 0x0ull);
    {   /* 00875caf CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x875cb4u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00875cb4u);
    s3_instruction(c, 0x00875cb4u, 2u, 0xff6aull, 0x0ull);
    {   /* 00875cb4 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875cb6u, 2u, 0x1d6aull, 0x0ull);
    {   /* 00875cb6 PUSH 0x1d */
        uint32_t v_ = 0x1du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875cb8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00875cb8 MOV ECX,ESI */
    s3_instruction(c, 0x00875cbau, 5u, 0x18fdf9e8ull, 0x0ull);
    {   /* 00875cba CALL 0xa05ab8 */
        c->r[4] -= 4; wr32(c->r[4], 0x875cbfu);
        recomp_call(c, 0xa05ab8u);
    }
    s3_verify_return(c, 0x00875cbfu);
    s3_instruction(c, 0x00875cbfu, 6u, 0x584b7ffull, 0x0ull);
    {   /* 00875cbf PUSH dword ptr [EDI + 0x584] */
        uint32_t v_ = rd32((c->r[7] + 0x584u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875cc5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00875cc5 MOV ECX,ESI */
    s3_instruction(c, 0x00875cc7u, 5u, 0x19064fe8ull, 0x0ull);
    {   /* 00875cc7 CALL 0xa0631b */
        c->r[4] -= 4; wr32(c->r[4], 0x875cccu);
        recomp_call(c, 0xa0631bu);
    }
    s3_verify_return(c, 0x00875cccu);
    s3_instruction(c, 0x00875cccu, 1u, 0x5eull, 0x0ull);
    {   /* 00875ccc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_00875ccd: ;
    s3_instruction(c, 0x00875ccdu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00875ccd MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00875cd0u, 1u, 0x5full, 0x0ull);
    {   /* 00875cd0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00875cd1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00875cd1 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00875cd8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00875cd8 LEAVE */
    s3_instruction(c, 0x00875cd9u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 00875cd9 RET 0x10 */
}
void fn_00877727(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00877727u, 5u, 0xbf0f9cb8ull, 0x0ull);
    c->r[0] = 0xbf0f9cu;  /* 00877727 MOV EAX,0xbf0f9c */
    s3_instruction(c, 0x0087772cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087772c RET */
}
void fn_0087772d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0087772du, 5u, 0xbf0f9cb8ull, 0x0ull);
    c->r[0] = 0xbf0f9cu;  /* 0087772d MOV EAX,0xbf0f9c */
    s3_instruction(c, 0x00877732u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00877732 MOV ECX,EAX */
    s3_instruction(c, 0x00877734u, 2u, 0xc985ull, 0x0ull);
    {   /* 00877734 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00877736u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00877744; }  /* 00877736 JE 0x877744 */
L_00877738: ;
    s3_instruction(c, 0x00877738u, 4u, 0x424443bull, 0x0ull);
    {   /* 00877738 CMP EAX,dword ptr [ESP + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[4] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087773cu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00877749; }  /* 0087773c JE 0x877749 */
    s3_instruction(c, 0x0087773eu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0087773e MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00877740u, 2u, 0xc085ull, 0x0ull);
    {   /* 00877740 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00877742u, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00877738; }  /* 00877742 JNE 0x877738 */
L_00877744: ;
    s3_instruction(c, 0x00877744u, 2u, 0xc033ull, 0x0ull);
    {   /* 00877744 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00877746: ;
    s3_instruction(c, 0x00877746u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00877746 RET 0x4 */
L_00877749: ;
    s3_instruction(c, 0x00877749u, 2u, 0x16aull, 0x0ull);
    {   /* 00877749 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087774bu, 1u, 0x58ull, 0x0ull);
    {   /* 0087774b POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0087774cu, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00877746;  /* 0087774c JMP 0x877746 */
}
void fn_00878e61(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00878e61u, 1u, 0x55ull, 0x0ull);
    {   /* 00878e61 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878e62u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00878e62 MOV EBP,ESP */
    s3_instruction(c, 0x00878e64u, 1u, 0x56ull, 0x0ull);
    {   /* 00878e64 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878e65u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00878e65 MOV ESI,ECX */
    s3_instruction(c, 0x00878e67u, 1u, 0x57ull, 0x0ull);
    {   /* 00878e67 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878e68u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 00878e68 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x00878e6bu, 5u, 0x577e8ull, 0x0ull);
    {   /* 00878e6b CALL 0x8793e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x878e70u);
        CALL_FN(008793e7);
    }
    s3_verify_return(c, 0x00878e70u);
    s3_instruction(c, 0x00878e70u, 4u, 0x800f45f6ull, 0x0ull);
    {   /* 00878e70 TEST byte ptr [EBP + 0xf],0x80 */
        uint32_t r_ = (rd8((c->r[5] + 0xfu)) & 0x80u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00878e74u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00878e74 MOV EDI,EAX */
    s3_instruction(c, 0x00878e76u, 2u, 0x3f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00878eb7; }  /* 00878e76 JNE 0x878eb7 */
    s3_instruction(c, 0x00878e78u, 2u, 0xff85ull, 0x0ull);
    {   /* 00878e78 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00878e7au, 2u, 0x3f7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00878ebb; }  /* 00878e7a JL 0x878ebb */
    s3_instruction(c, 0x00878e7cu, 4u, 0x9087d83ull, 0x0ull);
    {   /* 00878e7c CMP dword ptr [EBP + 0x8],0x9 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00878e80u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00878e90; }  /* 00878e80 JE 0x878e90 */
    s3_instruction(c, 0x00878e82u, 4u, 0x1b087d83ull, 0x0ull);
    {   /* 00878e82 CMP dword ptr [EBP + 0x8],0x1b */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x1bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00878e86u, 2u, 0x2f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00878eb7; }  /* 00878e86 JNE 0x878eb7 */
    s3_instruction(c, 0x00878e88u, 4u, 0x606683ull, 0x0ull);
    {   /* 00878e88 AND dword ptr [ESI + 0x60],0x0 */
        uint32_t ad_ = (c->r[6] + 0x60u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00878e8cu, 2u, 0x6aull, 0x0ull);
    {   /* 00878e8c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878e8eu, 2u, 0x1cebull, 0x0ull);
    goto L_00878eac;  /* 00878e8e JMP 0x878eac */
L_00878e90: ;
    s3_instruction(c, 0x00878e90u, 3u, 0x1478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x1u);  /* 00878e90 LEA EAX,dword ptr [EDI + 0x1] */
    s3_instruction(c, 0x00878e93u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00878e93 CDQ */
    s3_instruction(c, 0x00878e94u, 2u, 0x36aull, 0x0ull);
    {   /* 00878e94 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878e96u, 1u, 0x59ull, 0x0ull);
    {   /* 00878e96 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00878e97u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x878e97u);  /* 00878e97 IDIV ECX */
    s3_instruction(c, 0x00878e99u, 7u, 0x6a4d6948bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + c->r[2] * 8u + 0x6a4u));  /* 00878e99 MOV EDX,dword ptr [ESI + EDX*0x8 + 0x6a4] */
    s3_instruction(c, 0x00878ea0u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00878ea0 MOV EAX,EDX */
    s3_instruction(c, 0x00878ea2u, 3u, 0x4c283ull, 0x0ull);
    {   /* 00878ea2 ADD EDX,0x4 */
        uint32_t a_ = c->r[2], b_ = 0x4u;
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
    s3_instruction(c, 0x00878ea5u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00878ea5 NEG EAX */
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
    s3_instruction(c, 0x00878ea7u, 2u, 0xc01bull, 0x0ull);
    {   /* 00878ea7 SBB EAX,EAX */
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
    s3_instruction(c, 0x00878ea9u, 2u, 0xc223ull, 0x0ull);
    {   /* 00878ea9 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00878eabu, 1u, 0x50ull, 0x0ull);
    {   /* 00878eab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00878eac: ;
    s3_instruction(c, 0x00878eacu, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 00878eac MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x00878eb2u, 5u, 0x16a3ade8ull, 0x0ull);
    {   /* 00878eb2 CALL 0x9e3264 */
        c->r[4] -= 4; wr32(c->r[4], 0x878eb7u);
        recomp_call(c, 0x9e3264u);
    }
    s3_verify_return(c, 0x00878eb7u);
L_00878eb7: ;
    s3_instruction(c, 0x00878eb7u, 2u, 0xff85ull, 0x0ull);
    {   /* 00878eb7 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00878eb9u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00878ec8; }  /* 00878eb9 JGE 0x878ec8 */
L_00878ebb: ;
    s3_instruction(c, 0x00878ebbu, 3u, 0xc75ffull, 0x0ull);
    {   /* 00878ebb PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878ebeu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00878ebe MOV ECX,ESI */
    s3_instruction(c, 0x00878ec0u, 3u, 0x875ffull, 0x0ull);
    {   /* 00878ec0 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878ec3u, 5u, 0xb3826e8ull, 0x0ull);
    {   /* 00878ec3 CALL 0x92c6ee */
        c->r[4] -= 4; wr32(c->r[4], 0x878ec8u);
        recomp_call(c, 0x92c6eeu);
    }
    s3_verify_return(c, 0x00878ec8u);
L_00878ec8: ;
    s3_instruction(c, 0x00878ec8u, 1u, 0x5full, 0x0ull);
    {   /* 00878ec8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00878ec9u, 1u, 0x5eull, 0x0ull);
    {   /* 00878ec9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00878ecau, 1u, 0x5dull, 0x0ull);
    {   /* 00878eca POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00878ecbu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00878ecb RET 0x8 */
}
void fn_00878ece(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00878eceu, 2u, 0xc033ull, 0x0ull);
    {   /* 00878ece XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00878ed0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00878ed0 RET 0x4 */
}
void fn_00879153(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00879153u, 1u, 0x56ull, 0x0ull);
    {   /* 00879153 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879154u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00879154 MOV ESI,ECX */
    s3_instruction(c, 0x00879156u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 00879156 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x00879159u, 5u, 0x289e8ull, 0x0ull);
    {   /* 00879159 CALL 0x8793e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x87915eu);
        CALL_FN(008793e7);
    }
    s3_verify_return(c, 0x0087915eu);
    s3_instruction(c, 0x0087915eu, 7u, 0x6a4c68c8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + c->r[0] * 8u + 0x6a4u));  /* 0087915e MOV ECX,dword ptr [ESI + EAX*0x8 + 0x6a4] */
    s3_instruction(c, 0x00879165u, 2u, 0xc985ull, 0x0ull);
    {   /* 00879165 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00879167u, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00879189; }  /* 00879167 JE 0x879189 */
    s3_instruction(c, 0x00879169u, 4u, 0x142474ffull, 0x0ull);
    {   /* 00879169 PUSH dword ptr [ESP + 0x14] */
        uint32_t v_ = rd32((c->r[4] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087916du, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0087916d MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0087916fu, 4u, 0x142474ffull, 0x0ull);
    {   /* 0087916f PUSH dword ptr [ESP + 0x14] */
        uint32_t v_ = rd32((c->r[4] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879173u, 3u, 0x1850ffull, 0x0ull);
    {   /* 00879173 CALL dword ptr [EAX + 0x18] */
        uint32_t t_ = rd32((c->r[0] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], 0x879176u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00879176u);
    s3_instruction(c, 0x00879176u, 2u, 0xc085ull, 0x0ull);
    {   /* 00879176 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00879178u, 2u, 0xf75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00879189; }  /* 00879178 JNE 0x879189 */
    s3_instruction(c, 0x0087917au, 3u, 0x604621ull, 0x0ull);
    {   /* 0087917a AND dword ptr [ESI + 0x60],EAX */
        uint32_t ad_ = (c->r[6] + 0x60u);
        uint32_t r_ = (rd32(ad_) & c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087917du, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 0087917d MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x00879183u, 1u, 0x50ull, 0x0ull);
    {   /* 00879183 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879184u, 5u, 0x16a0dbe8ull, 0x0ull);
    {   /* 00879184 CALL 0x9e3264 */
        c->r[4] -= 4; wr32(c->r[4], 0x879189u);
        recomp_call(c, 0x9e3264u);
    }
    s3_verify_return(c, 0x00879189u);
L_00879189: ;
    s3_instruction(c, 0x00879189u, 1u, 0x5eull, 0x0ull);
    {   /* 00879189 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0087918au, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 0087918a RET 0x10 */
}
void fn_008793e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008793e7u, 1u, 0x53ull, 0x0ull);
    {   /* 008793e7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008793e8u, 1u, 0x56ull, 0x0ull);
    {   /* 008793e8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008793e9u, 1u, 0x57ull, 0x0ull);
    {   /* 008793e9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008793eau, 3u, 0xffcb83ull, 0x0ull);
    {   /* 008793ea OR EBX,0xffffffff */
        uint32_t r_ = (c->r[3] | 0xffffffffu) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008793edu, 2u, 0xff33ull, 0x0ull);
    {   /* 008793ed XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008793efu, 6u, 0x6a8b18dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x6a8u);  /* 008793ef LEA ESI,dword ptr [ECX + 0x6a8] */
L_008793f5: ;
    s3_instruction(c, 0x008793f5u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 008793f5 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x008793f7u, 2u, 0xc985ull, 0x0ull);
    {   /* 008793f7 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008793f9u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00879406; }  /* 008793f9 JE 0x879406 */
    s3_instruction(c, 0x008793fbu, 5u, 0xffc66d01e8ull, 0x0ull);
    {   /* 008793fb CALL 0x4e0101 */
        c->r[4] -= 4; wr32(c->r[4], 0x879400u);
        recomp_call(c, 0x4e0101u);
    }
    s3_verify_return(c, 0x00879400u);
    s3_instruction(c, 0x00879400u, 2u, 0xc085ull, 0x0ull);
    {   /* 00879400 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00879402u, 2u, 0x274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00879406; }  /* 00879402 JE 0x879406 */
    s3_instruction(c, 0x00879404u, 2u, 0xdf8bull, 0x0ull);
    c->r[3] = c->r[7];  /* 00879404 MOV EBX,EDI */
L_00879406: ;
    s3_instruction(c, 0x00879406u, 1u, 0x47ull, 0x0ull);
    {   /* 00879406 INC EDI */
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
    s3_instruction(c, 0x00879407u, 3u, 0x8c683ull, 0x0ull);
    {   /* 00879407 ADD ESI,0x8 */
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
    s3_instruction(c, 0x0087940au, 3u, 0x3ff83ull, 0x0ull);
    {   /* 0087940a CMP EDI,0x3 */
        uint32_t a_ = c->r[7], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087940du, 2u, 0xe67cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_008793f5; }  /* 0087940d JL 0x8793f5 */
    s3_instruction(c, 0x0087940fu, 1u, 0x5full, 0x0ull);
    {   /* 0087940f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00879410u, 1u, 0x5eull, 0x0ull);
    {   /* 00879410 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00879411u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00879411 MOV EAX,EBX */
    s3_instruction(c, 0x00879413u, 1u, 0x5bull, 0x0ull);
    {   /* 00879413 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00879414u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879414 RET */
}
