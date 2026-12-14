#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00490055(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00490055u, 2u, 0xaf04ull, 0x0ull);
    {   /* 00490055 ADD AL,0xaf */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0xafu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00490057u, 6u, 0xbf0998158b00ull, 0x0ull);
    {   /* 00490057 ADD byte ptr [EBX + -0x40f667eb],CL */
        uint32_t ad_ = (c->r[3] + 0xbf099815u);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[1];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049005du, 6u, 0x98a304508900ull, 0x0ull);
    {   /* 0049005d ADD byte ptr [ECX + -0x675cfbb0],CL */
        uint32_t ad_ = (c->r[1] + 0x98a30450u);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[1];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00490063u, 6u, 0x8488900bf09ull, 0x0ull);
    {   /* 00490063 OR dword ptr [EDI + 0x8488900],EDI */
        uint32_t ad_ = (c->r[7] + 0x8488900u);
        uint32_t r_ = (rd32(ad_) | c->r[7]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00490069u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00490069 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0049006cu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0049006c MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0049006fu, 6u, 0xaf054000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0540u));  /* 0049006f MOV dword ptr [EAX],0xaf0540 */
    s3_instruction(c, 0x00490075u, 2u, 0x2ebull, 0x0ull);
    goto L_00490079;  /* 00490075 JMP 0x490079 */
L_00490079: ;
    s3_instruction(c, 0x00490079u, 5u, 0xbf6b88a3ull, 0x0ull);
    wr32(0xbf6b88u, (uint32_t)(c->r[0]));  /* 00490079 MOV dword ptr [0xbf6b88],EAX */
    s3_instruction(c, 0x0049007eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0049007e RET */
}
void fn_00490488(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00490488u, 5u, 0xa80c6fb8ull, 0x0ull);
    c->r[0] = 0xa80c6fu;  /* 00490488 MOV EAX,0xa80c6f */
    s3_instruction(c, 0x0049048du, 5u, 0x5d0706e8ull, 0x0ull);
    {   /* 0049048d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x490492u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00490492u);
    s3_instruction(c, 0x00490492u, 1u, 0x51ull, 0x0ull);
    {   /* 00490492 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490493u, 1u, 0x56ull, 0x0ull);
    {   /* 00490493 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490494u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00490494 MOV ESI,ECX */
    s3_instruction(c, 0x00490496u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00490496 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00490499u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00490499 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049049du, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 0049049d LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004904a0u, 5u, 0xfffe42a7e8ull, 0x0ull);
    {   /* 004904a0 CALL 0x47474c */
        c->r[4] -= 4; wr32(c->r[4], 0x4904a5u);
        recomp_call(c, 0x47474cu);
    }
    s3_verify_return(c, 0x004904a5u);
    s3_instruction(c, 0x004904a5u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004904a5 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004904a9u, 3u, 0x84e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8u);  /* 004904a9 LEA ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x004904acu, 5u, 0xfffe429be8ull, 0x0ull);
    {   /* 004904ac CALL 0x47474c */
        c->r[4] -= 4; wr32(c->r[4], 0x4904b1u);
        recomp_call(c, 0x47474cu);
    }
    s3_verify_return(c, 0x004904b1u);
    s3_instruction(c, 0x004904b1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004904b1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004904b4u, 1u, 0x5eull, 0x0ull);
    {   /* 004904b4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004904b5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004904b5 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004904bcu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004904bc LEAVE */
    s3_instruction(c, 0x004904bdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004904bd RET */
}
void fn_004904be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004904beu, 5u, 0xa80c94b8ull, 0x0ull);
    c->r[0] = 0xa80c94u;  /* 004904be MOV EAX,0xa80c94 */
    s3_instruction(c, 0x004904c3u, 5u, 0x5d06d0e8ull, 0x0ull);
    {   /* 004904c3 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4904c8u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004904c8u);
    s3_instruction(c, 0x004904c8u, 3u, 0xcec83ull, 0x0ull);
    {   /* 004904c8 SUB ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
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
    s3_instruction(c, 0x004904cbu, 1u, 0x53ull, 0x0ull);
    {   /* 004904cb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004904ccu, 1u, 0x56ull, 0x0ull);
    {   /* 004904cc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004904cdu, 1u, 0x57ull, 0x0ull);
    {   /* 004904cd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004904ceu, 3u, 0x875ffull, 0x0ull);
    {   /* 004904ce PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004904d1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004904d1 MOV ESI,ECX */
    s3_instruction(c, 0x004904d3u, 2u, 0xdb33ull, 0x0ull);
    {   /* 004904d3 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004904d5u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004904d5 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004904d8u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 004904d8 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x004904dbu, 5u, 0xfff87ce9e8ull, 0x0ull);
    {   /* 004904db CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4904e0u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x004904e0u);
    s3_instruction(c, 0x004904e0u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 004904e0 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x004904e3u, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 004904e3 CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4904e9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004904e9u);
    s3_instruction(c, 0x004904e9u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 004904e9 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x004904ecu, 3u, 0x4462bull, 0x0ull);
    {   /* 004904ec SUB EAX,dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x004904efu, 5u, 0xaf03dull, 0x0ull);
    {   /* 004904ef CMP EAX,0xaf0 */
        uint32_t a_ = c->r[0], b_ = 0xaf0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004904f4u, 2u, 0x773ull, 0x0ull);
    if (!c->eflags_cf) { goto L_004904fd; }  /* 004904f4 JAE 0x4904fd */
L_004904f6: ;
    s3_instruction(c, 0x004904f6u, 2u, 0xf633ull, 0x0ull);
    {   /* 004904f6 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004904f8u, 5u, 0x199e9ull, 0x0ull);
    goto L_00490696;  /* 004904f8 JMP 0x490696 */
L_004904fd: ;
    s3_instruction(c, 0x004904fdu, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 004904fd MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00490502u, 6u, 0x20649838ull, 0x0ull);
    {   /* 00490502 CMP byte ptr [EAX + 0x2064],BL */
        uint32_t ad_ = (c->r[0] + 0x2064u);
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
    s3_instruction(c, 0x00490508u, 2u, 0x3076ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_0049053a; }  /* 00490508 JBE 0x49053a */
    s3_instruction(c, 0x0049050au, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0049050a LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0049050du, 5u, 0x37d68ull, 0x0ull);
    {   /* 0049050d PUSH 0x37d */
        uint32_t v_ = 0x37du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490512u, 1u, 0x50ull, 0x0ull);
    {   /* 00490512 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490513u, 5u, 0x30e2ede8ull, 0x0ull);
    {   /* 00490513 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x490518u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00490518u);
    s3_instruction(c, 0x00490518u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00490518 MOV ECX,EAX */
    s3_instruction(c, 0x0049051au, 5u, 0xfff75f36e8ull, 0x0ull);
    {   /* 0049051a CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x49051fu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0049051fu);
    s3_instruction(c, 0x0049051fu, 2u, 0x86aull, 0x0ull);
    {   /* 0049051f PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490521u, 1u, 0x50ull, 0x0ull);
    {   /* 00490521 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490522u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00490522 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00490526u, 5u, 0x18ae8ull, 0x0ull);
    {   /* 00490526 CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x49052bu);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x0049052bu);
    s3_instruction(c, 0x0049052bu, 1u, 0x59ull, 0x0ull);
    {   /* 0049052b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0049052cu, 1u, 0x59ull, 0x0ull);
    {   /* 0049052c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0049052du, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0049052d LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00490530u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00490530 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00490533u, 5u, 0xfff75da7e8ull, 0x0ull);
    {   /* 00490533 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x490538u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00490538u);
    s3_instruction(c, 0x00490538u, 2u, 0xbcebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004904f6;  /* 00490538 JMP 0x4904f6 */
L_0049053a: ;
    s3_instruction(c, 0x0049053au, 3u, 0x875ffull, 0x0ull);
    {   /* 0049053a PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049053du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0049053d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00490540u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00490540 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x00490543u, 5u, 0xfff87c81e8ull, 0x0ull);
    {   /* 00490543 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x490548u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00490548u);
    s3_instruction(c, 0x00490548u, 2u, 0x16aull, 0x0ull);
    {   /* 00490548 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049054au, 1u, 0x53ull, 0x0ull);
    {   /* 0049054a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049054bu, 2u, 0x16aull, 0x0ull);
    {   /* 0049054b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049054du, 5u, 0x40068ull, 0x0ull);
    {   /* 0049054d PUSH 0x400 */
        uint32_t v_ = 0x400u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490552u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00490552 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00490555u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00490555 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00490559u, 5u, 0xfff86116e8ull, 0x0ull);
    {   /* 00490559 CALL 0x416674 */
        c->r[4] -= 4; wr32(c->r[4], 0x49055eu);
        recomp_call(c, 0x416674u);
    }
    s3_verify_return(c, 0x0049055eu);
    s3_instruction(c, 0x0049055eu, 1u, 0x50ull, 0x0ull);
    {   /* 0049055e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049055fu, 5u, 0x31018fe8ull, 0x0ull);
    {   /* 0049055f CALL 0x7a06f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x490564u);
        recomp_call(c, 0x7a06f3u);
    }
    s3_verify_return(c, 0x00490564u);
    s3_instruction(c, 0x00490564u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00490564 ADD ESP,0xc */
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
    s3_instruction(c, 0x00490567u, 2u, 0xff6aull, 0x0ull);
    {   /* 00490567 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490569u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00490569 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0049056cu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0049056c MOV EDI,EAX */
    s3_instruction(c, 0x0049056eu, 5u, 0xfff861ace8ull, 0x0ull);
    {   /* 0049056e CALL 0x41671f */
        c->r[4] -= 4; wr32(c->r[4], 0x490573u);
        recomp_call(c, 0x41671fu);
    }
    s3_verify_return(c, 0x00490573u);
    s3_instruction(c, 0x00490573u, 2u, 0xfb3bull, 0x0ull);
    {   /* 00490573 CMP EDI,EBX */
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
    s3_instruction(c, 0x00490575u, 2u, 0x2b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004905a2; }  /* 00490575 JNE 0x4905a2 */
    s3_instruction(c, 0x00490577u, 1u, 0x53ull, 0x0ull);
    {   /* 00490577 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490578u, 1u, 0x53ull, 0x0ull);
    {   /* 00490578 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490579u, 1u, 0x53ull, 0x0ull);
    {   /* 00490579 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049057au, 1u, 0x53ull, 0x0ull);
    {   /* 0049057a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049057bu, 1u, 0x51ull, 0x0ull);
    {   /* 0049057b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049057cu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0049057c MOV EAX,ESP */
    s3_instruction(c, 0x0049057eu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0049057e MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00490581u, 5u, 0x11068ull, 0x0ull);
    {   /* 00490581 PUSH 0x110 */
        uint32_t v_ = 0x110u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00490586: ;
    s3_instruction(c, 0x00490586u, 1u, 0x50ull, 0x0ull);
    {   /* 00490586 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490587u, 5u, 0x30e279e8ull, 0x0ull);
    {   /* 00490587 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x49058cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0049058cu);
    s3_instruction(c, 0x0049058cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0049058c MOV ECX,EAX */
    s3_instruction(c, 0x0049058eu, 5u, 0xfff75ec2e8ull, 0x0ull);
    {   /* 0049058e CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x490593u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00490593u);
    s3_instruction(c, 0x00490593u, 5u, 0x502445e8ull, 0x0ull);
    {   /* 00490593 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x490598u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x00490598u);
    s3_instruction(c, 0x00490598u, 3u, 0x14c483ull, 0x0ull);
    {   /* 00490598 ADD ESP,0x14 */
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
    s3_instruction(c, 0x0049059bu, 2u, 0xf633ull, 0x0ull);
    {   /* 0049059b XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049059du, 5u, 0xe9e9ull, 0x0ull);
    goto L_0049068b;  /* 0049059d JMP 0x49068b */
L_004905a2: ;
    s3_instruction(c, 0x004905a2u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 004905a2 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004905a5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004905a5 MOV ECX,EAX */
    s3_instruction(c, 0x004905a7u, 2u, 0xe2bull, 0x0ull);
    {   /* 004905a7 SUB ECX,dword ptr [ESI] */
        uint32_t a_ = c->r[1], b_ = rd32(c->r[6]);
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
    s3_instruction(c, 0x004905a9u, 6u, 0x7530f981ull, 0x0ull);
    {   /* 004905a9 CMP ECX,0x7530 */
        uint32_t a_ = c->r[1], b_ = 0x7530u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004905afu, 2u, 0xa76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_004905bb; }  /* 004905af JBE 0x4905bb */
    s3_instruction(c, 0x004905b1u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 004905b1 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004905b4u, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 004905b4 MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x004905b6u, 5u, 0xfffe4191e8ull, 0x0ull);
    {   /* 004905b6 CALL 0x47474c */
        c->r[4] -= 4; wr32(c->r[4], 0x4905bbu);
        recomp_call(c, 0x47474cu);
    }
    s3_verify_return(c, 0x004905bbu);
L_004905bb: ;
    s3_instruction(c, 0x004905bbu, 3u, 0x875ffull, 0x0ull);
    {   /* 004905bb PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004905beu, 3u, 0xc7e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xcu);  /* 004905be LEA EDI,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004905c1u, 2u, 0xff6aull, 0x0ull);
    {   /* 004905c1 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004905c3u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004905c3 MOV ECX,EDI */
    s3_instruction(c, 0x004905c5u, 5u, 0xfffec563e8ull, 0x0ull);
    {   /* 004905c5 CALL 0x47cb2d */
        c->r[4] -= 4; wr32(c->r[4], 0x4905cau);
        recomp_call(c, 0x47cb2du);
    }
    s3_verify_return(c, 0x004905cau);
    s3_instruction(c, 0x004905cau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004905ca MOV ECX,EAX */
    s3_instruction(c, 0x004905ccu, 5u, 0xfff87bf8e8ull, 0x0ull);
    {   /* 004905cc CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4905d1u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x004905d1u);
L_004905d1: ;
    s3_instruction(c, 0x004905d1u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 004905d1 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x004905d3u, 2u, 0xc33bull, 0x0ull);
    {   /* 004905d3 CMP EAX,EBX */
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
    s3_instruction(c, 0x004905d5u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_004905e7; }  /* 004905d5 JE 0x4905e7 */
    s3_instruction(c, 0x004905d7u, 4u, 0x4fc7883ull, 0x0ull);
    {   /* 004905d7 CMP dword ptr [EAX + -0x4],0x4 */
        uint32_t ad_ = (c->r[0] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004905dbu, 2u, 0xa76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_004905e7; }  /* 004905db JBE 0x4905e7 */
    s3_instruction(c, 0x004905ddu, 1u, 0x50ull, 0x0ull);
    {   /* 004905dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004905deu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004905de MOV ECX,EDI */
    s3_instruction(c, 0x004905e0u, 5u, 0x856e8ull, 0x0ull);
    {   /* 004905e0 CALL 0x490e3b */
        c->r[4] -= 4; wr32(c->r[4], 0x4905e5u);
        CALL_FN(00490e3b);
    }
    s3_verify_return(c, 0x004905e5u);
    s3_instruction(c, 0x004905e5u, 2u, 0xeaebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004905d1;  /* 004905e5 JMP 0x4905d1 */
L_004905e7: ;
    s3_instruction(c, 0x004905e7u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 004905e7 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x004905e9u, 2u, 0xc33bull, 0x0ull);
    {   /* 004905e9 CMP EAX,EBX */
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
    s3_instruction(c, 0x004905ebu, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00490630; }  /* 004905eb JE 0x490630 */
    s3_instruction(c, 0x004905edu, 2u, 0x46aull, 0x0ull);
    {   /* 004905ed PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004905efu, 1u, 0x59ull, 0x0ull);
    {   /* 004905ef POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004905f0u, 3u, 0xfc4839ull, 0x0ull);
    {   /* 004905f0 CMP dword ptr [EAX + -0x4],ECX */
        uint32_t ad_ = (c->r[0] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004905f3u, 2u, 0x3b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00490630; }  /* 004905f3 JNE 0x490630 */
    s3_instruction(c, 0x004905f5u, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 004905f5 MOV dword ptr [EBP + 0x8],ECX */
L_004905f8: ;
    s3_instruction(c, 0x004905f8u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 004905f8 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x004905fau, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004905fa MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004905fdu, 2u, 0xc103ull, 0x0ull);
    {   /* 004905fd ADD EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x004905ffu, 1u, 0x50ull, 0x0ull);
    {   /* 004905ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490600u, 5u, 0xfffe3d2fe8ull, 0x0ull);
    {   /* 00490600 CALL 0x474334 */
        c->r[4] -= 4; wr32(c->r[4], 0x490605u);
        recomp_call(c, 0x474334u);
    }
    s3_verify_return(c, 0x00490605u);
    s3_instruction(c, 0x00490605u, 2u, 0xc085ull, 0x0ull);
    {   /* 00490605 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00490607u, 2u, 0x2774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00490630; }  /* 00490607 JE 0x490630 */
    s3_instruction(c, 0x00490609u, 4u, 0x4084583ull, 0x0ull);
    {   /* 00490609 ADD dword ptr [EBP + 0x8],0x4 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x4u;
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
    s3_instruction(c, 0x0049060du, 4u, 0x10087d83ull, 0x0ull);
    {   /* 0049060d CMP dword ptr [EBP + 0x8],0x10 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00490611u, 2u, 0xe57cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_004905f8; }  /* 00490611 JL 0x4905f8 */
    s3_instruction(c, 0x00490613u, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 00490613 CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x490619u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00490619u);
    s3_instruction(c, 0x00490619u, 1u, 0x53ull, 0x0ull);
    {   /* 00490619 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049061au, 1u, 0x53ull, 0x0ull);
    {   /* 0049061a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049061bu, 1u, 0x53ull, 0x0ull);
    {   /* 0049061b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049061cu, 1u, 0x53ull, 0x0ull);
    {   /* 0049061c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049061du, 1u, 0x51ull, 0x0ull);
    {   /* 0049061d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049061eu, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 0049061e MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x00490621u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00490621 MOV EAX,ESP */
    s3_instruction(c, 0x00490623u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00490623 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00490626u, 5u, 0x37b68ull, 0x0ull);
    {   /* 00490626 PUSH 0x37b */
        uint32_t v_ = 0x37bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049062bu, 5u, 0xffffff56e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00490586;  /* 0049062b JMP 0x490586 */
L_00490630: ;
    s3_instruction(c, 0x00490630u, 3u, 0x20468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x20u));  /* 00490630 MOV EAX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x00490633u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00490633 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00490636u, 4u, 0x10864c89ull, 0x0ull);
    wr32((c->r[6] + c->r[0] * 4u + 0x10u), (uint32_t)(c->r[1]));  /* 00490636 MOV dword ptr [ESI + EAX*0x4 + 0x10],ECX */
    s3_instruction(c, 0x0049063au, 3u, 0x20468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x20u));  /* 0049063a MOV EAX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x0049063du, 1u, 0x40ull, 0x0ull);
    {   /* 0049063d INC EAX */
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
    s3_instruction(c, 0x0049063eu, 2u, 0x46aull, 0x0ull);
    {   /* 0049063e PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490640u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00490640 CDQ */
    s3_instruction(c, 0x00490641u, 1u, 0x5full, 0x0ull);
    {   /* 00490641 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00490642u, 2u, 0xfff7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[7]), 0x490642u);  /* 00490642 IDIV EDI */
    s3_instruction(c, 0x00490644u, 3u, 0x205689ull, 0x0ull);
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[2]));  /* 00490644 MOV dword ptr [ESI + 0x20],EDX */
    s3_instruction(c, 0x00490647u, 4u, 0x10964c2bull, 0x0ull);
    {   /* 00490647 SUB ECX,dword ptr [ESI + EDX*0x4 + 0x10] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[6] + c->r[2] * 4u + 0x10u));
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
    s3_instruction(c, 0x0049064bu, 6u, 0x7d0f981ull, 0x0ull);
    {   /* 0049064b CMP ECX,0x7d0 */
        uint32_t a_ = c->r[1], b_ = 0x7d0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00490651u, 2u, 0x1d73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00490670; }  /* 00490651 JAE 0x490670 */
    s3_instruction(c, 0x00490653u, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 00490653 CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x490659u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00490659u);
    s3_instruction(c, 0x00490659u, 1u, 0x53ull, 0x0ull);
    {   /* 00490659 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049065au, 1u, 0x53ull, 0x0ull);
    {   /* 0049065a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049065bu, 1u, 0x53ull, 0x0ull);
    {   /* 0049065b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049065cu, 1u, 0x53ull, 0x0ull);
    {   /* 0049065c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049065du, 1u, 0x51ull, 0x0ull);
    {   /* 0049065d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049065eu, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 0049065e MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x00490661u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00490661 MOV EAX,ESP */
    s3_instruction(c, 0x00490663u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00490663 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00490666u, 5u, 0x37c68ull, 0x0ull);
    {   /* 00490666 PUSH 0x37c */
        uint32_t v_ = 0x37cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049066bu, 5u, 0xffffff16e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00490586;  /* 0049066b JMP 0x490586 */
L_00490670: ;
    s3_instruction(c, 0x00490670u, 1u, 0x51ull, 0x0ull);
    {   /* 00490670 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490671u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00490671 MOV ECX,ESP */
    s3_instruction(c, 0x00490673u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00490673 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00490676u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00490676 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00490679u, 1u, 0x50ull, 0x0ull);
    {   /* 00490679 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049067au, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 0049067a MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x0049067cu, 5u, 0xfff87b48e8ull, 0x0ull);
    {   /* 0049067c CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x490681u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00490681u);
    s3_instruction(c, 0x00490681u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00490681 MOV ECX,ESI */
    s3_instruction(c, 0x00490683u, 5u, 0x79e8ull, 0x0ull);
    {   /* 00490683 CALL 0x490701 */
        c->r[4] -= 4; wr32(c->r[4], 0x490688u);
        CALL_FN(00490701);
    }
    s3_verify_return(c, 0x00490688u);
    s3_instruction(c, 0x00490688u, 2u, 0x16aull, 0x0ull);
    {   /* 00490688 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049068au, 1u, 0x5eull, 0x0ull);
    {   /* 0049068a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_0049068b: ;
    s3_instruction(c, 0x0049068bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0049068b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0049068eu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0049068e MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00490691u, 5u, 0xfff75c49e8ull, 0x0ull);
    {   /* 00490691 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x490696u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00490696u);
L_00490696: ;
    s3_instruction(c, 0x00490696u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00490696 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049069au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0049069a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0049069du, 5u, 0xfff75c3de8ull, 0x0ull);
    {   /* 0049069d CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4906a2u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004906a2u);
    s3_instruction(c, 0x004906a2u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004906a2 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004906a5u, 1u, 0x5full, 0x0ull);
    {   /* 004906a5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004906a6u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004906a6 MOV EAX,ESI */
    s3_instruction(c, 0x004906a8u, 1u, 0x5eull, 0x0ull);
    {   /* 004906a8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004906a9u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004906a9 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004906b0u, 1u, 0x5bull, 0x0ull);
    {   /* 004906b0 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004906b1u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004906b1 LEAVE */
    s3_instruction(c, 0x004906b2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004906b2 RET 0x4 */
}
void fn_00490701(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00490701u, 5u, 0xa80cbcb8ull, 0x0ull);
    c->r[0] = 0xa80cbcu;  /* 00490701 MOV EAX,0xa80cbc */
    s3_instruction(c, 0x00490706u, 5u, 0x5d048de8ull, 0x0ull);
    {   /* 00490706 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x49070bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0049070bu);
    s3_instruction(c, 0x0049070bu, 1u, 0x56ull, 0x0ull);
    {   /* 0049070b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049070cu, 1u, 0x57ull, 0x0ull);
    {   /* 0049070c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049070du, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0049070d MOV EDI,ECX */
    s3_instruction(c, 0x0049070fu, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 0049070f MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x00490712u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00490712 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00490716u, 2u, 0xc085ull, 0x0ull);
    {   /* 00490716 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00490718u, 3u, 0x8778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x8u);  /* 00490718 LEA ESI,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x0049071bu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00490720; }  /* 0049071b JE 0x490720 */
    s3_instruction(c, 0x0049071du, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 0049071d MOV EAX,dword ptr [EAX + -0x4] */
L_00490720: ;
    s3_instruction(c, 0x00490720u, 1u, 0x48ull, 0x0ull);
    {   /* 00490720 DEC EAX */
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
    s3_instruction(c, 0x00490721u, 2u, 0xc085ull, 0x0ull);
    {   /* 00490721 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00490723u, 2u, 0x127cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00490737; }  /* 00490723 JL 0x490737 */
    s3_instruction(c, 0x00490725u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00490725 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00490727u, 3u, 0x810c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[0] * 4u);  /* 00490727 LEA ECX,dword ptr [ECX + EAX*0x4] */
    s3_instruction(c, 0x0049072au, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0049072a LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0049072du, 1u, 0x50ull, 0x0ull);
    {   /* 0049072d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049072eu, 5u, 0xfffe3c01e8ull, 0x0ull);
    {   /* 0049072e CALL 0x474334 */
        c->r[4] -= 4; wr32(c->r[4], 0x490733u);
        recomp_call(c, 0x474334u);
    }
    s3_verify_return(c, 0x00490733u);
    s3_instruction(c, 0x00490733u, 2u, 0xc085ull, 0x0ull);
    {   /* 00490733 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00490735u, 2u, 0x1475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0049074b; }  /* 00490735 JNE 0x49074b */
L_00490737: ;
    s3_instruction(c, 0x00490737u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00490737 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0049073au, 1u, 0x50ull, 0x0ull);
    {   /* 0049073a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049073bu, 2u, 0xff6aull, 0x0ull);
    {   /* 0049073b PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049073du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0049073d MOV ECX,ESI */
    s3_instruction(c, 0x0049073fu, 5u, 0xfffec3e9e8ull, 0x0ull);
    {   /* 0049073f CALL 0x47cb2d */
        c->r[4] -= 4; wr32(c->r[4], 0x490744u);
        recomp_call(c, 0x47cb2du);
    }
    s3_verify_return(c, 0x00490744u);
    s3_instruction(c, 0x00490744u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00490744 MOV ECX,EAX */
    s3_instruction(c, 0x00490746u, 5u, 0xfff87a7ee8ull, 0x0ull);
    {   /* 00490746 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x49074bu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0049074bu);
L_0049074b: ;
    s3_instruction(c, 0x0049074bu, 3u, 0x244f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x24u));  /* 0049074b MOV ECX,dword ptr [EDI + 0x24] */
    s3_instruction(c, 0x0049074eu, 2u, 0xc985ull, 0x0ull);
    {   /* 0049074e TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00490750u, 2u, 0x287cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0049077a; }  /* 00490750 JL 0x49077a */
    s3_instruction(c, 0x00490752u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00490752 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00490754u, 2u, 0xc085ull, 0x0ull);
    {   /* 00490754 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00490756u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0049075b; }  /* 00490756 JE 0x49075b */
    s3_instruction(c, 0x00490758u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00490758 MOV EAX,dword ptr [EAX + -0x4] */
L_0049075b: ;
    s3_instruction(c, 0x0049075bu, 2u, 0xc83bull, 0x0ull);
    {   /* 0049075b CMP ECX,EAX */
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
    s3_instruction(c, 0x0049075du, 2u, 0x1b73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0049077a; }  /* 0049075d JAE 0x49077a */
    s3_instruction(c, 0x0049075fu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0049075f MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00490761u, 3u, 0x880c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[1] * 4u);  /* 00490761 LEA ECX,dword ptr [EAX + ECX*0x4] */
    s3_instruction(c, 0x00490764u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00490764 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00490767u, 1u, 0x50ull, 0x0ull);
    {   /* 00490767 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490768u, 5u, 0xfffe3bc7e8ull, 0x0ull);
    {   /* 00490768 CALL 0x474334 */
        c->r[4] -= 4; wr32(c->r[4], 0x49076du);
        recomp_call(c, 0x474334u);
    }
    s3_verify_return(c, 0x0049076du);
    s3_instruction(c, 0x0049076du, 2u, 0xc085ull, 0x0ull);
    {   /* 0049076d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049076fu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0049077a; }  /* 0049076f JE 0x49077a */
    s3_instruction(c, 0x00490771u, 7u, 0x12847c7ull, 0x0ull);
    wr32((c->r[7] + 0x28u), (uint32_t)(0x1u));  /* 00490771 MOV dword ptr [EDI + 0x28],0x1 */
    s3_instruction(c, 0x00490778u, 2u, 0x10ebull, 0x0ull);
    goto L_0049078a;  /* 00490778 JMP 0x49078a */
L_0049077a: ;
    s3_instruction(c, 0x0049077au, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0049077a MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0049077cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0049077c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049077eu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00490783; }  /* 0049077e JE 0x490783 */
    s3_instruction(c, 0x00490780u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00490780 MOV EAX,dword ptr [EAX + -0x4] */
L_00490783: ;
    s3_instruction(c, 0x00490783u, 4u, 0x286783ull, 0x0ull);
    {   /* 00490783 AND dword ptr [EDI + 0x28],0x0 */
        uint32_t ad_ = (c->r[7] + 0x28u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00490787u, 3u, 0x244789ull, 0x0ull);
    wr32((c->r[7] + 0x24u), (uint32_t)(c->r[0]));  /* 00490787 MOV dword ptr [EDI + 0x24],EAX */
L_0049078a: ;
    s3_instruction(c, 0x0049078au, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0049078a MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0049078cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0049078c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049078eu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004907a3; }  /* 0049078e JE 0x4907a3 */
    s3_instruction(c, 0x00490790u, 4u, 0x8fc7883ull, 0x0ull);
    {   /* 00490790 CMP dword ptr [EAX + -0x4],0x8 */
        uint32_t ad_ = (c->r[0] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00490794u, 2u, 0xd76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_004907a3; }  /* 00490794 JBE 0x4907a3 */
    s3_instruction(c, 0x00490796u, 1u, 0x50ull, 0x0ull);
    {   /* 00490796 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490797u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00490797 MOV ECX,ESI */
    s3_instruction(c, 0x00490799u, 5u, 0x69de8ull, 0x0ull);
    {   /* 00490799 CALL 0x490e3b */
        c->r[4] -= 4; wr32(c->r[4], 0x49079eu);
        CALL_FN(00490e3b);
    }
    s3_verify_return(c, 0x0049079eu);
    s3_instruction(c, 0x0049079eu, 3u, 0x244fffull, 0x0ull);
    {   /* 0049079e DEC dword ptr [EDI + 0x24] */
        uint32_t ad_ = (c->r[7] + 0x24u);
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
    s3_instruction(c, 0x004907a1u, 2u, 0xe7ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0049078a;  /* 004907a1 JMP 0x49078a */
L_004907a3: ;
    s3_instruction(c, 0x004907a3u, 4u, 0x247f83ull, 0x0ull);
    {   /* 004907a3 CMP dword ptr [EDI + 0x24],0x0 */
        uint32_t ad_ = (c->r[7] + 0x24u);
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
    s3_instruction(c, 0x004907a7u, 2u, 0x107dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004907b9; }  /* 004907a7 JGE 0x4907b9 */
    s3_instruction(c, 0x004907a9u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 004907a9 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x004907abu, 2u, 0xf685ull, 0x0ull);
    {   /* 004907ab TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004907adu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004907b2; }  /* 004907ad JE 0x4907b2 */
    s3_instruction(c, 0x004907afu, 3u, 0xfc768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0xfffffffcu));  /* 004907af MOV ESI,dword ptr [ESI + -0x4] */
L_004907b2: ;
    s3_instruction(c, 0x004907b2u, 4u, 0x286783ull, 0x0ull);
    {   /* 004907b2 AND dword ptr [EDI + 0x28],0x0 */
        uint32_t ad_ = (c->r[7] + 0x28u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004907b6u, 3u, 0x247789ull, 0x0ull);
    wr32((c->r[7] + 0x24u), (uint32_t)(c->r[6]));  /* 004907b6 MOV dword ptr [EDI + 0x24],ESI */
L_004907b9: ;
    s3_instruction(c, 0x004907b9u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004907b9 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004907bdu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004907bd LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004907c0u, 5u, 0xfff75b1ae8ull, 0x0ull);
    {   /* 004907c0 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4907c5u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004907c5u);
    s3_instruction(c, 0x004907c5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004907c5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004907c8u, 1u, 0x5full, 0x0ull);
    {   /* 004907c8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004907c9u, 1u, 0x5eull, 0x0ull);
    {   /* 004907c9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004907cau, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004907ca MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004907d1u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004907d1 LEAVE */
    s3_instruction(c, 0x004907d2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004907d2 RET 0x4 */
}
void fn_0049081b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0049081bu, 5u, 0xa80cfbb8ull, 0x0ull);
    c->r[0] = 0xa80cfbu;  /* 0049081b MOV EAX,0xa80cfb */
    s3_instruction(c, 0x00490820u, 5u, 0x5d0373e8ull, 0x0ull);
    {   /* 00490820 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x490825u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00490825u);
    s3_instruction(c, 0x00490825u, 1u, 0x51ull, 0x0ull);
    {   /* 00490825 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490826u, 1u, 0x51ull, 0x0ull);
    {   /* 00490826 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490827u, 1u, 0x53ull, 0x0ull);
    {   /* 00490827 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490828u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00490828 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049082au, 3u, 0x285939ull, 0x0ull);
    {   /* 0049082a CMP dword ptr [ECX + 0x28],EBX */
        uint32_t ad_ = (c->r[1] + 0x28u);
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
    s3_instruction(c, 0x0049082du, 1u, 0x56ull, 0x0ull);
    {   /* 0049082d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049082eu, 1u, 0x57ull, 0x0ull);
    {   /* 0049082e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049082fu, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 0049082f MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00490832u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0049083a; }  /* 00490832 JE 0x49083a */
    s3_instruction(c, 0x00490834u, 3u, 0x2441ffull, 0x0ull);
    {   /* 00490834 INC dword ptr [ECX + 0x24] */
        uint32_t ad_ = (c->r[1] + 0x24u);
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
    s3_instruction(c, 0x00490837u, 3u, 0x285989ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(c->r[3]));  /* 00490837 MOV dword ptr [ECX + 0x28],EBX */
L_0049083a: ;
    s3_instruction(c, 0x0049083au, 3u, 0x2449ffull, 0x0ull);
    {   /* 0049083a DEC dword ptr [ECX + 0x24] */
        uint32_t ad_ = (c->r[1] + 0x24u);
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
    s3_instruction(c, 0x0049083du, 2u, 0x379ull, 0x0ull);
    if (!c->eflags_sf) { goto L_00490842; }  /* 0049083d JNS 0x490842 */
    s3_instruction(c, 0x0049083fu, 3u, 0x245989ull, 0x0ull);
    wr32((c->r[1] + 0x24u), (uint32_t)(c->r[3]));  /* 0049083f MOV dword ptr [ECX + 0x24],EBX */
L_00490842: ;
    s3_instruction(c, 0x00490842u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00490842 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x00490845u, 3u, 0x24518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x24u));  /* 00490845 MOV EDX,dword ptr [ECX + 0x24] */
    s3_instruction(c, 0x00490848u, 2u, 0xd33bull, 0x0ull);
    {   /* 00490848 CMP EDX,EBX */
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
    s3_instruction(c, 0x0049084au, 2u, 0x16aull, 0x0ull);
    {   /* 0049084a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049084cu, 1u, 0x5full, 0x0ull);
    {   /* 0049084c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0049084du, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0049084d MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00490850u, 2u, 0x217cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00490873; }  /* 00490850 JL 0x490873 */
    s3_instruction(c, 0x00490852u, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 00490852 MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x00490855u, 2u, 0xc33bull, 0x0ull);
    {   /* 00490855 CMP EAX,EBX */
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
    s3_instruction(c, 0x00490857u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0049085d; }  /* 00490857 JNE 0x49085d */
    s3_instruction(c, 0x00490859u, 2u, 0xc033ull, 0x0ull);
    {   /* 00490859 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049085bu, 2u, 0x3ebull, 0x0ull);
    goto L_00490860;  /* 0049085b JMP 0x490860 */
L_0049085d: ;
    s3_instruction(c, 0x0049085du, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 0049085d MOV EAX,dword ptr [EAX + -0x4] */
L_00490860: ;
    s3_instruction(c, 0x00490860u, 2u, 0xd03bull, 0x0ull);
    {   /* 00490860 CMP EDX,EAX */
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
    s3_instruction(c, 0x00490862u, 2u, 0xf73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00490873; }  /* 00490862 JAE 0x490873 */
    s3_instruction(c, 0x00490864u, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 00490864 MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x00490867u, 3u, 0x90048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[2] * 4u);  /* 00490867 LEA EAX,dword ptr [EAX + EDX*0x4] */
    s3_instruction(c, 0x0049086au, 1u, 0x50ull, 0x0ull);
    {   /* 0049086a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049086bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0049086b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0049086eu, 5u, 0xfff87956e8ull, 0x0ull);
    {   /* 0049086e CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x490873u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00490873u);
L_00490873: ;
    s3_instruction(c, 0x00490873u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00490873 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00490876u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00490876 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00490879u, 1u, 0x50ull, 0x0ull);
    {   /* 00490879 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049087au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0049087a MOV ECX,ESI */
    s3_instruction(c, 0x0049087cu, 2u, 0x1e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[3]));  /* 0049087c MOV dword ptr [ESI],EBX */
    s3_instruction(c, 0x0049087eu, 5u, 0xfff87946e8ull, 0x0ull);
    {   /* 0049087e CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x490883u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00490883u);
    s3_instruction(c, 0x00490883u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 00490883 MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x00490886u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00490886 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00490889u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00490889 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0049088cu, 5u, 0xfff75a4ee8ull, 0x0ull);
    {   /* 0049088c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x490891u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00490891u);
    s3_instruction(c, 0x00490891u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00490891 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00490894u, 1u, 0x5full, 0x0ull);
    {   /* 00490894 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00490895u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00490895 MOV EAX,ESI */
    s3_instruction(c, 0x00490897u, 1u, 0x5eull, 0x0ull);
    {   /* 00490897 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00490898u, 1u, 0x5bull, 0x0ull);
    {   /* 00490898 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00490899u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00490899 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004908a0u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004908a0 LEAVE */
    s3_instruction(c, 0x004908a1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004908a1 RET 0x4 */
}
void fn_004908a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004908a4u, 5u, 0xa80d27b8ull, 0x0ull);
    c->r[0] = 0xa80d27u;  /* 004908a4 MOV EAX,0xa80d27 */
    s3_instruction(c, 0x004908a9u, 5u, 0x5d02eae8ull, 0x0ull);
    {   /* 004908a9 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4908aeu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004908aeu);
    s3_instruction(c, 0x004908aeu, 1u, 0x51ull, 0x0ull);
    {   /* 004908ae PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004908afu, 1u, 0x51ull, 0x0ull);
    {   /* 004908af PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004908b0u, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 004908b0 MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x004908b3u, 4u, 0xec6583ull, 0x0ull);
    {   /* 004908b3 AND dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004908b7u, 2u, 0xc085ull, 0x0ull);
    {   /* 004908b7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004908b9u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004908be; }  /* 004908b9 JE 0x4908be */
    s3_instruction(c, 0x004908bbu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 004908bb MOV EAX,dword ptr [EAX + -0x4] */
L_004908be: ;
    s3_instruction(c, 0x004908beu, 4u, 0xf06583ull, 0x0ull);
    {   /* 004908be AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004908c2u, 1u, 0x56ull, 0x0ull);
    {   /* 004908c2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004908c3u, 1u, 0x57ull, 0x0ull);
    {   /* 004908c3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004908c4u, 3u, 0xff508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xffffffffu);  /* 004908c4 LEA EDX,dword ptr [EAX + -0x1] */
    s3_instruction(c, 0x004908c7u, 3u, 0x24418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x24u));  /* 004908c7 MOV EAX,dword ptr [ECX + 0x24] */
    s3_instruction(c, 0x004908cau, 2u, 0xc085ull, 0x0ull);
    {   /* 004908ca TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004908ccu, 2u, 0x16aull, 0x0ull);
    {   /* 004908cc PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004908ceu, 1u, 0x5eull, 0x0ull);
    {   /* 004908ce POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004908cfu, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 004908cf MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x004908d2u, 2u, 0xa7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_004908de; }  /* 004908d2 JL 0x4908de */
    s3_instruction(c, 0x004908d4u, 2u, 0xc23bull, 0x0ull);
    {   /* 004908d4 CMP EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004908d6u, 2u, 0x87dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004908e0; }  /* 004908d6 JGE 0x4908e0 */
    s3_instruction(c, 0x004908d8u, 1u, 0x40ull, 0x0ull);
    {   /* 004908d8 INC EAX */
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
    s3_instruction(c, 0x004908d9u, 3u, 0x244189ull, 0x0ull);
    wr32((c->r[1] + 0x24u), (uint32_t)(c->r[0]));  /* 004908d9 MOV dword ptr [ECX + 0x24],EAX */
    s3_instruction(c, 0x004908dcu, 2u, 0x8ebull, 0x0ull);
    goto L_004908e6;  /* 004908dc JMP 0x4908e6 */
L_004908de: ;
    s3_instruction(c, 0x004908deu, 2u, 0xc23bull, 0x0ull);
    {   /* 004908de CMP EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004908e0: ;
    s3_instruction(c, 0x004908e0u, 2u, 0x1375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004908f5; }  /* 004908e0 JNE 0x4908f5 */
    s3_instruction(c, 0x004908e2u, 2u, 0xd285ull, 0x0ull);
    {   /* 004908e2 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004908e4u, 2u, 0xf7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_004908f5; }  /* 004908e4 JL 0x4908f5 */
L_004908e6: ;
    s3_instruction(c, 0x004908e6u, 3u, 0x8498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x8u));  /* 004908e6 MOV ECX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x004908e9u, 3u, 0x81048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] * 4u);  /* 004908e9 LEA EAX,dword ptr [ECX + EAX*0x4] */
    s3_instruction(c, 0x004908ecu, 1u, 0x50ull, 0x0ull);
    {   /* 004908ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004908edu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004908ed LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004908f0u, 5u, 0xfff878d4e8ull, 0x0ull);
    {   /* 004908f0 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4908f5u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x004908f5u);
L_004908f5: ;
    s3_instruction(c, 0x004908f5u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 004908f5 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004908f8u, 3u, 0x2783ull, 0x0ull);
    {   /* 004908f8 AND dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004908fbu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004908fb LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004908feu, 1u, 0x50ull, 0x0ull);
    {   /* 004908fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004908ffu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004908ff MOV ECX,EDI */
    s3_instruction(c, 0x00490901u, 5u, 0xfff878c3e8ull, 0x0ull);
    {   /* 00490901 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x490906u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00490906u);
    s3_instruction(c, 0x00490906u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 00490906 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x00490909u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00490909 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049090du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0049090d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00490910u, 5u, 0xfff759cae8ull, 0x0ull);
    {   /* 00490910 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x490915u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00490915u);
    s3_instruction(c, 0x00490915u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00490915 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00490918u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00490918 MOV EAX,EDI */
    s3_instruction(c, 0x0049091au, 1u, 0x5full, 0x0ull);
    {   /* 0049091a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0049091bu, 1u, 0x5eull, 0x0ull);
    {   /* 0049091b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0049091cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0049091c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00490923u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00490923 LEAVE */
    s3_instruction(c, 0x00490924u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00490924 RET 0x4 */
}
void fn_00490927(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00490927u, 5u, 0xa80d62b8ull, 0x0ull);
    c->r[0] = 0xa80d62u;  /* 00490927 MOV EAX,0xa80d62 */
    s3_instruction(c, 0x0049092cu, 5u, 0x5d0267e8ull, 0x0ull);
    {   /* 0049092c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x490931u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00490931u);
    s3_instruction(c, 0x00490931u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00490931 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00490934u, 1u, 0x53ull, 0x0ull);
    {   /* 00490934 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490935u, 1u, 0x56ull, 0x0ull);
    {   /* 00490935 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490936u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00490936 MOV ESI,ECX */
    s3_instruction(c, 0x00490938u, 1u, 0x57ull, 0x0ull);
    {   /* 00490938 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490939u, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 00490939 MOV dword ptr [EBP + -0x18],ESI */
    s3_instruction(c, 0x0049093cu, 2u, 0xdb33ull, 0x0ull);
    {   /* 0049093c XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049093eu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0049093e MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00490941u, 3u, 0x45e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[3]));  /* 00490941 MOV dword ptr [ESI + 0x4],EBX */
    s3_instruction(c, 0x00490944u, 3u, 0x85e89ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[3]));  /* 00490944 MOV dword ptr [ESI + 0x8],EBX */
    s3_instruction(c, 0x00490947u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00490947 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0049094au, 2u, 0xc33bull, 0x0ull);
    {   /* 0049094a CMP EAX,EBX */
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
    s3_instruction(c, 0x0049094cu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0049094c MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00490950u, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00490973; }  /* 00490950 JE 0x490973 */
    s3_instruction(c, 0x00490952u, 2u, 0x1838ull, 0x0ull);
    {   /* 00490952 CMP byte ptr [EAX],BL */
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
    s3_instruction(c, 0x00490954u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00490973; }  /* 00490954 JE 0x490973 */
    s3_instruction(c, 0x00490956u, 1u, 0x51ull, 0x0ull);
    {   /* 00490956 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490957u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00490957 MOV ECX,ESP */
    s3_instruction(c, 0x00490959u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 00490959 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0049095cu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0049095c MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0049095fu, 1u, 0x50ull, 0x0ull);
    {   /* 0049095f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490960u, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 00490960 MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x00490962u, 5u, 0xfff87862e8ull, 0x0ull);
    {   /* 00490962 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x490967u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00490967u);
    s3_instruction(c, 0x00490967u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00490967 MOV ECX,ESI */
    s3_instruction(c, 0x00490969u, 5u, 0x163e8ull, 0x0ull);
    {   /* 00490969 CALL 0x490ad1 */
        c->r[4] -= 4; wr32(c->r[4], 0x49096eu);
        CALL_FN(00490ad1);
    }
    s3_verify_return(c, 0x0049096eu);
    s3_instruction(c, 0x0049096eu, 5u, 0x8be9ull, 0x0ull);
    goto L_004909fe;  /* 0049096e JMP 0x4909fe */
L_00490973: ;
    s3_instruction(c, 0x00490973u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00490973 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00490976u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00490976 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00490978u, 2u, 0xc33bull, 0x0ull);
    {   /* 00490978 CMP EAX,EBX */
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
    s3_instruction(c, 0x0049097au, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00490980; }  /* 0049097a JNE 0x490980 */
    s3_instruction(c, 0x0049097cu, 2u, 0xc033ull, 0x0ull);
    {   /* 0049097c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049097eu, 2u, 0x3ebull, 0x0ull);
    goto L_00490983;  /* 0049097e JMP 0x490983 */
L_00490980: ;
    s3_instruction(c, 0x00490980u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00490980 MOV EAX,dword ptr [EAX + -0x4] */
L_00490983: ;
    s3_instruction(c, 0x00490983u, 3u, 0xff788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0xffffffffu);  /* 00490983 LEA EDI,dword ptr [EAX + -0x1] */
    s3_instruction(c, 0x00490986u, 2u, 0xfb3bull, 0x0ull);
    {   /* 00490986 CMP EDI,EBX */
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
    s3_instruction(c, 0x00490988u, 2u, 0x747cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_004909fe; }  /* 00490988 JL 0x4909fe */
L_0049098a: ;
    s3_instruction(c, 0x0049098au, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0049098a MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x0049098du, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0049098d MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00490990u, 1u, 0x57ull, 0x0ull);
    {   /* 00490990 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490991u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00490991 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00490995u, 5u, 0x4ede8ull, 0x0ull);
    {   /* 00490995 CALL 0x490e87 */
        c->r[4] -= 4; wr32(c->r[4], 0x49099au);
        recomp_call(c, 0x490e87u);
    }
    s3_verify_return(c, 0x0049099au);
    s3_instruction(c, 0x0049099au, 1u, 0x51ull, 0x0ull);
    {   /* 0049099a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049099bu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0049099b MOV ECX,ESP */
    s3_instruction(c, 0x0049099du, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0049099d MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x004909a0u, 1u, 0x50ull, 0x0ull);
    {   /* 004909a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004909a1u, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 004909a1 MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x004909a3u, 5u, 0xfff87821e8ull, 0x0ull);
    {   /* 004909a3 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4909a8u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x004909a8u);
    s3_instruction(c, 0x004909a8u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 004909a8 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004909abu, 1u, 0x50ull, 0x0ull);
    {   /* 004909ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004909acu, 5u, 0x4e2e8ull, 0x0ull);
    {   /* 004909ac CALL 0x490e93 */
        c->r[4] -= 4; wr32(c->r[4], 0x4909b1u);
        CALL_FN(00490e93);
    }
    s3_verify_return(c, 0x004909b1u);
    s3_instruction(c, 0x004909b1u, 1u, 0x59ull, 0x0ull);
    {   /* 004909b1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004909b2u, 1u, 0x59ull, 0x0ull);
    {   /* 004909b2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004909b3u, 1u, 0x50ull, 0x0ull);
    {   /* 004909b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004909b4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004909b4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004909b7u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 004909b7 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x004909bbu, 5u, 0xfff87809e8ull, 0x0ull);
    {   /* 004909bb CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4909c0u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x004909c0u);
    s3_instruction(c, 0x004909c0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004909c0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004909c3u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004909c3 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004909c7u, 5u, 0xfff75913e8ull, 0x0ull);
    {   /* 004909c7 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4909ccu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004909ccu);
    s3_instruction(c, 0x004909ccu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004909cc MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004909cfu, 2u, 0xc33bull, 0x0ull);
    {   /* 004909cf CMP EAX,EBX */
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
    s3_instruction(c, 0x004909d1u, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004909ef; }  /* 004909d1 JE 0x4909ef */
    s3_instruction(c, 0x004909d3u, 2u, 0x1838ull, 0x0ull);
    {   /* 004909d3 CMP byte ptr [EAX],BL */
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
    s3_instruction(c, 0x004909d5u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004909ef; }  /* 004909d5 JE 0x4909ef */
    s3_instruction(c, 0x004909d7u, 1u, 0x51ull, 0x0ull);
    {   /* 004909d7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004909d8u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004909d8 MOV ECX,ESP */
    s3_instruction(c, 0x004909dau, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004909da LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004909ddu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 004909dd MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x004909e0u, 1u, 0x50ull, 0x0ull);
    {   /* 004909e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004909e1u, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 004909e1 MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x004909e3u, 5u, 0xfff877e1e8ull, 0x0ull);
    {   /* 004909e3 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4909e8u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x004909e8u);
    s3_instruction(c, 0x004909e8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004909e8 MOV ECX,ESI */
    s3_instruction(c, 0x004909eau, 5u, 0xe2e8ull, 0x0ull);
    {   /* 004909ea CALL 0x490ad1 */
        c->r[4] -= 4; wr32(c->r[4], 0x4909efu);
        CALL_FN(00490ad1);
    }
    s3_verify_return(c, 0x004909efu);
L_004909ef: ;
    s3_instruction(c, 0x004909efu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004909ef LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004909f2u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004909f2 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004909f6u, 5u, 0xfff758e4e8ull, 0x0ull);
    {   /* 004909f6 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4909fbu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004909fbu);
    s3_instruction(c, 0x004909fbu, 1u, 0x4full, 0x0ull);
    {   /* 004909fb DEC EDI */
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
    s3_instruction(c, 0x004909fcu, 2u, 0x8c79ull, 0x0ull);
    if (!c->eflags_sf) { RECOMP_BACKEDGE(c); goto L_0049098a; }  /* 004909fc JNS 0x49098a */
L_004909fe: ;
    s3_instruction(c, 0x004909feu, 3u, 0x875ffull, 0x0ull);
    {   /* 004909fe PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490a01u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 00490a01 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00490a04u, 5u, 0x3c9e8ull, 0x0ull);
    {   /* 00490a04 CALL 0x490dd2 */
        c->r[4] -= 4; wr32(c->r[4], 0x490a09u);
        recomp_call(c, 0x490dd2u);
    }
    s3_verify_return(c, 0x00490a09u);
    s3_instruction(c, 0x00490a09u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00490a09 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00490a0du, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00490a0d LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00490a10u, 5u, 0xfff758cae8ull, 0x0ull);
    {   /* 00490a10 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x490a15u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00490a15u);
    s3_instruction(c, 0x00490a15u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00490a15 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00490a18u, 1u, 0x5full, 0x0ull);
    {   /* 00490a18 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00490a19u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00490a19 MOV EAX,ESI */
    s3_instruction(c, 0x00490a1bu, 1u, 0x5eull, 0x0ull);
    {   /* 00490a1b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00490a1cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00490a1c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00490a23u, 1u, 0x5bull, 0x0ull);
    {   /* 00490a23 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00490a24u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00490a24 LEAVE */
    s3_instruction(c, 0x00490a25u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00490a25 RET 0x8 */
}
void fn_00490a28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00490a28u, 5u, 0xa80d74b8ull, 0x0ull);
    c->r[0] = 0xa80d74u;  /* 00490a28 MOV EAX,0xa80d74 */
    s3_instruction(c, 0x00490a2du, 5u, 0x5d0166e8ull, 0x0ull);
    {   /* 00490a2d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x490a32u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00490a32u);
    s3_instruction(c, 0x00490a32u, 3u, 0xcec83ull, 0x0ull);
    {   /* 00490a32 SUB ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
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
    s3_instruction(c, 0x00490a35u, 1u, 0x53ull, 0x0ull);
    {   /* 00490a35 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490a36u, 1u, 0x56ull, 0x0ull);
    {   /* 00490a36 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490a37u, 1u, 0x57ull, 0x0ull);
    {   /* 00490a37 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490a38u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00490a38 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00490a3bu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00490a3b AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00490a3fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00490a3f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00490a41u, 3u, 0x4798dull, 0x0ull);
    c->r[7] = (c->r[1] + 0x4u);  /* 00490a41 LEA EDI,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00490a44u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00490a49; }  /* 00490a44 JE 0x490a49 */
    s3_instruction(c, 0x00490a46u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00490a46 MOV EAX,dword ptr [EAX + -0x4] */
L_00490a49: ;
    s3_instruction(c, 0x00490a49u, 1u, 0x48ull, 0x0ull);
    {   /* 00490a49 DEC EAX */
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
    s3_instruction(c, 0x00490a4au, 2u, 0xc085ull, 0x0ull);
    {   /* 00490a4a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00490a4cu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00490a4c MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00490a4fu, 2u, 0x5a7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00490aab; }  /* 00490a4f JL 0x490aab */
L_00490a51: ;
    s3_instruction(c, 0x00490a51u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00490a51 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490a54u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00490a54 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00490a57u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00490a57 MOV ECX,EDI */
    s3_instruction(c, 0x00490a59u, 5u, 0x429e8ull, 0x0ull);
    {   /* 00490a59 CALL 0x490e87 */
        c->r[4] -= 4; wr32(c->r[4], 0x490a5eu);
        recomp_call(c, 0x490e87u);
    }
    s3_verify_return(c, 0x00490a5eu);
    s3_instruction(c, 0x00490a5eu, 1u, 0x51ull, 0x0ull);
    {   /* 00490a5e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490a5fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00490a5f MOV ECX,ESP */
    s3_instruction(c, 0x00490a61u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00490a61 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00490a64u, 1u, 0x50ull, 0x0ull);
    {   /* 00490a64 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490a65u, 5u, 0xfff977a7e8ull, 0x0ull);
    {   /* 00490a65 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x490a6au);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x00490a6au);
    s3_instruction(c, 0x00490a6au, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00490a6a LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00490a6du, 1u, 0x50ull, 0x0ull);
    {   /* 00490a6d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490a6eu, 5u, 0x420e8ull, 0x0ull);
    {   /* 00490a6e CALL 0x490e93 */
        c->r[4] -= 4; wr32(c->r[4], 0x490a73u);
        CALL_FN(00490e93);
    }
    s3_verify_return(c, 0x00490a73u);
    s3_instruction(c, 0x00490a73u, 2u, 0xf685ull, 0x0ull);
    {   /* 00490a73 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00490a75u, 1u, 0x59ull, 0x0ull);
    {   /* 00490a75 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00490a76u, 1u, 0x59ull, 0x0ull);
    {   /* 00490a76 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00490a77u, 6u, 0xbf6b440d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b44u);  /* 00490a77 MOV ECX,dword ptr [0xbf6b44] */
    s3_instruction(c, 0x00490a7du, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00490a81; }  /* 00490a7d JNE 0x490a81 */
    s3_instruction(c, 0x00490a7fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00490a7f MOV ESI,ECX */
L_00490a81: ;
    s3_instruction(c, 0x00490a81u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00490a81 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00490a83u, 2u, 0xc085ull, 0x0ull);
    {   /* 00490a83 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00490a85u, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00490a89; }  /* 00490a85 JNE 0x490a89 */
    s3_instruction(c, 0x00490a87u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00490a87 MOV EAX,ECX */
L_00490a89: ;
    s3_instruction(c, 0x00490a89u, 1u, 0x56ull, 0x0ull);
    {   /* 00490a89 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490a8au, 1u, 0x50ull, 0x0ull);
    {   /* 00490a8a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490a8bu, 5u, 0x5d0eb0e8ull, 0x0ull);
    {   /* 00490a8b CALL 0xa61940 */
        c->r[4] -= 4; wr32(c->r[4], 0x490a90u);
        recomp_call(c, 0xa61940u);
    }
    s3_verify_return(c, 0x00490a90u);
    s3_instruction(c, 0x00490a90u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00490a90 MOV EBX,EAX */
    s3_instruction(c, 0x00490a92u, 1u, 0x59ull, 0x0ull);
    {   /* 00490a92 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00490a93u, 2u, 0xdbf7ull, 0x0ull);
    {   /* 00490a93 NEG EBX */
        uint32_t b_ = c->r[3], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00490a95u, 1u, 0x59ull, 0x0ull);
    {   /* 00490a95 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00490a96u, 2u, 0xdb1aull, 0x0ull);
    {   /* 00490a96 SBB BL,BL */
        uint32_t a_ = (uint8_t)c->r[3], b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00490a98u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00490a98 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00490a9bu, 2u, 0xc3feull, 0x0ull);
    {   /* 00490a9b INC BL */
        uint32_t a_ = (uint8_t)c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00490a9du, 5u, 0xfff7583de8ull, 0x0ull);
    {   /* 00490a9d CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x490aa2u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00490aa2u);
    s3_instruction(c, 0x00490aa2u, 2u, 0xdb84ull, 0x0ull);
    {   /* 00490aa2 TEST BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00490aa4u, 2u, 0x2675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00490acc; }  /* 00490aa4 JNE 0x490acc */
    s3_instruction(c, 0x00490aa6u, 3u, 0xf04dffull, 0x0ull);
    {   /* 00490aa6 DEC dword ptr [EBP + -0x10] */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x00490aa9u, 2u, 0xa679ull, 0x0ull);
    if (!c->eflags_sf) { RECOMP_BACKEDGE(c); goto L_00490a51; }  /* 00490aa9 JNS 0x490a51 */
L_00490aab: ;
    s3_instruction(c, 0x00490aabu, 2u, 0xf633ull, 0x0ull);
    {   /* 00490aab XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00490aad: ;
    s3_instruction(c, 0x00490aadu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00490aad OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00490ab1u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00490ab1 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00490ab4u, 5u, 0xfff75826e8ull, 0x0ull);
    {   /* 00490ab4 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x490ab9u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00490ab9u);
    s3_instruction(c, 0x00490ab9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00490ab9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00490abcu, 1u, 0x5full, 0x0ull);
    {   /* 00490abc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00490abdu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00490abd MOV EAX,ESI */
    s3_instruction(c, 0x00490abfu, 1u, 0x5eull, 0x0ull);
    {   /* 00490abf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00490ac0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00490ac0 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00490ac7u, 1u, 0x5bull, 0x0ull);
    {   /* 00490ac7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00490ac8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00490ac8 LEAVE */
    s3_instruction(c, 0x00490ac9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00490ac9 RET 0x4 */
L_00490acc: ;
    s3_instruction(c, 0x00490accu, 2u, 0x16aull, 0x0ull);
    {   /* 00490acc PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490aceu, 1u, 0x5eull, 0x0ull);
    {   /* 00490ace POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00490acfu, 2u, 0xdcebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00490aad;  /* 00490acf JMP 0x490aad */
}
void fn_00490ad1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00490ad1u, 5u, 0xa80d88b8ull, 0x0ull);
    c->r[0] = 0xa80d88u;  /* 00490ad1 MOV EAX,0xa80d88 */
    s3_instruction(c, 0x00490ad6u, 5u, 0x5d00bde8ull, 0x0ull);
    {   /* 00490ad6 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x490adbu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00490adbu);
    s3_instruction(c, 0x00490adbu, 1u, 0x56ull, 0x0ull);
    {   /* 00490adb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490adcu, 1u, 0x57ull, 0x0ull);
    {   /* 00490adc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490addu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00490add MOV ESI,ECX */
    s3_instruction(c, 0x00490adfu, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 00490adf MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00490ae4u, 6u, 0x20b8808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x20b8u));  /* 00490ae4 MOV EAX,dword ptr [EAX + 0x20b8] */
    s3_instruction(c, 0x00490aeau, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00490aea AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00490aeeu, 2u, 0xc085ull, 0x0ull);
    {   /* 00490aee TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00490af0u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00490af7; }  /* 00490af0 JE 0x490af7 */
    s3_instruction(c, 0x00490af2u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00490af2 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00490af5u, 2u, 0x2ebull, 0x0ull);
    goto L_00490af9;  /* 00490af5 JMP 0x490af9 */
L_00490af7: ;
    s3_instruction(c, 0x00490af7u, 2u, 0xc033ull, 0x0ull);
    {   /* 00490af7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00490af9: ;
    s3_instruction(c, 0x00490af9u, 2u, 0xc085ull, 0x0ull);
    {   /* 00490af9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00490afbu, 6u, 0xbf6b440d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b44u);  /* 00490afb MOV ECX,dword ptr [0xbf6b44] */
    s3_instruction(c, 0x00490b01u, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00490b05; }  /* 00490b01 JNE 0x490b05 */
    s3_instruction(c, 0x00490b03u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00490b03 MOV EAX,ECX */
L_00490b05: ;
    s3_instruction(c, 0x00490b05u, 4u, 0x87d83ull, 0x0ull);
    {   /* 00490b05 CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x00490b09u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00490b0e; }  /* 00490b09 JE 0x490b0e */
    s3_instruction(c, 0x00490b0bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00490b0b MOV ECX,dword ptr [EBP + 0x8] */
L_00490b0e: ;
    s3_instruction(c, 0x00490b0eu, 1u, 0x50ull, 0x0ull);
    {   /* 00490b0e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490b0fu, 1u, 0x51ull, 0x0ull);
    {   /* 00490b0f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490b10u, 5u, 0x5d0e2be8ull, 0x0ull);
    {   /* 00490b10 CALL 0xa61940 */
        c->r[4] -= 4; wr32(c->r[4], 0x490b15u);
        recomp_call(c, 0xa61940u);
    }
    s3_verify_return(c, 0x00490b15u);
    s3_instruction(c, 0x00490b15u, 2u, 0xc085ull, 0x0ull);
    {   /* 00490b15 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00490b17u, 1u, 0x59ull, 0x0ull);
    {   /* 00490b17 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00490b18u, 1u, 0x59ull, 0x0ull);
    {   /* 00490b18 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00490b19u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00490b1f; }  /* 00490b19 JNE 0x490b1f */
L_00490b1b: ;
    s3_instruction(c, 0x00490b1bu, 2u, 0xf633ull, 0x0ull);
    {   /* 00490b1b XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00490b1du, 2u, 0x57ebull, 0x0ull);
    goto L_00490b76;  /* 00490b1d JMP 0x490b76 */
L_00490b1f: ;
    s3_instruction(c, 0x00490b1fu, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00490b1f MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00490b22u, 3u, 0x8c683ull, 0x0ull);
    {   /* 00490b22 ADD ESI,0x8 */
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
    s3_instruction(c, 0x00490b25u, 2u, 0xc085ull, 0x0ull);
    {   /* 00490b25 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00490b27u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00490b2c; }  /* 00490b27 JE 0x490b2c */
    s3_instruction(c, 0x00490b29u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00490b29 MOV EAX,dword ptr [EAX + -0x4] */
L_00490b2c: ;
    s3_instruction(c, 0x00490b2cu, 3u, 0xff788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0xffffffffu);  /* 00490b2c LEA EDI,dword ptr [EAX + -0x1] */
    s3_instruction(c, 0x00490b2fu, 2u, 0xff85ull, 0x0ull);
    {   /* 00490b2f TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00490b31u, 2u, 0x2c7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00490b5f; }  /* 00490b31 JL 0x490b5f */
L_00490b33: ;
    s3_instruction(c, 0x00490b33u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 00490b33 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00490b36u, 2u, 0xd285ull, 0x0ull);
    {   /* 00490b36 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00490b38u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00490b38 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00490b3au, 6u, 0xbf6b440d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b44u);  /* 00490b3a MOV ECX,dword ptr [0xbf6b44] */
    s3_instruction(c, 0x00490b40u, 3u, 0xb8048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[7] * 4u);  /* 00490b40 LEA EAX,dword ptr [EAX + EDI*0x4] */
    s3_instruction(c, 0x00490b43u, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00490b47; }  /* 00490b43 JNE 0x490b47 */
    s3_instruction(c, 0x00490b45u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 00490b45 MOV EDX,ECX */
L_00490b47: ;
    s3_instruction(c, 0x00490b47u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00490b47 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00490b49u, 2u, 0xc085ull, 0x0ull);
    {   /* 00490b49 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00490b4bu, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00490b4f; }  /* 00490b4b JNE 0x490b4f */
    s3_instruction(c, 0x00490b4du, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00490b4d MOV EAX,ECX */
L_00490b4f: ;
    s3_instruction(c, 0x00490b4fu, 1u, 0x52ull, 0x0ull);
    {   /* 00490b4f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490b50u, 1u, 0x50ull, 0x0ull);
    {   /* 00490b50 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490b51u, 5u, 0x5d0deae8ull, 0x0ull);
    {   /* 00490b51 CALL 0xa61940 */
        c->r[4] -= 4; wr32(c->r[4], 0x490b56u);
        recomp_call(c, 0xa61940u);
    }
    s3_verify_return(c, 0x00490b56u);
    s3_instruction(c, 0x00490b56u, 2u, 0xc085ull, 0x0ull);
    {   /* 00490b56 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00490b58u, 1u, 0x59ull, 0x0ull);
    {   /* 00490b58 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00490b59u, 1u, 0x59ull, 0x0ull);
    {   /* 00490b59 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00490b5au, 2u, 0xbf74ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00490b1b; }  /* 00490b5a JE 0x490b1b */
    s3_instruction(c, 0x00490b5cu, 1u, 0x4full, 0x0ull);
    {   /* 00490b5c DEC EDI */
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
    s3_instruction(c, 0x00490b5du, 2u, 0xd479ull, 0x0ull);
    if (!c->eflags_sf) { RECOMP_BACKEDGE(c); goto L_00490b33; }  /* 00490b5d JNS 0x490b33 */
L_00490b5f: ;
    s3_instruction(c, 0x00490b5fu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00490b5f LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00490b62u, 1u, 0x50ull, 0x0ull);
    {   /* 00490b62 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490b63u, 2u, 0xff6aull, 0x0ull);
    {   /* 00490b63 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490b65u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00490b65 MOV ECX,ESI */
    s3_instruction(c, 0x00490b67u, 5u, 0xfffebfc1e8ull, 0x0ull);
    {   /* 00490b67 CALL 0x47cb2d */
        c->r[4] -= 4; wr32(c->r[4], 0x490b6cu);
        recomp_call(c, 0x47cb2du);
    }
    s3_verify_return(c, 0x00490b6cu);
    s3_instruction(c, 0x00490b6cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00490b6c MOV ECX,EAX */
    s3_instruction(c, 0x00490b6eu, 5u, 0xfff87656e8ull, 0x0ull);
    {   /* 00490b6e CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x490b73u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00490b73u);
    s3_instruction(c, 0x00490b73u, 2u, 0x16aull, 0x0ull);
    {   /* 00490b73 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490b75u, 1u, 0x5eull, 0x0ull);
    {   /* 00490b75 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_00490b76: ;
    s3_instruction(c, 0x00490b76u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00490b76 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00490b7au, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00490b7a LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00490b7du, 5u, 0xfff7575de8ull, 0x0ull);
    {   /* 00490b7d CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x490b82u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00490b82u);
    s3_instruction(c, 0x00490b82u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00490b82 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00490b85u, 1u, 0x5full, 0x0ull);
    {   /* 00490b85 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00490b86u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00490b86 MOV EAX,ESI */
    s3_instruction(c, 0x00490b88u, 1u, 0x5eull, 0x0ull);
    {   /* 00490b88 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00490b89u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00490b89 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00490b90u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00490b90 LEAVE */
    s3_instruction(c, 0x00490b91u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00490b91 RET 0x4 */
}
void fn_00490b94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00490b94u, 5u, 0xa80de3b8ull, 0x0ull);
    c->r[0] = 0xa80de3u;  /* 00490b94 MOV EAX,0xa80de3 */
    s3_instruction(c, 0x00490b99u, 5u, 0x5cfffae8ull, 0x0ull);
    {   /* 00490b99 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x490b9eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00490b9eu);
    s3_instruction(c, 0x00490b9eu, 3u, 0x24ec83ull, 0x0ull);
    {   /* 00490b9e SUB ESP,0x24 */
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
    s3_instruction(c, 0x00490ba1u, 1u, 0x53ull, 0x0ull);
    {   /* 00490ba1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490ba2u, 1u, 0x56ull, 0x0ull);
    {   /* 00490ba2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490ba3u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00490ba3 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00490ba5u, 1u, 0x57ull, 0x0ull);
    {   /* 00490ba5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490ba6u, 3u, 0xd45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[3]));  /* 00490ba6 MOV dword ptr [EBP + -0x2c],EBX */
    s3_instruction(c, 0x00490ba9u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00490ba9 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00490bb0u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00490bb0 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00490bb3u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00490bb3 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x00490bb6u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00490bb6 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00490bb9u, 2u, 0xc33bull, 0x0ull);
    {   /* 00490bb9 CMP EAX,EBX */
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
    s3_instruction(c, 0x00490bbbu, 3u, 0x4718dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x4u);  /* 00490bbb LEA ESI,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00490bbeu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00490bbe MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00490bc2u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 00490bc2 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x00490bc5u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00490bcb; }  /* 00490bc5 JNE 0x490bcb */
    s3_instruction(c, 0x00490bc7u, 2u, 0xc033ull, 0x0ull);
    {   /* 00490bc7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00490bc9u, 2u, 0x3ebull, 0x0ull);
    goto L_00490bce;  /* 00490bc9 JMP 0x490bce */
L_00490bcb: ;
    s3_instruction(c, 0x00490bcbu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00490bcb MOV EAX,dword ptr [EAX + -0x4] */
L_00490bce: ;
    s3_instruction(c, 0x00490bceu, 1u, 0x48ull, 0x0ull);
    {   /* 00490bce DEC EAX */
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
    s3_instruction(c, 0x00490bcfu, 2u, 0xc33bull, 0x0ull);
    {   /* 00490bcf CMP EAX,EBX */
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
    s3_instruction(c, 0x00490bd1u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00490bd1 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00490bd4u, 6u, 0x1668c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00490d40; }  /* 00490bd4 JL 0x490d40 */
L_00490bda: ;
    s3_instruction(c, 0x00490bdau, 3u, 0xe875ffull, 0x0ull);
    {   /* 00490bda PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490bddu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00490bdd MOV ECX,ESI */
    s3_instruction(c, 0x00490bdfu, 5u, 0x2a3e8ull, 0x0ull);
    {   /* 00490bdf CALL 0x490e87 */
        c->r[4] -= 4; wr32(c->r[4], 0x490be4u);
        recomp_call(c, 0x490e87u);
    }
    s3_verify_return(c, 0x00490be4u);
    s3_instruction(c, 0x00490be4u, 1u, 0x51ull, 0x0ull);
    {   /* 00490be4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490be5u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00490be5 MOV ECX,ESP */
    s3_instruction(c, 0x00490be7u, 3u, 0xd06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[4]));  /* 00490be7 MOV dword ptr [EBP + -0x30],ESP */
    s3_instruction(c, 0x00490beau, 1u, 0x50ull, 0x0ull);
    {   /* 00490bea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490bebu, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 00490beb MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x00490bedu, 5u, 0xfff875d7e8ull, 0x0ull);
    {   /* 00490bed CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x490bf2u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00490bf2u);
    s3_instruction(c, 0x00490bf2u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00490bf2 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00490bf5u, 1u, 0x50ull, 0x0ull);
    {   /* 00490bf5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490bf6u, 5u, 0x298e8ull, 0x0ull);
    {   /* 00490bf6 CALL 0x490e93 */
        c->r[4] -= 4; wr32(c->r[4], 0x490bfbu);
        CALL_FN(00490e93);
    }
    s3_verify_return(c, 0x00490bfbu);
    s3_instruction(c, 0x00490bfbu, 1u, 0x59ull, 0x0ull);
    {   /* 00490bfb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00490bfcu, 1u, 0x59ull, 0x0ull);
    {   /* 00490bfc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00490bfdu, 1u, 0x50ull, 0x0ull);
    {   /* 00490bfd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490bfeu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00490bfe LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00490c01u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00490c01 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00490c05u, 5u, 0xfff875bfe8ull, 0x0ull);
    {   /* 00490c05 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x490c0au);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00490c0au);
    s3_instruction(c, 0x00490c0au, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00490c0a MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00490c0du, 2u, 0xc33bull, 0x0ull);
    {   /* 00490c0d CMP EAX,EBX */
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
    s3_instruction(c, 0x00490c0fu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00490c0f MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00490c13u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00490c1f; }  /* 00490c13 JE 0x490c1f */
    s3_instruction(c, 0x00490c15u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00490c15 ADD EAX,-0xc */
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
    s3_instruction(c, 0x00490c18u, 1u, 0x50ull, 0x0ull);
    {   /* 00490c18 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490c19u, 5u, 0xfff980f5e8ull, 0x0ull);
    {   /* 00490c19 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x490c1eu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00490c1eu);
    s3_instruction(c, 0x00490c1eu, 1u, 0x59ull, 0x0ull);
    {   /* 00490c1e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00490c1f: ;
    s3_instruction(c, 0x00490c1fu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00490c1f MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00490c22u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00490c22 CMP ECX,EBX */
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
    s3_instruction(c, 0x00490c24u, 5u, 0xbf6b44a1ull, 0x0ull);
    c->r[0] = rd32(0xbf6b44u);  /* 00490c24 MOV EAX,dword ptr [0xbf6b44] */
    s3_instruction(c, 0x00490c29u, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00490c2d; }  /* 00490c29 JNE 0x490c2d */
    s3_instruction(c, 0x00490c2bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00490c2b MOV ECX,EAX */
L_00490c2d: ;
    s3_instruction(c, 0x00490c2du, 3u, 0xf05d39ull, 0x0ull);
    {   /* 00490c2d CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x00490c30u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00490c35; }  /* 00490c30 JE 0x490c35 */
    s3_instruction(c, 0x00490c32u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00490c32 MOV EAX,dword ptr [EBP + -0x10] */
L_00490c35: ;
    s3_instruction(c, 0x00490c35u, 1u, 0x51ull, 0x0ull);
    {   /* 00490c35 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490c36u, 1u, 0x50ull, 0x0ull);
    {   /* 00490c36 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490c37u, 5u, 0x5d0d04e8ull, 0x0ull);
    {   /* 00490c37 CALL 0xa61940 */
        c->r[4] -= 4; wr32(c->r[4], 0x490c3cu);
        recomp_call(c, 0xa61940u);
    }
    s3_verify_return(c, 0x00490c3cu);
    s3_instruction(c, 0x00490c3cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00490c3c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00490c3eu, 1u, 0x59ull, 0x0ull);
    {   /* 00490c3e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00490c3fu, 1u, 0x59ull, 0x0ull);
    {   /* 00490c3f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00490c40u, 2u, 0x2774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00490c69; }  /* 00490c40 JE 0x490c69 */
    s3_instruction(c, 0x00490c42u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00490c42 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00490c45u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00490c45 CMP ECX,EBX */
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
    s3_instruction(c, 0x00490c47u, 5u, 0xbf6b44a1ull, 0x0ull);
    c->r[0] = rd32(0xbf6b44u);  /* 00490c47 MOV EAX,dword ptr [0xbf6b44] */
    s3_instruction(c, 0x00490c4cu, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00490c50; }  /* 00490c4c JNE 0x490c50 */
    s3_instruction(c, 0x00490c4eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00490c4e MOV ECX,EAX */
L_00490c50: ;
    s3_instruction(c, 0x00490c50u, 3u, 0xf05d39ull, 0x0ull);
    {   /* 00490c50 CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x00490c53u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00490c58; }  /* 00490c53 JE 0x490c58 */
    s3_instruction(c, 0x00490c55u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00490c55 MOV EAX,dword ptr [EBP + -0x10] */
L_00490c58: ;
    s3_instruction(c, 0x00490c58u, 1u, 0x51ull, 0x0ull);
    {   /* 00490c58 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490c59u, 1u, 0x50ull, 0x0ull);
    {   /* 00490c59 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490c5au, 5u, 0x5d0ce1e8ull, 0x0ull);
    {   /* 00490c5a CALL 0xa61940 */
        c->r[4] -= 4; wr32(c->r[4], 0x490c5fu);
        recomp_call(c, 0xa61940u);
    }
    s3_verify_return(c, 0x00490c5fu);
    s3_instruction(c, 0x00490c5fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00490c5f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00490c61u, 1u, 0x59ull, 0x0ull);
    {   /* 00490c61 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00490c62u, 1u, 0x59ull, 0x0ull);
    {   /* 00490c62 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00490c63u, 6u, 0xc2850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00490d2b; }  /* 00490c63 JNE 0x490d2b */
L_00490c69: ;
    s3_instruction(c, 0x00490c69u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00490c69 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00490c6cu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00490c6c MOV EDI,EAX */
    s3_instruction(c, 0x00490c6eu, 3u, 0x2e7c1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0x2u);  /* 00490c6e SHL EDI,0x2 */
    s3_instruction(c, 0x00490c71u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00490c71 MOV EAX,EDI */
    s3_instruction(c, 0x00490c73u, 2u, 0x603ull, 0x0ull);
    {   /* 00490c73 ADD EAX,dword ptr [ESI] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[6]);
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
    s3_instruction(c, 0x00490c75u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00490c75 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00490c77u, 2u, 0xc33bull, 0x0ull);
    {   /* 00490c77 CMP EAX,EBX */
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
    s3_instruction(c, 0x00490c79u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00490c80; }  /* 00490c79 JE 0x490c80 */
    s3_instruction(c, 0x00490c7bu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00490c7b MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00490c7eu, 2u, 0x2ebull, 0x0ull);
    goto L_00490c82;  /* 00490c7e JMP 0x490c82 */
L_00490c80: ;
    s3_instruction(c, 0x00490c80u, 2u, 0xc033ull, 0x0ull);
    {   /* 00490c80 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00490c82: ;
    s3_instruction(c, 0x00490c82u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00490c82 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00490c85u, 4u, 0x101448dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] + 0x1u);  /* 00490c85 LEA EAX,dword ptr [ECX + EAX*0x1 + 0x1] */
    s3_instruction(c, 0x00490c89u, 5u, 0x6403dull, 0x0ull);
    {   /* 00490c89 CMP EAX,0x640 */
        uint32_t a_ = c->r[0], b_ = 0x640u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00490c8eu, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00490c8e MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00490c91u, 6u, 0x9d8f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00490d34; }  /* 00490c91 JG 0x490d34 */
    s3_instruction(c, 0x00490c97u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00490c97 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00490c9au, 2u, 0xcb3bull, 0x0ull);
    {   /* 00490c9a CMP ECX,EBX */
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
    s3_instruction(c, 0x00490c9cu, 5u, 0xbf6b44a1ull, 0x0ull);
    c->r[0] = rd32(0xbf6b44u);  /* 00490c9c MOV EAX,dword ptr [0xbf6b44] */
    s3_instruction(c, 0x00490ca1u, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00490ca5; }  /* 00490ca1 JNE 0x490ca5 */
    s3_instruction(c, 0x00490ca3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00490ca3 MOV ECX,EAX */
L_00490ca5: ;
    s3_instruction(c, 0x00490ca5u, 3u, 0xf05d39ull, 0x0ull);
    {   /* 00490ca5 CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x00490ca8u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00490cad; }  /* 00490ca8 JE 0x490cad */
    s3_instruction(c, 0x00490caau, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00490caa MOV EAX,dword ptr [EBP + -0x10] */
L_00490cad: ;
    s3_instruction(c, 0x00490cadu, 1u, 0x51ull, 0x0ull);
    {   /* 00490cad PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490caeu, 1u, 0x50ull, 0x0ull);
    {   /* 00490cae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490cafu, 5u, 0x5d0c8ce8ull, 0x0ull);
    {   /* 00490caf CALL 0xa61940 */
        c->r[4] -= 4; wr32(c->r[4], 0x490cb4u);
        recomp_call(c, 0xa61940u);
    }
    s3_verify_return(c, 0x00490cb4u);
    s3_instruction(c, 0x00490cb4u, 2u, 0xc085ull, 0x0ull);
    {   /* 00490cb4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00490cb6u, 1u, 0x59ull, 0x0ull);
    {   /* 00490cb6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00490cb7u, 1u, 0x59ull, 0x0ull);
    {   /* 00490cb7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00490cb8u, 2u, 0x2775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00490ce1; }  /* 00490cb8 JNE 0x490ce1 */
    s3_instruction(c, 0x00490cbau, 2u, 0x16aull, 0x0ull);
    {   /* 00490cba PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490cbcu, 1u, 0x53ull, 0x0ull);
    {   /* 00490cbc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490cbdu, 2u, 0x16aull, 0x0ull);
    {   /* 00490cbd PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490cbfu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00490cbf MOV ECX,EDI */
    s3_instruction(c, 0x00490cc1u, 2u, 0xe03ull, 0x0ull);
    {   /* 00490cc1 ADD ECX,dword ptr [ESI] */
        uint32_t a_ = c->r[1], b_ = rd32(c->r[6]);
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
    s3_instruction(c, 0x00490cc3u, 5u, 0x40068ull, 0x0ull);
    {   /* 00490cc3 PUSH 0x400 */
        uint32_t v_ = 0x400u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490cc8u, 5u, 0xfff859a7e8ull, 0x0ull);
    {   /* 00490cc8 CALL 0x416674 */
        c->r[4] -= 4; wr32(c->r[4], 0x490ccdu);
        recomp_call(c, 0x416674u);
    }
    s3_verify_return(c, 0x00490ccdu);
    s3_instruction(c, 0x00490ccdu, 1u, 0x50ull, 0x0ull);
    {   /* 00490ccd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490cceu, 5u, 0x30fa20e8ull, 0x0ull);
    {   /* 00490cce CALL 0x7a06f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x490cd3u);
        recomp_call(c, 0x7a06f3u);
    }
    s3_verify_return(c, 0x00490cd3u);
    s3_instruction(c, 0x00490cd3u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00490cd3 ADD ESP,0xc */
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
    s3_instruction(c, 0x00490cd6u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00490cd6 MOV ECX,EDI */
    s3_instruction(c, 0x00490cd8u, 2u, 0xe03ull, 0x0ull);
    {   /* 00490cd8 ADD ECX,dword ptr [ESI] */
        uint32_t a_ = c->r[1], b_ = rd32(c->r[6]);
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
    s3_instruction(c, 0x00490cdau, 2u, 0xff6aull, 0x0ull);
    {   /* 00490cda PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490cdcu, 5u, 0xfff85a3ee8ull, 0x0ull);
    {   /* 00490cdc CALL 0x41671f */
        c->r[4] -= 4; wr32(c->r[4], 0x490ce1u);
        recomp_call(c, 0x41671fu);
    }
    s3_verify_return(c, 0x00490ce1u);
L_00490ce1: ;
    s3_instruction(c, 0x00490ce1u, 5u, 0xaf24a868ull, 0x0ull);
    {   /* 00490ce1 PUSH 0xaf24a8 */
        uint32_t v_ = 0xaf24a8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490ce6u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00490ce6 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00490ce9u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00490ce9 MOV ECX,EDI */
    s3_instruction(c, 0x00490cebu, 2u, 0xe03ull, 0x0ull);
    {   /* 00490ceb ADD ECX,dword ptr [ESI] */
        uint32_t a_ = c->r[1], b_ = rd32(c->r[6]);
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
    s3_instruction(c, 0x00490cedu, 1u, 0x50ull, 0x0ull);
    {   /* 00490ced PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490ceeu, 5u, 0xfffebc64e8ull, 0x0ull);
    {   /* 00490cee CALL 0x47c957 */
        c->r[4] -= 4; wr32(c->r[4], 0x490cf3u);
        recomp_call(c, 0x47c957u);
    }
    s3_verify_return(c, 0x00490cf3u);
    s3_instruction(c, 0x00490cf3u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00490cf3 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00490cf6u, 1u, 0x51ull, 0x0ull);
    {   /* 00490cf6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490cf7u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00490cf7 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00490cfau, 1u, 0x51ull, 0x0ull);
    {   /* 00490cfa PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490cfbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00490cfb MOV ECX,EAX */
    s3_instruction(c, 0x00490cfdu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00490cfd MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00490d01u, 5u, 0xfffe2a56e8ull, 0x0ull);
    {   /* 00490d01 CALL 0x47375c */
        c->r[4] -= 4; wr32(c->r[4], 0x490d06u);
        recomp_call(c, 0x47375cu);
    }
    s3_verify_return(c, 0x00490d06u);
    s3_instruction(c, 0x00490d06u, 1u, 0x50ull, 0x0ull);
    {   /* 00490d06 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490d07u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00490d07 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00490d0au, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00490d0a MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00490d0eu, 5u, 0xfff874b6e8ull, 0x0ull);
    {   /* 00490d0e CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x490d13u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00490d13u);
    s3_instruction(c, 0x00490d13u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00490d13 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00490d16u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00490d16 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00490d1au, 5u, 0xfff755c0e8ull, 0x0ull);
    {   /* 00490d1a CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x490d1fu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00490d1fu);
    s3_instruction(c, 0x00490d1fu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00490d1f LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00490d22u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00490d22 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00490d26u, 5u, 0xfff755b4e8ull, 0x0ull);
    {   /* 00490d26 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x490d2bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00490d2bu);
L_00490d2b: ;
    s3_instruction(c, 0x00490d2bu, 3u, 0xe84dffull, 0x0ull);
    {   /* 00490d2b DEC dword ptr [EBP + -0x18] */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x00490d2eu, 6u, 0xfffffea6890full, 0x0ull);
    if (!c->eflags_sf) { RECOMP_BACKEDGE(c); goto L_00490bda; }  /* 00490d2e JNS 0x490bda */
L_00490d34: ;
    s3_instruction(c, 0x00490d34u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00490d34 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00490d37u, 2u, 0xc33bull, 0x0ull);
    {   /* 00490d37 CMP EAX,EBX */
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
    s3_instruction(c, 0x00490d39u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00490d40; }  /* 00490d39 JE 0x490d40 */
    s3_instruction(c, 0x00490d3bu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00490d3b MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00490d3eu, 2u, 0x2ebull, 0x0ull);
    goto L_00490d42;  /* 00490d3e JMP 0x490d42 */
L_00490d40: ;
    s3_instruction(c, 0x00490d40u, 2u, 0xc033ull, 0x0ull);
    {   /* 00490d40 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00490d42: ;
    s3_instruction(c, 0x00490d42u, 1u, 0x48ull, 0x0ull);
    {   /* 00490d42 DEC EAX */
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
    s3_instruction(c, 0x00490d43u, 1u, 0x50ull, 0x0ull);
    {   /* 00490d43 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490d44u, 3u, 0x875ffull, 0x0ull);
    {   /* 00490d44 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490d47u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00490d47 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00490d4au, 5u, 0xfffe2a50e8ull, 0x0ull);
    {   /* 00490d4a CALL 0x47379f */
        c->r[4] -= 4; wr32(c->r[4], 0x490d4fu);
        recomp_call(c, 0x47379fu);
    }
    s3_verify_return(c, 0x00490d4fu);
    s3_instruction(c, 0x00490d4fu, 7u, 0x1d445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x1u));  /* 00490d4f MOV dword ptr [EBP + -0x2c],0x1 */
    s3_instruction(c, 0x00490d56u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00490d56 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00490d59u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00490d59 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00490d5du, 5u, 0xfff7557de8ull, 0x0ull);
    {   /* 00490d5d CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x490d62u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00490d62u);
    s3_instruction(c, 0x00490d62u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00490d62 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00490d65u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00490d65 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00490d69u, 5u, 0xfff75571e8ull, 0x0ull);
    {   /* 00490d69 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x490d6eu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00490d6eu);
    s3_instruction(c, 0x00490d6eu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00490d6e LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00490d71u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00490d71 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00490d75u, 5u, 0xfff75565e8ull, 0x0ull);
    {   /* 00490d75 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x490d7au);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00490d7au);
    s3_instruction(c, 0x00490d7au, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00490d7a LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00490d7du, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00490d7d MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00490d80u, 5u, 0xfff7555ae8ull, 0x0ull);
    {   /* 00490d80 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x490d85u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00490d85u);
    s3_instruction(c, 0x00490d85u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00490d85 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00490d88u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00490d88 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00490d8bu, 1u, 0x5full, 0x0ull);
    {   /* 00490d8b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00490d8cu, 1u, 0x5eull, 0x0ull);
    {   /* 00490d8c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00490d8du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00490d8d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00490d94u, 1u, 0x5bull, 0x0ull);
    {   /* 00490d94 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00490d95u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00490d95 LEAVE */
    s3_instruction(c, 0x00490d96u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00490d96 RET 0xc */
}
void fn_00490e3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00490e3bu, 1u, 0x53ull, 0x0ull);
    {   /* 00490e3b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490e3cu, 1u, 0x55ull, 0x0ull);
    {   /* 00490e3c PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490e3du, 1u, 0x56ull, 0x0ull);
    {   /* 00490e3d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490e3eu, 4u, 0x1024748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x10u));  /* 00490e3e MOV ESI,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x00490e42u, 3u, 0x45e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x4u);  /* 00490e42 LEA EBX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00490e45u, 2u, 0xf33bull, 0x0ull);
    {   /* 00490e45 CMP ESI,EBX */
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
    s3_instruction(c, 0x00490e47u, 1u, 0x57ull, 0x0ull);
    {   /* 00490e47 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490e48u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00490e48 MOV EDI,ECX */
    s3_instruction(c, 0x00490e4au, 2u, 0xee8bull, 0x0ull);
    c->r[5] = c->r[6];  /* 00490e4a MOV EBP,ESI */
    s3_instruction(c, 0x00490e4cu, 2u, 0xe73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00490e5c; }  /* 00490e4c JAE 0x490e5c */
L_00490e4e: ;
    s3_instruction(c, 0x00490e4eu, 2u, 0xcd8bull, 0x0ull);
    c->r[1] = c->r[5];  /* 00490e4e MOV ECX,EBP */
    s3_instruction(c, 0x00490e50u, 5u, 0xfff7548ae8ull, 0x0ull);
    {   /* 00490e50 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x490e55u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00490e55u);
    s3_instruction(c, 0x00490e55u, 3u, 0x4c583ull, 0x0ull);
    {   /* 00490e55 ADD EBP,0x4 */
        uint32_t a_ = c->r[5], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00490e58u, 2u, 0xeb3bull, 0x0ull);
    {   /* 00490e58 CMP EBP,EBX */
        uint32_t a_ = c->r[5], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00490e5au, 2u, 0xf272ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00490e4e; }  /* 00490e5a JB 0x490e4e */
L_00490e5c: ;
    s3_instruction(c, 0x00490e5cu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00490e5c MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00490e5eu, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00490e5e MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00490e61u, 3u, 0x2e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x2u);  /* 00490e61 SHL ECX,0x2 */
    s3_instruction(c, 0x00490e64u, 2u, 0xce2bull, 0x0ull);
    {   /* 00490e64 SUB ECX,ESI */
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
    s3_instruction(c, 0x00490e66u, 4u, 0xfc01448dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] + 0xfffffffcu);  /* 00490e66 LEA EAX,dword ptr [ECX + EAX*0x1 + -0x4] */
    s3_instruction(c, 0x00490e6au, 3u, 0x2f8c1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x2u);  /* 00490e6a SAR EAX,0x2 */
    s3_instruction(c, 0x00490e6du, 3u, 0x2e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 00490e6d SHL EAX,0x2 */
    s3_instruction(c, 0x00490e70u, 1u, 0x50ull, 0x0ull);
    {   /* 00490e70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490e71u, 1u, 0x53ull, 0x0ull);
    {   /* 00490e71 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490e72u, 1u, 0x56ull, 0x0ull);
    {   /* 00490e72 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490e73u, 5u, 0x5d06d8e8ull, 0x0ull);
    {   /* 00490e73 CALL 0xa61550 */
        c->r[4] -= 4; wr32(c->r[4], 0x490e78u);
        recomp_call(c, 0xa61550u);
    }
    s3_verify_return(c, 0x00490e78u);
    s3_instruction(c, 0x00490e78u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00490e78 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00490e7au, 3u, 0xcc483ull, 0x0ull);
    {   /* 00490e7a ADD ESP,0xc */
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
    s3_instruction(c, 0x00490e7du, 3u, 0xfc48ffull, 0x0ull);
    {   /* 00490e7d DEC dword ptr [EAX + -0x4] */
        uint32_t ad_ = (c->r[0] + 0xfffffffcu);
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
    s3_instruction(c, 0x00490e80u, 1u, 0x5full, 0x0ull);
    {   /* 00490e80 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00490e81u, 1u, 0x5eull, 0x0ull);
    {   /* 00490e81 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00490e82u, 1u, 0x5dull, 0x0ull);
    {   /* 00490e82 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00490e83u, 1u, 0x5bull, 0x0ull);
    {   /* 00490e83 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00490e84u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00490e84 RET 0x4 */
}
void fn_00490e93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00490e93u, 5u, 0xa80e17b8ull, 0x0ull);
    c->r[0] = 0xa80e17u;  /* 00490e93 MOV EAX,0xa80e17 */
    s3_instruction(c, 0x00490e98u, 5u, 0x5cfcfbe8ull, 0x0ull);
    {   /* 00490e98 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x490e9du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00490e9du);
    s3_instruction(c, 0x00490e9du, 3u, 0xcec83ull, 0x0ull);
    {   /* 00490e9d SUB ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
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
    s3_instruction(c, 0x00490ea0u, 4u, 0xf06583ull, 0x0ull);
    {   /* 00490ea0 AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00490ea4u, 1u, 0x53ull, 0x0ull);
    {   /* 00490ea4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490ea5u, 1u, 0x56ull, 0x0ull);
    {   /* 00490ea5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490ea6u, 1u, 0x57ull, 0x0ull);
    {   /* 00490ea6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490ea7u, 3u, 0xc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 00490ea7 MOV ESI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00490eaau, 2u, 0xf685ull, 0x0ull);
    {   /* 00490eaa TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00490eacu, 2u, 0x16aull, 0x0ull);
    {   /* 00490eac PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490eaeu, 1u, 0x5bull, 0x0ull);
    {   /* 00490eae POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00490eafu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00490eaf MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00490eb2u, 2u, 0x1b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00490ecf; }  /* 00490eb2 JE 0x490ecf */
    s3_instruction(c, 0x00490eb4u, 2u, 0x3a6aull, 0x0ull);
    {   /* 00490eb4 PUSH 0x3a */
        uint32_t v_ = 0x3au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490eb6u, 1u, 0x56ull, 0x0ull);
    {   /* 00490eb6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490eb7u, 5u, 0x5d1984e8ull, 0x0ull);
    {   /* 00490eb7 CALL 0xa62840 */
        c->r[4] -= 4; wr32(c->r[4], 0x490ebcu);
        recomp_call(c, 0xa62840u);
    }
    s3_verify_return(c, 0x00490ebcu);
    s3_instruction(c, 0x00490ebcu, 2u, 0xc085ull, 0x0ull);
    {   /* 00490ebc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00490ebeu, 1u, 0x59ull, 0x0ull);
    {   /* 00490ebe POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00490ebfu, 1u, 0x59ull, 0x0ull);
    {   /* 00490ebf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00490ec0u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00490ec8; }  /* 00490ec0 JE 0x490ec8 */
    s3_instruction(c, 0x00490ec2u, 2u, 0xc62bull, 0x0ull);
    {   /* 00490ec2 SUB EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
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
    s3_instruction(c, 0x00490ec4u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00490ec4 MOV EDI,EAX */
    s3_instruction(c, 0x00490ec6u, 2u, 0x3ebull, 0x0ull);
    goto L_00490ecb;  /* 00490ec6 JMP 0x490ecb */
L_00490ec8: ;
    s3_instruction(c, 0x00490ec8u, 3u, 0xffcf83ull, 0x0ull);
    {   /* 00490ec8 OR EDI,0xffffffff */
        uint32_t r_ = (c->r[7] | 0xffffffffu) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00490ecb: ;
    s3_instruction(c, 0x00490ecbu, 2u, 0xff85ull, 0x0ull);
    {   /* 00490ecb TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00490ecdu, 2u, 0x197dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00490ee8; }  /* 00490ecd JGE 0x490ee8 */
L_00490ecf: ;
    s3_instruction(c, 0x00490ecfu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00490ecf MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00490ed2u, 3u, 0x2683ull, 0x0ull);
    {   /* 00490ed2 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00490ed5u, 2u, 0xff6aull, 0x0ull);
    {   /* 00490ed5 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490ed7u, 5u, 0xaf173468ull, 0x0ull);
    {   /* 00490ed7 PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490edcu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00490edc MOV ECX,ESI */
    s3_instruction(c, 0x00490edeu, 5u, 0xfff83734e8ull, 0x0ull);
    {   /* 00490ede CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x490ee3u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x00490ee3u);
    s3_instruction(c, 0x00490ee3u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00490ee3 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x00490ee6u, 2u, 0x5cebull, 0x0ull);
    goto L_00490f44;  /* 00490ee6 JMP 0x490f44 */
L_00490ee8: ;
    s3_instruction(c, 0x00490ee8u, 2u, 0x26aull, 0x0ull);
    {   /* 00490ee8 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490eeau, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00490eea LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00490eedu, 1u, 0x50ull, 0x0ull);
    {   /* 00490eed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490eeeu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00490eee LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00490ef1u, 5u, 0xfffe28a9e8ull, 0x0ull);
    {   /* 00490ef1 CALL 0x47379f */
        c->r[4] -= 4; wr32(c->r[4], 0x490ef6u);
        recomp_call(c, 0x47379fu);
    }
    s3_verify_return(c, 0x00490ef6u);
    s3_instruction(c, 0x00490ef6u, 5u, 0xaf24acb9ull, 0x0ull);
    c->r[1] = 0xaf24acu;  /* 00490ef6 MOV ECX,0xaf24ac */
    s3_instruction(c, 0x00490efbu, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 00490efb MOV EDX,ECX */
    s3_instruction(c, 0x00490efdu, 2u, 0xd285ull, 0x0ull);
    {   /* 00490efd TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00490effu, 6u, 0xbf6b44158bull, 0x0ull);
    c->r[2] = rd32(0xbf6b44u);  /* 00490eff MOV EDX,dword ptr [0xbf6b44] */
    s3_instruction(c, 0x00490f05u, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00490f09; }  /* 00490f05 JNE 0x490f09 */
    s3_instruction(c, 0x00490f07u, 2u, 0xca8bull, 0x0ull);
    c->r[1] = c->r[2];  /* 00490f07 MOV ECX,EDX */
L_00490f09: ;
    s3_instruction(c, 0x00490f09u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00490f09 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00490f0bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00490f0b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00490f0du, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00490f11; }  /* 00490f0d JNE 0x490f11 */
    s3_instruction(c, 0x00490f0fu, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00490f0f MOV EAX,EDX */
L_00490f11: ;
    s3_instruction(c, 0x00490f11u, 1u, 0x51ull, 0x0ull);
    {   /* 00490f11 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490f12u, 1u, 0x50ull, 0x0ull);
    {   /* 00490f12 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490f13u, 5u, 0x5d0a28e8ull, 0x0ull);
    {   /* 00490f13 CALL 0xa61940 */
        c->r[4] -= 4; wr32(c->r[4], 0x490f18u);
        recomp_call(c, 0xa61940u);
    }
    s3_verify_return(c, 0x00490f18u);
    s3_instruction(c, 0x00490f18u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00490f18 MOV ESI,EAX */
    s3_instruction(c, 0x00490f1au, 1u, 0x59ull, 0x0ull);
    {   /* 00490f1a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00490f1bu, 2u, 0xdef7ull, 0x0ull);
    {   /* 00490f1b NEG ESI */
        uint32_t b_ = c->r[6], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00490f1du, 1u, 0x59ull, 0x0ull);
    {   /* 00490f1d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00490f1eu, 2u, 0xf61bull, 0x0ull);
    {   /* 00490f1e SBB ESI,ESI */
        uint32_t a_ = c->r[6], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00490f20u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00490f20 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00490f23u, 1u, 0x46ull, 0x0ull);
    {   /* 00490f23 INC ESI */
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
    s3_instruction(c, 0x00490f24u, 5u, 0xfff753b6e8ull, 0x0ull);
    {   /* 00490f24 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x490f29u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00490f29u);
    s3_instruction(c, 0x00490f29u, 2u, 0xf685ull, 0x0ull);
    {   /* 00490f29 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00490f2bu, 2u, 0x2774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00490f54; }  /* 00490f2b JE 0x490f54 */
    s3_instruction(c, 0x00490f2du, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00490f2d MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00490f30u, 3u, 0x2683ull, 0x0ull);
    {   /* 00490f30 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00490f33u, 2u, 0xff6aull, 0x0ull);
    {   /* 00490f33 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490f35u, 5u, 0xaf173468ull, 0x0ull);
    {   /* 00490f35 PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490f3au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00490f3a MOV ECX,ESI */
    s3_instruction(c, 0x00490f3cu, 5u, 0xfff836d6e8ull, 0x0ull);
    {   /* 00490f3c CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x490f41u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x00490f41u);
    s3_instruction(c, 0x00490f41u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00490f41 MOV dword ptr [EBP + -0x10],EBX */
L_00490f44: ;
    s3_instruction(c, 0x00490f44u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00490f44 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00490f48u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00490f48 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00490f4bu, 5u, 0xfff7538fe8ull, 0x0ull);
    {   /* 00490f4b CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x490f50u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00490f50u);
    s3_instruction(c, 0x00490f50u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00490f50 MOV EAX,ESI */
    s3_instruction(c, 0x00490f52u, 2u, 0x6eebull, 0x0ull);
    goto L_00490fc2;  /* 00490f52 JMP 0x490fc2 */
L_00490f54: ;
    s3_instruction(c, 0x00490f54u, 1u, 0x4full, 0x0ull);
    {   /* 00490f54 DEC EDI */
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
    s3_instruction(c, 0x00490f55u, 1u, 0x57ull, 0x0ull);
    {   /* 00490f55 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490f56u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00490f56 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00490f59u, 1u, 0x50ull, 0x0ull);
    {   /* 00490f59 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490f5au, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00490f5a LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00490f5du, 5u, 0xfffe283de8ull, 0x0ull);
    {   /* 00490f5d CALL 0x47379f */
        c->r[4] -= 4; wr32(c->r[4], 0x490f62u);
        recomp_call(c, 0x47379fu);
    }
    s3_verify_return(c, 0x00490f62u);
    s3_instruction(c, 0x00490f62u, 2u, 0xff33ull, 0x0ull);
    {   /* 00490f62 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00490f64u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00490f64 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00490f68u, 3u, 0xffc883ull, 0x0ull);
    {   /* 00490f68 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00490f6b: ;
    s3_instruction(c, 0x00490f6bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00490f6b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00490f6eu, 2u, 0xc985ull, 0x0ull);
    {   /* 00490f6e TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00490f70u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00490f97; }  /* 00490f70 JE 0x490f97 */
    s3_instruction(c, 0x00490f72u, 4u, 0x108448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x1u);  /* 00490f72 LEA EAX,dword ptr [EAX + ECX*0x1 + 0x1] */
    s3_instruction(c, 0x00490f76u, 2u, 0x206aull, 0x0ull);
    {   /* 00490f76 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490f78u, 1u, 0x50ull, 0x0ull);
    {   /* 00490f78 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490f79u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00490f79 MOV ESI,ECX */
    s3_instruction(c, 0x00490f7bu, 5u, 0x5d18c0e8ull, 0x0ull);
    {   /* 00490f7b CALL 0xa62840 */
        c->r[4] -= 4; wr32(c->r[4], 0x490f80u);
        recomp_call(c, 0xa62840u);
    }
    s3_verify_return(c, 0x00490f80u);
    s3_instruction(c, 0x00490f80u, 2u, 0xc085ull, 0x0ull);
    {   /* 00490f80 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00490f82u, 1u, 0x59ull, 0x0ull);
    {   /* 00490f82 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00490f83u, 1u, 0x59ull, 0x0ull);
    {   /* 00490f83 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00490f84u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00490f8a; }  /* 00490f84 JE 0x490f8a */
    s3_instruction(c, 0x00490f86u, 2u, 0xc62bull, 0x0ull);
    {   /* 00490f86 SUB EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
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
    s3_instruction(c, 0x00490f88u, 2u, 0x3ebull, 0x0ull);
    goto L_00490f8d;  /* 00490f88 JMP 0x490f8d */
L_00490f8a: ;
    s3_instruction(c, 0x00490f8au, 3u, 0xffc883ull, 0x0ull);
    {   /* 00490f8a OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00490f8d: ;
    s3_instruction(c, 0x00490f8du, 3u, 0xfff883ull, 0x0ull);
    {   /* 00490f8d CMP EAX,-0x1 */
        uint32_t a_ = c->r[0], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00490f90u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00490f97; }  /* 00490f90 JE 0x490f97 */
    s3_instruction(c, 0x00490f92u, 3u, 0x1788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x1u);  /* 00490f92 LEA EDI,dword ptr [EAX + 0x1] */
    s3_instruction(c, 0x00490f95u, 2u, 0xd4ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00490f6b;  /* 00490f95 JMP 0x490f6b */
L_00490f97: ;
    s3_instruction(c, 0x00490f97u, 2u, 0xff6aull, 0x0ull);
    {   /* 00490f97 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490f99u, 1u, 0x57ull, 0x0ull);
    {   /* 00490f99 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490f9au, 3u, 0x875ffull, 0x0ull);
    {   /* 00490f9a PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490f9du, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00490f9d LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00490fa0u, 5u, 0xfffe33dde8ull, 0x0ull);
    {   /* 00490fa0 CALL 0x474382 */
        c->r[4] -= 4; wr32(c->r[4], 0x490fa5u);
        recomp_call(c, 0x474382u);
    }
    s3_verify_return(c, 0x00490fa5u);
    s3_instruction(c, 0x00490fa5u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00490fa5 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00490fa8u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00490fa8 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x00490fabu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00490fab MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00490faeu, 5u, 0xfff7532ce8ull, 0x0ull);
    {   /* 00490fae CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x490fb3u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00490fb3u);
    s3_instruction(c, 0x00490fb3u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00490fb3 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00490fb7u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00490fb7 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00490fbau, 5u, 0xfff75320e8ull, 0x0ull);
    {   /* 00490fba CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x490fbfu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00490fbfu);
    s3_instruction(c, 0x00490fbfu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00490fbf MOV EAX,dword ptr [EBP + 0x8] */
L_00490fc2: ;
    s3_instruction(c, 0x00490fc2u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00490fc2 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00490fc5u, 1u, 0x5full, 0x0ull);
    {   /* 00490fc5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00490fc6u, 1u, 0x5eull, 0x0ull);
    {   /* 00490fc6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00490fc7u, 1u, 0x5bull, 0x0ull);
    {   /* 00490fc7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00490fc8u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00490fc8 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00490fcfu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00490fcf LEAVE */
    s3_instruction(c, 0x00490fd0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00490fd0 RET */
}
void fn_00492438(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00492438u, 5u, 0xa80e71b8ull, 0x0ull);
    c->r[0] = 0xa80e71u;  /* 00492438 MOV EAX,0xa80e71 */
    s3_instruction(c, 0x0049243du, 5u, 0x5ce756e8ull, 0x0ull);
    {   /* 0049243d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x492442u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00492442u);
    s3_instruction(c, 0x00492442u, 3u, 0xcec83ull, 0x0ull);
    {   /* 00492442 SUB ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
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
    s3_instruction(c, 0x00492445u, 1u, 0x56ull, 0x0ull);
    {   /* 00492445 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492446u, 2u, 0x86aull, 0x0ull);
    {   /* 00492446 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492448u, 5u, 0x12468ull, 0x0ull);
    {   /* 00492448 PUSH 0x124 */
        uint32_t v_ = 0x124u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049244du, 2u, 0x36aull, 0x0ull);
    {   /* 0049244d PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049244fu, 2u, 0x356aull, 0x0ull);
    {   /* 0049244f PUSH 0x35 */
        uint32_t v_ = 0x35u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492451u, 2u, 0x36aull, 0x0ull);
    {   /* 00492451 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492453u, 2u, 0x346aull, 0x0ull);
    {   /* 00492453 PUSH 0x34 */
        uint32_t v_ = 0x34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492455u, 2u, 0x36aull, 0x0ull);
    {   /* 00492455 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492457u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00492457 MOV ESI,ECX */
    s3_instruction(c, 0x00492459u, 2u, 0x196aull, 0x0ull);
    {   /* 00492459 PUSH 0x19 */
        uint32_t v_ = 0x19u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049245bu, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 0049245b MOV dword ptr [EBP + -0x18],ESI */
    s3_instruction(c, 0x0049245eu, 5u, 0x542710e8ull, 0x0ull);
    {   /* 0049245e CALL 0x9d4b73 */
        c->r[4] -= 4; wr32(c->r[4], 0x492463u);
        recomp_call(c, 0x9d4b73u);
    }
    s3_verify_return(c, 0x00492463u);
    s3_instruction(c, 0x00492463u, 6u, 0x6358e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x635u);  /* 00492463 LEA ECX,dword ptr [ESI + 0x635] */
    s3_instruction(c, 0x00492469u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 00492469 MOV EDX,ECX */
    s3_instruction(c, 0x0049246bu, 2u, 0xc033ull, 0x0ull);
    {   /* 0049246b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049246du, 6u, 0xfffff9cbc181ull, 0x0ull);
    {   /* 0049246d ADD ECX,0xfffff9cb */
        uint32_t a_ = c->r[1], b_ = 0xfffff9cbu;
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
    s3_instruction(c, 0x00492473u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00492473 NEG EDX */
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
    s3_instruction(c, 0x00492475u, 2u, 0xd21bull, 0x0ull);
    {   /* 00492475 SBB EDX,EDX */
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
    s3_instruction(c, 0x00492477u, 2u, 0xd123ull, 0x0ull);
    {   /* 00492477 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00492479u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00492479 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0049247cu, 6u, 0xbec37c1589ull, 0x0ull);
    wr32(0xbec37cu, (uint32_t)(c->r[2]));  /* 0049247c MOV dword ptr [0xbec37c],EDX */
    s3_instruction(c, 0x00492482u, 6u, 0x63c8689ull, 0x0ull);
    wr32((c->r[6] + 0x63cu), (uint32_t)(c->r[0]));  /* 00492482 MOV dword ptr [ESI + 0x63c],EAX */
    s3_instruction(c, 0x00492488u, 6u, 0x6408689ull, 0x0ull);
    wr32((c->r[6] + 0x640u), (uint32_t)(c->r[0]));  /* 00492488 MOV dword ptr [ESI + 0x640],EAX */
    s3_instruction(c, 0x0049248eu, 6u, 0x6448689ull, 0x0ull);
    wr32((c->r[6] + 0x644u), (uint32_t)(c->r[0]));  /* 0049248e MOV dword ptr [ESI + 0x644],EAX */
    s3_instruction(c, 0x00492494u, 2u, 0x16aull, 0x0ull);
    {   /* 00492494 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492496u, 1u, 0x50ull, 0x0ull);
    {   /* 00492496 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492497u, 2u, 0x16aull, 0x0ull);
    {   /* 00492497 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492499u, 2u, 0xa6aull, 0x0ull);
    {   /* 00492499 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049249bu, 5u, 0x18568ull, 0x0ull);
    {   /* 0049249b PUSH 0x185 */
        uint32_t v_ = 0x185u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004924a0u, 5u, 0x13868ull, 0x0ull);
    {   /* 004924a0 PUSH 0x138 */
        uint32_t v_ = 0x138u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004924a5u, 1u, 0x50ull, 0x0ull);
    {   /* 004924a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004924a6u, 1u, 0x50ull, 0x0ull);
    {   /* 004924a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004924a7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004924a7 MOV ECX,ESI */
    s3_instruction(c, 0x004924a9u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004924a9 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004924adu, 6u, 0x6488689ull, 0x0ull);
    wr32((c->r[6] + 0x648u), (uint32_t)(c->r[0]));  /* 004924ad MOV dword ptr [ESI + 0x648],EAX */
    s3_instruction(c, 0x004924b3u, 6u, 0xaf25e806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf25e8u));  /* 004924b3 MOV dword ptr [ESI],0xaf25e8 */
    s3_instruction(c, 0x004924b9u, 7u, 0xaf259c0446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf259cu));  /* 004924b9 MOV dword ptr [ESI + 0x4],0xaf259c */
    s3_instruction(c, 0x004924c0u, 7u, 0xaf25980846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf2598u));  /* 004924c0 MOV dword ptr [ESI + 0x8],0xaf2598 */
    s3_instruction(c, 0x004924c7u, 10u, 0x2574000005b086c7ull, 0xafull);
    wr32((c->r[6] + 0x5b0u), (uint32_t)(0xaf2574u));  /* 004924c7 MOV dword ptr [ESI + 0x5b0],0xaf2574 */
    s3_instruction(c, 0x004924d1u, 10u, 0x2538000005b486c7ull, 0xafull);
    wr32((c->r[6] + 0x5b4u), (uint32_t)(0xaf2538u));  /* 004924d1 MOV dword ptr [ESI + 0x5b4],0xaf2538 */
    s3_instruction(c, 0x004924dbu, 10u, 0x24f0000005b886c7ull, 0xafull);
    wr32((c->r[6] + 0x5b8u), (uint32_t)(0xaf24f0u));  /* 004924db MOV dword ptr [ESI + 0x5b8],0xaf24f0 */
    s3_instruction(c, 0x004924e5u, 10u, 0x24dc000005bc86c7ull, 0xafull);
    wr32((c->r[6] + 0x5bcu), (uint32_t)(0xaf24dcu));  /* 004924e5 MOV dword ptr [ESI + 0x5bc],0xaf24dc */
    s3_instruction(c, 0x004924efu, 10u, 0x24c0000005c086c7ull, 0xafull);
    wr32((c->r[6] + 0x5c0u), (uint32_t)(0xaf24c0u));  /* 004924ef MOV dword ptr [ESI + 0x5c0],0xaf24c0 */
    s3_instruction(c, 0x004924f9u, 10u, 0x24b8000005c486c7ull, 0xafull);
    wr32((c->r[6] + 0x5c4u), (uint32_t)(0xaf24b8u));  /* 004924f9 MOV dword ptr [ESI + 0x5c4],0xaf24b8 */
    s3_instruction(c, 0x00492503u, 5u, 0x54bfcae8ull, 0x0ull);
    {   /* 00492503 CALL 0x9de4d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x492508u);
        recomp_call(c, 0x9de4d2u);
    }
    s3_verify_return(c, 0x00492508u);
    s3_instruction(c, 0x00492508u, 6u, 0xbebf9c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf9cu);  /* 00492508 MOV ECX,dword ptr [0xbebf9c] */
    s3_instruction(c, 0x0049250eu, 6u, 0x5a4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x5a4u);  /* 0049250e LEA EAX,dword ptr [ESI + 0x5a4] */
    s3_instruction(c, 0x00492514u, 1u, 0x50ull, 0x0ull);
    {   /* 00492514 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492515u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00492515 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00492518u, 1u, 0x50ull, 0x0ull);
    {   /* 00492518 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492519u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00492519 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0049251cu, 1u, 0x50ull, 0x0ull);
    {   /* 0049251c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049251du, 6u, 0x588b6ffull, 0x0ull);
    {   /* 0049251d PUSH dword ptr [ESI + 0x588] */
        uint32_t v_ = rd32((c->r[6] + 0x588u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492523u, 5u, 0xcb8de8ull, 0x0ull);
    {   /* 00492523 CALL 0x49f0b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x492528u);
        recomp_call(c, 0x49f0b5u);
    }
    s3_verify_return(c, 0x00492528u);
    s3_instruction(c, 0x00492528u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00492528 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049252bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0049252b MOV ECX,ESI */
    s3_instruction(c, 0x0049252du, 3u, 0xec75ffull, 0x0ull);
    {   /* 0049252d PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492530u, 5u, 0x16e8ull, 0x0ull);
    {   /* 00492530 CALL 0x49254b */
        c->r[4] -= 4; wr32(c->r[4], 0x492535u);
        recomp_call(c, 0x49254bu);
    }
    s3_verify_return(c, 0x00492535u);
    s3_instruction(c, 0x00492535u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00492535 MOV ECX,ESI */
    s3_instruction(c, 0x00492537u, 5u, 0x4a9e8ull, 0x0ull);
    {   /* 00492537 CALL 0x4929e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x49253cu);
        CALL_FN(004929e5);
    }
    s3_verify_return(c, 0x0049253cu);
    s3_instruction(c, 0x0049253cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0049253c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0049253fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0049253f MOV EAX,ESI */
    s3_instruction(c, 0x00492541u, 1u, 0x5eull, 0x0ull);
    {   /* 00492541 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00492542u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00492542 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00492549u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00492549 LEAVE */
    s3_instruction(c, 0x0049254au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0049254a RET */
}
void fn_004929e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004929e5u, 5u, 0xa80f38b8ull, 0x0ull);
    c->r[0] = 0xa80f38u;  /* 004929e5 MOV EAX,0xa80f38 */
    s3_instruction(c, 0x004929eau, 5u, 0x5ce1a9e8ull, 0x0ull);
    {   /* 004929ea CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4929efu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004929efu);
    s3_instruction(c, 0x004929efu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004929ef SUB ESP,0x10 */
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
    s3_instruction(c, 0x004929f2u, 1u, 0x56ull, 0x0ull);
    {   /* 004929f2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004929f3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004929f3 MOV ESI,ECX */
    s3_instruction(c, 0x004929f5u, 5u, 0xf468ull, 0x0ull);
    {   /* 004929f5 PUSH 0xf4 */
        uint32_t v_ = 0xf4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004929fau, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004929fa LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004929fdu, 5u, 0x259fcce8ull, 0x0ull);
    {   /* 004929fd CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x492a02u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00492a02u);
    s3_instruction(c, 0x00492a02u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00492a02 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00492a08u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00492a08 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00492a0cu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00492a0c LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00492a0fu, 1u, 0x50ull, 0x0ull);
    {   /* 00492a0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492a10u, 5u, 0x3966e8ull, 0x0ull);
    {   /* 00492a10 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x492a15u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00492a15u);
    s3_instruction(c, 0x00492a15u, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 00492a15 CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x492a1bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00492a1bu);
    s3_instruction(c, 0x00492a1bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00492a1b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00492a1fu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00492a1f LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00492a22u, 6u, 0x6488689ull, 0x0ull);
    wr32((c->r[6] + 0x648u), (uint32_t)(c->r[0]));  /* 00492a22 MOV dword ptr [ESI + 0x648],EAX */
    s3_instruction(c, 0x00492a28u, 5u, 0xfff962c4e8ull, 0x0ull);
    {   /* 00492a28 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x492a2du);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00492a2du);
    s3_instruction(c, 0x00492a2du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00492a2d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00492a30u, 1u, 0x5eull, 0x0ull);
    {   /* 00492a30 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00492a31u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00492a31 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00492a38u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00492a38 LEAVE */
    s3_instruction(c, 0x00492a39u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00492a39 RET */
}
void fn_004945a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004945a2u, 5u, 0x1004246c83ull, 0x0ull);
    {   /* 004945a2 SUB dword ptr [ESP + 0x4],0x10 */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0x10u;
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
    s3_instruction(c, 0x004945a7u, 5u, 0x5414d7e9ull, 0x0ull);
    TAIL_FN(009d5a83); return;  /* 004945a7 JMP 0x9d5a83 */
}
void fn_0049a076(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0049a076u, 1u, 0x55ull, 0x0ull);
    {   /* 0049a076 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a077u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0049a077 MOV EBP,ESP */
    s3_instruction(c, 0x0049a079u, 1u, 0x56ull, 0x0ull);
    {   /* 0049a079 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a07au, 1u, 0x57ull, 0x0ull);
    {   /* 0049a07a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a07bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0049a07b MOV ESI,ECX */
    s3_instruction(c, 0x0049a07du, 5u, 0xe9be8ull, 0x0ull);
    {   /* 0049a07d CALL 0x49af1d */
        c->r[4] -= 4; wr32(c->r[4], 0x49a082u);
        CALL_FN(0049af1d);
    }
    s3_verify_return(c, 0x0049a082u);
    s3_instruction(c, 0x0049a082u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0049a082 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0049a085u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0049a085 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0049a087u, 3u, 0x6c4689ull, 0x0ull);
    wr32((c->r[6] + 0x6cu), (uint32_t)(c->r[0]));  /* 0049a087 MOV dword ptr [ESI + 0x6c],EAX */
    s3_instruction(c, 0x0049a08au, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0049a08a MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x0049a08du, 3u, 0x704689ull, 0x0ull);
    wr32((c->r[6] + 0x70u), (uint32_t)(c->r[0]));  /* 0049a08d MOV dword ptr [ESI + 0x70],EAX */
    s3_instruction(c, 0x0049a090u, 3u, 0x14478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x14u);  /* 0049a090 LEA EAX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0049a093u, 1u, 0x50ull, 0x0ull);
    {   /* 0049a093 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a094u, 6u, 0x848e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x84u);  /* 0049a094 LEA ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x0049a09au, 5u, 0xfff7e12ae8ull, 0x0ull);
    {   /* 0049a09a CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a09fu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0049a09fu);
    s3_instruction(c, 0x0049a09fu, 3u, 0x18478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x18u);  /* 0049a09f LEA EAX,dword ptr [EDI + 0x18] */
    s3_instruction(c, 0x0049a0a2u, 1u, 0x50ull, 0x0ull);
    {   /* 0049a0a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a0a3u, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 0049a0a3 LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x0049a0a9u, 5u, 0xfff7e11be8ull, 0x0ull);
    {   /* 0049a0a9 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a0aeu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0049a0aeu);
    s3_instruction(c, 0x0049a0aeu, 3u, 0x1c478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x1cu));  /* 0049a0ae MOV EAX,dword ptr [EDI + 0x1c] */
    s3_instruction(c, 0x0049a0b1u, 6u, 0x8c8689ull, 0x0ull);
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[0]));  /* 0049a0b1 MOV dword ptr [ESI + 0x8c],EAX */
    s3_instruction(c, 0x0049a0b7u, 3u, 0x20478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x20u));  /* 0049a0b7 MOV EAX,dword ptr [EDI + 0x20] */
    s3_instruction(c, 0x0049a0bau, 6u, 0x908689ull, 0x0ull);
    wr32((c->r[6] + 0x90u), (uint32_t)(c->r[0]));  /* 0049a0ba MOV dword ptr [ESI + 0x90],EAX */
    s3_instruction(c, 0x0049a0c0u, 3u, 0x24478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x24u));  /* 0049a0c0 MOV EAX,dword ptr [EDI + 0x24] */
    s3_instruction(c, 0x0049a0c3u, 1u, 0x51ull, 0x0ull);
    {   /* 0049a0c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a0c4u, 6u, 0x948689ull, 0x0ull);
    wr32((c->r[6] + 0x94u), (uint32_t)(c->r[0]));  /* 0049a0c4 MOV dword ptr [ESI + 0x94],EAX */
    s3_instruction(c, 0x0049a0cau, 3u, 0x28478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x28u));  /* 0049a0ca MOV EAX,dword ptr [EDI + 0x28] */
    s3_instruction(c, 0x0049a0cdu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0049a0cd MOV ECX,ESP */
    s3_instruction(c, 0x0049a0cfu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0049a0cf MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0049a0d2u, 6u, 0x988689ull, 0x0ull);
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[0]));  /* 0049a0d2 MOV dword ptr [ESI + 0x98],EAX */
    s3_instruction(c, 0x0049a0d8u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0049a0d8 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0049a0dau, 1u, 0x51ull, 0x0ull);
    {   /* 0049a0da PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a0dbu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0049a0db MOV ECX,ESI */
    s3_instruction(c, 0x0049a0ddu, 3u, 0x3450ffull, 0x0ull);
    {   /* 0049a0dd CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x49a0e0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0049a0e0u);
    s3_instruction(c, 0x0049a0e0u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0049a0e0 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0049a0e2u, 6u, 0xc48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc4u);  /* 0049a0e2 LEA ECX,dword ptr [ESI + 0xc4] */
    s3_instruction(c, 0x0049a0e8u, 1u, 0x51ull, 0x0ull);
    {   /* 0049a0e8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a0e9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0049a0e9 MOV ECX,ESI */
    s3_instruction(c, 0x0049a0ebu, 3u, 0x3850ffull, 0x0ull);
    {   /* 0049a0eb CALL dword ptr [EAX + 0x38] */
        uint32_t t_ = rd32((c->r[0] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], 0x49a0eeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0049a0eeu);
    s3_instruction(c, 0x0049a0eeu, 1u, 0x5full, 0x0ull);
    {   /* 0049a0ee POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0049a0efu, 1u, 0x5eull, 0x0ull);
    {   /* 0049a0ef POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0049a0f0u, 1u, 0x5dull, 0x0ull);
    {   /* 0049a0f0 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x0049a0f1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0049a0f1 RET 0x4 */
}
void fn_0049a0f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0049a0f4u, 5u, 0xa8149cb8ull, 0x0ull);
    c->r[0] = 0xa8149cu;  /* 0049a0f4 MOV EAX,0xa8149c */
    s3_instruction(c, 0x0049a0f9u, 5u, 0x5c6a9ae8ull, 0x0ull);
    {   /* 0049a0f9 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a0feu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0049a0feu);
    s3_instruction(c, 0x0049a0feu, 3u, 0x5cec83ull, 0x0ull);
    {   /* 0049a0fe SUB ESP,0x5c */
        uint32_t a_ = c->r[4], b_ = 0x5cu;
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
    s3_instruction(c, 0x0049a101u, 1u, 0x53ull, 0x0ull);
    {   /* 0049a101 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a102u, 1u, 0x56ull, 0x0ull);
    {   /* 0049a102 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a103u, 1u, 0x57ull, 0x0ull);
    {   /* 0049a103 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a104u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0049a104 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0049a107u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0049a107 MOV EBX,ECX */
    s3_instruction(c, 0x0049a109u, 1u, 0x50ull, 0x0ull);
    {   /* 0049a109 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a10au, 5u, 0xfff8bb3de8ull, 0x0ull);
    {   /* 0049a10a CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x49a10fu);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x0049a10fu);
    s3_instruction(c, 0x0049a10fu, 2u, 0xff33ull, 0x0ull);
    {   /* 0049a10f XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049a111u, 3u, 0xf07d39ull, 0x0ull);
    {   /* 0049a111 CMP dword ptr [EBP + -0x10],EDI */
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
    s3_instruction(c, 0x0049a114u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0049a114 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0049a117u, 5u, 0x80004003beull, 0x0ull);
    c->r[6] = 0x80004003u;  /* 0049a117 MOV ESI,0x80004003 */
    s3_instruction(c, 0x0049a11cu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0049a124; }  /* 0049a11c JNE 0x49a124 */
    s3_instruction(c, 0x0049a11eu, 1u, 0x56ull, 0x0ull);
    {   /* 0049a11e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a11fu, 5u, 0x5c5cc0e8ull, 0x0ull);
    {   /* 0049a11f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a124u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0049a124u);
L_0049a124: ;
    s3_instruction(c, 0x0049a124u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0049a124 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0049a127u, 5u, 0xfff717f4e8ull, 0x0ull);
    {   /* 0049a127 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a12cu);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x0049a12cu);
    s3_instruction(c, 0x0049a12cu, 3u, 0xf07d39ull, 0x0ull);
    {   /* 0049a12c CMP dword ptr [EBP + -0x10],EDI */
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
    s3_instruction(c, 0x0049a12fu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0049a12f MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0049a132u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0049a13a; }  /* 0049a132 JNE 0x49a13a */
    s3_instruction(c, 0x0049a134u, 1u, 0x56ull, 0x0ull);
    {   /* 0049a134 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a135u, 5u, 0x5c5caae8ull, 0x0ull);
    {   /* 0049a135 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a13au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0049a13au);
L_0049a13a: ;
    s3_instruction(c, 0x0049a13au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0049a13a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0049a13du, 5u, 0xfff71805e8ull, 0x0ull);
    {   /* 0049a13d CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a142u);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x0049a142u);
    s3_instruction(c, 0x0049a142u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0049a142 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x0049a145u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0049a145 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0049a148u, 2u, 0xc73bull, 0x0ull);
    {   /* 0049a148 CMP EAX,EDI */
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
    s3_instruction(c, 0x0049a14au, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0049a155; }  /* 0049a14a JNE 0x49a155 */
    s3_instruction(c, 0x0049a14cu, 1u, 0x56ull, 0x0ull);
    {   /* 0049a14c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a14du, 5u, 0x5c5c92e8ull, 0x0ull);
    {   /* 0049a14d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a152u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0049a152u);
    s3_instruction(c, 0x0049a152u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0049a152 MOV EAX,dword ptr [EBP + -0x10] */
L_0049a155: ;
    s3_instruction(c, 0x0049a155u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0049a155 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0049a157u, 5u, 0xffffff68ull, 0x0ull);
    {   /* 0049a157 PUSH 0xffffff */
        uint32_t v_ = 0xffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a15cu, 3u, 0xe475ffull, 0x0ull);
    {   /* 0049a15c PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a15fu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0049a15f MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0049a162u, 3u, 0xe875ffull, 0x0ull);
    {   /* 0049a162 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a165u, 1u, 0x57ull, 0x0ull);
    {   /* 0049a165 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a166u, 1u, 0x57ull, 0x0ull);
    {   /* 0049a166 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a167u, 1u, 0x50ull, 0x0ull);
    {   /* 0049a167 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a168u, 6u, 0x8c91ffull, 0x0ull);
    {   /* 0049a168 CALL dword ptr [ECX + 0x8c] */
        uint32_t t_ = rd32((c->r[1] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x49a16eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0049a16eu);
    s3_instruction(c, 0x0049a16eu, 2u, 0xc73bull, 0x0ull);
    {   /* 0049a16e CMP EAX,EDI */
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
    s3_instruction(c, 0x0049a170u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0049a180; }  /* 0049a170 JGE 0x49a180 */
    s3_instruction(c, 0x0049a172u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0049a172 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a177u, 3u, 0xec75ffull, 0x0ull);
    {   /* 0049a177 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a17au, 1u, 0x50ull, 0x0ull);
    {   /* 0049a17a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a17bu, 5u, 0x5c5c72e8ull, 0x0ull);
    {   /* 0049a17b CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a180u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0049a180u);
L_0049a180: ;
    s3_instruction(c, 0x0049a180u, 3u, 0x6c7b39ull, 0x0ull);
    {   /* 0049a180 CMP dword ptr [EBX + 0x6c],EDI */
        uint32_t ad_ = (c->r[3] + 0x6cu);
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
    s3_instruction(c, 0x0049a183u, 6u, 0x74f840full, 0x0ull);
    if (c->eflags_zf) { goto L_0049a8d8; }  /* 0049a183 JE 0x49a8d8 */
    s3_instruction(c, 0x0049a189u, 6u, 0x80838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x80u));  /* 0049a189 MOV EAX,dword ptr [EBX + 0x80] */
    s3_instruction(c, 0x0049a18fu, 2u, 0xc73bull, 0x0ull);
    {   /* 0049a18f CMP EAX,EDI */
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
    s3_instruction(c, 0x0049a191u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 0049a191 MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x0049a194u, 2u, 0xe7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0049a1a4; }  /* 0049a194 JLE 0x49a1a4 */
    s3_instruction(c, 0x0049a196u, 5u, 0xe103dull, 0x0ull);
    {   /* 0049a196 CMP EAX,0xe10 */
        uint32_t a_ = c->r[0], b_ = 0xe10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049a19bu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0049a19b MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0049a19eu, 6u, 0x3968d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0049a53a; }  /* 0049a19e JGE 0x49a53a */
L_0049a1a4: ;
    s3_instruction(c, 0x0049a1a4u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0049a1a4 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x0049a1a9u, 1u, 0x56ull, 0x0ull);
    {   /* 0049a1a9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a1aau, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0049a1aa LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0049a1adu, 5u, 0xfff68dd3e8ull, 0x0ull);
    {   /* 0049a1ad CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a1b2u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0049a1b2u);
    s3_instruction(c, 0x0049a1b2u, 1u, 0x56ull, 0x0ull);
    {   /* 0049a1b2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a1b3u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0049a1b3 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0049a1b6u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0049a1b6 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0049a1bau, 5u, 0xfff68dc6e8ull, 0x0ull);
    {   /* 0049a1ba CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a1bfu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0049a1bfu);
    s3_instruction(c, 0x0049a1bfu, 1u, 0x57ull, 0x0ull);
    {   /* 0049a1bf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a1c0u, 1u, 0x57ull, 0x0ull);
    {   /* 0049a1c0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a1c1u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0049a1c1 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0049a1c4u, 1u, 0x50ull, 0x0ull);
    {   /* 0049a1c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a1c5u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0049a1c5 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0049a1c8u, 1u, 0x50ull, 0x0ull);
    {   /* 0049a1c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a1c9u, 6u, 0x848b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x84u);  /* 0049a1c9 LEA ECX,dword ptr [EBX + 0x84] */
    s3_instruction(c, 0x0049a1cfu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0049a1cf MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0049a1d3u, 5u, 0xfff8e04ee8ull, 0x0ull);
    {   /* 0049a1d3 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a1d8u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0049a1d8u);
    s3_instruction(c, 0x0049a1d8u, 1u, 0x51ull, 0x0ull);
    {   /* 0049a1d8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a1d9u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0049a1d9 MOV ECX,ESP */
    s3_instruction(c, 0x0049a1dbu, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 0049a1db MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x0049a1deu, 1u, 0x50ull, 0x0ull);
    {   /* 0049a1de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a1dfu, 5u, 0xfff8b8f9e8ull, 0x0ull);
    {   /* 0049a1df CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x49a1e4u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0049a1e4u);
    s3_instruction(c, 0x0049a1e4u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 0049a1e4 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0049a1e7u, 1u, 0x50ull, 0x0ull);
    {   /* 0049a1e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a1e8u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0049a1e8 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0049a1ecu, 5u, 0xfff6c281e8ull, 0x0ull);
    {   /* 0049a1ec CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a1f1u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0049a1f1u);
    s3_instruction(c, 0x0049a1f1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0049a1f1 MOV ECX,EAX */
    s3_instruction(c, 0x0049a1f3u, 5u, 0xfff68488e8ull, 0x0ull);
    {   /* 0049a1f3 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a1f8u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0049a1f8u);
    s3_instruction(c, 0x0049a1f8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0049a1f8 MOV ECX,EAX */
    s3_instruction(c, 0x0049a1fau, 5u, 0xfff69894e8ull, 0x0ull);
    {   /* 0049a1fa CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a1ffu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0049a1ffu);
    s3_instruction(c, 0x0049a1ffu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0049a1ff MOV ECX,EAX */
    s3_instruction(c, 0x0049a201u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0049a201 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0049a205u, 5u, 0xfff690a8e8ull, 0x0ull);
    {   /* 0049a205 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a20au);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0049a20au);
    s3_instruction(c, 0x0049a20au, 2u, 0xc73bull, 0x0ull);
    {   /* 0049a20a CMP EAX,EDI */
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
    s3_instruction(c, 0x0049a20cu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 0049a20c MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x0049a20fu, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 0049a20f MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x0049a212u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0049a231; }  /* 0049a212 JE 0x49a231 */
    s3_instruction(c, 0x0049a214u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0049a214 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0049a217u, 1u, 0x50ull, 0x0ull);
    {   /* 0049a217 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a218u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0049a218 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0049a21bu, 5u, 0xfff84307e8ull, 0x0ull);
    {   /* 0049a21b CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a220u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0049a220u);
    s3_instruction(c, 0x0049a220u, 2u, 0xc73bull, 0x0ull);
    {   /* 0049a220 CMP EAX,EDI */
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
    s3_instruction(c, 0x0049a222u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0049a231; }  /* 0049a222 JGE 0x49a231 */
    s3_instruction(c, 0x0049a224u, 5u, 0x800040023dull, 0x0ull);
    {   /* 0049a224 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0049a229u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0049a231; }  /* 0049a229 JE 0x49a231 */
    s3_instruction(c, 0x0049a22bu, 1u, 0x50ull, 0x0ull);
    {   /* 0049a22b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a22cu, 5u, 0x5c5bb3e8ull, 0x0ull);
    {   /* 0049a22c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a231u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0049a231u);
L_0049a231: ;
    s3_instruction(c, 0x0049a231u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 0049a231 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0049a234u, 1u, 0x50ull, 0x0ull);
    {   /* 0049a234 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a235u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0049a235 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0049a239u, 5u, 0xfff686dfe8ull, 0x0ull);
    {   /* 0049a239 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x49a23eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0049a23eu);
    s3_instruction(c, 0x0049a23eu, 2u, 0xc73bull, 0x0ull);
    {   /* 0049a23e CMP EAX,EDI */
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
    s3_instruction(c, 0x0049a240u, 1u, 0x59ull, 0x0ull);
    {   /* 0049a240 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0049a241u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0049a249; }  /* 0049a241 JGE 0x49a249 */
    s3_instruction(c, 0x0049a243u, 1u, 0x50ull, 0x0ull);
    {   /* 0049a243 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a244u, 5u, 0x5c5b9be8ull, 0x0ull);
    {   /* 0049a244 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a249u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0049a249u);
L_0049a249: ;
    s3_instruction(c, 0x0049a249u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0049a249 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0049a24cu, 1u, 0x50ull, 0x0ull);
    {   /* 0049a24c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a24du, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0049a24d MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0049a251u, 5u, 0xfff686c7e8ull, 0x0ull);
    {   /* 0049a251 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x49a256u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0049a256u);
    s3_instruction(c, 0x0049a256u, 2u, 0xc73bull, 0x0ull);
    {   /* 0049a256 CMP EAX,EDI */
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
    s3_instruction(c, 0x0049a258u, 1u, 0x59ull, 0x0ull);
    {   /* 0049a258 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0049a259u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0049a261; }  /* 0049a259 JGE 0x49a261 */
    s3_instruction(c, 0x0049a25bu, 1u, 0x50ull, 0x0ull);
    {   /* 0049a25b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a25cu, 5u, 0x5c5b83e8ull, 0x0ull);
    {   /* 0049a25c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a261u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0049a261u);
L_0049a261: ;
    s3_instruction(c, 0x0049a261u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0049a261 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0049a264u, 1u, 0x50ull, 0x0ull);
    {   /* 0049a264 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a265u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0049a265 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0049a269u, 5u, 0xfff686afe8ull, 0x0ull);
    {   /* 0049a269 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x49a26eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0049a26eu);
    s3_instruction(c, 0x0049a26eu, 2u, 0xc73bull, 0x0ull);
    {   /* 0049a26e CMP EAX,EDI */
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
    s3_instruction(c, 0x0049a270u, 1u, 0x59ull, 0x0ull);
    {   /* 0049a270 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0049a271u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0049a279; }  /* 0049a271 JGE 0x49a279 */
    s3_instruction(c, 0x0049a273u, 1u, 0x50ull, 0x0ull);
    {   /* 0049a273 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a274u, 5u, 0x5c5b6be8ull, 0x0ull);
    {   /* 0049a274 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a279u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0049a279u);
L_0049a279: ;
    s3_instruction(c, 0x0049a279u, 2u, 0x36aull, 0x0ull);
    {   /* 0049a279 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a27bu, 5u, 0xff68ull, 0x0ull);
    {   /* 0049a27b PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a280u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0049a280 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0049a283u, 5u, 0xfff68d23e8ull, 0x0ull);
    {   /* 0049a283 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x49a288u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0049a288u);
    s3_instruction(c, 0x0049a288u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0049a288 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0049a28bu, 2u, 0xc73bull, 0x0ull);
    {   /* 0049a28b CMP EAX,EDI */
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
    s3_instruction(c, 0x0049a28du, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0049a28d MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0049a291u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0049a2a0; }  /* 0049a291 JNE 0x49a2a0 */
    s3_instruction(c, 0x0049a293u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0049a293 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a298u, 5u, 0x5c5b47e8ull, 0x0ull);
    {   /* 0049a298 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a29du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0049a29du);
    s3_instruction(c, 0x0049a29du, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0049a29d MOV EAX,dword ptr [EBP + -0x10] */
L_0049a2a0: ;
    s3_instruction(c, 0x0049a2a0u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0049a2a0 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0049a2a2u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0049a2a2 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0049a2a5u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0049a2a5 MOV EDI,ESP */
    s3_instruction(c, 0x0049a2a7u, 3u, 0xe875ffull, 0x0ull);
    {   /* 0049a2a7 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a2aau, 3u, 0xa8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa8u);  /* 0049a2aa LEA ESI,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0049a2adu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0049a2ad MOVSD */
    s3_instruction(c, 0x0049a2aeu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0049a2ae MOVSD */
    s3_instruction(c, 0x0049a2afu, 2u, 0x6aull, 0x0ull);
    {   /* 0049a2af PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a2b1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0049a2b1 MOVSD */
    s3_instruction(c, 0x0049a2b2u, 2u, 0x6aull, 0x0ull);
    {   /* 0049a2b2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a2b4u, 1u, 0x50ull, 0x0ull);
    {   /* 0049a2b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a2b5u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0049a2b5 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x0049a2b8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0049a2b8 MOVSD */
    s3_instruction(c, 0x0049a2b9u, 6u, 0x8091ffull, 0x0ull);
    {   /* 0049a2b9 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x49a2bfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0049a2bfu);
    s3_instruction(c, 0x0049a2bfu, 2u, 0xc085ull, 0x0ull);
    {   /* 0049a2bf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049a2c1u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0049a2d1; }  /* 0049a2c1 JGE 0x49a2d1 */
    s3_instruction(c, 0x0049a2c3u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0049a2c3 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a2c8u, 3u, 0xe475ffull, 0x0ull);
    {   /* 0049a2c8 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a2cbu, 1u, 0x50ull, 0x0ull);
    {   /* 0049a2cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a2ccu, 5u, 0x5c5b21e8ull, 0x0ull);
    {   /* 0049a2cc CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a2d1u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0049a2d1u);
L_0049a2d1: ;
    s3_instruction(c, 0x0049a2d1u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0049a2d1 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0049a2d4u, 1u, 0x50ull, 0x0ull);
    {   /* 0049a2d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a2d5u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0049a2d5 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0049a2d9u, 5u, 0xfff6863fe8ull, 0x0ull);
    {   /* 0049a2d9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x49a2deu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0049a2deu);
    s3_instruction(c, 0x0049a2deu, 2u, 0xc085ull, 0x0ull);
    {   /* 0049a2de TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049a2e0u, 1u, 0x59ull, 0x0ull);
    {   /* 0049a2e0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0049a2e1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0049a2e9; }  /* 0049a2e1 JGE 0x49a2e9 */
    s3_instruction(c, 0x0049a2e3u, 1u, 0x50ull, 0x0ull);
    {   /* 0049a2e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a2e4u, 5u, 0x5c5afbe8ull, 0x0ull);
    {   /* 0049a2e4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a2e9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0049a2e9u);
L_0049a2e9: ;
    s3_instruction(c, 0x0049a2e9u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0049a2e9 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0049a2ecu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0049a2ec CDQ */
    s3_instruction(c, 0x0049a2edu, 2u, 0x3c6aull, 0x0ull);
    {   /* 0049a2ed PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a2efu, 1u, 0x59ull, 0x0ull);
    {   /* 0049a2ef POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0049a2f0u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x49a2f0u);  /* 0049a2f0 IDIV ECX */
    s3_instruction(c, 0x0049a2f2u, 2u, 0xa6aull, 0x0ull);
    {   /* 0049a2f2 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a2f4u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0049a2f4 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x0049a2f7u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0049a2f7 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0049a2fau, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0049a2fa CDQ */
    s3_instruction(c, 0x0049a2fbu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x49a2fbu);  /* 0049a2fb IDIV ECX */
    s3_instruction(c, 0x0049a2fdu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0049a2fd MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0049a300u, 1u, 0x59ull, 0x0ull);
    {   /* 0049a300 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0049a301u, 3u, 0xec5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[2]));  /* 0049a301 MOV dword ptr [EBP + -0x14],EDX */
    s3_instruction(c, 0x0049a304u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0049a304 CDQ */
    s3_instruction(c, 0x0049a305u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x49a305u);  /* 0049a305 IDIV ECX */
    s3_instruction(c, 0x0049a307u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0049a307 CDQ */
    s3_instruction(c, 0x0049a308u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x49a308u);  /* 0049a308 IDIV ECX */
    s3_instruction(c, 0x0049a30au, 2u, 0xf28bull, 0x0ull);
    c->r[6] = c->r[2];  /* 0049a30a MOV ESI,EDX */
    s3_instruction(c, 0x0049a30cu, 2u, 0xf685ull, 0x0ull);
    {   /* 0049a30c TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049a30eu, 6u, 0x81840full, 0x0ull);
    if (c->eflags_zf) { goto L_0049a395; }  /* 0049a30e JE 0x49a395 */
    s3_instruction(c, 0x0049a314u, 2u, 0x36aull, 0x0ull);
    {   /* 0049a314 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a316u, 5u, 0xff68ull, 0x0ull);
    {   /* 0049a316 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a31bu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0049a31b LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0049a31eu, 5u, 0xfff68c88e8ull, 0x0ull);
    {   /* 0049a31e CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x49a323u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0049a323u);
    s3_instruction(c, 0x0049a323u, 6u, 0xc4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xc4u));  /* 0049a323 MOV EAX,dword ptr [EBX + 0xc4] */
    s3_instruction(c, 0x0049a329u, 3u, 0xb0048bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[6] * 4u));  /* 0049a329 MOV EAX,dword ptr [EAX + ESI*0x4] */
    s3_instruction(c, 0x0049a32cu, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0049a32c MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x0049a32fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0049a32f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0049a332u, 2u, 0xc085ull, 0x0ull);
    {   /* 0049a332 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049a334u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0049a334 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0049a338u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0049a347; }  /* 0049a338 JNE 0x49a347 */
    s3_instruction(c, 0x0049a33au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0049a33a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a33fu, 5u, 0x5c5aa0e8ull, 0x0ull);
    {   /* 0049a33f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a344u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0049a344u);
    s3_instruction(c, 0x0049a344u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0049a344 MOV EAX,dword ptr [EBP + -0x10] */
L_0049a347: ;
    s3_instruction(c, 0x0049a347u, 6u, 0x8c8b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x8cu));  /* 0049a347 MOV ECX,dword ptr [EBX + 0x8c] */
    s3_instruction(c, 0x0049a34du, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 0049a34d MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x0049a34fu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0049a34f SUB ESP,0x10 */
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
    s3_instruction(c, 0x0049a352u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0049a352 MOV EDI,ESP */
    s3_instruction(c, 0x0049a354u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 0049a354 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a357u, 3u, 0xa8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa8u);  /* 0049a357 LEA ESI,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0049a35au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0049a35a MOVSD */
    s3_instruction(c, 0x0049a35bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0049a35b MOVSD */
    s3_instruction(c, 0x0049a35cu, 2u, 0xc6aull, 0x0ull);
    {   /* 0049a35c PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a35eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0049a35e MOVSD */
    s3_instruction(c, 0x0049a35fu, 1u, 0x51ull, 0x0ull);
    {   /* 0049a35f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a360u, 1u, 0x50ull, 0x0ull);
    {   /* 0049a360 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a361u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 0049a361 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x0049a364u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0049a364 MOVSD */
    s3_instruction(c, 0x0049a365u, 6u, 0x8092ffull, 0x0ull);
    {   /* 0049a365 CALL dword ptr [EDX + 0x80] */
        uint32_t t_ = rd32((c->r[2] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x49a36bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0049a36bu);
    s3_instruction(c, 0x0049a36bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0049a36b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049a36du, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0049a37d; }  /* 0049a36d JGE 0x49a37d */
    s3_instruction(c, 0x0049a36fu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0049a36f PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a374u, 3u, 0xd875ffull, 0x0ull);
    {   /* 0049a374 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a377u, 1u, 0x50ull, 0x0ull);
    {   /* 0049a377 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a378u, 5u, 0x5c5a75e8ull, 0x0ull);
    {   /* 0049a378 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a37du);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0049a37du);
L_0049a37d: ;
    s3_instruction(c, 0x0049a37du, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0049a37d LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0049a380u, 1u, 0x50ull, 0x0ull);
    {   /* 0049a380 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a381u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0049a381 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0049a385u, 5u, 0xfff68593e8ull, 0x0ull);
    {   /* 0049a385 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x49a38au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0049a38au);
    s3_instruction(c, 0x0049a38au, 2u, 0xc085ull, 0x0ull);
    {   /* 0049a38a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049a38cu, 1u, 0x59ull, 0x0ull);
    {   /* 0049a38c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0049a38du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0049a395; }  /* 0049a38d JGE 0x49a395 */
    s3_instruction(c, 0x0049a38fu, 1u, 0x50ull, 0x0ull);
    {   /* 0049a38f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a390u, 5u, 0x5c5a4fe8ull, 0x0ull);
    {   /* 0049a390 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a395u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0049a395u);
L_0049a395: ;
    s3_instruction(c, 0x0049a395u, 2u, 0x36aull, 0x0ull);
    {   /* 0049a395 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a397u, 5u, 0xff68ull, 0x0ull);
    {   /* 0049a397 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a39cu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0049a39c LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0049a39fu, 5u, 0xfff68c07e8ull, 0x0ull);
    {   /* 0049a39f CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x49a3a4u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0049a3a4u);
    s3_instruction(c, 0x0049a3a4u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0049a3a4 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0049a3a7u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0049a3a7 CDQ */
    s3_instruction(c, 0x0049a3a8u, 2u, 0xa6aull, 0x0ull);
    {   /* 0049a3a8 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a3aau, 1u, 0x59ull, 0x0ull);
    {   /* 0049a3aa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0049a3abu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x49a3abu);  /* 0049a3ab IDIV ECX */
    s3_instruction(c, 0x0049a3adu, 6u, 0xc4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xc4u));  /* 0049a3ad MOV EAX,dword ptr [EBX + 0xc4] */
    s3_instruction(c, 0x0049a3b3u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0049a3b3 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0049a3b7u, 3u, 0x90048bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[2] * 4u));  /* 0049a3b7 MOV EAX,dword ptr [EAX + EDX*0x4] */
    s3_instruction(c, 0x0049a3bau, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 0049a3ba MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x0049a3bdu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0049a3bd MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0049a3c0u, 2u, 0xc085ull, 0x0ull);
    {   /* 0049a3c0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049a3c2u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0049a3d1; }  /* 0049a3c2 JNE 0x49a3d1 */
    s3_instruction(c, 0x0049a3c4u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0049a3c4 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a3c9u, 5u, 0x5c5a16e8ull, 0x0ull);
    {   /* 0049a3c9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a3ceu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0049a3ceu);
    s3_instruction(c, 0x0049a3ceu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0049a3ce MOV EAX,dword ptr [EBP + -0x10] */
L_0049a3d1: ;
    s3_instruction(c, 0x0049a3d1u, 6u, 0x908b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x90u));  /* 0049a3d1 MOV ECX,dword ptr [EBX + 0x90] */
    s3_instruction(c, 0x0049a3d7u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 0049a3d7 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x0049a3d9u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0049a3d9 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0049a3dcu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0049a3dc MOV EDI,ESP */
    s3_instruction(c, 0x0049a3deu, 3u, 0xd875ffull, 0x0ull);
    {   /* 0049a3de PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a3e1u, 3u, 0xa8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa8u);  /* 0049a3e1 LEA ESI,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0049a3e4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0049a3e4 MOVSD */
    s3_instruction(c, 0x0049a3e5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0049a3e5 MOVSD */
    s3_instruction(c, 0x0049a3e6u, 2u, 0xc6aull, 0x0ull);
    {   /* 0049a3e6 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a3e8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0049a3e8 MOVSD */
    s3_instruction(c, 0x0049a3e9u, 1u, 0x51ull, 0x0ull);
    {   /* 0049a3e9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a3eau, 1u, 0x50ull, 0x0ull);
    {   /* 0049a3ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a3ebu, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0049a3eb MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x0049a3eeu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0049a3ee MOVSD */
    s3_instruction(c, 0x0049a3efu, 6u, 0x8092ffull, 0x0ull);
    {   /* 0049a3ef CALL dword ptr [EDX + 0x80] */
        uint32_t t_ = rd32((c->r[2] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x49a3f5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0049a3f5u);
    s3_instruction(c, 0x0049a3f5u, 2u, 0xc085ull, 0x0ull);
    {   /* 0049a3f5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049a3f7u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0049a407; }  /* 0049a3f7 JGE 0x49a407 */
    s3_instruction(c, 0x0049a3f9u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0049a3f9 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a3feu, 3u, 0xdc75ffull, 0x0ull);
    {   /* 0049a3fe PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a401u, 1u, 0x50ull, 0x0ull);
    {   /* 0049a401 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a402u, 5u, 0x5c59ebe8ull, 0x0ull);
    {   /* 0049a402 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a407u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0049a407u);
L_0049a407: ;
    s3_instruction(c, 0x0049a407u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0049a407 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0049a40au, 1u, 0x50ull, 0x0ull);
    {   /* 0049a40a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a40bu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0049a40b MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0049a40fu, 5u, 0xfff68509e8ull, 0x0ull);
    {   /* 0049a40f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x49a414u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0049a414u);
    s3_instruction(c, 0x0049a414u, 2u, 0xc085ull, 0x0ull);
    {   /* 0049a414 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049a416u, 1u, 0x59ull, 0x0ull);
    {   /* 0049a416 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0049a417u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0049a41f; }  /* 0049a417 JGE 0x49a41f */
    s3_instruction(c, 0x0049a419u, 1u, 0x50ull, 0x0ull);
    {   /* 0049a419 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a41au, 5u, 0x5c59c5e8ull, 0x0ull);
    {   /* 0049a41a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a41fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0049a41fu);
L_0049a41f: ;
    s3_instruction(c, 0x0049a41fu, 2u, 0x36aull, 0x0ull);
    {   /* 0049a41f PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a421u, 5u, 0xff68ull, 0x0ull);
    {   /* 0049a421 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a426u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0049a426 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0049a429u, 5u, 0xfff68b7de8ull, 0x0ull);
    {   /* 0049a429 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x49a42eu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0049a42eu);
    s3_instruction(c, 0x0049a42eu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0049a42e MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0049a431u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0049a431 CDQ */
    s3_instruction(c, 0x0049a432u, 2u, 0xa6aull, 0x0ull);
    {   /* 0049a432 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a434u, 1u, 0x59ull, 0x0ull);
    {   /* 0049a434 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0049a435u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x49a435u);  /* 0049a435 IDIV ECX */
    s3_instruction(c, 0x0049a437u, 6u, 0xc48b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xc4u));  /* 0049a437 MOV ECX,dword ptr [EBX + 0xc4] */
    s3_instruction(c, 0x0049a43du, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0049a43d MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0049a441u, 3u, 0x81048bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + c->r[0] * 4u));  /* 0049a441 MOV EAX,dword ptr [ECX + EAX*0x4] */
    s3_instruction(c, 0x0049a444u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 0049a444 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x0049a447u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0049a447 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0049a44au, 2u, 0xc085ull, 0x0ull);
    {   /* 0049a44a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049a44cu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0049a45b; }  /* 0049a44c JNE 0x49a45b */
    s3_instruction(c, 0x0049a44eu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0049a44e PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a453u, 5u, 0x5c598ce8ull, 0x0ull);
    {   /* 0049a453 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a458u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0049a458u);
    s3_instruction(c, 0x0049a458u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0049a458 MOV EAX,dword ptr [EBP + -0x10] */
L_0049a45b: ;
    s3_instruction(c, 0x0049a45bu, 6u, 0x948b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x94u));  /* 0049a45b MOV ECX,dword ptr [EBX + 0x94] */
    s3_instruction(c, 0x0049a461u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 0049a461 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x0049a463u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0049a463 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0049a466u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0049a466 MOV EDI,ESP */
    s3_instruction(c, 0x0049a468u, 3u, 0xd875ffull, 0x0ull);
    {   /* 0049a468 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a46bu, 3u, 0xa8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa8u);  /* 0049a46b LEA ESI,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0049a46eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0049a46e MOVSD */
    s3_instruction(c, 0x0049a46fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0049a46f MOVSD */
    s3_instruction(c, 0x0049a470u, 2u, 0xc6aull, 0x0ull);
    {   /* 0049a470 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a472u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0049a472 MOVSD */
    s3_instruction(c, 0x0049a473u, 1u, 0x51ull, 0x0ull);
    {   /* 0049a473 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a474u, 1u, 0x50ull, 0x0ull);
    {   /* 0049a474 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a475u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0049a475 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x0049a478u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0049a478 MOVSD */
    s3_instruction(c, 0x0049a479u, 6u, 0x8092ffull, 0x0ull);
    {   /* 0049a479 CALL dword ptr [EDX + 0x80] */
        uint32_t t_ = rd32((c->r[2] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x49a47fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0049a47fu);
    s3_instruction(c, 0x0049a47fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0049a47f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049a481u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0049a491; }  /* 0049a481 JGE 0x49a491 */
    s3_instruction(c, 0x0049a483u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0049a483 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a488u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 0049a488 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a48bu, 1u, 0x50ull, 0x0ull);
    {   /* 0049a48b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a48cu, 5u, 0x5c5961e8ull, 0x0ull);
    {   /* 0049a48c CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a491u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0049a491u);
L_0049a491: ;
    s3_instruction(c, 0x0049a491u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0049a491 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0049a494u, 1u, 0x50ull, 0x0ull);
    {   /* 0049a494 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a495u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0049a495 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0049a499u, 5u, 0xfff6847fe8ull, 0x0ull);
    {   /* 0049a499 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x49a49eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0049a49eu);
    s3_instruction(c, 0x0049a49eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0049a49e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049a4a0u, 1u, 0x59ull, 0x0ull);
    {   /* 0049a4a0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0049a4a1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0049a4a9; }  /* 0049a4a1 JGE 0x49a4a9 */
    s3_instruction(c, 0x0049a4a3u, 1u, 0x50ull, 0x0ull);
    {   /* 0049a4a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a4a4u, 5u, 0x5c593be8ull, 0x0ull);
    {   /* 0049a4a4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a4a9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0049a4a9u);
L_0049a4a9: ;
    s3_instruction(c, 0x0049a4a9u, 2u, 0x36aull, 0x0ull);
    {   /* 0049a4a9 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a4abu, 5u, 0xff68ull, 0x0ull);
    {   /* 0049a4ab PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a4b0u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0049a4b0 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0049a4b3u, 5u, 0xfff68af3e8ull, 0x0ull);
    {   /* 0049a4b3 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x49a4b8u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0049a4b8u);
    s3_instruction(c, 0x0049a4b8u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0049a4b8 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0049a4bbu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0049a4bb CDQ */
    s3_instruction(c, 0x0049a4bcu, 2u, 0xa6aull, 0x0ull);
    {   /* 0049a4bc PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a4beu, 1u, 0x59ull, 0x0ull);
    {   /* 0049a4be POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0049a4bfu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x49a4bfu);  /* 0049a4bf IDIV ECX */
    s3_instruction(c, 0x0049a4c1u, 4u, 0xf07d83ull, 0x0ull);
    {   /* 0049a4c1 CMP dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x0049a4c5u, 6u, 0xc4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xc4u));  /* 0049a4c5 MOV EAX,dword ptr [EBX + 0xc4] */
    s3_instruction(c, 0x0049a4cbu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0049a4cb MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0049a4cfu, 3u, 0x90048bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[2] * 4u));  /* 0049a4cf MOV EAX,dword ptr [EAX + EDX*0x4] */
    s3_instruction(c, 0x0049a4d2u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 0049a4d2 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x0049a4d5u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0049a4e1; }  /* 0049a4d5 JNE 0x49a4e1 */
    s3_instruction(c, 0x0049a4d7u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0049a4d7 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a4dcu, 5u, 0x5c5903e8ull, 0x0ull);
    {   /* 0049a4dc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a4e1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0049a4e1u);
L_0049a4e1: ;
    s3_instruction(c, 0x0049a4e1u, 6u, 0x98838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x98u));  /* 0049a4e1 MOV EAX,dword ptr [EBX + 0x98] */
    s3_instruction(c, 0x0049a4e7u, 3u, 0xf05d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff0u));  /* 0049a4e7 MOV EBX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0049a4eau, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 0049a4ea MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x0049a4ecu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0049a4ec SUB ESP,0x10 */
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
    s3_instruction(c, 0x0049a4efu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0049a4ef MOV EDI,ESP */
    s3_instruction(c, 0x0049a4f1u, 3u, 0xd875ffull, 0x0ull);
    {   /* 0049a4f1 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a4f4u, 3u, 0xa8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa8u);  /* 0049a4f4 LEA ESI,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0049a4f7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0049a4f7 MOVSD */
    s3_instruction(c, 0x0049a4f8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0049a4f8 MOVSD */
    s3_instruction(c, 0x0049a4f9u, 2u, 0xc6aull, 0x0ull);
    {   /* 0049a4f9 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a4fbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0049a4fb MOVSD */
    s3_instruction(c, 0x0049a4fcu, 1u, 0x50ull, 0x0ull);
    {   /* 0049a4fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a4fdu, 1u, 0x53ull, 0x0ull);
    {   /* 0049a4fd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a4feu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0049a4fe MOVSD */
    s3_instruction(c, 0x0049a4ffu, 6u, 0x8091ffull, 0x0ull);
    {   /* 0049a4ff CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x49a505u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0049a505u);
    s3_instruction(c, 0x0049a505u, 2u, 0xc085ull, 0x0ull);
    {   /* 0049a505 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049a507u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0049a515; }  /* 0049a507 JGE 0x49a515 */
    s3_instruction(c, 0x0049a509u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0049a509 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a50eu, 1u, 0x53ull, 0x0ull);
    {   /* 0049a50e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a50fu, 1u, 0x50ull, 0x0ull);
    {   /* 0049a50f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a510u, 5u, 0x5c58dde8ull, 0x0ull);
    {   /* 0049a510 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a515u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0049a515u);
L_0049a515: ;
    s3_instruction(c, 0x0049a515u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0049a515 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0049a518u, 1u, 0x50ull, 0x0ull);
    {   /* 0049a518 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a519u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0049a519 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0049a51du, 5u, 0xfff683fbe8ull, 0x0ull);
    {   /* 0049a51d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x49a522u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0049a522u);
    s3_instruction(c, 0x0049a522u, 2u, 0xc085ull, 0x0ull);
    {   /* 0049a522 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049a524u, 1u, 0x59ull, 0x0ull);
    {   /* 0049a524 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0049a525u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0049a52d; }  /* 0049a525 JGE 0x49a52d */
    s3_instruction(c, 0x0049a527u, 1u, 0x50ull, 0x0ull);
    {   /* 0049a527 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a528u, 5u, 0x5c58b7e8ull, 0x0ull);
    {   /* 0049a528 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a52du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0049a52du);
L_0049a52d: ;
    s3_instruction(c, 0x0049a52du, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0049a52d LEA ECX,dword ptr [EBP + -0x18] */
L_0049a530: ;
    s3_instruction(c, 0x0049a530u, 5u, 0xfff7b176e8ull, 0x0ull);
    {   /* 0049a530 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x49a535u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x0049a535u);
    s3_instruction(c, 0x0049a535u, 5u, 0x7c1e9ull, 0x0ull);
    goto L_0049acfb;  /* 0049a535 JMP 0x49acfb */
L_0049a53a: ;
    s3_instruction(c, 0x0049a53au, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0049a53a MOV ESI,0xbf6300 */
    s3_instruction(c, 0x0049a53fu, 1u, 0x56ull, 0x0ull);
    {   /* 0049a53f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a540u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0049a540 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0049a543u, 5u, 0xfff68a3de8ull, 0x0ull);
    {   /* 0049a543 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a548u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0049a548u);
    s3_instruction(c, 0x0049a548u, 1u, 0x56ull, 0x0ull);
    {   /* 0049a548 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a549u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0049a549 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0049a54cu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0049a54c MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0049a550u, 5u, 0xfff68a30e8ull, 0x0ull);
    {   /* 0049a550 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a555u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0049a555u);
    s3_instruction(c, 0x0049a555u, 1u, 0x57ull, 0x0ull);
    {   /* 0049a555 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a556u, 1u, 0x57ull, 0x0ull);
    {   /* 0049a556 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a557u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0049a557 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0049a55au, 1u, 0x50ull, 0x0ull);
    {   /* 0049a55a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a55bu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0049a55b LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0049a55eu, 1u, 0x50ull, 0x0ull);
    {   /* 0049a55e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a55fu, 1u, 0x51ull, 0x0ull);
    {   /* 0049a55f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a560u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0049a560 MOV EAX,ESP */
    s3_instruction(c, 0x0049a562u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 0049a562 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x0049a565u, 5u, 0xecb68ull, 0x0ull);
    {   /* 0049a565 PUSH 0xecb */
        uint32_t v_ = 0xecbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a56au, 1u, 0x50ull, 0x0ull);
    {   /* 0049a56a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a56bu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0049a56b MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0049a56fu, 5u, 0x304291e8ull, 0x0ull);
    {   /* 0049a56f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a574u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0049a574u);
    s3_instruction(c, 0x0049a574u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0049a574 MOV ECX,EAX */
    s3_instruction(c, 0x0049a576u, 5u, 0xfff6bd17e8ull, 0x0ull);
    {   /* 0049a576 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a57bu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0049a57bu);
    s3_instruction(c, 0x0049a57bu, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 0049a57b LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0049a57eu, 1u, 0x50ull, 0x0ull);
    {   /* 0049a57e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a57fu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0049a57f MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0049a583u, 5u, 0xfff6beeae8ull, 0x0ull);
    {   /* 0049a583 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a588u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0049a588u);
    s3_instruction(c, 0x0049a588u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0049a588 MOV ECX,EAX */
    s3_instruction(c, 0x0049a58au, 5u, 0xfff680f1e8ull, 0x0ull);
    {   /* 0049a58a CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a58fu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0049a58fu);
    s3_instruction(c, 0x0049a58fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0049a58f MOV ECX,EAX */
    s3_instruction(c, 0x0049a591u, 5u, 0xfff694fde8ull, 0x0ull);
    {   /* 0049a591 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a596u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0049a596u);
    s3_instruction(c, 0x0049a596u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0049a596 MOV ECX,EAX */
    s3_instruction(c, 0x0049a598u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0049a598 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0049a59cu, 5u, 0xfff68d11e8ull, 0x0ull);
    {   /* 0049a59c CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a5a1u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0049a5a1u);
    s3_instruction(c, 0x0049a5a1u, 2u, 0xc73bull, 0x0ull);
    {   /* 0049a5a1 CMP EAX,EDI */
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
    s3_instruction(c, 0x0049a5a3u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 0049a5a3 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x0049a5a6u, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 0049a5a6 MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x0049a5a9u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0049a5c8; }  /* 0049a5a9 JE 0x49a5c8 */
    s3_instruction(c, 0x0049a5abu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0049a5ab LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0049a5aeu, 1u, 0x50ull, 0x0ull);
    {   /* 0049a5ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a5afu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0049a5af LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0049a5b2u, 5u, 0xfff83f70e8ull, 0x0ull);
    {   /* 0049a5b2 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a5b7u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0049a5b7u);
    s3_instruction(c, 0x0049a5b7u, 2u, 0xc73bull, 0x0ull);
    {   /* 0049a5b7 CMP EAX,EDI */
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
    s3_instruction(c, 0x0049a5b9u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0049a5c8; }  /* 0049a5b9 JGE 0x49a5c8 */
    s3_instruction(c, 0x0049a5bbu, 5u, 0x800040023dull, 0x0ull);
    {   /* 0049a5bb CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0049a5c0u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0049a5c8; }  /* 0049a5c0 JE 0x49a5c8 */
    s3_instruction(c, 0x0049a5c2u, 1u, 0x50ull, 0x0ull);
    {   /* 0049a5c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a5c3u, 5u, 0x5c581ce8ull, 0x0ull);
    {   /* 0049a5c3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a5c8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0049a5c8u);
L_0049a5c8: ;
    s3_instruction(c, 0x0049a5c8u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 0049a5c8 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0049a5cbu, 1u, 0x50ull, 0x0ull);
    {   /* 0049a5cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a5ccu, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 0049a5cc MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0049a5d0u, 5u, 0xfff68348e8ull, 0x0ull);
    {   /* 0049a5d0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x49a5d5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0049a5d5u);
    s3_instruction(c, 0x0049a5d5u, 2u, 0xc73bull, 0x0ull);
    {   /* 0049a5d5 CMP EAX,EDI */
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
    s3_instruction(c, 0x0049a5d7u, 1u, 0x59ull, 0x0ull);
    {   /* 0049a5d7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0049a5d8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0049a5e0; }  /* 0049a5d8 JGE 0x49a5e0 */
    s3_instruction(c, 0x0049a5dau, 1u, 0x50ull, 0x0ull);
    {   /* 0049a5da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a5dbu, 5u, 0x5c5804e8ull, 0x0ull);
    {   /* 0049a5db CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a5e0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0049a5e0u);
L_0049a5e0: ;
    s3_instruction(c, 0x0049a5e0u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0049a5e0 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0049a5e3u, 1u, 0x50ull, 0x0ull);
    {   /* 0049a5e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a5e4u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 0049a5e4 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x0049a5e8u, 5u, 0xfff68330e8ull, 0x0ull);
    {   /* 0049a5e8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x49a5edu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0049a5edu);
    s3_instruction(c, 0x0049a5edu, 2u, 0xc73bull, 0x0ull);
    {   /* 0049a5ed CMP EAX,EDI */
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
    s3_instruction(c, 0x0049a5efu, 1u, 0x59ull, 0x0ull);
    {   /* 0049a5ef POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0049a5f0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0049a5f8; }  /* 0049a5f0 JGE 0x49a5f8 */
    s3_instruction(c, 0x0049a5f2u, 1u, 0x50ull, 0x0ull);
    {   /* 0049a5f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a5f3u, 5u, 0x5c57ece8ull, 0x0ull);
    {   /* 0049a5f3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a5f8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0049a5f8u);
L_0049a5f8: ;
    s3_instruction(c, 0x0049a5f8u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0049a5f8 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0049a5fbu, 1u, 0x50ull, 0x0ull);
    {   /* 0049a5fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a5fcu, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0049a5fc MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0049a600u, 5u, 0xfff68318e8ull, 0x0ull);
    {   /* 0049a600 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x49a605u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0049a605u);
    s3_instruction(c, 0x0049a605u, 2u, 0xc73bull, 0x0ull);
    {   /* 0049a605 CMP EAX,EDI */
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
    s3_instruction(c, 0x0049a607u, 1u, 0x59ull, 0x0ull);
    {   /* 0049a607 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0049a608u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0049a610; }  /* 0049a608 JGE 0x49a610 */
    s3_instruction(c, 0x0049a60au, 1u, 0x50ull, 0x0ull);
    {   /* 0049a60a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a60bu, 5u, 0x5c57d4e8ull, 0x0ull);
    {   /* 0049a60b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a610u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0049a610u);
L_0049a610: ;
    s3_instruction(c, 0x0049a610u, 2u, 0x36aull, 0x0ull);
    {   /* 0049a610 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a612u, 5u, 0xff68ull, 0x0ull);
    {   /* 0049a612 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a617u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0049a617 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0049a61au, 5u, 0xfff6898ce8ull, 0x0ull);
    {   /* 0049a61a CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x49a61fu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0049a61fu);
    s3_instruction(c, 0x0049a61fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0049a61f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0049a622u, 2u, 0xc73bull, 0x0ull);
    {   /* 0049a622 CMP EAX,EDI */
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
    s3_instruction(c, 0x0049a624u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 0049a624 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x0049a628u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0049a637; }  /* 0049a628 JNE 0x49a637 */
    s3_instruction(c, 0x0049a62au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0049a62a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a62fu, 5u, 0x5c57b0e8ull, 0x0ull);
    {   /* 0049a62f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a634u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0049a634u);
    s3_instruction(c, 0x0049a634u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0049a634 MOV EAX,dword ptr [EBP + -0x10] */
L_0049a637: ;
    s3_instruction(c, 0x0049a637u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0049a637 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0049a639u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0049a639 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0049a63cu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0049a63c MOV EDI,ESP */
    s3_instruction(c, 0x0049a63eu, 3u, 0xe875ffull, 0x0ull);
    {   /* 0049a63e PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a641u, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 0049a641 LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0049a644u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0049a644 MOVSD */
    s3_instruction(c, 0x0049a645u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0049a645 MOVSD */
    s3_instruction(c, 0x0049a646u, 2u, 0x6aull, 0x0ull);
    {   /* 0049a646 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a648u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0049a648 MOVSD */
    s3_instruction(c, 0x0049a649u, 2u, 0x6aull, 0x0ull);
    {   /* 0049a649 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a64bu, 1u, 0x50ull, 0x0ull);
    {   /* 0049a64b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a64cu, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0049a64c MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x0049a64fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0049a64f MOVSD */
    s3_instruction(c, 0x0049a650u, 6u, 0x8091ffull, 0x0ull);
    {   /* 0049a650 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x49a656u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0049a656u);
    s3_instruction(c, 0x0049a656u, 2u, 0xc085ull, 0x0ull);
    {   /* 0049a656 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049a658u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0049a668; }  /* 0049a658 JGE 0x49a668 */
    s3_instruction(c, 0x0049a65au, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0049a65a PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a65fu, 3u, 0xdc75ffull, 0x0ull);
    {   /* 0049a65f PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a662u, 1u, 0x50ull, 0x0ull);
    {   /* 0049a662 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a663u, 5u, 0x5c578ae8ull, 0x0ull);
    {   /* 0049a663 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a668u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0049a668u);
L_0049a668: ;
    s3_instruction(c, 0x0049a668u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0049a668 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0049a66bu, 1u, 0x50ull, 0x0ull);
    {   /* 0049a66b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a66cu, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0049a66c MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0049a670u, 5u, 0xfff682a8e8ull, 0x0ull);
    {   /* 0049a670 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x49a675u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0049a675u);
    s3_instruction(c, 0x0049a675u, 2u, 0xc085ull, 0x0ull);
    {   /* 0049a675 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049a677u, 1u, 0x59ull, 0x0ull);
    {   /* 0049a677 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0049a678u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0049a680; }  /* 0049a678 JGE 0x49a680 */
    s3_instruction(c, 0x0049a67au, 1u, 0x50ull, 0x0ull);
    {   /* 0049a67a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a67bu, 5u, 0x5c5764e8ull, 0x0ull);
    {   /* 0049a67b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a680u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0049a680u);
L_0049a680: ;
    s3_instruction(c, 0x0049a680u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0049a680 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0049a683u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0049a683 CDQ */
    s3_instruction(c, 0x0049a684u, 5u, 0xe10b9ull, 0x0ull);
    c->r[1] = 0xe10u;  /* 0049a684 MOV ECX,0xe10 */
    s3_instruction(c, 0x0049a689u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0049a689 MOV ESI,ECX */
    s3_instruction(c, 0x0049a68bu, 2u, 0xfef7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[6]), 0x49a68bu);  /* 0049a68b IDIV ESI */
    s3_instruction(c, 0x0049a68du, 2u, 0x3c6aull, 0x0ull);
    {   /* 0049a68d PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a68fu, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0049a68f MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x0049a692u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0049a692 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0049a695u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0049a695 CDQ */
    s3_instruction(c, 0x0049a696u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x49a696u);  /* 0049a696 IDIV ECX */
    s3_instruction(c, 0x0049a698u, 1u, 0x59ull, 0x0ull);
    {   /* 0049a698 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0049a699u, 2u, 0xa6aull, 0x0ull);
    {   /* 0049a699 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a69bu, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 0049a69b MOV EAX,EDX */
    s3_instruction(c, 0x0049a69du, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0049a69d CDQ */
    s3_instruction(c, 0x0049a69eu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x49a69eu);  /* 0049a69e IDIV ECX */
    s3_instruction(c, 0x0049a6a0u, 1u, 0x59ull, 0x0ull);
    {   /* 0049a6a0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0049a6a1u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0049a6a1 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0049a6a4u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0049a6a4 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0049a6a7u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0049a6a7 CDQ */
    s3_instruction(c, 0x0049a6a8u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x49a6a8u);  /* 0049a6a8 IDIV ECX */
    s3_instruction(c, 0x0049a6aau, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0049a6aa CDQ */
    s3_instruction(c, 0x0049a6abu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x49a6abu);  /* 0049a6ab IDIV ECX */
    s3_instruction(c, 0x0049a6adu, 2u, 0xf28bull, 0x0ull);
    c->r[6] = c->r[2];  /* 0049a6ad MOV ESI,EDX */
    s3_instruction(c, 0x0049a6afu, 2u, 0xf685ull, 0x0ull);
    {   /* 0049a6af TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049a6b1u, 6u, 0x81840full, 0x0ull);
    if (c->eflags_zf) { goto L_0049a738; }  /* 0049a6b1 JE 0x49a738 */
    s3_instruction(c, 0x0049a6b7u, 2u, 0x36aull, 0x0ull);
    {   /* 0049a6b7 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a6b9u, 5u, 0xff68ull, 0x0ull);
    {   /* 0049a6b9 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a6beu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0049a6be LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0049a6c1u, 5u, 0xfff688e5e8ull, 0x0ull);
    {   /* 0049a6c1 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x49a6c6u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0049a6c6u);
    s3_instruction(c, 0x0049a6c6u, 6u, 0xc4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xc4u));  /* 0049a6c6 MOV EAX,dword ptr [EBX + 0xc4] */
    s3_instruction(c, 0x0049a6ccu, 3u, 0xb0048bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[6] * 4u));  /* 0049a6cc MOV EAX,dword ptr [EAX + ESI*0x4] */
    s3_instruction(c, 0x0049a6cfu, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0049a6cf MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x0049a6d2u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0049a6d2 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0049a6d5u, 2u, 0xc085ull, 0x0ull);
    {   /* 0049a6d5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049a6d7u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 0049a6d7 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x0049a6dbu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0049a6ea; }  /* 0049a6db JNE 0x49a6ea */
    s3_instruction(c, 0x0049a6ddu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0049a6dd PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a6e2u, 5u, 0x5c56fde8ull, 0x0ull);
    {   /* 0049a6e2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a6e7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0049a6e7u);
    s3_instruction(c, 0x0049a6e7u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0049a6e7 MOV EAX,dword ptr [EBP + -0x10] */
L_0049a6ea: ;
    s3_instruction(c, 0x0049a6eau, 6u, 0x8c8b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x8cu));  /* 0049a6ea MOV ECX,dword ptr [EBX + 0x8c] */
    s3_instruction(c, 0x0049a6f0u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 0049a6f0 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x0049a6f2u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0049a6f2 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0049a6f5u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0049a6f5 MOV EDI,ESP */
    s3_instruction(c, 0x0049a6f7u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 0049a6f7 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a6fau, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 0049a6fa LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0049a6fdu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0049a6fd MOVSD */
    s3_instruction(c, 0x0049a6feu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0049a6fe MOVSD */
    s3_instruction(c, 0x0049a6ffu, 2u, 0xc6aull, 0x0ull);
    {   /* 0049a6ff PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a701u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0049a701 MOVSD */
    s3_instruction(c, 0x0049a702u, 1u, 0x51ull, 0x0ull);
    {   /* 0049a702 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a703u, 1u, 0x50ull, 0x0ull);
    {   /* 0049a703 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a704u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 0049a704 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x0049a707u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0049a707 MOVSD */
    s3_instruction(c, 0x0049a708u, 6u, 0x8092ffull, 0x0ull);
    {   /* 0049a708 CALL dword ptr [EDX + 0x80] */
        uint32_t t_ = rd32((c->r[2] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x49a70eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0049a70eu);
    s3_instruction(c, 0x0049a70eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0049a70e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049a710u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0049a720; }  /* 0049a710 JGE 0x49a720 */
    s3_instruction(c, 0x0049a712u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0049a712 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a717u, 3u, 0xe075ffull, 0x0ull);
    {   /* 0049a717 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a71au, 1u, 0x50ull, 0x0ull);
    {   /* 0049a71a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a71bu, 5u, 0x5c56d2e8ull, 0x0ull);
    {   /* 0049a71b CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a720u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0049a720u);
L_0049a720: ;
    s3_instruction(c, 0x0049a720u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0049a720 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0049a723u, 1u, 0x50ull, 0x0ull);
    {   /* 0049a723 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a724u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0049a724 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0049a728u, 5u, 0xfff681f0e8ull, 0x0ull);
    {   /* 0049a728 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x49a72du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0049a72du);
    s3_instruction(c, 0x0049a72du, 2u, 0xc085ull, 0x0ull);
    {   /* 0049a72d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049a72fu, 1u, 0x59ull, 0x0ull);
    {   /* 0049a72f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0049a730u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0049a738; }  /* 0049a730 JGE 0x49a738 */
    s3_instruction(c, 0x0049a732u, 1u, 0x50ull, 0x0ull);
    {   /* 0049a732 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a733u, 5u, 0x5c56ace8ull, 0x0ull);
    {   /* 0049a733 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a738u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0049a738u);
L_0049a738: ;
    s3_instruction(c, 0x0049a738u, 2u, 0x36aull, 0x0ull);
    {   /* 0049a738 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a73au, 5u, 0xff68ull, 0x0ull);
    {   /* 0049a73a PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a73fu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0049a73f LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0049a742u, 5u, 0xfff68864e8ull, 0x0ull);
    {   /* 0049a742 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x49a747u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0049a747u);
    s3_instruction(c, 0x0049a747u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0049a747 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0049a74au, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0049a74a CDQ */
    s3_instruction(c, 0x0049a74bu, 2u, 0xa6aull, 0x0ull);
    {   /* 0049a74b PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a74du, 1u, 0x59ull, 0x0ull);
    {   /* 0049a74d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0049a74eu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x49a74eu);  /* 0049a74e IDIV ECX */
    s3_instruction(c, 0x0049a750u, 6u, 0xc4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xc4u));  /* 0049a750 MOV EAX,dword ptr [EBX + 0xc4] */
    s3_instruction(c, 0x0049a756u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 0049a756 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x0049a75au, 3u, 0x90048bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[2] * 4u));  /* 0049a75a MOV EAX,dword ptr [EAX + EDX*0x4] */
    s3_instruction(c, 0x0049a75du, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0049a75d MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x0049a760u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0049a760 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0049a763u, 2u, 0xc085ull, 0x0ull);
    {   /* 0049a763 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049a765u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0049a774; }  /* 0049a765 JNE 0x49a774 */
    s3_instruction(c, 0x0049a767u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0049a767 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a76cu, 5u, 0x5c5673e8ull, 0x0ull);
    {   /* 0049a76c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a771u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0049a771u);
    s3_instruction(c, 0x0049a771u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0049a771 MOV EAX,dword ptr [EBP + -0x10] */
L_0049a774: ;
    s3_instruction(c, 0x0049a774u, 6u, 0x908b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x90u));  /* 0049a774 MOV ECX,dword ptr [EBX + 0x90] */
    s3_instruction(c, 0x0049a77au, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 0049a77a MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x0049a77cu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0049a77c SUB ESP,0x10 */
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
    s3_instruction(c, 0x0049a77fu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0049a77f MOV EDI,ESP */
    s3_instruction(c, 0x0049a781u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 0049a781 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a784u, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 0049a784 LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0049a787u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0049a787 MOVSD */
    s3_instruction(c, 0x0049a788u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0049a788 MOVSD */
    s3_instruction(c, 0x0049a789u, 2u, 0xc6aull, 0x0ull);
    {   /* 0049a789 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a78bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0049a78b MOVSD */
    s3_instruction(c, 0x0049a78cu, 1u, 0x51ull, 0x0ull);
    {   /* 0049a78c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a78du, 1u, 0x50ull, 0x0ull);
    {   /* 0049a78d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a78eu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 0049a78e MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x0049a791u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0049a791 MOVSD */
    s3_instruction(c, 0x0049a792u, 6u, 0x8092ffull, 0x0ull);
    {   /* 0049a792 CALL dword ptr [EDX + 0x80] */
        uint32_t t_ = rd32((c->r[2] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x49a798u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0049a798u);
    s3_instruction(c, 0x0049a798u, 2u, 0xc085ull, 0x0ull);
    {   /* 0049a798 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049a79au, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0049a7aa; }  /* 0049a79a JGE 0x49a7aa */
    s3_instruction(c, 0x0049a79cu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0049a79c PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a7a1u, 3u, 0xe075ffull, 0x0ull);
    {   /* 0049a7a1 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a7a4u, 1u, 0x50ull, 0x0ull);
    {   /* 0049a7a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a7a5u, 5u, 0x5c5648e8ull, 0x0ull);
    {   /* 0049a7a5 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a7aau);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0049a7aau);
L_0049a7aa: ;
    s3_instruction(c, 0x0049a7aau, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0049a7aa LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0049a7adu, 1u, 0x50ull, 0x0ull);
    {   /* 0049a7ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a7aeu, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0049a7ae MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0049a7b2u, 5u, 0xfff68166e8ull, 0x0ull);
    {   /* 0049a7b2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x49a7b7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0049a7b7u);
    s3_instruction(c, 0x0049a7b7u, 2u, 0xc085ull, 0x0ull);
    {   /* 0049a7b7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049a7b9u, 1u, 0x59ull, 0x0ull);
    {   /* 0049a7b9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0049a7bau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0049a7c2; }  /* 0049a7ba JGE 0x49a7c2 */
    s3_instruction(c, 0x0049a7bcu, 1u, 0x50ull, 0x0ull);
    {   /* 0049a7bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a7bdu, 5u, 0x5c5622e8ull, 0x0ull);
    {   /* 0049a7bd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a7c2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0049a7c2u);
L_0049a7c2: ;
    s3_instruction(c, 0x0049a7c2u, 2u, 0x36aull, 0x0ull);
    {   /* 0049a7c2 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a7c4u, 5u, 0xff68ull, 0x0ull);
    {   /* 0049a7c4 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a7c9u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0049a7c9 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0049a7ccu, 5u, 0xfff687dae8ull, 0x0ull);
    {   /* 0049a7cc CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x49a7d1u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0049a7d1u);
    s3_instruction(c, 0x0049a7d1u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0049a7d1 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0049a7d4u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0049a7d4 CDQ */
    s3_instruction(c, 0x0049a7d5u, 2u, 0xa6aull, 0x0ull);
    {   /* 0049a7d5 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a7d7u, 1u, 0x59ull, 0x0ull);
    {   /* 0049a7d7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0049a7d8u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x49a7d8u);  /* 0049a7d8 IDIV ECX */
    s3_instruction(c, 0x0049a7dau, 6u, 0xc48b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xc4u));  /* 0049a7da MOV ECX,dword ptr [EBX + 0xc4] */
    s3_instruction(c, 0x0049a7e0u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 0049a7e0 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x0049a7e4u, 3u, 0x81048bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + c->r[0] * 4u));  /* 0049a7e4 MOV EAX,dword ptr [ECX + EAX*0x4] */
    s3_instruction(c, 0x0049a7e7u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0049a7e7 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x0049a7eau, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0049a7ea MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0049a7edu, 2u, 0xc085ull, 0x0ull);
    {   /* 0049a7ed TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049a7efu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0049a7fe; }  /* 0049a7ef JNE 0x49a7fe */
    s3_instruction(c, 0x0049a7f1u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0049a7f1 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a7f6u, 5u, 0x5c55e9e8ull, 0x0ull);
    {   /* 0049a7f6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a7fbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0049a7fbu);
    s3_instruction(c, 0x0049a7fbu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0049a7fb MOV EAX,dword ptr [EBP + -0x10] */
L_0049a7fe: ;
    s3_instruction(c, 0x0049a7feu, 6u, 0x948b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x94u));  /* 0049a7fe MOV ECX,dword ptr [EBX + 0x94] */
    s3_instruction(c, 0x0049a804u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 0049a804 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x0049a806u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0049a806 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0049a809u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0049a809 MOV EDI,ESP */
    s3_instruction(c, 0x0049a80bu, 3u, 0xdc75ffull, 0x0ull);
    {   /* 0049a80b PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a80eu, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 0049a80e LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0049a811u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0049a811 MOVSD */
    s3_instruction(c, 0x0049a812u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0049a812 MOVSD */
    s3_instruction(c, 0x0049a813u, 2u, 0xc6aull, 0x0ull);
    {   /* 0049a813 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a815u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0049a815 MOVSD */
    s3_instruction(c, 0x0049a816u, 1u, 0x51ull, 0x0ull);
    {   /* 0049a816 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a817u, 1u, 0x50ull, 0x0ull);
    {   /* 0049a817 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a818u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 0049a818 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x0049a81bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0049a81b MOVSD */
    s3_instruction(c, 0x0049a81cu, 6u, 0x8092ffull, 0x0ull);
    {   /* 0049a81c CALL dword ptr [EDX + 0x80] */
        uint32_t t_ = rd32((c->r[2] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x49a822u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0049a822u);
    s3_instruction(c, 0x0049a822u, 2u, 0xc085ull, 0x0ull);
    {   /* 0049a822 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049a824u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0049a834; }  /* 0049a824 JGE 0x49a834 */
    s3_instruction(c, 0x0049a826u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0049a826 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a82bu, 3u, 0xe075ffull, 0x0ull);
    {   /* 0049a82b PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a82eu, 1u, 0x50ull, 0x0ull);
    {   /* 0049a82e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a82fu, 5u, 0x5c55bee8ull, 0x0ull);
    {   /* 0049a82f CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a834u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0049a834u);
L_0049a834: ;
    s3_instruction(c, 0x0049a834u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0049a834 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0049a837u, 1u, 0x50ull, 0x0ull);
    {   /* 0049a837 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a838u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0049a838 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0049a83cu, 5u, 0xfff680dce8ull, 0x0ull);
    {   /* 0049a83c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x49a841u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0049a841u);
    s3_instruction(c, 0x0049a841u, 2u, 0xc085ull, 0x0ull);
    {   /* 0049a841 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049a843u, 1u, 0x59ull, 0x0ull);
    {   /* 0049a843 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0049a844u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0049a84c; }  /* 0049a844 JGE 0x49a84c */
    s3_instruction(c, 0x0049a846u, 1u, 0x50ull, 0x0ull);
    {   /* 0049a846 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a847u, 5u, 0x5c5598e8ull, 0x0ull);
    {   /* 0049a847 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a84cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0049a84cu);
L_0049a84c: ;
    s3_instruction(c, 0x0049a84cu, 2u, 0x36aull, 0x0ull);
    {   /* 0049a84c PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a84eu, 5u, 0xff68ull, 0x0ull);
    {   /* 0049a84e PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a853u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0049a853 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0049a856u, 5u, 0xfff68750e8ull, 0x0ull);
    {   /* 0049a856 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x49a85bu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0049a85bu);
    s3_instruction(c, 0x0049a85bu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0049a85b MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0049a85eu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0049a85e CDQ */
    s3_instruction(c, 0x0049a85fu, 2u, 0xa6aull, 0x0ull);
    {   /* 0049a85f PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a861u, 1u, 0x59ull, 0x0ull);
    {   /* 0049a861 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0049a862u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x49a862u);  /* 0049a862 IDIV ECX */
    s3_instruction(c, 0x0049a864u, 4u, 0xf07d83ull, 0x0ull);
    {   /* 0049a864 CMP dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x0049a868u, 6u, 0xc4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xc4u));  /* 0049a868 MOV EAX,dword ptr [EBX + 0xc4] */
    s3_instruction(c, 0x0049a86eu, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 0049a86e MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x0049a872u, 3u, 0x90048bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[2] * 4u));  /* 0049a872 MOV EAX,dword ptr [EAX + EDX*0x4] */
    s3_instruction(c, 0x0049a875u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0049a875 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x0049a878u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0049a884; }  /* 0049a878 JNE 0x49a884 */
    s3_instruction(c, 0x0049a87au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0049a87a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a87fu, 5u, 0x5c5560e8ull, 0x0ull);
    {   /* 0049a87f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a884u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0049a884u);
L_0049a884: ;
    s3_instruction(c, 0x0049a884u, 6u, 0x98838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x98u));  /* 0049a884 MOV EAX,dword ptr [EBX + 0x98] */
    s3_instruction(c, 0x0049a88au, 3u, 0xf05d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff0u));  /* 0049a88a MOV EBX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0049a88du, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 0049a88d MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x0049a88fu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0049a88f SUB ESP,0x10 */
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
    s3_instruction(c, 0x0049a892u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0049a892 MOV EDI,ESP */
    s3_instruction(c, 0x0049a894u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 0049a894 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a897u, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 0049a897 LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0049a89au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0049a89a MOVSD */
    s3_instruction(c, 0x0049a89bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0049a89b MOVSD */
    s3_instruction(c, 0x0049a89cu, 2u, 0xc6aull, 0x0ull);
    {   /* 0049a89c PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a89eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0049a89e MOVSD */
    s3_instruction(c, 0x0049a89fu, 1u, 0x50ull, 0x0ull);
    {   /* 0049a89f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a8a0u, 1u, 0x53ull, 0x0ull);
    {   /* 0049a8a0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a8a1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0049a8a1 MOVSD */
    s3_instruction(c, 0x0049a8a2u, 6u, 0x8091ffull, 0x0ull);
    {   /* 0049a8a2 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x49a8a8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0049a8a8u);
    s3_instruction(c, 0x0049a8a8u, 2u, 0xc085ull, 0x0ull);
    {   /* 0049a8a8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049a8aau, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0049a8b8; }  /* 0049a8aa JGE 0x49a8b8 */
    s3_instruction(c, 0x0049a8acu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0049a8ac PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a8b1u, 1u, 0x53ull, 0x0ull);
    {   /* 0049a8b1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a8b2u, 1u, 0x50ull, 0x0ull);
    {   /* 0049a8b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a8b3u, 5u, 0x5c553ae8ull, 0x0ull);
    {   /* 0049a8b3 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a8b8u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0049a8b8u);
L_0049a8b8: ;
    s3_instruction(c, 0x0049a8b8u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0049a8b8 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0049a8bbu, 1u, 0x50ull, 0x0ull);
    {   /* 0049a8bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a8bcu, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0049a8bc MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0049a8c0u, 5u, 0xfff68058e8ull, 0x0ull);
    {   /* 0049a8c0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x49a8c5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0049a8c5u);
    s3_instruction(c, 0x0049a8c5u, 2u, 0xc085ull, 0x0ull);
    {   /* 0049a8c5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049a8c7u, 1u, 0x59ull, 0x0ull);
    {   /* 0049a8c7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0049a8c8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0049a8d0; }  /* 0049a8c8 JGE 0x49a8d0 */
    s3_instruction(c, 0x0049a8cau, 1u, 0x50ull, 0x0ull);
    {   /* 0049a8ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a8cbu, 5u, 0x5c5514e8ull, 0x0ull);
    {   /* 0049a8cb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a8d0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0049a8d0u);
L_0049a8d0: ;
    s3_instruction(c, 0x0049a8d0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0049a8d0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0049a8d3u, 5u, 0xfffffc58e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0049a530;  /* 0049a8d3 JMP 0x49a530 */
L_0049a8d8: ;
    s3_instruction(c, 0x0049a8d8u, 3u, 0xf07d39ull, 0x0ull);
    {   /* 0049a8d8 CMP dword ptr [EBP + -0x10],EDI */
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
    s3_instruction(c, 0x0049a8dbu, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0049a8ee; }  /* 0049a8db JNE 0x49a8ee */
    s3_instruction(c, 0x0049a8ddu, 1u, 0x56ull, 0x0ull);
    {   /* 0049a8dd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a8deu, 5u, 0x5c5501e8ull, 0x0ull);
    {   /* 0049a8de CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a8e3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0049a8e3u);
    s3_instruction(c, 0x0049a8e3u, 3u, 0xf07d39ull, 0x0ull);
    {   /* 0049a8e3 CMP dword ptr [EBP + -0x10],EDI */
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
    s3_instruction(c, 0x0049a8e6u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0049a8ee; }  /* 0049a8e6 JNE 0x49a8ee */
    s3_instruction(c, 0x0049a8e8u, 1u, 0x56ull, 0x0ull);
    {   /* 0049a8e8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a8e9u, 5u, 0x5c54f6e8ull, 0x0ull);
    {   /* 0049a8e9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a8eeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0049a8eeu);
L_0049a8ee: ;
    s3_instruction(c, 0x0049a8eeu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0049a8ee MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0049a8f1u, 2u, 0xc73bull, 0x0ull);
    {   /* 0049a8f1 CMP EAX,EDI */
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
    s3_instruction(c, 0x0049a8f3u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 0049a8f3 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x0049a8f6u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0049a8fe; }  /* 0049a8f6 JNE 0x49a8fe */
    s3_instruction(c, 0x0049a8f8u, 1u, 0x56ull, 0x0ull);
    {   /* 0049a8f8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a8f9u, 5u, 0x5c54e6e8ull, 0x0ull);
    {   /* 0049a8f9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a8feu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0049a8feu);
L_0049a8fe: ;
    s3_instruction(c, 0x0049a8feu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0049a8fe MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0049a901u, 3u, 0x70438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x70u));  /* 0049a901 MOV EAX,dword ptr [EBX + 0x70] */
    s3_instruction(c, 0x0049a904u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0049a904 MOV ESI,ECX */
    s3_instruction(c, 0x0049a906u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0049a906 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x0049a909u, 5u, 0xfff71039e8ull, 0x0ull);
    {   /* 0049a909 CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a90eu);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x0049a90eu);
    s3_instruction(c, 0x0049a90eu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 0049a90e MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0049a911u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 0049a911 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x0049a914u, 5u, 0xfff71007e8ull, 0x0ull);
    {   /* 0049a914 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a919u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x0049a919u);
    s3_instruction(c, 0x0049a919u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 0049a919 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a91cu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0049a91c MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0049a91eu, 3u, 0xe075ffull, 0x0ull);
    {   /* 0049a91e PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a921u, 1u, 0x50ull, 0x0ull);
    {   /* 0049a921 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a922u, 1u, 0x57ull, 0x0ull);
    {   /* 0049a922 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a923u, 1u, 0x57ull, 0x0ull);
    {   /* 0049a923 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a924u, 1u, 0x56ull, 0x0ull);
    {   /* 0049a924 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a925u, 6u, 0x8c91ffull, 0x0ull);
    {   /* 0049a925 CALL dword ptr [ECX + 0x8c] */
        uint32_t t_ = rd32((c->r[1] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x49a92bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0049a92bu);
    s3_instruction(c, 0x0049a92bu, 2u, 0xc73bull, 0x0ull);
    {   /* 0049a92b CMP EAX,EDI */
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
    s3_instruction(c, 0x0049a92du, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0049a93b; }  /* 0049a92d JGE 0x49a93b */
    s3_instruction(c, 0x0049a92fu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0049a92f PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a934u, 1u, 0x56ull, 0x0ull);
    {   /* 0049a934 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a935u, 1u, 0x50ull, 0x0ull);
    {   /* 0049a935 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a936u, 5u, 0x5c54b7e8ull, 0x0ull);
    {   /* 0049a936 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a93bu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0049a93bu);
L_0049a93b: ;
    s3_instruction(c, 0x0049a93bu, 3u, 0xf07d39ull, 0x0ull);
    {   /* 0049a93b CMP dword ptr [EBP + -0x10],EDI */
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
    s3_instruction(c, 0x0049a93eu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0049a94a; }  /* 0049a93e JNE 0x49a94a */
    s3_instruction(c, 0x0049a940u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0049a940 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a945u, 5u, 0x5c549ae8ull, 0x0ull);
    {   /* 0049a945 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a94au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0049a94au);
L_0049a94a: ;
    s3_instruction(c, 0x0049a94au, 6u, 0xc4b38bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0xc4u));  /* 0049a94a MOV ESI,dword ptr [EBX + 0xc4] */
    s3_instruction(c, 0x0049a950u, 2u, 0x3e39ull, 0x0ull);
    {   /* 0049a950 CMP dword ptr [ESI],EDI */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x0049a952u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0049a95e; }  /* 0049a952 JNE 0x49a95e */
    s3_instruction(c, 0x0049a954u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0049a954 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a959u, 5u, 0x5c5486e8ull, 0x0ull);
    {   /* 0049a959 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a95eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0049a95eu);
L_0049a95e: ;
    s3_instruction(c, 0x0049a95eu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0049a95e MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0049a960u, 6u, 0xc4b38bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0xc4u));  /* 0049a960 MOV ESI,dword ptr [EBX + 0xc4] */
    s3_instruction(c, 0x0049a966u, 3u, 0x28c683ull, 0x0ull);
    {   /* 0049a966 ADD ESI,0x28 */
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
    s3_instruction(c, 0x0049a969u, 2u, 0x3e39ull, 0x0ull);
    {   /* 0049a969 CMP dword ptr [ESI],EDI */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x0049a96bu, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0049a96b MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x0049a96eu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0049a97a; }  /* 0049a96e JNE 0x49a97a */
    s3_instruction(c, 0x0049a970u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0049a970 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a975u, 5u, 0x5c546ae8ull, 0x0ull);
    {   /* 0049a975 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a97au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0049a97au);
L_0049a97a: ;
    s3_instruction(c, 0x0049a97au, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0049a97a MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0049a97cu, 6u, 0xc4b38bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0xc4u));  /* 0049a97c MOV ESI,dword ptr [EBX + 0xc4] */
    s3_instruction(c, 0x0049a982u, 3u, 0x2cc683ull, 0x0ull);
    {   /* 0049a982 ADD ESI,0x2c */
        uint32_t a_ = c->r[6], b_ = 0x2cu;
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
    s3_instruction(c, 0x0049a985u, 2u, 0x3e39ull, 0x0ull);
    {   /* 0049a985 CMP dword ptr [ESI],EDI */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x0049a987u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 0049a987 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x0049a98au, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0049a996; }  /* 0049a98a JNE 0x49a996 */
    s3_instruction(c, 0x0049a98cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0049a98c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a991u, 5u, 0x5c544ee8ull, 0x0ull);
    {   /* 0049a991 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a996u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0049a996u);
L_0049a996: ;
    s3_instruction(c, 0x0049a996u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0049a996 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0049a998u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 0049a998 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0049a99bu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 0049a99b MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x0049a99eu, 5u, 0xfff70f7de8ull, 0x0ull);
    {   /* 0049a99e CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a9a3u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x0049a9a3u);
    s3_instruction(c, 0x0049a9a3u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 0049a9a3 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0049a9a6u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0049a9a6 NEG EAX */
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
    s3_instruction(c, 0x0049a9a8u, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 0049a9a8 SHL EAX,0x1 */
    s3_instruction(c, 0x0049a9aau, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0049a9aa MOV ESI,EAX */
    s3_instruction(c, 0x0049a9acu, 5u, 0xfff70f6fe8ull, 0x0ull);
    {   /* 0049a9ac CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a9b1u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x0049a9b1u);
    s3_instruction(c, 0x0049a9b1u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 0049a9b1 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0049a9b4u, 3u, 0x2e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 0049a9b4 SHL EAX,0x2 */
    s3_instruction(c, 0x0049a9b7u, 2u, 0xf02bull, 0x0ull);
    {   /* 0049a9b7 SUB ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049a9b9u, 5u, 0xfff70f62e8ull, 0x0ull);
    {   /* 0049a9b9 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a9beu);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x0049a9beu);
    s3_instruction(c, 0x0049a9beu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0049a9be MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0049a9c1u, 2u, 0xf02bull, 0x0ull);
    {   /* 0049a9c1 SUB ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049a9c3u, 5u, 0xfff70f58e8ull, 0x0ull);
    {   /* 0049a9c3 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a9c8u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x0049a9c8u);
    s3_instruction(c, 0x0049a9c8u, 4u, 0xf806448dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[0] + 0xfffffff8u);  /* 0049a9c8 LEA EAX,dword ptr [ESI + EAX*0x1 + -0x8] */
    s3_instruction(c, 0x0049a9ccu, 2u, 0xe8d1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x1u);  /* 0049a9cc SHR EAX,0x1 */
    s3_instruction(c, 0x0049a9ceu, 3u, 0xf07d39ull, 0x0ull);
    {   /* 0049a9ce CMP dword ptr [EBP + -0x10],EDI */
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
    s3_instruction(c, 0x0049a9d1u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0049a9d1 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x0049a9d4u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0049a9e0; }  /* 0049a9d4 JNE 0x49a9e0 */
    s3_instruction(c, 0x0049a9d6u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0049a9d6 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a9dbu, 5u, 0x5c5404e8ull, 0x0ull);
    {   /* 0049a9db CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a9e0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0049a9e0u);
L_0049a9e0: ;
    s3_instruction(c, 0x0049a9e0u, 6u, 0xc4b38bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0xc4u));  /* 0049a9e0 MOV ESI,dword ptr [EBX + 0xc4] */
    s3_instruction(c, 0x0049a9e6u, 2u, 0x3e39ull, 0x0ull);
    {   /* 0049a9e6 CMP dword ptr [ESI],EDI */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x0049a9e8u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0049a9f4; }  /* 0049a9e8 JNE 0x49a9f4 */
    s3_instruction(c, 0x0049a9eau, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0049a9ea PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049a9efu, 5u, 0x5c53f0e8ull, 0x0ull);
    {   /* 0049a9ef CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x49a9f4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0049a9f4u);
L_0049a9f4: ;
    s3_instruction(c, 0x0049a9f4u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0049a9f4 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0049a9f6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0049a9f6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0049a9f9u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 0049a9f9 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x0049a9fcu, 5u, 0xfff70f46e8ull, 0x0ull);
    {   /* 0049a9fc CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x49aa01u);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x0049aa01u);
    s3_instruction(c, 0x0049aa01u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 0049aa01 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0049aa04u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0049aa04 MOV ESI,EAX */
    s3_instruction(c, 0x0049aa06u, 5u, 0xfff70f3ce8ull, 0x0ull);
    {   /* 0049aa06 CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x49aa0bu);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x0049aa0bu);
    s3_instruction(c, 0x0049aa0bu, 2u, 0xf02bull, 0x0ull);
    {   /* 0049aa0b SUB ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049aa0du, 2u, 0x36aull, 0x0ull);
    {   /* 0049aa0d PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049aa0fu, 2u, 0xeed1ull, 0x0ull);
    c->r[6] = shr32_f(c, c->r[6], 0x1u);  /* 0049aa0f SHR ESI,0x1 */
    s3_instruction(c, 0x0049aa11u, 5u, 0xff68ull, 0x0ull);
    {   /* 0049aa11 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049aa16u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0049aa16 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0049aa19u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 0049aa19 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x0049aa1cu, 5u, 0xfff6858ae8ull, 0x0ull);
    {   /* 0049aa1c CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x49aa21u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0049aa21u);
    s3_instruction(c, 0x0049aa21u, 6u, 0xb0bb39ull, 0x0ull);
    {   /* 0049aa21 CMP dword ptr [EBX + 0xb0],EDI */
        uint32_t ad_ = (c->r[3] + 0xb0u);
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
    s3_instruction(c, 0x0049aa27u, 6u, 0xc4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xc4u));  /* 0049aa27 MOV EAX,dword ptr [EBX + 0xc4] */
    s3_instruction(c, 0x0049aa2du, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 0049aa2d MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x0049aa31u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0049aa38; }  /* 0049aa31 JE 0x49aa38 */
    s3_instruction(c, 0x0049aa33u, 3u, 0x30c083ull, 0x0ull);
    {   /* 0049aa33 ADD EAX,0x30 */
        uint32_t a_ = c->r[0], b_ = 0x30u;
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
    s3_instruction(c, 0x0049aa36u, 2u, 0x3ebull, 0x0ull);
    goto L_0049aa3b;  /* 0049aa36 JMP 0x49aa3b */
L_0049aa38: ;
    s3_instruction(c, 0x0049aa38u, 3u, 0x2cc083ull, 0x0ull);
    {   /* 0049aa38 ADD EAX,0x2c */
        uint32_t a_ = c->r[0], b_ = 0x2cu;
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
L_0049aa3b: ;
    s3_instruction(c, 0x0049aa3bu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0049aa3b MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0049aa3du, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 0049aa3d MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x0049aa40u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0049aa40 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0049aa43u, 2u, 0xc73bull, 0x0ull);
    {   /* 0049aa43 CMP EAX,EDI */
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
    s3_instruction(c, 0x0049aa45u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0049aa54; }  /* 0049aa45 JNE 0x49aa54 */
    s3_instruction(c, 0x0049aa47u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0049aa47 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049aa4cu, 5u, 0x5c5393e8ull, 0x0ull);
    {   /* 0049aa4c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x49aa51u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0049aa51u);
    s3_instruction(c, 0x0049aa51u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0049aa51 MOV EAX,dword ptr [EBP + -0x10] */
L_0049aa54: ;
    s3_instruction(c, 0x0049aa54u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0049aa54 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0049aa56u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0049aa56 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0049aa59u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0049aa59 MOV EDI,ESP */
    s3_instruction(c, 0x0049aa5bu, 3u, 0xd875ffull, 0x0ull);
    {   /* 0049aa5b PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049aa5eu, 3u, 0xa8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa8u);  /* 0049aa5e LEA ESI,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0049aa61u, 3u, 0xec75ffull, 0x0ull);
    {   /* 0049aa61 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049aa64u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0049aa64 MOVSD */
    s3_instruction(c, 0x0049aa65u, 3u, 0xe475ffull, 0x0ull);
    {   /* 0049aa65 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049aa68u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0049aa68 MOVSD */
    s3_instruction(c, 0x0049aa69u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0049aa69 MOVSD */
    s3_instruction(c, 0x0049aa6au, 1u, 0x50ull, 0x0ull);
    {   /* 0049aa6a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049aa6bu, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0049aa6b MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x0049aa6eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0049aa6e MOVSD */
    s3_instruction(c, 0x0049aa6fu, 6u, 0x8091ffull, 0x0ull);
    {   /* 0049aa6f CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x49aa75u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0049aa75u);
    s3_instruction(c, 0x0049aa75u, 2u, 0xc085ull, 0x0ull);
    {   /* 0049aa75 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049aa77u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0049aa87; }  /* 0049aa77 JGE 0x49aa87 */
    s3_instruction(c, 0x0049aa79u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0049aa79 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049aa7eu, 3u, 0xdc75ffull, 0x0ull);
    {   /* 0049aa7e PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049aa81u, 1u, 0x50ull, 0x0ull);
    {   /* 0049aa81 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049aa82u, 5u, 0x5c536be8ull, 0x0ull);
    {   /* 0049aa82 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x49aa87u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0049aa87u);
L_0049aa87: ;
    s3_instruction(c, 0x0049aa87u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0049aa87 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049aa8bu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0049aa8b LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0049aa8eu, 1u, 0x50ull, 0x0ull);
    {   /* 0049aa8e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049aa8fu, 5u, 0xfff67e89e8ull, 0x0ull);
    {   /* 0049aa8f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x49aa94u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0049aa94u);
    s3_instruction(c, 0x0049aa94u, 2u, 0xc085ull, 0x0ull);
    {   /* 0049aa94 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049aa96u, 1u, 0x59ull, 0x0ull);
    {   /* 0049aa96 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0049aa97u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0049aa9f; }  /* 0049aa97 JGE 0x49aa9f */
    s3_instruction(c, 0x0049aa99u, 1u, 0x50ull, 0x0ull);
    {   /* 0049aa99 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049aa9au, 5u, 0x5c5345e8ull, 0x0ull);
    {   /* 0049aa9a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x49aa9fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0049aa9fu);
L_0049aa9f: ;
    s3_instruction(c, 0x0049aa9fu, 2u, 0x36aull, 0x0ull);
    {   /* 0049aa9f PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049aaa1u, 5u, 0xffbeull, 0x0ull);
    c->r[6] = 0xffu;  /* 0049aaa1 MOV ESI,0xff */
    s3_instruction(c, 0x0049aaa6u, 1u, 0x56ull, 0x0ull);
    {   /* 0049aaa6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049aaa7u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0049aaa7 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0049aaaau, 5u, 0xfff684fce8ull, 0x0ull);
    {   /* 0049aaaa CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x49aaafu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0049aaafu);
    s3_instruction(c, 0x0049aaafu, 6u, 0xb4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xb4u));  /* 0049aaaf MOV EAX,dword ptr [EBX + 0xb4] */
    s3_instruction(c, 0x0049aab5u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0049aab5 CDQ */
    s3_instruction(c, 0x0049aab6u, 2u, 0xa6aull, 0x0ull);
    {   /* 0049aab6 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049aab8u, 1u, 0x59ull, 0x0ull);
    {   /* 0049aab8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0049aab9u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x49aab9u);  /* 0049aab9 IDIV ECX */
    s3_instruction(c, 0x0049aabbu, 6u, 0xc4bb8bull, 0x0ull);
    c->r[7] = rd32((c->r[3] + 0xc4u));  /* 0049aabb MOV EDI,dword ptr [EBX + 0xc4] */
    s3_instruction(c, 0x0049aac1u, 4u, 0x2c7f83ull, 0x0ull);
    {   /* 0049aac1 CMP dword ptr [EDI + 0x2c],0x0 */
        uint32_t ad_ = (c->r[7] + 0x2cu);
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
    s3_instruction(c, 0x0049aac5u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 0049aac5 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x0049aac9u, 3u, 0x87048bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + c->r[0] * 4u));  /* 0049aac9 MOV EAX,dword ptr [EDI + EAX*0x4] */
    s3_instruction(c, 0x0049aaccu, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0049aacc MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x0049aacfu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0049aadb; }  /* 0049aacf JNE 0x49aadb */
    s3_instruction(c, 0x0049aad1u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0049aad1 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049aad6u, 5u, 0x5c5309e8ull, 0x0ull);
    {   /* 0049aad6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x49aadbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0049aadbu);
L_0049aadb: ;
    s3_instruction(c, 0x0049aadbu, 3u, 0x2c478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x2cu));  /* 0049aadb MOV EAX,dword ptr [EDI + 0x2c] */
    s3_instruction(c, 0x0049aadeu, 6u, 0xc4bb8bull, 0x0ull);
    c->r[7] = rd32((c->r[3] + 0xc4u));  /* 0049aade MOV EDI,dword ptr [EBX + 0xc4] */
    s3_instruction(c, 0x0049aae4u, 3u, 0x28c783ull, 0x0ull);
    {   /* 0049aae4 ADD EDI,0x28 */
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
    s3_instruction(c, 0x0049aae7u, 3u, 0x3f83ull, 0x0ull);
    {   /* 0049aae7 CMP dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x0049aaeau, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 0049aaea MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x0049aaedu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0049aaf9; }  /* 0049aaed JNE 0x49aaf9 */
    s3_instruction(c, 0x0049aaefu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0049aaef PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049aaf4u, 5u, 0x5c52ebe8ull, 0x0ull);
    {   /* 0049aaf4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x49aaf9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0049aaf9u);
L_0049aaf9: ;
    s3_instruction(c, 0x0049aaf9u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 0049aaf9 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x0049aafbu, 5u, 0xfff70e20e8ull, 0x0ull);
    {   /* 0049aafb CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x49ab00u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x0049ab00u);
    s3_instruction(c, 0x0049ab00u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 0049ab00 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0049ab03u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0049ab03 MOV EDI,EAX */
    s3_instruction(c, 0x0049ab05u, 5u, 0xfff70e16e8ull, 0x0ull);
    {   /* 0049ab05 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x49ab0au);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x0049ab0au);
    s3_instruction(c, 0x0049ab0au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0049ab0a MOV ECX,EDI */
    s3_instruction(c, 0x0049ab0cu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0049ab0c MOV EDI,EAX */
    s3_instruction(c, 0x0049ab0eu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0049ab0e MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0049ab11u, 2u, 0xc103ull, 0x0ull);
    {   /* 0049ab11 ADD EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x0049ab13u, 2u, 0xf803ull, 0x0ull);
    {   /* 0049ab13 ADD EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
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
    s3_instruction(c, 0x0049ab15u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0049ab15 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0049ab18u, 1u, 0x50ull, 0x0ull);
    {   /* 0049ab18 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ab19u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 0049ab19 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ab1cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0049ab1c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0049ab1fu, 3u, 0xec75ffull, 0x0ull);
    {   /* 0049ab1f PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ab22u, 1u, 0x57ull, 0x0ull);
    {   /* 0049ab22 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ab23u, 5u, 0xfff79a4ee8ull, 0x0ull);
    {   /* 0049ab23 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x49ab28u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0049ab28u);
    s3_instruction(c, 0x0049ab28u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0049ab28 MOV ECX,EAX */
    s3_instruction(c, 0x0049ab2au, 5u, 0xfff8a078e8ull, 0x0ull);
    {   /* 0049ab2a CALL 0x424ba7 */
        c->r[4] -= 4; wr32(c->r[4], 0x49ab2fu);
        recomp_call(c, 0x424ba7u);
    }
    s3_verify_return(c, 0x0049ab2fu);
    s3_instruction(c, 0x0049ab2fu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0049ab2f AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049ab33u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0049ab33 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0049ab36u, 1u, 0x50ull, 0x0ull);
    {   /* 0049ab36 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ab37u, 5u, 0xfff67de1e8ull, 0x0ull);
    {   /* 0049ab37 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x49ab3cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0049ab3cu);
    s3_instruction(c, 0x0049ab3cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0049ab3c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049ab3eu, 1u, 0x59ull, 0x0ull);
    {   /* 0049ab3e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0049ab3fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0049ab47; }  /* 0049ab3f JGE 0x49ab47 */
    s3_instruction(c, 0x0049ab41u, 1u, 0x50ull, 0x0ull);
    {   /* 0049ab41 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ab42u, 5u, 0x5c529de8ull, 0x0ull);
    {   /* 0049ab42 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x49ab47u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0049ab47u);
L_0049ab47: ;
    s3_instruction(c, 0x0049ab47u, 2u, 0x36aull, 0x0ull);
    {   /* 0049ab47 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ab49u, 1u, 0x56ull, 0x0ull);
    {   /* 0049ab49 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ab4au, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0049ab4a LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0049ab4du, 5u, 0xfff8a03fe8ull, 0x0ull);
    {   /* 0049ab4d CALL 0x424b91 */
        c->r[4] -= 4; wr32(c->r[4], 0x49ab52u);
        recomp_call(c, 0x424b91u);
    }
    s3_verify_return(c, 0x0049ab52u);
    s3_instruction(c, 0x0049ab52u, 6u, 0xb4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xb4u));  /* 0049ab52 MOV EAX,dword ptr [EBX + 0xb4] */
    s3_instruction(c, 0x0049ab58u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0049ab58 CDQ */
    s3_instruction(c, 0x0049ab59u, 2u, 0xa6aull, 0x0ull);
    {   /* 0049ab59 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ab5bu, 1u, 0x59ull, 0x0ull);
    {   /* 0049ab5b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0049ab5cu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x49ab5cu);  /* 0049ab5c IDIV ECX */
    s3_instruction(c, 0x0049ab5eu, 6u, 0xc48b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xc4u));  /* 0049ab5e MOV ECX,dword ptr [EBX + 0xc4] */
    s3_instruction(c, 0x0049ab64u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 0049ab64 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x0049ab68u, 3u, 0x91048bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + c->r[2] * 4u));  /* 0049ab68 MOV EAX,dword ptr [ECX + EDX*0x4] */
    s3_instruction(c, 0x0049ab6bu, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 0049ab6b MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x0049ab6eu, 5u, 0xfff79a03e8ull, 0x0ull);
    {   /* 0049ab6e CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x49ab73u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0049ab73u);
    s3_instruction(c, 0x0049ab73u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0049ab73 MOV ECX,EAX */
    s3_instruction(c, 0x0049ab75u, 5u, 0xfff70da6e8ull, 0x0ull);
    {   /* 0049ab75 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x49ab7au);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x0049ab7au);
    s3_instruction(c, 0x0049ab7au, 4u, 0x2077c8dull, 0x0ull);
    c->r[7] = (c->r[7] + c->r[0] + 0x2u);  /* 0049ab7a LEA EDI,dword ptr [EDI + EAX*0x1 + 0x2] */
    s3_instruction(c, 0x0049ab7eu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0049ab7e LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0049ab81u, 1u, 0x50ull, 0x0ull);
    {   /* 0049ab81 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ab82u, 3u, 0xd875ffull, 0x0ull);
    {   /* 0049ab82 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ab85u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0049ab85 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0049ab88u, 3u, 0xec75ffull, 0x0ull);
    {   /* 0049ab88 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ab8bu, 1u, 0x57ull, 0x0ull);
    {   /* 0049ab8b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ab8cu, 5u, 0xfff799e5e8ull, 0x0ull);
    {   /* 0049ab8c CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x49ab91u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0049ab91u);
    s3_instruction(c, 0x0049ab91u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0049ab91 MOV ECX,EAX */
    s3_instruction(c, 0x0049ab93u, 5u, 0xfff8a00fe8ull, 0x0ull);
    {   /* 0049ab93 CALL 0x424ba7 */
        c->r[4] -= 4; wr32(c->r[4], 0x49ab98u);
        recomp_call(c, 0x424ba7u);
    }
    s3_verify_return(c, 0x0049ab98u);
    s3_instruction(c, 0x0049ab98u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0049ab98 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049ab9cu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0049ab9c LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0049ab9fu, 1u, 0x50ull, 0x0ull);
    {   /* 0049ab9f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049aba0u, 5u, 0xfff67d78e8ull, 0x0ull);
    {   /* 0049aba0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x49aba5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0049aba5u);
    s3_instruction(c, 0x0049aba5u, 2u, 0xc085ull, 0x0ull);
    {   /* 0049aba5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049aba7u, 1u, 0x59ull, 0x0ull);
    {   /* 0049aba7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0049aba8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0049abb0; }  /* 0049aba8 JGE 0x49abb0 */
    s3_instruction(c, 0x0049abaau, 1u, 0x50ull, 0x0ull);
    {   /* 0049abaa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ababu, 5u, 0x5c5234e8ull, 0x0ull);
    {   /* 0049abab CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x49abb0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0049abb0u);
L_0049abb0: ;
    s3_instruction(c, 0x0049abb0u, 6u, 0xbc838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xbcu));  /* 0049abb0 MOV EAX,dword ptr [EBX + 0xbc] */
    s3_instruction(c, 0x0049abb6u, 2u, 0x36aull, 0x0ull);
    {   /* 0049abb6 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049abb8u, 2u, 0x26aull, 0x0ull);
    {   /* 0049abb8 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049abbau, 1u, 0x59ull, 0x0ull);
    {   /* 0049abba POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0049abbbu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0049abbb CDQ */
    s3_instruction(c, 0x0049abbcu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x49abbcu);  /* 0049abbc IDIV ECX */
    s3_instruction(c, 0x0049abbeu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0049abbe LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0049abc1u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0049abc1 NEG EDX */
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
    s3_instruction(c, 0x0049abc3u, 2u, 0xd21bull, 0x0ull);
    {   /* 0049abc3 SBB EDX,EDX */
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
    s3_instruction(c, 0x0049abc5u, 6u, 0xffffff41e281ull, 0x0ull);
    {   /* 0049abc5 AND EDX,0xffffff41 */
        uint32_t r_ = (c->r[2] & 0xffffff41u) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049abcbu, 2u, 0xd603ull, 0x0ull);
    {   /* 0049abcb ADD EDX,ESI */
        uint32_t a_ = c->r[2], b_ = c->r[6];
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
    s3_instruction(c, 0x0049abcdu, 1u, 0x52ull, 0x0ull);
    {   /* 0049abcd PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049abceu, 5u, 0xfff89fbee8ull, 0x0ull);
    {   /* 0049abce CALL 0x424b91 */
        c->r[4] -= 4; wr32(c->r[4], 0x49abd3u);
        recomp_call(c, 0x424b91u);
    }
    s3_verify_return(c, 0x0049abd3u);
    s3_instruction(c, 0x0049abd3u, 6u, 0xc48b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xc4u));  /* 0049abd3 MOV ECX,dword ptr [EBX + 0xc4] */
    s3_instruction(c, 0x0049abd9u, 3u, 0x28418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x28u));  /* 0049abd9 MOV EAX,dword ptr [ECX + 0x28] */
    s3_instruction(c, 0x0049abdcu, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 0049abdc MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x0049abe0u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 0049abe0 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x0049abe3u, 5u, 0xfff7998ee8ull, 0x0ull);
    {   /* 0049abe3 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x49abe8u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0049abe8u);
    s3_instruction(c, 0x0049abe8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0049abe8 MOV ECX,EAX */
    s3_instruction(c, 0x0049abeau, 5u, 0xfff70d31e8ull, 0x0ull);
    {   /* 0049abea CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x49abefu);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x0049abefu);
    s3_instruction(c, 0x0049abefu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0049abef LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0049abf2u, 1u, 0x51ull, 0x0ull);
    {   /* 0049abf2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049abf3u, 3u, 0xd875ffull, 0x0ull);
    {   /* 0049abf3 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049abf6u, 4u, 0x207448dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[0] + 0x2u);  /* 0049abf6 LEA EAX,dword ptr [EDI + EAX*0x1 + 0x2] */
    s3_instruction(c, 0x0049abfau, 3u, 0xec75ffull, 0x0ull);
    {   /* 0049abfa PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049abfdu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0049abfd LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0049ac00u, 1u, 0x50ull, 0x0ull);
    {   /* 0049ac00 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ac01u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0049ac01 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x0049ac04u, 5u, 0xfff7996de8ull, 0x0ull);
    {   /* 0049ac04 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x49ac09u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0049ac09u);
    s3_instruction(c, 0x0049ac09u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0049ac09 MOV ECX,EAX */
    s3_instruction(c, 0x0049ac0bu, 5u, 0xfff89f97e8ull, 0x0ull);
    {   /* 0049ac0b CALL 0x424ba7 */
        c->r[4] -= 4; wr32(c->r[4], 0x49ac10u);
        recomp_call(c, 0x424ba7u);
    }
    s3_verify_return(c, 0x0049ac10u);
    s3_instruction(c, 0x0049ac10u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0049ac10 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049ac14u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0049ac14 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0049ac17u, 1u, 0x50ull, 0x0ull);
    {   /* 0049ac17 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ac18u, 5u, 0xfff67d00e8ull, 0x0ull);
    {   /* 0049ac18 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x49ac1du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0049ac1du);
    s3_instruction(c, 0x0049ac1du, 2u, 0xc085ull, 0x0ull);
    {   /* 0049ac1d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049ac1fu, 1u, 0x59ull, 0x0ull);
    {   /* 0049ac1f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0049ac20u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0049ac28; }  /* 0049ac20 JGE 0x49ac28 */
    s3_instruction(c, 0x0049ac22u, 1u, 0x50ull, 0x0ull);
    {   /* 0049ac22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ac23u, 5u, 0x5c51bce8ull, 0x0ull);
    {   /* 0049ac23 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x49ac28u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0049ac28u);
L_0049ac28: ;
    s3_instruction(c, 0x0049ac28u, 2u, 0x36aull, 0x0ull);
    {   /* 0049ac28 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ac2au, 1u, 0x56ull, 0x0ull);
    {   /* 0049ac2a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ac2bu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0049ac2b LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0049ac2eu, 5u, 0xfff89f5ee8ull, 0x0ull);
    {   /* 0049ac2e CALL 0x424b91 */
        c->r[4] -= 4; wr32(c->r[4], 0x49ac33u);
        recomp_call(c, 0x424b91u);
    }
    s3_verify_return(c, 0x0049ac33u);
    s3_instruction(c, 0x0049ac33u, 6u, 0xb8838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xb8u));  /* 0049ac33 MOV EAX,dword ptr [EBX + 0xb8] */
    s3_instruction(c, 0x0049ac39u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0049ac39 CDQ */
    s3_instruction(c, 0x0049ac3au, 2u, 0xa6aull, 0x0ull);
    {   /* 0049ac3a PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ac3cu, 1u, 0x5full, 0x0ull);
    {   /* 0049ac3c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0049ac3du, 2u, 0xfff7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[7]), 0x49ac3du);  /* 0049ac3d IDIV EDI */
    s3_instruction(c, 0x0049ac3fu, 6u, 0xc48b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xc4u));  /* 0049ac3f MOV ECX,dword ptr [EBX + 0xc4] */
    s3_instruction(c, 0x0049ac45u, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 0049ac45 MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x0049ac49u, 3u, 0x81048bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + c->r[0] * 4u));  /* 0049ac49 MOV EAX,dword ptr [ECX + EAX*0x4] */
    s3_instruction(c, 0x0049ac4cu, 3u, 0x28c183ull, 0x0ull);
    {   /* 0049ac4c ADD ECX,0x28 */
        uint32_t a_ = c->r[1], b_ = 0x28u;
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
    s3_instruction(c, 0x0049ac4fu, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 0049ac4f MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x0049ac52u, 5u, 0xfff7991fe8ull, 0x0ull);
    {   /* 0049ac52 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x49ac57u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0049ac57u);
    s3_instruction(c, 0x0049ac57u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0049ac57 MOV ECX,EAX */
    s3_instruction(c, 0x0049ac59u, 5u, 0xfff70cc2e8ull, 0x0ull);
    {   /* 0049ac59 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x49ac5eu);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x0049ac5eu);
    s3_instruction(c, 0x0049ac5eu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 0049ac5e MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0049ac61u, 4u, 0x2017c8dull, 0x0ull);
    c->r[7] = (c->r[1] + c->r[0] + 0x2u);  /* 0049ac61 LEA EDI,dword ptr [ECX + EAX*0x1 + 0x2] */
    s3_instruction(c, 0x0049ac65u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0049ac65 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0049ac68u, 1u, 0x50ull, 0x0ull);
    {   /* 0049ac68 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ac69u, 3u, 0xd875ffull, 0x0ull);
    {   /* 0049ac69 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ac6cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0049ac6c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0049ac6fu, 3u, 0xec75ffull, 0x0ull);
    {   /* 0049ac6f PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ac72u, 1u, 0x57ull, 0x0ull);
    {   /* 0049ac72 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ac73u, 5u, 0xfff798fee8ull, 0x0ull);
    {   /* 0049ac73 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x49ac78u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0049ac78u);
    s3_instruction(c, 0x0049ac78u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0049ac78 MOV ECX,EAX */
    s3_instruction(c, 0x0049ac7au, 5u, 0xfff89f28e8ull, 0x0ull);
    {   /* 0049ac7a CALL 0x424ba7 */
        c->r[4] -= 4; wr32(c->r[4], 0x49ac7fu);
        recomp_call(c, 0x424ba7u);
    }
    s3_verify_return(c, 0x0049ac7fu);
    s3_instruction(c, 0x0049ac7fu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0049ac7f AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049ac83u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0049ac83 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0049ac86u, 1u, 0x50ull, 0x0ull);
    {   /* 0049ac86 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ac87u, 5u, 0xfff67c91e8ull, 0x0ull);
    {   /* 0049ac87 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x49ac8cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0049ac8cu);
    s3_instruction(c, 0x0049ac8cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0049ac8c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049ac8eu, 1u, 0x59ull, 0x0ull);
    {   /* 0049ac8e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0049ac8fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0049ac97; }  /* 0049ac8f JGE 0x49ac97 */
    s3_instruction(c, 0x0049ac91u, 1u, 0x50ull, 0x0ull);
    {   /* 0049ac91 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ac92u, 5u, 0x5c514de8ull, 0x0ull);
    {   /* 0049ac92 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x49ac97u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0049ac97u);
L_0049ac97: ;
    s3_instruction(c, 0x0049ac97u, 2u, 0x36aull, 0x0ull);
    {   /* 0049ac97 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ac99u, 1u, 0x56ull, 0x0ull);
    {   /* 0049ac99 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ac9au, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0049ac9a LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0049ac9du, 5u, 0xfff89eefe8ull, 0x0ull);
    {   /* 0049ac9d CALL 0x424b91 */
        c->r[4] -= 4; wr32(c->r[4], 0x49aca2u);
        recomp_call(c, 0x424b91u);
    }
    s3_verify_return(c, 0x0049aca2u);
    s3_instruction(c, 0x0049aca2u, 6u, 0xb8838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xb8u));  /* 0049aca2 MOV EAX,dword ptr [EBX + 0xb8] */
    s3_instruction(c, 0x0049aca8u, 2u, 0xa6aull, 0x0ull);
    {   /* 0049aca8 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049acaau, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0049acaa CDQ */
    s3_instruction(c, 0x0049acabu, 1u, 0x5eull, 0x0ull);
    {   /* 0049acab POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0049acacu, 2u, 0xfef7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[6]), 0x49acacu);  /* 0049acac IDIV ESI */
    s3_instruction(c, 0x0049acaeu, 6u, 0xc48b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xc4u));  /* 0049acae MOV ECX,dword ptr [EBX + 0xc4] */
    s3_instruction(c, 0x0049acb4u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 0049acb4 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x0049acb8u, 3u, 0x91348bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + c->r[2] * 4u));  /* 0049acb8 MOV ESI,dword ptr [ECX + EDX*0x4] */
    s3_instruction(c, 0x0049acbbu, 5u, 0xfff798b6e8ull, 0x0ull);
    {   /* 0049acbb CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x49acc0u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0049acc0u);
    s3_instruction(c, 0x0049acc0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0049acc0 MOV ECX,EAX */
    s3_instruction(c, 0x0049acc2u, 5u, 0xfff70c59e8ull, 0x0ull);
    {   /* 0049acc2 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x49acc7u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x0049acc7u);
    s3_instruction(c, 0x0049acc7u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0049acc7 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0049accau, 1u, 0x51ull, 0x0ull);
    {   /* 0049acca PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049accbu, 1u, 0x56ull, 0x0ull);
    {   /* 0049accb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049acccu, 3u, 0xec75ffull, 0x0ull);
    {   /* 0049accc PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049accfu, 4u, 0x207448dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[0] + 0x2u);  /* 0049accf LEA EAX,dword ptr [EDI + EAX*0x1 + 0x2] */
    s3_instruction(c, 0x0049acd3u, 1u, 0x50ull, 0x0ull);
    {   /* 0049acd3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049acd4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0049acd4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0049acd7u, 5u, 0xfff7989ae8ull, 0x0ull);
    {   /* 0049acd7 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x49acdcu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0049acdcu);
    s3_instruction(c, 0x0049acdcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0049acdc MOV ECX,EAX */
    s3_instruction(c, 0x0049acdeu, 5u, 0xfff89ec4e8ull, 0x0ull);
    {   /* 0049acde CALL 0x424ba7 */
        c->r[4] -= 4; wr32(c->r[4], 0x49ace3u);
        recomp_call(c, 0x424ba7u);
    }
    s3_verify_return(c, 0x0049ace3u);
    s3_instruction(c, 0x0049ace3u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0049ace3 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049ace7u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0049ace7 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0049aceau, 1u, 0x50ull, 0x0ull);
    {   /* 0049acea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049acebu, 5u, 0xfff67c2de8ull, 0x0ull);
    {   /* 0049aceb CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x49acf0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0049acf0u);
    s3_instruction(c, 0x0049acf0u, 2u, 0xc085ull, 0x0ull);
    {   /* 0049acf0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049acf2u, 1u, 0x59ull, 0x0ull);
    {   /* 0049acf2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0049acf3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0049acfb; }  /* 0049acf3 JGE 0x49acfb */
    s3_instruction(c, 0x0049acf5u, 1u, 0x50ull, 0x0ull);
    {   /* 0049acf5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049acf6u, 5u, 0x5c50e9e8ull, 0x0ull);
    {   /* 0049acf6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x49acfbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0049acfbu);
L_0049acfb: ;
    s3_instruction(c, 0x0049acfbu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0049acfb LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0049acfeu, 5u, 0xfff7a9a8e8ull, 0x0ull);
    {   /* 0049acfe CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x49ad03u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x0049ad03u);
    s3_instruction(c, 0x0049ad03u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0049ad03 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0049ad06u, 1u, 0x5full, 0x0ull);
    {   /* 0049ad06 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0049ad07u, 1u, 0x5eull, 0x0ull);
    {   /* 0049ad07 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0049ad08u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0049ad08 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0049ad0fu, 1u, 0x5bull, 0x0ull);
    {   /* 0049ad0f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0049ad10u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0049ad10 LEAVE */
    s3_instruction(c, 0x0049ad11u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0049ad11 RET 0x4 */
}
void fn_0049ad14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0049ad14u, 1u, 0x55ull, 0x0ull);
    {   /* 0049ad14 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ad15u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0049ad15 MOV EBP,ESP */
    s3_instruction(c, 0x0049ad17u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0049ad17 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0049ad1au, 1u, 0x53ull, 0x0ull);
    {   /* 0049ad1a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ad1bu, 1u, 0x56ull, 0x0ull);
    {   /* 0049ad1b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ad1cu, 1u, 0x57ull, 0x0ull);
    {   /* 0049ad1c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ad1du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0049ad1d MOV ESI,ECX */
    s3_instruction(c, 0x0049ad1fu, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 0049ad1f CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x49ad25u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0049ad25u);
    s3_instruction(c, 0x0049ad25u, 4u, 0x6c7e83ull, 0x0ull);
    {   /* 0049ad25 CMP dword ptr [ESI + 0x6c],0x0 */
        uint32_t ad_ = (c->r[6] + 0x6cu);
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
    s3_instruction(c, 0x0049ad29u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 0049ad29 MOV EBX,EAX */
    s3_instruction(c, 0x0049ad2bu, 2u, 0x2c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0049ad59; }  /* 0049ad2b JE 0x49ad59 */
    s3_instruction(c, 0x0049ad2du, 4u, 0x787e83ull, 0x0ull);
    {   /* 0049ad2d CMP dword ptr [ESI + 0x78],0x0 */
        uint32_t ad_ = (c->r[6] + 0x78u);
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
    s3_instruction(c, 0x0049ad31u, 6u, 0xb2840full, 0x0ull);
    if (c->eflags_zf) { goto L_0049ade9; }  /* 0049ad31 JE 0x49ade9 */
    s3_instruction(c, 0x0049ad37u, 3u, 0x7c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x7cu));  /* 0049ad37 MOV EAX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x0049ad3au, 2u, 0xc32bull, 0x0ull);
    {   /* 0049ad3a SUB EAX,EBX */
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
    s3_instruction(c, 0x0049ad3cu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0049ad3c CDQ */
    s3_instruction(c, 0x0049ad3du, 5u, 0x3e8b9ull, 0x0ull);
    c->r[1] = 0x3e8u;  /* 0049ad3d MOV ECX,0x3e8 */
    s3_instruction(c, 0x0049ad42u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x49ad42u);  /* 0049ad42 IDIV ECX */
    s3_instruction(c, 0x0049ad44u, 6u, 0x808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80u);  /* 0049ad44 LEA ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x0049ad4au, 2u, 0x13bull, 0x0ull);
    {   /* 0049ad4a CMP EAX,dword ptr [ECX] */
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
    s3_instruction(c, 0x0049ad4cu, 6u, 0x97840full, 0x0ull);
    if (c->eflags_zf) { goto L_0049ade9; }  /* 0049ad4c JE 0x49ade9 */
    s3_instruction(c, 0x0049ad52u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 0049ad52 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x0049ad54u, 5u, 0x87e9ull, 0x0ull);
    goto L_0049ade0;  /* 0049ad54 JMP 0x49ade0 */
L_0049ad59: ;
    s3_instruction(c, 0x0049ad59u, 6u, 0xc0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xc0u);  /* 0049ad59 LEA EAX,dword ptr [ESI + 0xc0] */
    s3_instruction(c, 0x0049ad5fu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0049ad5f MOV ECX,EBX */
    s3_instruction(c, 0x0049ad61u, 2u, 0x82bull, 0x0ull);
    {   /* 0049ad61 SUB ECX,dword ptr [EAX] */
        uint32_t a_ = c->r[1], b_ = rd32(c->r[0]);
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
    s3_instruction(c, 0x0049ad63u, 6u, 0x3e8f981ull, 0x0ull);
    {   /* 0049ad63 CMP ECX,0x3e8 */
        uint32_t a_ = c->r[1], b_ = 0x3e8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049ad69u, 2u, 0x7e7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0049ade9; }  /* 0049ad69 JL 0x49ade9 */
    s3_instruction(c, 0x0049ad6bu, 6u, 0xa0be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xa0u);  /* 0049ad6b LEA EDI,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x0049ad71u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0049ad71 MOV ECX,EDI */
    s3_instruction(c, 0x0049ad73u, 2u, 0x1889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[3]));  /* 0049ad73 MOV dword ptr [EAX],EBX */
    s3_instruction(c, 0x0049ad75u, 5u, 0x74e8ull, 0x0ull);
    {   /* 0049ad75 CALL 0x49adee */
        c->r[4] -= 4; wr32(c->r[4], 0x49ad7au);
        CALL_FN(0049adee);
    }
    s3_verify_return(c, 0x0049ad7au);
    s3_instruction(c, 0x0049ad7au, 2u, 0xc085ull, 0x0ull);
    {   /* 0049ad7a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049ad7cu, 2u, 0x6b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0049ade9; }  /* 0049ad7c JE 0x49ade9 */
    s3_instruction(c, 0x0049ad7eu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0049ad7e MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0049ad80u, 6u, 0x9c9e2bull, 0x0ull);
    {   /* 0049ad80 SUB EBX,dword ptr [ESI + 0x9c] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[6] + 0x9cu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049ad86u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0049ad86 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0049ad89u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0049ad89 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x0049ad8cu, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 0049ad8c MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x0049ad8fu, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 0049ad8f MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x0049ad92u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 0049ad92 MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x0049ad95u, 3u, 0xc478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xcu));  /* 0049ad95 MOV EAX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0049ad98u, 1u, 0x53ull, 0x0ull);
    {   /* 0049ad98 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ad99u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0049ad99 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0049ad9cu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0049ad9c MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0049ad9fu, 5u, 0x75e8ull, 0x0ull);
    {   /* 0049ad9f CALL 0x49ae19 */
        c->r[4] -= 4; wr32(c->r[4], 0x49ada4u);
        CALL_FN(0049ae19);
    }
    s3_verify_return(c, 0x0049ada4u);
    s3_instruction(c, 0x0049ada4u, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 0049ada4 MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0049ada7u, 6u, 0xb48639ull, 0x0ull);
    {   /* 0049ada7 CMP dword ptr [ESI + 0xb4],EAX */
        uint32_t ad_ = (c->r[6] + 0xb4u);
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
    s3_instruction(c, 0x0049adadu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0049adad MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0049adb0u, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 0049adb0 MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0049adb3u, 2u, 0x1075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0049adc5; }  /* 0049adb3 JNE 0x49adc5 */
    s3_instruction(c, 0x0049adb5u, 6u, 0xb89639ull, 0x0ull);
    {   /* 0049adb5 CMP dword ptr [ESI + 0xb8],EDX */
        uint32_t ad_ = (c->r[6] + 0xb8u);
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
    s3_instruction(c, 0x0049adbbu, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0049adc5; }  /* 0049adbb JNE 0x49adc5 */
    s3_instruction(c, 0x0049adbdu, 6u, 0xbc8e39ull, 0x0ull);
    {   /* 0049adbd CMP dword ptr [ESI + 0xbc],ECX */
        uint32_t ad_ = (c->r[6] + 0xbcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049adc3u, 2u, 0x2474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0049ade9; }  /* 0049adc3 JE 0x49ade9 */
L_0049adc5: ;
    s3_instruction(c, 0x0049adc5u, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 0049adc5 MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0049adc8u, 6u, 0xb0be89ull, 0x0ull);
    wr32((c->r[6] + 0xb0u), (uint32_t)(c->r[7]));  /* 0049adc8 MOV dword ptr [ESI + 0xb0],EDI */
    s3_instruction(c, 0x0049adceu, 6u, 0xb48689ull, 0x0ull);
    wr32((c->r[6] + 0xb4u), (uint32_t)(c->r[0]));  /* 0049adce MOV dword ptr [ESI + 0xb4],EAX */
    s3_instruction(c, 0x0049add4u, 6u, 0xb89689ull, 0x0ull);
    wr32((c->r[6] + 0xb8u), (uint32_t)(c->r[2]));  /* 0049add4 MOV dword ptr [ESI + 0xb8],EDX */
    s3_instruction(c, 0x0049addau, 6u, 0xbc8e89ull, 0x0ull);
    wr32((c->r[6] + 0xbcu), (uint32_t)(c->r[1]));  /* 0049adda MOV dword ptr [ESI + 0xbc],ECX */
L_0049ade0: ;
    s3_instruction(c, 0x0049ade0u, 2u, 0x6aull, 0x0ull);
    {   /* 0049ade0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ade2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0049ade2 MOV ECX,ESI */
    s3_instruction(c, 0x0049ade4u, 5u, 0x5456e0e8ull, 0x0ull);
    {   /* 0049ade4 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x49ade9u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x0049ade9u);
L_0049ade9: ;
    s3_instruction(c, 0x0049ade9u, 1u, 0x5full, 0x0ull);
    {   /* 0049ade9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0049adeau, 1u, 0x5eull, 0x0ull);
    {   /* 0049adea POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0049adebu, 1u, 0x5bull, 0x0ull);
    {   /* 0049adeb POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0049adecu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0049adec LEAVE */
    s3_instruction(c, 0x0049adedu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0049aded RET */
}
void fn_0049adee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0049adeeu, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 0049adee MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x0049adf1u, 2u, 0xc085ull, 0x0ull);
    {   /* 0049adf1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049adf3u, 2u, 0x217cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0049ae16; }  /* 0049adf3 JL 0x49ae16 */
    s3_instruction(c, 0x0049adf5u, 3u, 0x18f883ull, 0x0ull);
    {   /* 0049adf5 CMP EAX,0x18 */
        uint32_t a_ = c->r[0], b_ = 0x18u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049adf8u, 2u, 0x1c7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0049ae16; }  /* 0049adf8 JG 0x49ae16 */
    s3_instruction(c, 0x0049adfau, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 0049adfa MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x0049adfdu, 2u, 0xc085ull, 0x0ull);
    {   /* 0049adfd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049adffu, 2u, 0x157cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0049ae16; }  /* 0049adff JL 0x49ae16 */
    s3_instruction(c, 0x0049ae01u, 3u, 0x3cf883ull, 0x0ull);
    {   /* 0049ae01 CMP EAX,0x3c */
        uint32_t a_ = c->r[0], b_ = 0x3cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049ae04u, 2u, 0x107full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0049ae16; }  /* 0049ae04 JG 0x49ae16 */
    s3_instruction(c, 0x0049ae06u, 3u, 0xc498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xcu));  /* 0049ae06 MOV ECX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x0049ae09u, 2u, 0xc985ull, 0x0ull);
    {   /* 0049ae09 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049ae0bu, 2u, 0x97cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0049ae16; }  /* 0049ae0b JL 0x49ae16 */
    s3_instruction(c, 0x0049ae0du, 3u, 0x3cf983ull, 0x0ull);
    {   /* 0049ae0d CMP ECX,0x3c */
        uint32_t a_ = c->r[1], b_ = 0x3cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049ae10u, 2u, 0x47full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0049ae16; }  /* 0049ae10 JG 0x49ae16 */
    s3_instruction(c, 0x0049ae12u, 2u, 0x16aull, 0x0ull);
    {   /* 0049ae12 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ae14u, 1u, 0x58ull, 0x0ull);
    {   /* 0049ae14 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0049ae15u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0049ae15 RET */
L_0049ae16: ;
    s3_instruction(c, 0x0049ae16u, 2u, 0xc033ull, 0x0ull);
    {   /* 0049ae16 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049ae18u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0049ae18 RET */
}
void fn_0049ae19(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0049ae19u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0049ae19 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0049ae1du, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0049ae1d CDQ */
    s3_instruction(c, 0x0049ae1eu, 1u, 0x53ull, 0x0ull);
    {   /* 0049ae1e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ae1fu, 1u, 0x56ull, 0x0ull);
    {   /* 0049ae1f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ae20u, 5u, 0x3e8beull, 0x0ull);
    c->r[6] = 0x3e8u;  /* 0049ae20 MOV ESI,0x3e8 */
    s3_instruction(c, 0x0049ae25u, 2u, 0xfef7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[6]), 0x49ae25u);  /* 0049ae25 IDIV ESI */
    s3_instruction(c, 0x0049ae27u, 3u, 0xc518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0xcu));  /* 0049ae27 MOV EDX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x0049ae2au, 1u, 0x57ull, 0x0ull);
    {   /* 0049ae2a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ae2bu, 2u, 0x3c6aull, 0x0ull);
    {   /* 0049ae2b PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ae2du, 1u, 0x5full, 0x0ull);
    {   /* 0049ae2d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0049ae2eu, 2u, 0xdf8bull, 0x0ull);
    c->r[3] = c->r[7];  /* 0049ae2e MOV EBX,EDI */
    s3_instruction(c, 0x0049ae30u, 2u, 0x186aull, 0x0ull);
    {   /* 0049ae30 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ae32u, 3u, 0x10348dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[2]);  /* 0049ae32 LEA ESI,dword ptr [EAX + EDX*0x1] */
    s3_instruction(c, 0x0049ae35u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0049ae35 MOV EAX,ESI */
    s3_instruction(c, 0x0049ae37u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0049ae37 CDQ */
    s3_instruction(c, 0x0049ae38u, 2u, 0xfbf7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[3]), 0x49ae38u);  /* 0049ae38 IDIV EBX */
    s3_instruction(c, 0x0049ae3au, 3u, 0x84101ull, 0x0ull);
    {   /* 0049ae3a ADD dword ptr [ECX + 0x8],EAX */
        uint32_t ad_ = (c->r[1] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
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
    s3_instruction(c, 0x0049ae3du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0049ae3d MOV EAX,ESI */
    s3_instruction(c, 0x0049ae3fu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0049ae3f CDQ */
    s3_instruction(c, 0x0049ae40u, 2u, 0xf78bull, 0x0ull);
    c->r[6] = c->r[7];  /* 0049ae40 MOV ESI,EDI */
    s3_instruction(c, 0x0049ae42u, 2u, 0xfef7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[6]), 0x49ae42u);  /* 0049ae42 IDIV ESI */
    s3_instruction(c, 0x0049ae44u, 3u, 0x8718bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + 0x8u));  /* 0049ae44 MOV ESI,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x0049ae47u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0049ae47 MOV EAX,ESI */
    s3_instruction(c, 0x0049ae49u, 3u, 0xc5189ull, 0x0ull);
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[2]));  /* 0049ae49 MOV dword ptr [ECX + 0xc],EDX */
    s3_instruction(c, 0x0049ae4cu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0049ae4c CDQ */
    s3_instruction(c, 0x0049ae4du, 2u, 0xfbf7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[3]), 0x49ae4du);  /* 0049ae4d IDIV EBX */
    s3_instruction(c, 0x0049ae4fu, 3u, 0x44101ull, 0x0ull);
    {   /* 0049ae4f ADD dword ptr [ECX + 0x4],EAX */
        uint32_t ad_ = (c->r[1] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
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
    s3_instruction(c, 0x0049ae52u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0049ae52 MOV EAX,ESI */
    s3_instruction(c, 0x0049ae54u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0049ae54 CDQ */
    s3_instruction(c, 0x0049ae55u, 2u, 0xfff7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[7]), 0x49ae55u);  /* 0049ae55 IDIV EDI */
    s3_instruction(c, 0x0049ae57u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 0049ae57 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x0049ae5au, 1u, 0x5eull, 0x0ull);
    {   /* 0049ae5a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0049ae5bu, 1u, 0x5full, 0x0ull);
    {   /* 0049ae5b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0049ae5cu, 3u, 0x85189ull, 0x0ull);
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[2]));  /* 0049ae5c MOV dword ptr [ECX + 0x8],EDX */
    s3_instruction(c, 0x0049ae5fu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0049ae5f CDQ */
    s3_instruction(c, 0x0049ae60u, 2u, 0xfef7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[6]), 0x49ae60u);  /* 0049ae60 IDIV ESI */
    s3_instruction(c, 0x0049ae62u, 1u, 0x5eull, 0x0ull);
    {   /* 0049ae62 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0049ae63u, 1u, 0x5bull, 0x0ull);
    {   /* 0049ae63 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0049ae64u, 3u, 0x45189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[2]));  /* 0049ae64 MOV dword ptr [ECX + 0x4],EDX */
    s3_instruction(c, 0x0049ae67u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0049ae67 RET 0x4 */
}
void fn_0049ae6a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0049ae6au, 4u, 0x787983ull, 0x0ull);
    {   /* 0049ae6a CMP dword ptr [ECX + 0x78],0x0 */
        uint32_t ad_ = (c->r[1] + 0x78u);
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
    s3_instruction(c, 0x0049ae6eu, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0049ae81; }  /* 0049ae6e JNE 0x49ae81 */
    s3_instruction(c, 0x0049ae70u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0049ae70 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0049ae74u, 2u, 0x6aull, 0x0ull);
    {   /* 0049ae74 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ae76u, 6u, 0x808189ull, 0x0ull);
    wr32((c->r[1] + 0x80u), (uint32_t)(c->r[0]));  /* 0049ae76 MOV dword ptr [ECX + 0x80],EAX */
    s3_instruction(c, 0x0049ae7cu, 5u, 0x545648e8ull, 0x0ull);
    {   /* 0049ae7c CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x49ae81u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x0049ae81u);
L_0049ae81: ;
    s3_instruction(c, 0x0049ae81u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0049ae81 RET 0x4 */
}
void fn_0049aeee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0049aeeeu, 1u, 0x56ull, 0x0ull);
    {   /* 0049aeee PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049aeefu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0049aeef MOV ESI,ECX */
    s3_instruction(c, 0x0049aef1u, 4u, 0x6c7e83ull, 0x0ull);
    {   /* 0049aef1 CMP dword ptr [ESI + 0x6c],0x0 */
        uint32_t ad_ = (c->r[6] + 0x6cu);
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
    s3_instruction(c, 0x0049aef5u, 2u, 0x2474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0049af1b; }  /* 0049aef5 JE 0x49af1b */
    s3_instruction(c, 0x0049aef7u, 4u, 0x787e83ull, 0x0ull);
    {   /* 0049aef7 CMP dword ptr [ESI + 0x78],0x0 */
        uint32_t ad_ = (c->r[6] + 0x78u);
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
    s3_instruction(c, 0x0049aefbu, 2u, 0x1e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0049af1b; }  /* 0049aefb JNE 0x49af1b */
    s3_instruction(c, 0x0049aefdu, 7u, 0x17846c7ull, 0x0ull);
    wr32((c->r[6] + 0x78u), (uint32_t)(0x1u));  /* 0049aefd MOV dword ptr [ESI + 0x78],0x1 */
    s3_instruction(c, 0x0049af04u, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 0049af04 CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x49af0au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0049af0au);
    s3_instruction(c, 0x0049af0au, 6u, 0x808e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x80u));  /* 0049af0a MOV ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x0049af10u, 6u, 0x3e8c969ull, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], 0x3e8u);  /* 0049af10 IMUL ECX,ECX,0x3e8 */
    s3_instruction(c, 0x0049af16u, 2u, 0xc103ull, 0x0ull);
    {   /* 0049af16 ADD EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x0049af18u, 3u, 0x7c4689ull, 0x0ull);
    wr32((c->r[6] + 0x7cu), (uint32_t)(c->r[0]));  /* 0049af18 MOV dword ptr [ESI + 0x7c],EAX */
L_0049af1b: ;
    s3_instruction(c, 0x0049af1bu, 1u, 0x5eull, 0x0ull);
    {   /* 0049af1b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0049af1cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0049af1c RET */
}
void fn_0049af1d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0049af1du, 7u, 0xff000000808983ull, 0x0ull);
    {   /* 0049af1d OR dword ptr [ECX + 0x80],0xffffffff */
        uint32_t ad_ = (c->r[1] + 0x80u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049af24u, 2u, 0xd233ull, 0x0ull);
    {   /* 0049af24 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049af26u, 3u, 0x785189ull, 0x0ull);
    wr32((c->r[1] + 0x78u), (uint32_t)(c->r[2]));  /* 0049af26 MOV dword ptr [ECX + 0x78],EDX */
    s3_instruction(c, 0x0049af29u, 3u, 0x7c5189ull, 0x0ull);
    wr32((c->r[1] + 0x7cu), (uint32_t)(c->r[2]));  /* 0049af29 MOV dword ptr [ECX + 0x7c],EDX */
    s3_instruction(c, 0x0049af2cu, 7u, 0xff000000a48983ull, 0x0ull);
    {   /* 0049af2c OR dword ptr [ECX + 0xa4],0xffffffff */
        uint32_t ad_ = (c->r[1] + 0xa4u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049af33u, 7u, 0xff000000a88983ull, 0x0ull);
    {   /* 0049af33 OR dword ptr [ECX + 0xa8],0xffffffff */
        uint32_t ad_ = (c->r[1] + 0xa8u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049af3au, 7u, 0xff000000ac8983ull, 0x0ull);
    {   /* 0049af3a OR dword ptr [ECX + 0xac],0xffffffff */
        uint32_t ad_ = (c->r[1] + 0xacu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049af41u, 6u, 0xa0818dull, 0x0ull);
    c->r[0] = (c->r[1] + 0xa0u);  /* 0049af41 LEA EAX,dword ptr [ECX + 0xa0] */
    s3_instruction(c, 0x0049af47u, 2u, 0x1089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 0049af47 MOV dword ptr [EAX],EDX */
    s3_instruction(c, 0x0049af49u, 6u, 0xb0818dull, 0x0ull);
    c->r[0] = (c->r[1] + 0xb0u);  /* 0049af49 LEA EAX,dword ptr [ECX + 0xb0] */
    s3_instruction(c, 0x0049af4fu, 2u, 0x1089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 0049af4f MOV dword ptr [EAX],EDX */
    s3_instruction(c, 0x0049af51u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0049af51 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0049af54u, 3u, 0x85089ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[2]));  /* 0049af54 MOV dword ptr [EAX + 0x8],EDX */
    s3_instruction(c, 0x0049af57u, 3u, 0xc5089ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[2]));  /* 0049af57 MOV dword ptr [EAX + 0xc],EDX */
    s3_instruction(c, 0x0049af5au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0049af5a RET */
}
void fn_0049af5b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0049af5bu, 5u, 0xa814f0b8ull, 0x0ull);
    c->r[0] = 0xa814f0u;  /* 0049af5b MOV EAX,0xa814f0 */
    s3_instruction(c, 0x0049af60u, 5u, 0x5c5c33e8ull, 0x0ull);
    {   /* 0049af60 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x49af65u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0049af65u);
    s3_instruction(c, 0x0049af65u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 0049af65 SUB ESP,0x14 */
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
    s3_instruction(c, 0x0049af68u, 1u, 0x53ull, 0x0ull);
    {   /* 0049af68 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049af69u, 1u, 0x56ull, 0x0ull);
    {   /* 0049af69 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049af6au, 1u, 0x57ull, 0x0ull);
    {   /* 0049af6a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049af6bu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0049af6b MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0049af6eu, 3u, 0xb458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xbu);  /* 0049af6e LEA EAX,dword ptr [EBP + 0xb] */
    s3_instruction(c, 0x0049af71u, 1u, 0x50ull, 0x0ull);
    {   /* 0049af71 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049af72u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0049af72 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049af74u, 2u, 0xd6aull, 0x0ull);
    {   /* 0049af74 PUSH 0xd */
        uint32_t v_ = 0xdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049af76u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0049af76 MOV ECX,ESI */
    s3_instruction(c, 0x0049af78u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0049af78 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0049af7bu, 5u, 0xfff7f879e8ull, 0x0ull);
    {   /* 0049af7b CALL 0x41a7f9 */
        c->r[4] -= 4; wr32(c->r[4], 0x49af80u);
        recomp_call(c, 0x41a7f9u);
    }
    s3_verify_return(c, 0x0049af80u);
    s3_instruction(c, 0x0049af80u, 2u, 0xff33ull, 0x0ull);
    {   /* 0049af80 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0049af82: ;
    s3_instruction(c, 0x0049af82u, 2u, 0x206aull, 0x0ull);
    {   /* 0049af82 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049af84u, 1u, 0x58ull, 0x0ull);
    {   /* 0049af84 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0049af85u, 5u, 0x5c6206e8ull, 0x0ull);
    {   /* 0049af85 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x49af8au);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x0049af8au);
    s3_instruction(c, 0x0049af8au, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0049af8a MOV EAX,ESP */
    s3_instruction(c, 0x0049af8cu, 1u, 0x53ull, 0x0ull);
    {   /* 0049af8c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049af8du, 1u, 0x53ull, 0x0ull);
    {   /* 0049af8d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049af8eu, 1u, 0x50ull, 0x0ull);
    {   /* 0049af8e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049af8fu, 1u, 0x57ull, 0x0ull);
    {   /* 0049af8f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049af90u, 5u, 0xfff79b27e8ull, 0x0ull);
    {   /* 0049af90 CALL 0x414abc */
        c->r[4] -= 4; wr32(c->r[4], 0x49af95u);
        recomp_call(c, 0x414abcu);
    }
    s3_verify_return(c, 0x0049af95u);
    s3_instruction(c, 0x0049af95u, 1u, 0x59ull, 0x0ull);
    {   /* 0049af95 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0049af96u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0049af96 MOV ECX,ESP */
    s3_instruction(c, 0x0049af98u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0049af98 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0049af9bu, 1u, 0x50ull, 0x0ull);
    {   /* 0049af9b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049af9cu, 5u, 0xfff683e1e8ull, 0x0ull);
    {   /* 0049af9c CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x49afa1u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0049afa1u);
    s3_instruction(c, 0x0049afa1u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0049afa1 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0049afa4u, 1u, 0x50ull, 0x0ull);
    {   /* 0049afa4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049afa5u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0049afa5 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0049afa8u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0049afa8 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0049afabu, 5u, 0xfff6768be8ull, 0x0ull);
    {   /* 0049afab CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x49afb0u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0049afb0u);
    s3_instruction(c, 0x0049afb0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0049afb0 MOV ECX,EAX */
    s3_instruction(c, 0x0049afb2u, 5u, 0xfff6897ee8ull, 0x0ull);
    {   /* 0049afb2 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x49afb7u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0049afb7u);
    s3_instruction(c, 0x0049afb7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0049afb7 MOV ECX,EAX */
    s3_instruction(c, 0x0049afb9u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0049afb9 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0049afbdu, 5u, 0xfff682f0e8ull, 0x0ull);
    {   /* 0049afbd CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x49afc2u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0049afc2u);
    s3_instruction(c, 0x0049afc2u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0049afc2 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0049afc5u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0049afc5 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0049afc7u, 3u, 0xb80c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[7] * 4u);  /* 0049afc7 LEA ECX,dword ptr [EAX + EDI*0x4] */
    s3_instruction(c, 0x0049afcau, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0049afca LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0049afcdu, 1u, 0x50ull, 0x0ull);
    {   /* 0049afcd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049afceu, 5u, 0xfff83554e8ull, 0x0ull);
    {   /* 0049afce CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x49afd3u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0049afd3u);
    s3_instruction(c, 0x0049afd3u, 2u, 0xc33bull, 0x0ull);
    {   /* 0049afd3 CMP EAX,EBX */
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
    s3_instruction(c, 0x0049afd5u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0049afe4; }  /* 0049afd5 JGE 0x49afe4 */
    s3_instruction(c, 0x0049afd7u, 5u, 0x800040023dull, 0x0ull);
    {   /* 0049afd7 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0049afdcu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0049afe4; }  /* 0049afdc JE 0x49afe4 */
    s3_instruction(c, 0x0049afdeu, 1u, 0x50ull, 0x0ull);
    {   /* 0049afde PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049afdfu, 5u, 0x5c4e00e8ull, 0x0ull);
    {   /* 0049afdf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x49afe4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0049afe4u);
L_0049afe4: ;
    s3_instruction(c, 0x0049afe4u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0049afe4 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0049afe7u, 1u, 0x50ull, 0x0ull);
    {   /* 0049afe7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049afe8u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0049afe8 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0049afebu, 5u, 0xfff6792de8ull, 0x0ull);
    {   /* 0049afeb CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x49aff0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0049aff0u);
    s3_instruction(c, 0x0049aff0u, 2u, 0xc33bull, 0x0ull);
    {   /* 0049aff0 CMP EAX,EBX */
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
    s3_instruction(c, 0x0049aff2u, 1u, 0x59ull, 0x0ull);
    {   /* 0049aff2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0049aff3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0049affb; }  /* 0049aff3 JGE 0x49affb */
    s3_instruction(c, 0x0049aff5u, 1u, 0x50ull, 0x0ull);
    {   /* 0049aff5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049aff6u, 5u, 0x5c4de9e8ull, 0x0ull);
    {   /* 0049aff6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x49affbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0049affbu);
L_0049affb: ;
    s3_instruction(c, 0x0049affbu, 1u, 0x47ull, 0x0ull);
    {   /* 0049affb INC EDI */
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
    s3_instruction(c, 0x0049affcu, 3u, 0xaff83ull, 0x0ull);
    {   /* 0049affc CMP EDI,0xa */
        uint32_t a_ = c->r[7], b_ = 0xau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049afffu, 2u, 0x817cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_0049af82; }  /* 0049afff JL 0x49af82 */
    s3_instruction(c, 0x0049b001u, 1u, 0x53ull, 0x0ull);
    {   /* 0049b001 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049b002u, 1u, 0x53ull, 0x0ull);
    {   /* 0049b002 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049b003u, 1u, 0x51ull, 0x0ull);
    {   /* 0049b003 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049b004u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0049b004 MOV EAX,ESP */
    s3_instruction(c, 0x0049b006u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0049b006 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0049b009u, 5u, 0x59668ull, 0x0ull);
    {   /* 0049b009 PUSH 0x596 */
        uint32_t v_ = 0x596u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049b00eu, 1u, 0x50ull, 0x0ull);
    {   /* 0049b00e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049b00fu, 5u, 0x3037f1e8ull, 0x0ull);
    {   /* 0049b00f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x49b014u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0049b014u);
    s3_instruction(c, 0x0049b014u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0049b014 MOV ECX,EAX */
    s3_instruction(c, 0x0049b016u, 5u, 0xfff6b277e8ull, 0x0ull);
    {   /* 0049b016 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x49b01bu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0049b01bu);
    s3_instruction(c, 0x0049b01bu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0049b01b LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0049b01eu, 1u, 0x50ull, 0x0ull);
    {   /* 0049b01e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049b01fu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0049b01f LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0049b022u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0049b022 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0049b025u, 5u, 0xfff67611e8ull, 0x0ull);
    {   /* 0049b025 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x49b02au);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0049b02au);
    s3_instruction(c, 0x0049b02au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0049b02a MOV ECX,EAX */
    s3_instruction(c, 0x0049b02cu, 5u, 0xfff68904e8ull, 0x0ull);
    {   /* 0049b02c CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x49b031u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0049b031u);
    s3_instruction(c, 0x0049b031u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0049b031 MOV ECX,EAX */
    s3_instruction(c, 0x0049b033u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0049b033 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0049b037u, 5u, 0xfff68276e8ull, 0x0ull);
    {   /* 0049b037 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x49b03cu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0049b03cu);
    s3_instruction(c, 0x0049b03cu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0049b03c MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0049b03eu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0049b03e MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0049b041u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0049b041 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0049b044u, 3u, 0x28c183ull, 0x0ull);
    {   /* 0049b044 ADD ECX,0x28 */
        uint32_t a_ = c->r[1], b_ = 0x28u;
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
    s3_instruction(c, 0x0049b047u, 1u, 0x50ull, 0x0ull);
    {   /* 0049b047 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049b048u, 5u, 0xfff834dae8ull, 0x0ull);
    {   /* 0049b048 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x49b04du);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0049b04du);
    s3_instruction(c, 0x0049b04du, 2u, 0xc33bull, 0x0ull);
    {   /* 0049b04d CMP EAX,EBX */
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
    s3_instruction(c, 0x0049b04fu, 5u, 0x80004002bfull, 0x0ull);
    c->r[7] = 0x80004002u;  /* 0049b04f MOV EDI,0x80004002 */
    s3_instruction(c, 0x0049b054u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0049b060; }  /* 0049b054 JGE 0x49b060 */
    s3_instruction(c, 0x0049b056u, 2u, 0xc73bull, 0x0ull);
    {   /* 0049b056 CMP EAX,EDI */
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
    s3_instruction(c, 0x0049b058u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0049b060; }  /* 0049b058 JE 0x49b060 */
    s3_instruction(c, 0x0049b05au, 1u, 0x50ull, 0x0ull);
    {   /* 0049b05a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049b05bu, 5u, 0x5c4d84e8ull, 0x0ull);
    {   /* 0049b05b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x49b060u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0049b060u);
L_0049b060: ;
    s3_instruction(c, 0x0049b060u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0049b060 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0049b063u, 1u, 0x50ull, 0x0ull);
    {   /* 0049b063 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049b064u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0049b064 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0049b067u, 5u, 0xfff678b1e8ull, 0x0ull);
    {   /* 0049b067 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x49b06cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0049b06cu);
    s3_instruction(c, 0x0049b06cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0049b06c CMP EAX,EBX */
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
    s3_instruction(c, 0x0049b06eu, 1u, 0x59ull, 0x0ull);
    {   /* 0049b06e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0049b06fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0049b077; }  /* 0049b06f JGE 0x49b077 */
    s3_instruction(c, 0x0049b071u, 1u, 0x50ull, 0x0ull);
    {   /* 0049b071 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049b072u, 5u, 0x5c4d6de8ull, 0x0ull);
    {   /* 0049b072 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x49b077u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0049b077u);
L_0049b077: ;
    s3_instruction(c, 0x0049b077u, 1u, 0x53ull, 0x0ull);
    {   /* 0049b077 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049b078u, 1u, 0x53ull, 0x0ull);
    {   /* 0049b078 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049b079u, 1u, 0x51ull, 0x0ull);
    {   /* 0049b079 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049b07au, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0049b07a MOV EAX,ESP */
    s3_instruction(c, 0x0049b07cu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0049b07c MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0049b07fu, 5u, 0x15f068ull, 0x0ull);
    {   /* 0049b07f PUSH 0x15f0 */
        uint32_t v_ = 0x15f0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049b084u, 1u, 0x50ull, 0x0ull);
    {   /* 0049b084 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049b085u, 5u, 0x30377be8ull, 0x0ull);
    {   /* 0049b085 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x49b08au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0049b08au);
    s3_instruction(c, 0x0049b08au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0049b08a MOV ECX,EAX */
    s3_instruction(c, 0x0049b08cu, 5u, 0xfff6b201e8ull, 0x0ull);
    {   /* 0049b08c CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x49b091u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0049b091u);
    s3_instruction(c, 0x0049b091u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0049b091 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0049b094u, 1u, 0x50ull, 0x0ull);
    {   /* 0049b094 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049b095u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0049b095 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0049b098u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0049b098 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0049b09bu, 5u, 0xfff6759be8ull, 0x0ull);
    {   /* 0049b09b CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x49b0a0u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0049b0a0u);
    s3_instruction(c, 0x0049b0a0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0049b0a0 MOV ECX,EAX */
    s3_instruction(c, 0x0049b0a2u, 5u, 0xfff6888ee8ull, 0x0ull);
    {   /* 0049b0a2 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x49b0a7u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0049b0a7u);
    s3_instruction(c, 0x0049b0a7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0049b0a7 MOV ECX,EAX */
    s3_instruction(c, 0x0049b0a9u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0049b0a9 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0049b0adu, 5u, 0xfff68200e8ull, 0x0ull);
    {   /* 0049b0ad CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x49b0b2u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0049b0b2u);
    s3_instruction(c, 0x0049b0b2u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0049b0b2 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0049b0b4u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0049b0b4 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0049b0b7u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0049b0b7 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0049b0bau, 3u, 0x2cc183ull, 0x0ull);
    {   /* 0049b0ba ADD ECX,0x2c */
        uint32_t a_ = c->r[1], b_ = 0x2cu;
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
    s3_instruction(c, 0x0049b0bdu, 1u, 0x50ull, 0x0ull);
    {   /* 0049b0bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049b0beu, 5u, 0xfff83464e8ull, 0x0ull);
    {   /* 0049b0be CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x49b0c3u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0049b0c3u);
    s3_instruction(c, 0x0049b0c3u, 2u, 0xc33bull, 0x0ull);
    {   /* 0049b0c3 CMP EAX,EBX */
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
    s3_instruction(c, 0x0049b0c5u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0049b0d1; }  /* 0049b0c5 JGE 0x49b0d1 */
    s3_instruction(c, 0x0049b0c7u, 2u, 0xc73bull, 0x0ull);
    {   /* 0049b0c7 CMP EAX,EDI */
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
    s3_instruction(c, 0x0049b0c9u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0049b0d1; }  /* 0049b0c9 JE 0x49b0d1 */
    s3_instruction(c, 0x0049b0cbu, 1u, 0x50ull, 0x0ull);
    {   /* 0049b0cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049b0ccu, 5u, 0x5c4d13e8ull, 0x0ull);
    {   /* 0049b0cc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x49b0d1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0049b0d1u);
L_0049b0d1: ;
    s3_instruction(c, 0x0049b0d1u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0049b0d1 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0049b0d4u, 1u, 0x50ull, 0x0ull);
    {   /* 0049b0d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049b0d5u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0049b0d5 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0049b0d8u, 5u, 0xfff67840e8ull, 0x0ull);
    {   /* 0049b0d8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x49b0ddu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0049b0ddu);
    s3_instruction(c, 0x0049b0ddu, 2u, 0xc33bull, 0x0ull);
    {   /* 0049b0dd CMP EAX,EBX */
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
    s3_instruction(c, 0x0049b0dfu, 1u, 0x59ull, 0x0ull);
    {   /* 0049b0df POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0049b0e0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0049b0e8; }  /* 0049b0e0 JGE 0x49b0e8 */
    s3_instruction(c, 0x0049b0e2u, 1u, 0x50ull, 0x0ull);
    {   /* 0049b0e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049b0e3u, 5u, 0x5c4cfce8ull, 0x0ull);
    {   /* 0049b0e3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x49b0e8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0049b0e8u);
L_0049b0e8: ;
    s3_instruction(c, 0x0049b0e8u, 1u, 0x53ull, 0x0ull);
    {   /* 0049b0e8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049b0e9u, 1u, 0x53ull, 0x0ull);
    {   /* 0049b0e9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049b0eau, 1u, 0x51ull, 0x0ull);
    {   /* 0049b0ea PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049b0ebu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0049b0eb MOV EAX,ESP */
    s3_instruction(c, 0x0049b0edu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0049b0ed MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0049b0f0u, 5u, 0x160c68ull, 0x0ull);
    {   /* 0049b0f0 PUSH 0x160c */
        uint32_t v_ = 0x160cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049b0f5u, 1u, 0x50ull, 0x0ull);
    {   /* 0049b0f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049b0f6u, 5u, 0x30370ae8ull, 0x0ull);
    {   /* 0049b0f6 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x49b0fbu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0049b0fbu);
    s3_instruction(c, 0x0049b0fbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0049b0fb MOV ECX,EAX */
    s3_instruction(c, 0x0049b0fdu, 5u, 0xfff6b190e8ull, 0x0ull);
    {   /* 0049b0fd CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x49b102u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0049b102u);
    s3_instruction(c, 0x0049b102u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0049b102 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0049b105u, 1u, 0x50ull, 0x0ull);
    {   /* 0049b105 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049b106u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0049b106 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0049b109u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0049b109 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0049b10cu, 5u, 0xfff6752ae8ull, 0x0ull);
    {   /* 0049b10c CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x49b111u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0049b111u);
    s3_instruction(c, 0x0049b111u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0049b111 MOV ECX,EAX */
    s3_instruction(c, 0x0049b113u, 5u, 0xfff6881de8ull, 0x0ull);
    {   /* 0049b113 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x49b118u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0049b118u);
    s3_instruction(c, 0x0049b118u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0049b118 MOV ECX,EAX */
    s3_instruction(c, 0x0049b11au, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0049b11a MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0049b11eu, 5u, 0xfff6818fe8ull, 0x0ull);
    {   /* 0049b11e CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x49b123u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0049b123u);
    s3_instruction(c, 0x0049b123u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0049b123 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0049b125u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0049b125 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0049b128u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0049b128 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0049b12bu, 3u, 0x30c183ull, 0x0ull);
    {   /* 0049b12b ADD ECX,0x30 */
        uint32_t a_ = c->r[1], b_ = 0x30u;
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
    s3_instruction(c, 0x0049b12eu, 1u, 0x50ull, 0x0ull);
    {   /* 0049b12e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049b12fu, 5u, 0xfff833f3e8ull, 0x0ull);
    {   /* 0049b12f CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x49b134u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0049b134u);
    s3_instruction(c, 0x0049b134u, 2u, 0xc33bull, 0x0ull);
    {   /* 0049b134 CMP EAX,EBX */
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
    s3_instruction(c, 0x0049b136u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0049b142; }  /* 0049b136 JGE 0x49b142 */
    s3_instruction(c, 0x0049b138u, 2u, 0xc73bull, 0x0ull);
    {   /* 0049b138 CMP EAX,EDI */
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
    s3_instruction(c, 0x0049b13au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0049b142; }  /* 0049b13a JE 0x49b142 */
    s3_instruction(c, 0x0049b13cu, 1u, 0x50ull, 0x0ull);
    {   /* 0049b13c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049b13du, 5u, 0x5c4ca2e8ull, 0x0ull);
    {   /* 0049b13d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x49b142u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0049b142u);
L_0049b142: ;
    s3_instruction(c, 0x0049b142u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0049b142 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0049b145u, 1u, 0x50ull, 0x0ull);
    {   /* 0049b145 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049b146u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0049b146 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0049b149u, 5u, 0xfff677cfe8ull, 0x0ull);
    {   /* 0049b149 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x49b14eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0049b14eu);
    s3_instruction(c, 0x0049b14eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0049b14e CMP EAX,EBX */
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
    s3_instruction(c, 0x0049b150u, 1u, 0x59ull, 0x0ull);
    {   /* 0049b150 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0049b151u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0049b159; }  /* 0049b151 JGE 0x49b159 */
    s3_instruction(c, 0x0049b153u, 1u, 0x50ull, 0x0ull);
    {   /* 0049b153 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049b154u, 5u, 0x5c4c8be8ull, 0x0ull);
    {   /* 0049b154 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x49b159u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0049b159u);
L_0049b159: ;
    s3_instruction(c, 0x0049b159u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0049b159 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0049b15cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0049b15c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049b160u, 2u, 0xc33bull, 0x0ull);
    {   /* 0049b160 CMP EAX,EBX */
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
    s3_instruction(c, 0x0049b162u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0049b16a; }  /* 0049b162 JE 0x49b16a */
    s3_instruction(c, 0x0049b164u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0049b164 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0049b166u, 1u, 0x50ull, 0x0ull);
    {   /* 0049b166 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049b167u, 3u, 0x851ffull, 0x0ull);
    {   /* 0049b167 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x49b16au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0049b16au);
L_0049b16a: ;
    s3_instruction(c, 0x0049b16au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0049b16a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0049b16du, 3u, 0xd4658dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffffd4u);  /* 0049b16d LEA ESP,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0049b170u, 1u, 0x5full, 0x0ull);
    {   /* 0049b170 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0049b171u, 1u, 0x5eull, 0x0ull);
    {   /* 0049b171 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0049b172u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0049b172 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0049b179u, 1u, 0x5bull, 0x0ull);
    {   /* 0049b179 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0049b17au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0049b17a LEAVE */
    s3_instruction(c, 0x0049b17bu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0049b17b RET 0x8 */
}
void fn_0049df79(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0049df79u, 4u, 0x507983ull, 0x0ull);
    {   /* 0049df79 CMP dword ptr [ECX + 0x50],0x0 */
        uint32_t ad_ = (c->r[1] + 0x50u);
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
    s3_instruction(c, 0x0049df7du, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0049df83; }  /* 0049df7d JNE 0x49df83 */
    s3_instruction(c, 0x0049df7fu, 2u, 0xc033ull, 0x0ull);
    {   /* 0049df7f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049df81u, 2u, 0x1bebull, 0x0ull);
    goto L_0049df9e;  /* 0049df81 JMP 0x49df9e */
L_0049df83: ;
    s3_instruction(c, 0x0049df83u, 5u, 0x1bd68ull, 0x0ull);
    {   /* 0049df83 PUSH 0x1bd */
        uint32_t v_ = 0x1bdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049df88u, 6u, 0x268c181ull, 0x0ull);
    {   /* 0049df88 ADD ECX,0x268 */
        uint32_t a_ = c->r[1], b_ = 0x268u;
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
    s3_instruction(c, 0x0049df8eu, 1u, 0x51ull, 0x0ull);
    {   /* 0049df8e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049df8fu, 4u, 0xc2474ffull, 0x0ull);
    {   /* 0049df8f PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049df93u, 5u, 0x5c2c68e8ull, 0x0ull);
    {   /* 0049df93 CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x49df98u);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x0049df98u);
    s3_instruction(c, 0x0049df98u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0049df98 ADD ESP,0xc */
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
    s3_instruction(c, 0x0049df9bu, 2u, 0x16aull, 0x0ull);
    {   /* 0049df9b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049df9du, 1u, 0x58ull, 0x0ull);
    {   /* 0049df9d POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_0049df9e: ;
    s3_instruction(c, 0x0049df9eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0049df9e RET 0x4 */
}
void fn_0049f122(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0049f122u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0049f122 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0049f126u, 4u, 0x824548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x8u));  /* 0049f126 MOV EDX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x0049f12au, 7u, 0xcc819489ull, 0x0ull);
    wr32((c->r[1] + c->r[0] * 4u + 0xccu), (uint32_t)(c->r[2]));  /* 0049f12a MOV dword ptr [ECX + EAX*0x4 + 0xcc],EDX */
    s3_instruction(c, 0x0049f131u, 4u, 0xc24548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0xcu));  /* 0049f131 MOV EDX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0049f135u, 7u, 0x154819489ull, 0x0ull);
    wr32((c->r[1] + c->r[0] * 4u + 0x154u), (uint32_t)(c->r[2]));  /* 0049f135 MOV dword ptr [ECX + EAX*0x4 + 0x154],EDX */
    s3_instruction(c, 0x0049f13cu, 4u, 0x1024548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x10u));  /* 0049f13c MOV EDX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x0049f140u, 7u, 0x1dc819489ull, 0x0ull);
    wr32((c->r[1] + c->r[0] * 4u + 0x1dcu), (uint32_t)(c->r[2]));  /* 0049f140 MOV dword ptr [ECX + EAX*0x4 + 0x1dc],EDX */
    s3_instruction(c, 0x0049f147u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 0049f147 RET 0x10 */
}
void fn_0049f317(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0049f317u, 5u, 0xa81be8b8ull, 0x0ull);
    c->r[0] = 0xa81be8u;  /* 0049f317 MOV EAX,0xa81be8 */
    s3_instruction(c, 0x0049f31cu, 5u, 0x5c1877e8ull, 0x0ull);
    {   /* 0049f31c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x49f321u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0049f321u);
    s3_instruction(c, 0x0049f321u, 3u, 0xcec83ull, 0x0ull);
    {   /* 0049f321 SUB ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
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
    s3_instruction(c, 0x0049f324u, 1u, 0x56ull, 0x0ull);
    {   /* 0049f324 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049f325u, 6u, 0xbe7918358bull, 0x0ull);
    c->r[6] = rd32(0xbe7918u);  /* 0049f325 MOV ESI,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0049f32bu, 1u, 0x57ull, 0x0ull);
    {   /* 0049f32b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049f32cu, 2u, 0xff33ull, 0x0ull);
    {   /* 0049f32c XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049f32eu, 2u, 0xf73bull, 0x0ull);
    {   /* 0049f32e CMP ESI,EDI */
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
    s3_instruction(c, 0x0049f330u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 0049f330 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x0049f333u, 6u, 0xd0840full, 0x0ull);
    if (c->eflags_zf) { goto L_0049f409; }  /* 0049f333 JE 0x49f409 */
    s3_instruction(c, 0x0049f339u, 6u, 0x20b8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x20b8u));  /* 0049f339 MOV EAX,dword ptr [ESI + 0x20b8] */
    s3_instruction(c, 0x0049f33fu, 2u, 0xc73bull, 0x0ull);
    {   /* 0049f33f CMP EAX,EDI */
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
    s3_instruction(c, 0x0049f341u, 1u, 0x53ull, 0x0ull);
    {   /* 0049f341 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049f342u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0049f349; }  /* 0049f342 JE 0x49f349 */
    s3_instruction(c, 0x0049f344u, 3u, 0x4588dull, 0x0ull);
    c->r[3] = (c->r[0] + 0x4u);  /* 0049f344 LEA EBX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0049f347u, 2u, 0x2ebull, 0x0ull);
    goto L_0049f34b;  /* 0049f347 JMP 0x49f34b */
L_0049f349: ;
    s3_instruction(c, 0x0049f349u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0049f349 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0049f34b: ;
    s3_instruction(c, 0x0049f34bu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0049f34b LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0049f34eu, 5u, 0x98868ull, 0x0ull);
    {   /* 0049f34e PUSH 0x988 */
        uint32_t v_ = 0x988u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049f353u, 1u, 0x50ull, 0x0ull);
    {   /* 0049f353 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049f354u, 5u, 0x2ff4ace8ull, 0x0ull);
    {   /* 0049f354 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x49f359u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0049f359u);
    s3_instruction(c, 0x0049f359u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0049f359 MOV ECX,EAX */
    s3_instruction(c, 0x0049f35bu, 5u, 0xfff670f5e8ull, 0x0ull);
    {   /* 0049f35b CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x49f360u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0049f360u);
    s3_instruction(c, 0x0049f360u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0049f360 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0049f362u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0049f362 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0049f365u, 1u, 0x53ull, 0x0ull);
    {   /* 0049f365 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049f366u, 1u, 0x50ull, 0x0ull);
    {   /* 0049f366 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049f367u, 1u, 0x57ull, 0x0ull);
    {   /* 0049f367 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049f368u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0049f368 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0049f36bu, 5u, 0xfffffb9de8ull, 0x0ull);
    {   /* 0049f36b CALL 0x49ef0d */
        c->r[4] -= 4; wr32(c->r[4], 0x49f370u);
        recomp_call(c, 0x49ef0du);
    }
    s3_verify_return(c, 0x0049f370u);
    s3_instruction(c, 0x0049f370u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0049f370 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049f374u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0049f374 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0049f377u, 5u, 0xfff66f63e8ull, 0x0ull);
    {   /* 0049f377 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x49f37cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0049f37cu);
    s3_instruction(c, 0x0049f37cu, 6u, 0x20549e8bull, 0x0ull);
    c->r[3] = rd32((c->r[6] + 0x2054u));  /* 0049f37c MOV EBX,dword ptr [ESI + 0x2054] */
    s3_instruction(c, 0x0049f382u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0049f382 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0049f385u, 5u, 0x98968ull, 0x0ull);
    {   /* 0049f385 PUSH 0x989 */
        uint32_t v_ = 0x989u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049f38au, 1u, 0x50ull, 0x0ull);
    {   /* 0049f38a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049f38bu, 5u, 0x2ff475e8ull, 0x0ull);
    {   /* 0049f38b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x49f390u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0049f390u);
    s3_instruction(c, 0x0049f390u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0049f390 MOV ECX,EAX */
    s3_instruction(c, 0x0049f392u, 5u, 0xfff670bee8ull, 0x0ull);
    {   /* 0049f392 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x49f397u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0049f397u);
    s3_instruction(c, 0x0049f397u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0049f397 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0049f399u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0049f399 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0049f39cu, 1u, 0x53ull, 0x0ull);
    {   /* 0049f39c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049f39du, 1u, 0x50ull, 0x0ull);
    {   /* 0049f39d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049f39eu, 1u, 0x57ull, 0x0ull);
    {   /* 0049f39e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049f39fu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0049f39f MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0049f3a6u, 5u, 0xfffffc0ae8ull, 0x0ull);
    {   /* 0049f3a6 CALL 0x49efb5 */
        c->r[4] -= 4; wr32(c->r[4], 0x49f3abu);
        recomp_call(c, 0x49efb5u);
    }
    s3_verify_return(c, 0x0049f3abu);
    s3_instruction(c, 0x0049f3abu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0049f3ab OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049f3afu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0049f3af LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0049f3b2u, 5u, 0xfff66f28e8ull, 0x0ull);
    {   /* 0049f3b2 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x49f3b7u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0049f3b7u);
    s3_instruction(c, 0x0049f3b7u, 6u, 0x20589e8bull, 0x0ull);
    c->r[3] = rd32((c->r[6] + 0x2058u));  /* 0049f3b7 MOV EBX,dword ptr [ESI + 0x2058] */
    s3_instruction(c, 0x0049f3bdu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0049f3bd LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0049f3c0u, 5u, 0x98a68ull, 0x0ull);
    {   /* 0049f3c0 PUSH 0x98a */
        uint32_t v_ = 0x98au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049f3c5u, 1u, 0x50ull, 0x0ull);
    {   /* 0049f3c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049f3c6u, 5u, 0x2ff43ae8ull, 0x0ull);
    {   /* 0049f3c6 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x49f3cbu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0049f3cbu);
    s3_instruction(c, 0x0049f3cbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0049f3cb MOV ECX,EAX */
    s3_instruction(c, 0x0049f3cdu, 5u, 0xfff67083e8ull, 0x0ull);
    {   /* 0049f3cd CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x49f3d2u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0049f3d2u);
    s3_instruction(c, 0x0049f3d2u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0049f3d2 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0049f3d4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0049f3d4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0049f3d7u, 1u, 0x53ull, 0x0ull);
    {   /* 0049f3d7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049f3d8u, 1u, 0x50ull, 0x0ull);
    {   /* 0049f3d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049f3d9u, 1u, 0x57ull, 0x0ull);
    {   /* 0049f3d9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049f3dau, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 0049f3da MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0049f3e1u, 5u, 0xfffffbcfe8ull, 0x0ull);
    {   /* 0049f3e1 CALL 0x49efb5 */
        c->r[4] -= 4; wr32(c->r[4], 0x49f3e6u);
        recomp_call(c, 0x49efb5u);
    }
    s3_verify_return(c, 0x0049f3e6u);
    s3_instruction(c, 0x0049f3e6u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0049f3e6 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049f3eau, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0049f3ea LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0049f3edu, 5u, 0xfff66eede8ull, 0x0ull);
    {   /* 0049f3ed CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x49f3f2u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0049f3f2u);
    s3_instruction(c, 0x0049f3f2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0049f3f2 MOV ECX,ESI */
    s3_instruction(c, 0x0049f3f4u, 5u, 0x572f92e8ull, 0x0ull);
    {   /* 0049f3f4 CALL 0xa1238b */
        c->r[4] -= 4; wr32(c->r[4], 0x49f3f9u);
        recomp_call(c, 0xa1238bu);
    }
    s3_verify_return(c, 0x0049f3f9u);
    s3_instruction(c, 0x0049f3f9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0049f3f9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0049f3fcu, 1u, 0x50ull, 0x0ull);
    {   /* 0049f3fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049f3fdu, 5u, 0xaf276068ull, 0x0ull);
    {   /* 0049f3fd PUSH 0xaf2760 */
        uint32_t v_ = 0xaf2760u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049f402u, 1u, 0x57ull, 0x0ull);
    {   /* 0049f402 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049f403u, 5u, 0xfffffbade8ull, 0x0ull);
    {   /* 0049f403 CALL 0x49efb5 */
        c->r[4] -= 4; wr32(c->r[4], 0x49f408u);
        recomp_call(c, 0x49efb5u);
    }
    s3_verify_return(c, 0x0049f408u);
    s3_instruction(c, 0x0049f408u, 1u, 0x5bull, 0x0ull);
    {   /* 0049f408 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_0049f409: ;
    s3_instruction(c, 0x0049f409u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0049f409 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0049f40cu, 1u, 0x5full, 0x0ull);
    {   /* 0049f40c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0049f40du, 1u, 0x5eull, 0x0ull);
    {   /* 0049f40d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0049f40eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0049f40e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0049f415u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0049f415 LEAVE */
    s3_instruction(c, 0x0049f416u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0049f416 RET */
}
void fn_0049f417(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0049f417u, 5u, 0xa81bfcb8ull, 0x0ull);
    c->r[0] = 0xa81bfcu;  /* 0049f417 MOV EAX,0xa81bfc */
    s3_instruction(c, 0x0049f41cu, 5u, 0x5c1777e8ull, 0x0ull);
    {   /* 0049f41c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x49f421u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0049f421u);
    s3_instruction(c, 0x0049f421u, 1u, 0x51ull, 0x0ull);
    {   /* 0049f421 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049f422u, 1u, 0x56ull, 0x0ull);
    {   /* 0049f422 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049f423u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0049f423 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0049f426u, 5u, 0x98a68ull, 0x0ull);
    {   /* 0049f426 PUSH 0x98a */
        uint32_t v_ = 0x98au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049f42bu, 1u, 0x50ull, 0x0ull);
    {   /* 0049f42b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049f42cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0049f42c MOV ESI,ECX */
    s3_instruction(c, 0x0049f42eu, 5u, 0x2ff3d2e8ull, 0x0ull);
    {   /* 0049f42e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x49f433u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0049f433u);
    s3_instruction(c, 0x0049f433u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0049f433 MOV ECX,EAX */
    s3_instruction(c, 0x0049f435u, 5u, 0xfff6701be8ull, 0x0ull);
    {   /* 0049f435 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x49f43au);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0049f43au);
    s3_instruction(c, 0x0049f43au, 3u, 0x875ffull, 0x0ull);
    {   /* 0049f43a PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049f43du, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0049f43d MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0049f43fu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0049f43f AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049f443u, 1u, 0x50ull, 0x0ull);
    {   /* 0049f443 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049f444u, 2u, 0x6aull, 0x0ull);
    {   /* 0049f444 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049f446u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0049f446 MOV ECX,ESI */
    s3_instruction(c, 0x0049f448u, 5u, 0xfffffb68e8ull, 0x0ull);
    {   /* 0049f448 CALL 0x49efb5 */
        c->r[4] -= 4; wr32(c->r[4], 0x49f44du);
        recomp_call(c, 0x49efb5u);
    }
    s3_verify_return(c, 0x0049f44du);
    s3_instruction(c, 0x0049f44du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0049f44d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049f451u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0049f451 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0049f454u, 5u, 0xfff66e86e8ull, 0x0ull);
    {   /* 0049f454 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x49f459u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0049f459u);
    s3_instruction(c, 0x0049f459u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0049f459 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0049f45cu, 1u, 0x5eull, 0x0ull);
    {   /* 0049f45c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0049f45du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0049f45d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0049f464u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0049f464 LEAVE */
    s3_instruction(c, 0x0049f465u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0049f465 RET 0x4 */
}
