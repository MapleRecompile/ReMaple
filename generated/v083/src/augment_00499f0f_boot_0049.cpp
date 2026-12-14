#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_004954ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004954ceu, 2u, 0xc033ull, 0x0ull);
    {   /* 004954ce XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004954d0u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004954d0 RET 0x8 */
}
void fn_004954d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004954d3u, 2u, 0xc033ull, 0x0ull);
    {   /* 004954d3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004954d5u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004954d5 RET 0x8 */
}
void fn_004954d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004954d8u, 2u, 0xc033ull, 0x0ull);
    {   /* 004954d8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004954dau, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 004954da RET 0xc */
}
void fn_004954dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004954ddu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004954dd RET 0x4 */
}
void fn_004954e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004954e0u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 004954e0 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004954e5u, 1u, 0x56ull, 0x0ull);
    {   /* 004954e5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004954e6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004954e6 MOV ESI,ECX */
    s3_instruction(c, 0x004954e8u, 6u, 0xaf26a806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf26a8u));  /* 004954e8 MOV dword ptr [ESI],0xaf26a8 */
    s3_instruction(c, 0x004954eeu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004954fb; }  /* 004954ee JE 0x4954fb */
    s3_instruction(c, 0x004954f0u, 1u, 0x56ull, 0x0ull);
    {   /* 004954f0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004954f1u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004954f1 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004954f6u, 5u, 0xfff6dcf2e8ull, 0x0ull);
    {   /* 004954f6 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4954fbu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004954fbu);
L_004954fb: ;
    s3_instruction(c, 0x004954fbu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004954fb MOV EAX,ESI */
    s3_instruction(c, 0x004954fdu, 1u, 0x5eull, 0x0ull);
    {   /* 004954fd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004954feu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004954fe RET 0x4 */
}
void fn_00495501(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00495501u, 1u, 0x53ull, 0x0ull);
    {   /* 00495501 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495502u, 1u, 0x56ull, 0x0ull);
    {   /* 00495502 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495503u, 1u, 0x57ull, 0x0ull);
    {   /* 00495503 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495504u, 4u, 0x14247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x14u));  /* 00495504 MOV EDI,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x00495508u, 2u, 0xff85ull, 0x0ull);
    {   /* 00495508 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049550au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0049550a MOV ESI,ECX */
    s3_instruction(c, 0x0049550cu, 2u, 0xdf8bull, 0x0ull);
    c->r[3] = c->r[7];  /* 0049550c MOV EBX,EDI */
    s3_instruction(c, 0x0049550eu, 2u, 0x1876ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00495528; }  /* 0049550e JBE 0x495528 */
L_00495510: ;
    s3_instruction(c, 0x00495510u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00495510 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00495512u, 1u, 0x57ull, 0x0ull);
    {   /* 00495512 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495513u, 4u, 0x142474ffull, 0x0ull);
    {   /* 00495513 PUSH dword ptr [ESP + 0x14] */
        uint32_t v_ = rd32((c->r[4] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495517u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00495517 MOV ECX,ESI */
    s3_instruction(c, 0x00495519u, 3u, 0x450ffull, 0x0ull);
    {   /* 00495519 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x49551cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0049551cu);
    s3_instruction(c, 0x0049551cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0049551c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049551eu, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00495530; }  /* 0049551e JE 0x495530 */
    s3_instruction(c, 0x00495520u, 4u, 0x10244401ull, 0x0ull);
    {   /* 00495520 ADD dword ptr [ESP + 0x10],EAX */
        uint32_t ad_ = (c->r[4] + 0x10u);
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
    s3_instruction(c, 0x00495524u, 2u, 0xf82bull, 0x0ull);
    {   /* 00495524 SUB EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00495526u, 2u, 0xe875ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00495510; }  /* 00495526 JNE 0x495510 */
L_00495528: ;
    s3_instruction(c, 0x00495528u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00495528 MOV EAX,EBX */
L_0049552a: ;
    s3_instruction(c, 0x0049552au, 1u, 0x5full, 0x0ull);
    {   /* 0049552a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0049552bu, 1u, 0x5eull, 0x0ull);
    {   /* 0049552b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0049552cu, 1u, 0x5bull, 0x0ull);
    {   /* 0049552c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0049552du, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0049552d RET 0x8 */
L_00495530: ;
    s3_instruction(c, 0x00495530u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00495530 MOV EAX,EBX */
    s3_instruction(c, 0x00495532u, 2u, 0xc72bull, 0x0ull);
    {   /* 00495532 SUB EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x00495534u, 2u, 0xf4ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0049552a;  /* 00495534 JMP 0x49552a */
}
void fn_00495536(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00495536u, 1u, 0x53ull, 0x0ull);
    {   /* 00495536 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495537u, 1u, 0x56ull, 0x0ull);
    {   /* 00495537 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495538u, 1u, 0x57ull, 0x0ull);
    {   /* 00495538 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495539u, 4u, 0x14247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x14u));  /* 00495539 MOV EDI,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x0049553du, 2u, 0xff85ull, 0x0ull);
    {   /* 0049553d TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049553fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0049553f MOV ESI,ECX */
    s3_instruction(c, 0x00495541u, 2u, 0xdf8bull, 0x0ull);
    c->r[3] = c->r[7];  /* 00495541 MOV EBX,EDI */
    s3_instruction(c, 0x00495543u, 2u, 0x1876ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_0049555d; }  /* 00495543 JBE 0x49555d */
L_00495545: ;
    s3_instruction(c, 0x00495545u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00495545 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00495547u, 1u, 0x57ull, 0x0ull);
    {   /* 00495547 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495548u, 4u, 0x142474ffull, 0x0ull);
    {   /* 00495548 PUSH dword ptr [ESP + 0x14] */
        uint32_t v_ = rd32((c->r[4] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049554cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0049554c MOV ECX,ESI */
    s3_instruction(c, 0x0049554eu, 3u, 0x850ffull, 0x0ull);
    {   /* 0049554e CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x495551u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00495551u);
    s3_instruction(c, 0x00495551u, 2u, 0xc085ull, 0x0ull);
    {   /* 00495551 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00495553u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00495565; }  /* 00495553 JE 0x495565 */
    s3_instruction(c, 0x00495555u, 4u, 0x10244401ull, 0x0ull);
    {   /* 00495555 ADD dword ptr [ESP + 0x10],EAX */
        uint32_t ad_ = (c->r[4] + 0x10u);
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
    s3_instruction(c, 0x00495559u, 2u, 0xf82bull, 0x0ull);
    {   /* 00495559 SUB EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049555bu, 2u, 0xe875ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00495545; }  /* 0049555b JNE 0x495545 */
L_0049555d: ;
    s3_instruction(c, 0x0049555du, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 0049555d MOV EAX,EBX */
L_0049555f: ;
    s3_instruction(c, 0x0049555fu, 1u, 0x5full, 0x0ull);
    {   /* 0049555f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00495560u, 1u, 0x5eull, 0x0ull);
    {   /* 00495560 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00495561u, 1u, 0x5bull, 0x0ull);
    {   /* 00495561 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00495562u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00495562 RET 0x8 */
L_00495565: ;
    s3_instruction(c, 0x00495565u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00495565 MOV EAX,EBX */
    s3_instruction(c, 0x00495567u, 2u, 0xc72bull, 0x0ull);
    {   /* 00495567 SUB EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x00495569u, 2u, 0xf4ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0049555f;  /* 00495569 JMP 0x49555f */
}
void fn_0049556b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0049556bu, 4u, 0x82474ffull, 0x0ull);
    {   /* 0049556b PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049556fu, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 0049556f MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00495573u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00495573 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00495575u, 1u, 0x51ull, 0x0ull);
    {   /* 00495575 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495576u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00495576 MOV ECX,EAX */
    s3_instruction(c, 0x00495578u, 3u, 0x2052ffull, 0x0ull);
    {   /* 00495578 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x49557bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0049557bu);
    s3_instruction(c, 0x0049557bu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0049557b RET 0x8 */
}
void fn_0049557e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0049557eu, 5u, 0xa81170b8ull, 0x0ull);
    c->r[0] = 0xa81170u;  /* 0049557e MOV EAX,0xa81170 */
    s3_instruction(c, 0x00495583u, 5u, 0x5cb610e8ull, 0x0ull);
    {   /* 00495583 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x495588u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00495588u);
    s3_instruction(c, 0x00495588u, 1u, 0x51ull, 0x0ull);
    {   /* 00495588 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495589u, 4u, 0xf06583ull, 0x0ull);
    {   /* 00495589 AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049558du, 1u, 0x56ull, 0x0ull);
    {   /* 0049558d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049558eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0049558e MOV ESI,ECX */
    s3_instruction(c, 0x00495590u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00495590 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00495594u, 5u, 0x1000068ull, 0x0ull);
    {   /* 00495594 PUSH 0x10000 */
        uint32_t v_ = 0x10000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495599u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00495599 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0049559cu, 5u, 0x159ee8ull, 0x0ull);
    {   /* 0049559c CALL 0x496b3f */
        c->r[4] -= 4; wr32(c->r[4], 0x4955a1u);
        CALL_FN(00496b3f);
    }
    s3_verify_return(c, 0x004955a1u);
    s3_instruction(c, 0x004955a1u, 1u, 0x50ull, 0x0ull);
    {   /* 004955a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004955a2u, 3u, 0xc75ffull, 0x0ull);
    {   /* 004955a2 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004955a5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004955a5 MOV ECX,ESI */
    s3_instruction(c, 0x004955a7u, 3u, 0x875ffull, 0x0ull);
    {   /* 004955a7 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004955aau, 5u, 0x1fe8ull, 0x0ull);
    {   /* 004955aa CALL 0x4955ce */
        c->r[4] -= 4; wr32(c->r[4], 0x4955afu);
        CALL_FN(004955ce);
    }
    s3_verify_return(c, 0x004955afu);
    s3_instruction(c, 0x004955afu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004955af OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004955b3u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004955b3 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004955b6u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004955b6 MOV ESI,EAX */
    s3_instruction(c, 0x004955b8u, 5u, 0x1452e8ull, 0x0ull);
    {   /* 004955b8 CALL 0x496a0f */
        c->r[4] -= 4; wr32(c->r[4], 0x4955bdu);
        recomp_call(c, 0x496a0fu);
    }
    s3_verify_return(c, 0x004955bdu);
    s3_instruction(c, 0x004955bdu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004955bd MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004955c0u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004955c0 MOV EAX,ESI */
    s3_instruction(c, 0x004955c2u, 1u, 0x5eull, 0x0ull);
    {   /* 004955c2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004955c3u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004955c3 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004955cau, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004955ca LEAVE */
    s3_instruction(c, 0x004955cbu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004955cb RET 0x8 */
}
void fn_004955ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004955ceu, 1u, 0x55ull, 0x0ull);
    {   /* 004955ce PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004955cfu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 004955cf MOV EBP,ESP */
    s3_instruction(c, 0x004955d1u, 1u, 0x51ull, 0x0ull);
    {   /* 004955d1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004955d2u, 1u, 0x53ull, 0x0ull);
    {   /* 004955d2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004955d3u, 1u, 0x56ull, 0x0ull);
    {   /* 004955d3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004955d4u, 1u, 0x57ull, 0x0ull);
    {   /* 004955d4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004955d5u, 3u, 0xc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 004955d5 MOV EDI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004955d8u, 2u, 0xff85ull, 0x0ull);
    {   /* 004955d8 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004955dau, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 004955da MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x004955ddu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004955e2; }  /* 004955dd JNE 0x4955e2 */
    s3_instruction(c, 0x004955dfu, 3u, 0xffcf83ull, 0x0ull);
    {   /* 004955df OR EDI,0xffffffff */
        uint32_t r_ = (c->r[7] | 0xffffffffu) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004955e2: ;
    s3_instruction(c, 0x004955e2u, 4u, 0xc6583ull, 0x0ull);
    {   /* 004955e2 AND dword ptr [EBP + 0xc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004955e6: ;
    s3_instruction(c, 0x004955e6u, 2u, 0xff85ull, 0x0ull);
    {   /* 004955e6 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004955e8u, 2u, 0x5076ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_0049563a; }  /* 004955e8 JBE 0x49563a */
    s3_instruction(c, 0x004955eau, 3u, 0x145d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x14u));  /* 004955ea MOV EBX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x004955edu, 2u, 0xdf3bull, 0x0ull);
    {   /* 004955ed CMP EBX,EDI */
        uint32_t a_ = c->r[3], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004955efu, 2u, 0x272ull, 0x0ull);
    if (c->eflags_cf) { goto L_004955f3; }  /* 004955ef JB 0x4955f3 */
    s3_instruction(c, 0x004955f1u, 2u, 0xdf8bull, 0x0ull);
    c->r[3] = c->r[7];  /* 004955f1 MOV EBX,EDI */
L_004955f3: ;
    s3_instruction(c, 0x004955f3u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 004955f3 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004955f6u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 004955f6 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x004955f8u, 1u, 0x53ull, 0x0ull);
    {   /* 004955f8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004955f9u, 3u, 0x1075ffull, 0x0ull);
    {   /* 004955f9 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004955fcu, 3u, 0x1450ffull, 0x0ull);
    {   /* 004955fc CALL dword ptr [EAX + 0x14] */
        uint32_t t_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x4955ffu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004955ffu);
    s3_instruction(c, 0x004955ffu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004955ff MOV ESI,EAX */
    s3_instruction(c, 0x00495601u, 2u, 0xf685ull, 0x0ull);
    {   /* 00495601 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00495603u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0049561f; }  /* 00495603 JE 0x49561f */
    s3_instruction(c, 0x00495605u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 00495605 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00495608u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00495608 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0049560au, 1u, 0x56ull, 0x0ull);
    {   /* 0049560a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049560bu, 3u, 0x1075ffull, 0x0ull);
    {   /* 0049560b PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049560eu, 3u, 0x1850ffull, 0x0ull);
    {   /* 0049560e CALL dword ptr [EAX + 0x18] */
        uint32_t t_ = rd32((c->r[0] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], 0x495611u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00495611u);
    s3_instruction(c, 0x00495611u, 2u, 0xf03bull, 0x0ull);
    {   /* 00495611 CMP ESI,EAX */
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
    s3_instruction(c, 0x00495613u, 2u, 0x1075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00495625; }  /* 00495613 JNE 0x495625 */
    s3_instruction(c, 0x00495615u, 3u, 0xffff83ull, 0x0ull);
    {   /* 00495615 CMP EDI,-0x1 */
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
    s3_instruction(c, 0x00495618u, 2u, 0x274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0049561c; }  /* 00495618 JE 0x49561c */
    s3_instruction(c, 0x0049561au, 2u, 0xfe2bull, 0x0ull);
    {   /* 0049561a SUB EDI,ESI */
        uint32_t a_ = c->r[7], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0049561c: ;
    s3_instruction(c, 0x0049561cu, 3u, 0xc7501ull, 0x0ull);
    {   /* 0049561c ADD dword ptr [EBP + 0xc],ESI */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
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
L_0049561f: ;
    s3_instruction(c, 0x0049561fu, 2u, 0xf33bull, 0x0ull);
    {   /* 0049561f CMP ESI,EBX */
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
    s3_instruction(c, 0x00495621u, 2u, 0x1772ull, 0x0ull);
    if (c->eflags_cf) { goto L_0049563a; }  /* 00495621 JB 0x49563a */
    s3_instruction(c, 0x00495623u, 2u, 0xc1ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004955e6;  /* 00495623 JMP 0x4955e6 */
L_00495625: ;
    s3_instruction(c, 0x00495625u, 5u, 0xb44ee068ull, 0x0ull);
    {   /* 00495625 PUSH 0xb44ee0 */
        uint32_t v_ = 0xb44ee0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049562au, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 0049562a LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0049562du, 1u, 0x50ull, 0x0ull);
    {   /* 0049562d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049562eu, 7u, 0x261045c7ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(0x26u));  /* 0049562e MOV dword ptr [EBP + 0x10],0x26 */
    s3_instruction(c, 0x00495635u, 5u, 0x5cb57de8ull, 0x0ull);
    {   /* 00495635 CALL 0xa60bb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x49563au);
        recomp_call(c, 0xa60bb7u);
    }
    s3_verify_return(c, 0x0049563au);
L_0049563a: ;
    s3_instruction(c, 0x0049563au, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0049563a MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0049563du, 1u, 0x5full, 0x0ull);
    {   /* 0049563d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0049563eu, 1u, 0x5eull, 0x0ull);
    {   /* 0049563e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0049563fu, 1u, 0x5bull, 0x0ull);
    {   /* 0049563f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00495640u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00495640 LEAVE */
    s3_instruction(c, 0x00495641u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 00495641 RET 0x10 */
}
void fn_004957b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004957b3u, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 004957b3 MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x004957b6u, 3u, 0xc518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0xcu));  /* 004957b6 MOV EDX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x004957b9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004957b9 RET */
}
void fn_004957cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004957cfu, 1u, 0x55ull, 0x0ull);
    {   /* 004957cf PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004957d0u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 004957d0 MOV EBP,ESP */
    s3_instruction(c, 0x004957d2u, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 004957d2 MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x004957d5u, 3u, 0x1fa83ull, 0x0ull);
    {   /* 004957d5 CMP EDX,0x1 */
        uint32_t a_ = c->r[2], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004957d8u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 004957d8 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004957dbu, 1u, 0x56ull, 0x0ull);
    {   /* 004957db PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004957dcu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004957dc MOV ESI,ECX */
    s3_instruction(c, 0x004957deu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 004957de MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004957e1u, 1u, 0x57ull, 0x0ull);
    {   /* 004957e1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004957e2u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004957f2; }  /* 004957e2 JNE 0x4957f2 */
    s3_instruction(c, 0x004957e4u, 3u, 0x84e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 004957e4 MOV ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x004957e7u, 3u, 0x84d03ull, 0x0ull);
    {   /* 004957e7 ADD ECX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0x8u));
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
    s3_instruction(c, 0x004957eau, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 004957ea MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004957edu, 3u, 0xc4513ull, 0x0ull);
    {   /* 004957ed ADC EAX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ + b_ + c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004957f0u, 2u, 0xd233ull, 0x0ull);
    {   /* 004957f0 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004957f2: ;
    s3_instruction(c, 0x004957f2u, 4u, 0x187e83ull, 0x0ull);
    {   /* 004957f2 CMP dword ptr [ESI + 0x18],0x0 */
        uint32_t ad_ = (c->r[6] + 0x18u);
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
    s3_instruction(c, 0x004957f6u, 2u, 0x2874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00495820; }  /* 004957f6 JE 0x495820 */
    s3_instruction(c, 0x004957f8u, 2u, 0xd285ull, 0x0ull);
    {   /* 004957f8 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004957fau, 2u, 0x2475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00495820; }  /* 004957fa JNE 0x495820 */
    s3_instruction(c, 0x004957fcu, 3u, 0x247e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x24u));  /* 004957fc MOV EDI,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x004957ffu, 2u, 0xf83bull, 0x0ull);
    {   /* 004957ff CMP EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00495801u, 2u, 0x1572ull, 0x0ull);
    if (c->eflags_cf) { goto L_00495818; }  /* 00495801 JB 0x495818 */
    s3_instruction(c, 0x00495803u, 2u, 0x777ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_0049580c; }  /* 00495803 JA 0x49580c */
    s3_instruction(c, 0x00495805u, 3u, 0x207e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x20u));  /* 00495805 MOV EDI,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x00495808u, 2u, 0xf93bull, 0x0ull);
    {   /* 00495808 CMP EDI,ECX */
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
    s3_instruction(c, 0x0049580au, 2u, 0xc76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00495818; }  /* 0049580a JBE 0x495818 */
L_0049580c: ;
    s3_instruction(c, 0x0049580cu, 3u, 0x2c463bull, 0x0ull);
    {   /* 0049580c CMP EAX,dword ptr [ESI + 0x2c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x2cu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049580fu, 2u, 0xf72ull, 0x0ull);
    if (c->eflags_cf) { goto L_00495820; }  /* 0049580f JB 0x495820 */
    s3_instruction(c, 0x00495811u, 2u, 0x577ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00495818; }  /* 00495811 JA 0x495818 */
    s3_instruction(c, 0x00495813u, 3u, 0x284e3bull, 0x0ull);
    {   /* 00495813 CMP ECX,dword ptr [ESI + 0x28] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[6] + 0x28u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00495816u, 2u, 0x872ull, 0x0ull);
    if (c->eflags_cf) { goto L_00495820; }  /* 00495816 JB 0x495820 */
L_00495818: ;
    s3_instruction(c, 0x00495818u, 3u, 0x84e89ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[1]));  /* 00495818 MOV dword ptr [ESI + 0x8],ECX */
    s3_instruction(c, 0x0049581bu, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 0049581b MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x0049581eu, 2u, 0x14ebull, 0x0ull);
    goto L_00495834;  /* 0049581e JMP 0x495834 */
L_00495820: ;
    s3_instruction(c, 0x00495820u, 1u, 0x52ull, 0x0ull);
    {   /* 00495820 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495821u, 1u, 0x50ull, 0x0ull);
    {   /* 00495821 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495822u, 1u, 0x51ull, 0x0ull);
    {   /* 00495822 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495823u, 3u, 0x1076ffull, 0x0ull);
    {   /* 00495823 PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495826u, 5u, 0xfe8ull, 0x0ull);
    {   /* 00495826 CALL 0x49583a */
        c->r[4] -= 4; wr32(c->r[4], 0x49582bu);
        recomp_call(c, 0x49583au);
    }
    s3_verify_return(c, 0x0049582bu);
    s3_instruction(c, 0x0049582bu, 3u, 0x84689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 0049582b MOV dword ptr [ESI + 0x8],EAX */
    s3_instruction(c, 0x0049582eu, 3u, 0x10c483ull, 0x0ull);
    {   /* 0049582e ADD ESP,0x10 */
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
    s3_instruction(c, 0x00495831u, 3u, 0xc5689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[2]));  /* 00495831 MOV dword ptr [ESI + 0xc],EDX */
L_00495834: ;
    s3_instruction(c, 0x00495834u, 1u, 0x5full, 0x0ull);
    {   /* 00495834 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00495835u, 1u, 0x5eull, 0x0ull);
    {   /* 00495835 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00495836u, 1u, 0x5dull, 0x0ull);
    {   /* 00495836 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00495837u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00495837 RET 0xc */
}
void fn_004958b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004958b7u, 1u, 0x55ull, 0x0ull);
    {   /* 004958b7 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004958b8u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 004958b8 MOV EBP,ESP */
    s3_instruction(c, 0x004958bau, 3u, 0xcec83ull, 0x0ull);
    {   /* 004958ba SUB ESP,0xc */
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
    s3_instruction(c, 0x004958bdu, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 004958bd LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x004958c0u, 1u, 0x50ull, 0x0ull);
    {   /* 004958c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004958c1u, 3u, 0x1071ffull, 0x0ull);
    {   /* 004958c1 PUSH dword ptr [ECX + 0x10] */
        uint32_t v_ = rd32((c->r[1] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004958c4u, 6u, 0xbf036415ffull, 0x0ull);
    {   /* 004958c4 CALL dword ptr [0xbf0364] */
        uint32_t t_ = rd32(0xbf0364u);
        c->r[4] -= 4; wr32(c->r[4], 0x4958cau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004958cau);
    s3_instruction(c, 0x004958cau, 3u, 0xfff883ull, 0x0ull);
    {   /* 004958ca CMP EAX,-0x1 */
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
    s3_instruction(c, 0x004958cdu, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 004958cd MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x004958d0u, 2u, 0x2175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004958f3; }  /* 004958d0 JNE 0x4958f3 */
    s3_instruction(c, 0x004958d2u, 6u, 0xbf03a415ffull, 0x0ull);
    {   /* 004958d2 CALL dword ptr [0xbf03a4] */
        uint32_t t_ = rd32(0xbf03a4u);
        c->r[4] -= 4; wr32(c->r[4], 0x4958d8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004958d8u);
    s3_instruction(c, 0x004958d8u, 2u, 0xc085ull, 0x0ull);
    {   /* 004958d8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004958dau, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_004958f3; }  /* 004958da JE 0x4958f3 */
    s3_instruction(c, 0x004958dcu, 6u, 0xbf03a415ffull, 0x0ull);
    {   /* 004958dc CALL dword ptr [0xbf03a4] */
        uint32_t t_ = rd32(0xbf03a4u);
        c->r[4] -= 4; wr32(c->r[4], 0x4958e2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004958e2u);
    s3_instruction(c, 0x004958e2u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 004958e2 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x004958e5u, 5u, 0xb44ee068ull, 0x0ull);
    {   /* 004958e5 PUSH 0xb44ee0 */
        uint32_t v_ = 0xb44ee0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004958eau, 3u, 0xfc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 004958ea LEA EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x004958edu, 1u, 0x50ull, 0x0ull);
    {   /* 004958ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004958eeu, 5u, 0x5cb2c4e8ull, 0x0ull);
    {   /* 004958ee CALL 0xa60bb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4958f3u);
        recomp_call(c, 0xa60bb7u);
    }
    s3_verify_return(c, 0x004958f3u);
L_004958f3: ;
    s3_instruction(c, 0x004958f3u, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 004958f3 MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004958f6u, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 004958f6 MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x004958f9u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004958f9 LEAVE */
    s3_instruction(c, 0x004958fau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004958fa RET */
}
void fn_004958fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004958fbu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 004958fb MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x004958fdu, 2u, 0x6aull, 0x0ull);
    {   /* 004958fd PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004958ffu, 4u, 0x82474ffull, 0x0ull);
    {   /* 004958ff PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495903u, 3u, 0x4050ffull, 0x0ull);
    {   /* 00495903 CALL dword ptr [EAX + 0x40] */
        uint32_t t_ = rd32((c->r[0] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x495906u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00495906u);
    s3_instruction(c, 0x00495906u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00495906 RET 0x4 */
}
void fn_00495909(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00495909u, 5u, 0xa8119cb8ull, 0x0ull);
    c->r[0] = 0xa8119cu;  /* 00495909 MOV EAX,0xa8119c */
    s3_instruction(c, 0x0049590eu, 5u, 0x5cb285e8ull, 0x0ull);
    {   /* 0049590e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x495913u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00495913u);
    s3_instruction(c, 0x00495913u, 3u, 0xcec83ull, 0x0ull);
    {   /* 00495913 SUB ESP,0xc */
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
    s3_instruction(c, 0x00495916u, 1u, 0x53ull, 0x0ull);
    {   /* 00495916 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495917u, 1u, 0x56ull, 0x0ull);
    {   /* 00495917 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495918u, 1u, 0x57ull, 0x0ull);
    {   /* 00495918 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495919u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00495919 MOV ESI,ECX */
    s3_instruction(c, 0x0049591bu, 2u, 0xff33ull, 0x0ull);
    {   /* 0049591b XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049591du, 3u, 0x187e39ull, 0x0ull);
    {   /* 0049591d CMP dword ptr [ESI + 0x18],EDI */
        uint32_t ad_ = (c->r[6] + 0x18u);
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
    s3_instruction(c, 0x00495920u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00495920 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00495923u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0049593a; }  /* 00495923 JE 0x49593a */
    s3_instruction(c, 0x00495925u, 5u, 0xb44ee068ull, 0x0ull);
    {   /* 00495925 PUSH 0xb44ee0 */
        uint32_t v_ = 0xb44ee0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049592au, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0049592a LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0049592du, 1u, 0x50ull, 0x0ull);
    {   /* 0049592d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049592eu, 7u, 0x1ec45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x1u));  /* 0049592e MOV dword ptr [EBP + -0x14],0x1 */
    s3_instruction(c, 0x00495935u, 5u, 0x5cb27de8ull, 0x0ull);
    {   /* 00495935 CALL 0xa60bb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x49593au);
        recomp_call(c, 0xa60bb7u);
    }
    s3_verify_return(c, 0x0049593au);
L_0049593a: ;
    s3_instruction(c, 0x0049593au, 1u, 0x57ull, 0x0ull);
    {   /* 0049593a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049593bu, 3u, 0xc75ffull, 0x0ull);
    {   /* 0049593b PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049593eu, 3u, 0x875ffull, 0x0ull);
    {   /* 0049593e PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495941u, 3u, 0x1076ffull, 0x0ull);
    {   /* 00495941 PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495944u, 5u, 0xfffffef1e8ull, 0x0ull);
    {   /* 00495944 CALL 0x49583a */
        c->r[4] -= 4; wr32(c->r[4], 0x495949u);
        recomp_call(c, 0x49583au);
    }
    s3_verify_return(c, 0x00495949u);
    s3_instruction(c, 0x00495949u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00495949 ADD ESP,0x10 */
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
    s3_instruction(c, 0x0049594cu, 3u, 0x1076ffull, 0x0ull);
    {   /* 0049594c PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049594fu, 6u, 0xbf036c15ffull, 0x0ull);
    {   /* 0049594f CALL dword ptr [0xbf036c] */
        uint32_t t_ = rd32(0xbf036cu);
        c->r[4] -= 4; wr32(c->r[4], 0x495955u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00495955u);
    s3_instruction(c, 0x00495955u, 2u, 0xc085ull, 0x0ull);
    {   /* 00495955 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00495957u, 2u, 0x3c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00495995; }  /* 00495957 JNE 0x495995 */
    s3_instruction(c, 0x00495959u, 6u, 0xbf03a415ffull, 0x0ull);
    {   /* 00495959 CALL dword ptr [0xbf03a4] */
        uint32_t t_ = rd32(0xbf03a4u);
        c->r[4] -= 4; wr32(c->r[4], 0x49595fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0049595fu);
    s3_instruction(c, 0x0049595fu, 1u, 0x57ull, 0x0ull);
    {   /* 0049595f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495960u, 3u, 0xc76ffull, 0x0ull);
    {   /* 00495960 PUSH dword ptr [ESI + 0xc] */
        uint32_t v_ = rd32((c->r[6] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495963u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00495963 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00495966u, 3u, 0x876ffull, 0x0ull);
    {   /* 00495966 PUSH dword ptr [ESI + 0x8] */
        uint32_t v_ = rd32((c->r[6] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495969u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00495969 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0049596cu, 3u, 0x1076ffull, 0x0ull);
    {   /* 0049596c PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049596fu, 5u, 0xfffffec6e8ull, 0x0ull);
    {   /* 0049596f CALL 0x49583a */
        c->r[4] -= 4; wr32(c->r[4], 0x495974u);
        recomp_call(c, 0x49583au);
    }
    s3_verify_return(c, 0x00495974u);
    s3_instruction(c, 0x00495974u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00495974 ADD ESP,0x10 */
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
    s3_instruction(c, 0x00495977u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00495977 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0049597au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0049597a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049597eu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0049597e MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00495981u, 5u, 0xb44ee068ull, 0x0ull);
    {   /* 00495981 PUSH 0xb44ee0 */
        uint32_t v_ = 0xb44ee0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495986u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00495986 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00495989u, 1u, 0x50ull, 0x0ull);
    {   /* 00495989 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049598au, 5u, 0x5cb228e8ull, 0x0ull);
    {   /* 0049598a CALL 0xa60bb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x49598fu);
        recomp_call(c, 0xa60bb7u);
    }
    s3_verify_return(c, 0x0049598fu);
    TAIL_FN(0049598f); return;
L_00495995: ;
    s3_instruction(c, 0x00495995u, 1u, 0x57ull, 0x0ull);
    {   /* 00495995 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495996u, 3u, 0xc76ffull, 0x0ull);
    {   /* 00495996 PUSH dword ptr [ESI + 0xc] */
        uint32_t v_ = rd32((c->r[6] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495999u, 3u, 0x876ffull, 0x0ull);
    {   /* 00495999 PUSH dword ptr [ESI + 0x8] */
        uint32_t v_ = rd32((c->r[6] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049599cu, 3u, 0x1076ffull, 0x0ull);
    {   /* 0049599c PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049599fu, 5u, 0xfffffe96e8ull, 0x0ull);
    {   /* 0049599f CALL 0x49583a */
        c->r[4] -= 4; wr32(c->r[4], 0x4959a4u);
        recomp_call(c, 0x49583au);
    }
    s3_verify_return(c, 0x004959a4u);
    s3_instruction(c, 0x004959a4u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004959a4 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004959a7u, 3u, 0x10c483ull, 0x0ull);
    {   /* 004959a7 ADD ESP,0x10 */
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
    s3_instruction(c, 0x004959aau, 1u, 0x5full, 0x0ull);
    {   /* 004959aa POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004959abu, 1u, 0x5eull, 0x0ull);
    {   /* 004959ab POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004959acu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004959ac MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004959b3u, 1u, 0x5bull, 0x0ull);
    {   /* 004959b3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004959b4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004959b4 LEAVE */
    s3_instruction(c, 0x004959b5u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004959b5 RET 0x8 */
}
void fn_0049598f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0049598fu, 5u, 0x495977b8ull, 0x0ull);
    c->r[0] = 0x495977u;  /* 0049598f MOV EAX,0x495977 */
    s3_instruction(c, 0x00495994u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00495994 RET */
}
void fn_00496b3f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00496b3fu, 1u, 0x56ull, 0x0ull);
    {   /* 00496b3f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00496b40u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00496b40 MOV ESI,ECX */
    s3_instruction(c, 0x00496b42u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00496b42 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00496b44u, 2u, 0xc085ull, 0x0ull);
    {   /* 00496b44 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00496b46u, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00496b63; }  /* 00496b46 JNE 0x496b63 */
    s3_instruction(c, 0x00496b48u, 6u, 0xbf6c680d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6c68u);  /* 00496b48 MOV ECX,dword ptr [0xbf6c68] */
    s3_instruction(c, 0x00496b4eu, 5u, 0x3c4e8ull, 0x0ull);
    {   /* 00496b4e CALL 0x496f17 */
        c->r[4] -= 4; wr32(c->r[4], 0x496b53u);
        CALL_FN(00496f17);
    }
    s3_verify_return(c, 0x00496b53u);
    s3_instruction(c, 0x00496b53u, 2u, 0xc085ull, 0x0ull);
    {   /* 00496b53 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00496b55u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00496b5f; }  /* 00496b55 JE 0x496b5f */
    s3_instruction(c, 0x00496b57u, 6u, 0xaf26d000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf26d0u));  /* 00496b57 MOV dword ptr [EAX],0xaf26d0 */
    s3_instruction(c, 0x00496b5du, 2u, 0x2ebull, 0x0ull);
    goto L_00496b61;  /* 00496b5d JMP 0x496b61 */
L_00496b5f: ;
    s3_instruction(c, 0x00496b5fu, 2u, 0xc033ull, 0x0ull);
    {   /* 00496b5f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00496b61: ;
    s3_instruction(c, 0x00496b61u, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 00496b61 MOV dword ptr [ESI],EAX */
L_00496b63: ;
    s3_instruction(c, 0x00496b63u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00496b63 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00496b66u, 1u, 0x5eull, 0x0ull);
    {   /* 00496b66 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00496b67u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00496b67 RET */
}
void fn_00496be1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00496be1u, 1u, 0x56ull, 0x0ull);
    {   /* 00496be1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00496be2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00496be2 MOV ESI,ECX */
    s3_instruction(c, 0x00496be4u, 5u, 0x19e8ull, 0x0ull);
    {   /* 00496be4 CALL 0x496c02 */
        c->r[4] -= 4; wr32(c->r[4], 0x496be9u);
        CALL_FN(00496c02);
    }
    s3_verify_return(c, 0x00496be9u);
    s3_instruction(c, 0x00496be9u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00496be9 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00496beeu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00496bfc; }  /* 00496bee JE 0x496bfc */
    s3_instruction(c, 0x00496bf0u, 6u, 0xbf6c680d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6c68u);  /* 00496bf0 MOV ECX,dword ptr [0xbf6c68] */
    s3_instruction(c, 0x00496bf6u, 1u, 0x56ull, 0x0ull);
    {   /* 00496bf6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00496bf7u, 5u, 0x36fe8ull, 0x0ull);
    {   /* 00496bf7 CALL 0x496f6b */
        c->r[4] -= 4; wr32(c->r[4], 0x496bfcu);
        CALL_FN(00496f6b);
    }
    s3_verify_return(c, 0x00496bfcu);
L_00496bfc: ;
    s3_instruction(c, 0x00496bfcu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00496bfc MOV EAX,ESI */
    s3_instruction(c, 0x00496bfeu, 1u, 0x5eull, 0x0ull);
    {   /* 00496bfe POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00496bffu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00496bff RET 0x4 */
}
void fn_00496c02(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00496c02u, 6u, 0xaf26d401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf26d4u));  /* 00496c02 MOV dword ptr [ECX],0xaf26d4 */
    s3_instruction(c, 0x00496c08u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00496c08 RET */
}
void fn_00496c09(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00496c09u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00496c09 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00496c0eu, 1u, 0x56ull, 0x0ull);
    {   /* 00496c0e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00496c0fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00496c0f MOV ESI,ECX */
    s3_instruction(c, 0x00496c11u, 6u, 0xaf26d406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf26d4u));  /* 00496c11 MOV dword ptr [ESI],0xaf26d4 */
    s3_instruction(c, 0x00496c17u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00496c25; }  /* 00496c17 JE 0x496c25 */
    s3_instruction(c, 0x00496c19u, 6u, 0xbf6c680d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6c68u);  /* 00496c19 MOV ECX,dword ptr [0xbf6c68] */
    s3_instruction(c, 0x00496c1fu, 1u, 0x56ull, 0x0ull);
    {   /* 00496c1f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00496c20u, 5u, 0x346e8ull, 0x0ull);
    {   /* 00496c20 CALL 0x496f6b */
        c->r[4] -= 4; wr32(c->r[4], 0x496c25u);
        CALL_FN(00496f6b);
    }
    s3_verify_return(c, 0x00496c25u);
L_00496c25: ;
    s3_instruction(c, 0x00496c25u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00496c25 MOV EAX,ESI */
    s3_instruction(c, 0x00496c27u, 1u, 0x5eull, 0x0ull);
    {   /* 00496c27 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00496c28u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00496c28 RET 0x4 */
}
void fn_00496f17(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00496f17u, 5u, 0xa81340b8ull, 0x0ull);
    c->r[0] = 0xa81340u;  /* 00496f17 MOV EAX,0xa81340 */
    s3_instruction(c, 0x00496f1cu, 5u, 0x5c9c77e8ull, 0x0ull);
    {   /* 00496f1c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x496f21u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00496f21u);
    s3_instruction(c, 0x00496f21u, 1u, 0x51ull, 0x0ull);
    {   /* 00496f21 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00496f22u, 1u, 0x56ull, 0x0ull);
    {   /* 00496f22 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00496f23u, 1u, 0x57ull, 0x0ull);
    {   /* 00496f23 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00496f24u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00496f24 MOV EDI,ECX */
    s3_instruction(c, 0x00496f26u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00496f26 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00496f29u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00496f29 MOV ECX,ESI */
    s3_instruction(c, 0x00496f2bu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00496f2b MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00496f2eu, 5u, 0xfff6c233e8ull, 0x0ull);
    {   /* 00496f2e CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x496f33u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00496f33u);
    s3_instruction(c, 0x00496f33u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00496f33 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00496f37u, 3u, 0x14c783ull, 0x0ull);
    {   /* 00496f37 ADD EDI,0x14 */
        uint32_t a_ = c->r[7], b_ = 0x14u;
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
    s3_instruction(c, 0x00496f3au, 3u, 0x3f83ull, 0x0ull);
    {   /* 00496f3a CMP dword ptr [EDI],0x0 */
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
    s3_instruction(c, 0x00496f3du, 2u, 0x1075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00496f4f; }  /* 00496f3d JNE 0x496f4f */
    s3_instruction(c, 0x00496f3fu, 2u, 0x16aull, 0x0ull);
    {   /* 00496f3f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00496f41u, 5u, 0x1000468ull, 0x0ull);
    {   /* 00496f41 PUSH 0x10004 */
        uint32_t v_ = 0x10004u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00496f46u, 5u, 0xfff6c24be8ull, 0x0ull);
    {   /* 00496f46 CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0x496f4bu);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x00496f4bu);
    s3_instruction(c, 0x00496f4bu, 1u, 0x59ull, 0x0ull);
    {   /* 00496f4b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00496f4cu, 1u, 0x59ull, 0x0ull);
    {   /* 00496f4c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00496f4du, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 00496f4d MOV dword ptr [EDI],EAX */
L_00496f4f: ;
    s3_instruction(c, 0x00496f4fu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00496f4f MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00496f51u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00496f51 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00496f53u, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 00496f53 MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x00496f55u, 3u, 0x44effull, 0x0ull);
    {   /* 00496f55 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00496f58u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00496f5d; }  /* 00496f58 JNE 0x496f5d */
    s3_instruction(c, 0x00496f5au, 3u, 0x2683ull, 0x0ull);
    {   /* 00496f5a AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00496f5d: ;
    s3_instruction(c, 0x00496f5du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00496f5d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00496f60u, 1u, 0x5full, 0x0ull);
    {   /* 00496f60 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00496f61u, 1u, 0x5eull, 0x0ull);
    {   /* 00496f61 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00496f62u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00496f62 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00496f69u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00496f69 LEAVE */
    s3_instruction(c, 0x00496f6au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00496f6a RET */
}
void fn_00496f6b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00496f6bu, 1u, 0x56ull, 0x0ull);
    {   /* 00496f6b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00496f6cu, 1u, 0x57ull, 0x0ull);
    {   /* 00496f6c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00496f6du, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00496f6d MOV EDI,ECX */
    s3_instruction(c, 0x00496f6fu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00496f6f LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00496f72u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00496f72 MOV ECX,ESI */
    s3_instruction(c, 0x00496f74u, 5u, 0xfff6c1ede8ull, 0x0ull);
    {   /* 00496f74 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x496f79u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00496f79u);
    s3_instruction(c, 0x00496f79u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00496f79 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00496f7cu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00496f7c MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00496f80u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00496f80 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00496f82u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00496f82 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00496f85u, 3u, 0x44effull, 0x0ull);
    {   /* 00496f85 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00496f88u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00496f8d; }  /* 00496f88 JNE 0x496f8d */
    s3_instruction(c, 0x00496f8au, 3u, 0x2683ull, 0x0ull);
    {   /* 00496f8a AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00496f8d: ;
    s3_instruction(c, 0x00496f8du, 1u, 0x5full, 0x0ull);
    {   /* 00496f8d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00496f8eu, 1u, 0x5eull, 0x0ull);
    {   /* 00496f8e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00496f8fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00496f8f RET 0x4 */
}
void fn_00499d60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00499d60u, 1u, 0x56ull, 0x0ull);
    {   /* 00499d60 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00499d61u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00499d61 MOV ESI,ECX */
    s3_instruction(c, 0x00499d63u, 5u, 0x18e8ull, 0x0ull);
    {   /* 00499d63 CALL 0x499d80 */
        c->r[4] -= 4; wr32(c->r[4], 0x499d68u);
        CALL_FN(00499d80);
    }
    s3_verify_return(c, 0x00499d68u);
    s3_instruction(c, 0x00499d68u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00499d68 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00499d6du, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00499d7a; }  /* 00499d6d JE 0x499d7a */
    s3_instruction(c, 0x00499d6fu, 1u, 0x56ull, 0x0ull);
    {   /* 00499d6f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00499d70u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00499d70 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00499d75u, 5u, 0xfff69473e8ull, 0x0ull);
    {   /* 00499d75 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x499d7au);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00499d7au);
L_00499d7a: ;
    s3_instruction(c, 0x00499d7au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00499d7a MOV EAX,ESI */
    s3_instruction(c, 0x00499d7cu, 1u, 0x5eull, 0x0ull);
    {   /* 00499d7c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00499d7du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00499d7d RET 0x4 */
}
void fn_00499d80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00499d80u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00499d80 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00499d86u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00499d86 RET */
}
void fn_00499dcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00499dccu, 1u, 0x56ull, 0x0ull);
    {   /* 00499dcc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00499dcdu, 1u, 0x57ull, 0x0ull);
    {   /* 00499dcd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00499dceu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00499dce MOV EDI,ECX */
    s3_instruction(c, 0x00499dd0u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00499dd0 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00499dd3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00499dd3 MOV ECX,ESI */
    s3_instruction(c, 0x00499dd5u, 5u, 0xfff6938ce8ull, 0x0ull);
    {   /* 00499dd5 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x499ddau);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00499ddau);
    s3_instruction(c, 0x00499ddau, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00499dda MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00499dddu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00499ddd MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00499de1u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00499de1 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00499de3u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00499de3 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00499de6u, 3u, 0x44effull, 0x0ull);
    {   /* 00499de6 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00499de9u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00499dee; }  /* 00499de9 JNE 0x499dee */
    s3_instruction(c, 0x00499debu, 3u, 0x2683ull, 0x0ull);
    {   /* 00499deb AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00499dee: ;
    s3_instruction(c, 0x00499deeu, 1u, 0x5full, 0x0ull);
    {   /* 00499dee POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00499defu, 1u, 0x5eull, 0x0ull);
    {   /* 00499def POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00499df0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00499df0 RET 0x4 */
}
void fn_00499e91(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00499e91u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00499e91 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00499e96u, 1u, 0x56ull, 0x0ull);
    {   /* 00499e96 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00499e97u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00499e97 MOV ESI,ECX */
    s3_instruction(c, 0x00499e99u, 6u, 0xaf26e406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf26e4u));  /* 00499e99 MOV dword ptr [ESI],0xaf26e4 */
    s3_instruction(c, 0x00499e9fu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00499ead; }  /* 00499e9f JE 0x499ead */
    s3_instruction(c, 0x00499ea1u, 6u, 0xbf6bb40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6bb4u);  /* 00499ea1 MOV ECX,dword ptr [0xbf6bb4] */
    s3_instruction(c, 0x00499ea7u, 1u, 0x56ull, 0x0ull);
    {   /* 00499ea7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00499ea8u, 5u, 0xffffff1fe8ull, 0x0ull);
    {   /* 00499ea8 CALL 0x499dcc */
        c->r[4] -= 4; wr32(c->r[4], 0x499eadu);
        CALL_FN(00499dcc);
    }
    s3_verify_return(c, 0x00499eadu);
L_00499ead: ;
    s3_instruction(c, 0x00499eadu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00499ead MOV EAX,ESI */
    s3_instruction(c, 0x00499eafu, 1u, 0x5eull, 0x0ull);
    {   /* 00499eaf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00499eb0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00499eb0 RET 0x4 */
}
void fn_00499eed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00499eedu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00499eed TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00499ef2u, 1u, 0x56ull, 0x0ull);
    {   /* 00499ef2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00499ef3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00499ef3 MOV ESI,ECX */
    s3_instruction(c, 0x00499ef5u, 6u, 0xaf26f006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf26f0u));  /* 00499ef5 MOV dword ptr [ESI],0xaf26f0 */
    s3_instruction(c, 0x00499efbu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00499f09; }  /* 00499efb JE 0x499f09 */
    s3_instruction(c, 0x00499efdu, 6u, 0xbf6a180d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a18u);  /* 00499efd MOV ECX,dword ptr [0xbf6a18] */
    s3_instruction(c, 0x00499f03u, 1u, 0x56ull, 0x0ull);
    {   /* 00499f03 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00499f04u, 5u, 0xffffff2fe8ull, 0x0ull);
    {   /* 00499f04 CALL 0x499e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x499f09u);
        recomp_call(c, 0x499e38u);
    }
    s3_verify_return(c, 0x00499f09u);
L_00499f09: ;
    s3_instruction(c, 0x00499f09u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00499f09 MOV EAX,ESI */
    s3_instruction(c, 0x00499f0bu, 1u, 0x5eull, 0x0ull);
    {   /* 00499f0b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00499f0cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00499f0c RET 0x4 */
}
void fn_00499f0f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00499f0fu, 1u, 0x56ull, 0x0ull);
    {   /* 00499f0f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00499f10u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00499f10 MOV ESI,ECX */
    s3_instruction(c, 0x00499f12u, 5u, 0x3ae8ull, 0x0ull);
    {   /* 00499f12 CALL 0x499f51 */
        c->r[4] -= 4; wr32(c->r[4], 0x499f17u);
        CALL_FN(00499f51);
    }
    s3_verify_return(c, 0x00499f17u);
    s3_instruction(c, 0x00499f17u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00499f17 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00499f1cu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00499f2a; }  /* 00499f1c JE 0x499f2a */
    s3_instruction(c, 0x00499f1eu, 6u, 0xbf6bb40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6bb4u);  /* 00499f1e MOV ECX,dword ptr [0xbf6bb4] */
    s3_instruction(c, 0x00499f24u, 1u, 0x56ull, 0x0ull);
    {   /* 00499f24 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00499f25u, 5u, 0xfffffea2e8ull, 0x0ull);
    {   /* 00499f25 CALL 0x499dcc */
        c->r[4] -= 4; wr32(c->r[4], 0x499f2au);
        CALL_FN(00499dcc);
    }
    s3_verify_return(c, 0x00499f2au);
L_00499f2a: ;
    s3_instruction(c, 0x00499f2au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00499f2a MOV EAX,ESI */
    s3_instruction(c, 0x00499f2cu, 1u, 0x5eull, 0x0ull);
    {   /* 00499f2c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00499f2du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00499f2d RET 0x4 */
}
void fn_00499f51(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00499f51u, 5u, 0xa81390b8ull, 0x0ull);
    c->r[0] = 0xa81390u;  /* 00499f51 MOV EAX,0xa81390 */
    s3_instruction(c, 0x00499f56u, 5u, 0x5c6c3de8ull, 0x0ull);
    {   /* 00499f56 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x499f5bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00499f5bu);
    s3_instruction(c, 0x00499f5bu, 1u, 0x51ull, 0x0ull);
    {   /* 00499f5b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00499f5cu, 1u, 0x56ull, 0x0ull);
    {   /* 00499f5c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00499f5du, 1u, 0x57ull, 0x0ull);
    {   /* 00499f5d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00499f5eu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00499f5e MOV EDI,ECX */
    s3_instruction(c, 0x00499f60u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00499f60 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00499f63u, 4u, 0x147f83ull, 0x0ull);
    {   /* 00499f63 CMP dword ptr [EDI + 0x14],0x0 */
        uint32_t ad_ = (c->r[7] + 0x14u);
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
    s3_instruction(c, 0x00499f67u, 3u, 0x10778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x10u);  /* 00499f67 LEA ESI,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x00499f6au, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00499f6a MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00499f71u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00499f80; }  /* 00499f71 JE 0x499f80 */
    s3_instruction(c, 0x00499f73u, 2u, 0x6aull, 0x0ull);
    {   /* 00499f73 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00499f75u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00499f75 MOV ECX,ESI */
    s3_instruction(c, 0x00499f77u, 5u, 0xffffccafe8ull, 0x0ull);
    {   /* 00499f77 CALL 0x496c2b */
        c->r[4] -= 4; wr32(c->r[4], 0x499f7cu);
        recomp_call(c, 0x496c2bu);
    }
    s3_verify_return(c, 0x00499f7cu);
    s3_instruction(c, 0x00499f7cu, 4u, 0x46683ull, 0x0ull);
    {   /* 00499f7c AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00499f80: ;
    s3_instruction(c, 0x00499f80u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00499f80 MOV EAX,EDI */
    s3_instruction(c, 0x00499f82u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00499f82 NEG EAX */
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
    s3_instruction(c, 0x00499f84u, 3u, 0xc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xcu);  /* 00499f84 LEA ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00499f87u, 2u, 0xc01bull, 0x0ull);
    {   /* 00499f87 SBB EAX,EAX */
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
    s3_instruction(c, 0x00499f89u, 2u, 0xc123ull, 0x0ull);
    {   /* 00499f89 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00499f8bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00499f8b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00499f8eu, 6u, 0xaf26e400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf26e4u));  /* 00499f8e MOV dword ptr [EAX],0xaf26e4 */
    s3_instruction(c, 0x00499f94u, 6u, 0xaf044007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf0440u));  /* 00499f94 MOV dword ptr [EDI],0xaf0440 */
    s3_instruction(c, 0x00499f9au, 1u, 0x5full, 0x0ull);
    {   /* 00499f9a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00499f9bu, 1u, 0x5eull, 0x0ull);
    {   /* 00499f9b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00499f9cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00499f9c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00499fa3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00499fa3 LEAVE */
    s3_instruction(c, 0x00499fa4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00499fa4 RET */
}
void fn_0049a066(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0049a066u, 3u, 0xce983ull, 0x0ull);
    {   /* 0049a066 SUB ECX,0xc */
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
    s3_instruction(c, 0x0049a069u, 5u, 0xfffffea1e9ull, 0x0ull);
    TAIL_FN(00499f0f); return;  /* 0049a069 JMP 0x499f0f */
}
void fn_0049a06e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0049a06eu, 3u, 0xce983ull, 0x0ull);
    {   /* 0049a06e SUB ECX,0xc */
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
    s3_instruction(c, 0x0049a071u, 5u, 0xfffffebae9ull, 0x0ull);
    c->eip = 0x49a071u; recomp_jump(c, 0x499f30u); return;  /* 0049a071 JMP 0x499f30 */
}
void fn_0049c31c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0049c31cu, 1u, 0x56ull, 0x0ull);
    {   /* 0049c31c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049c31du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0049c31d MOV ESI,ECX */
    s3_instruction(c, 0x0049c31fu, 5u, 0x18e8ull, 0x0ull);
    {   /* 0049c31f CALL 0x49c33c */
        c->r[4] -= 4; wr32(c->r[4], 0x49c324u);
        CALL_FN(0049c33c);
    }
    s3_verify_return(c, 0x0049c324u);
    s3_instruction(c, 0x0049c324u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0049c324 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049c329u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0049c336; }  /* 0049c329 JE 0x49c336 */
    s3_instruction(c, 0x0049c32bu, 1u, 0x56ull, 0x0ull);
    {   /* 0049c32b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049c32cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0049c32c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0049c331u, 5u, 0xfff66eb7e8ull, 0x0ull);
    {   /* 0049c331 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x49c336u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0049c336u);
L_0049c336: ;
    s3_instruction(c, 0x0049c336u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0049c336 MOV EAX,ESI */
    s3_instruction(c, 0x0049c338u, 1u, 0x5eull, 0x0ull);
    {   /* 0049c338 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0049c339u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0049c339 RET 0x4 */
}
void fn_0049c33c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0049c33cu, 5u, 0xa81602b8ull, 0x0ull);
    c->r[0] = 0xa81602u;  /* 0049c33c MOV EAX,0xa81602 */
    s3_instruction(c, 0x0049c341u, 5u, 0x5c4852e8ull, 0x0ull);
    {   /* 0049c341 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x49c346u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0049c346u);
    s3_instruction(c, 0x0049c346u, 1u, 0x51ull, 0x0ull);
    {   /* 0049c346 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049c347u, 1u, 0x53ull, 0x0ull);
    {   /* 0049c347 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049c348u, 1u, 0x56ull, 0x0ull);
    {   /* 0049c348 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049c349u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0049c349 MOV ESI,ECX */
    s3_instruction(c, 0x0049c34bu, 1u, 0x57ull, 0x0ull);
    {   /* 0049c34b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049c34cu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0049c34c MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0049c34fu, 6u, 0xaf270806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf2708u));  /* 0049c34f MOV dword ptr [ESI],0xaf2708 */
    s3_instruction(c, 0x0049c355u, 7u, 0x8fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x8u));  /* 0049c355 MOV dword ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0049c35cu, 5u, 0x586e8ull, 0x0ull);
    {   /* 0049c35c CALL 0x49c8e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x49c361u);
        recomp_call(c, 0x49c8e7u);
    }
    s3_verify_return(c, 0x0049c361u);
    s3_instruction(c, 0x0049c361u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0049c361 MOV ECX,ESI */
    s3_instruction(c, 0x0049c363u, 5u, 0x15a5e8ull, 0x0ull);
    {   /* 0049c363 CALL 0x49d90d */
        c->r[4] -= 4; wr32(c->r[4], 0x49c368u);
        recomp_call(c, 0x49d90du);
    }
    s3_verify_return(c, 0x0049c368u);
    s3_instruction(c, 0x0049c368u, 6u, 0xc0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xc0u));  /* 0049c368 MOV EAX,dword ptr [ESI + 0xc0] */
    s3_instruction(c, 0x0049c36eu, 6u, 0xc0be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xc0u);  /* 0049c36e LEA EDI,dword ptr [ESI + 0xc0] */
    s3_instruction(c, 0x0049c374u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0049c374 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049c376u, 2u, 0xc33bull, 0x0ull);
    {   /* 0049c376 CMP EAX,EBX */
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
    s3_instruction(c, 0x0049c378u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0049c383; }  /* 0049c378 JE 0x49c383 */
    s3_instruction(c, 0x0049c37au, 1u, 0x50ull, 0x0ull);
    {   /* 0049c37a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049c37bu, 6u, 0xbf05b415ffull, 0x0ull);
    {   /* 0049c37b CALL dword ptr [0xbf05b4] */
        uint32_t t_ = rd32(0xbf05b4u);
        c->r[4] -= 4; wr32(c->r[4], 0x49c381u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0049c381u);
    s3_instruction(c, 0x0049c381u, 2u, 0x1f89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[3]));  /* 0049c381 MOV dword ptr [EDI],EBX */
L_0049c383: ;
    s3_instruction(c, 0x0049c383u, 6u, 0xc4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xc4u));  /* 0049c383 MOV EAX,dword ptr [ESI + 0xc4] */
    s3_instruction(c, 0x0049c389u, 2u, 0xc33bull, 0x0ull);
    {   /* 0049c389 CMP EAX,EBX */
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
    s3_instruction(c, 0x0049c38bu, 6u, 0xc4be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xc4u);  /* 0049c38b LEA EDI,dword ptr [ESI + 0xc4] */
    s3_instruction(c, 0x0049c391u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0049c39c; }  /* 0049c391 JE 0x49c39c */
    s3_instruction(c, 0x0049c393u, 1u, 0x50ull, 0x0ull);
    {   /* 0049c393 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049c394u, 6u, 0xbf05b415ffull, 0x0ull);
    {   /* 0049c394 CALL dword ptr [0xbf05b4] */
        uint32_t t_ = rd32(0xbf05b4u);
        c->r[4] -= 4; wr32(c->r[4], 0x49c39au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0049c39au);
    s3_instruction(c, 0x0049c39au, 2u, 0x1f89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[3]));  /* 0049c39a MOV dword ptr [EDI],EBX */
L_0049c39c: ;
    s3_instruction(c, 0x0049c39cu, 6u, 0xc8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xc8u));  /* 0049c39c MOV EAX,dword ptr [ESI + 0xc8] */
    s3_instruction(c, 0x0049c3a2u, 2u, 0xc33bull, 0x0ull);
    {   /* 0049c3a2 CMP EAX,EBX */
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
    s3_instruction(c, 0x0049c3a4u, 6u, 0xc8be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xc8u);  /* 0049c3a4 LEA EDI,dword ptr [ESI + 0xc8] */
    s3_instruction(c, 0x0049c3aau, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0049c3b5; }  /* 0049c3aa JE 0x49c3b5 */
    s3_instruction(c, 0x0049c3acu, 1u, 0x50ull, 0x0ull);
    {   /* 0049c3ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049c3adu, 6u, 0xbf05b415ffull, 0x0ull);
    {   /* 0049c3ad CALL dword ptr [0xbf05b4] */
        uint32_t t_ = rd32(0xbf05b4u);
        c->r[4] -= 4; wr32(c->r[4], 0x49c3b3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0049c3b3u);
    s3_instruction(c, 0x0049c3b3u, 2u, 0x1f89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[3]));  /* 0049c3b3 MOV dword ptr [EDI],EBX */
L_0049c3b5: ;
    s3_instruction(c, 0x0049c3b5u, 6u, 0x2648e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x264u);  /* 0049c3b5 LEA ECX,dword ptr [ESI + 0x264] */
    s3_instruction(c, 0x0049c3bbu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0049c3bb MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0049c3bfu, 5u, 0xfff8c92de8ull, 0x0ull);
    {   /* 0049c3bf CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x49c3c4u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x0049c3c4u);
    s3_instruction(c, 0x0049c3c4u, 6u, 0xbc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xbcu);  /* 0049c3c4 LEA ECX,dword ptr [ESI + 0xbc] */
    s3_instruction(c, 0x0049c3cau, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0049c3ca MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0049c3ceu, 5u, 0xfffbae72e8ull, 0x0ull);
    {   /* 0049c3ce CALL 0x457245 */
        c->r[4] -= 4; wr32(c->r[4], 0x49c3d3u);
        recomp_call(c, 0x457245u);
    }
    s3_verify_return(c, 0x0049c3d3u);
    s3_instruction(c, 0x0049c3d3u, 6u, 0xb88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb8u);  /* 0049c3d3 LEA ECX,dword ptr [ESI + 0xb8] */
    s3_instruction(c, 0x0049c3d9u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0049c3d9 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0049c3ddu, 5u, 0xfffd836ae8ull, 0x0ull);
    {   /* 0049c3dd CALL 0x47474c */
        c->r[4] -= 4; wr32(c->r[4], 0x49c3e2u);
        recomp_call(c, 0x47474cu);
    }
    s3_verify_return(c, 0x0049c3e2u);
    s3_instruction(c, 0x0049c3e2u, 6u, 0x9c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x9cu);  /* 0049c3e2 LEA ECX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x0049c3e8u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0049c3e8 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0049c3ecu, 6u, 0xaf270c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf270cu));  /* 0049c3ec MOV dword ptr [ECX],0xaf270c */
    s3_instruction(c, 0x0049c3f2u, 5u, 0x36d2e8ull, 0x0ull);
    {   /* 0049c3f2 CALL 0x49fac9 */
        c->r[4] -= 4; wr32(c->r[4], 0x49c3f7u);
        recomp_call(c, 0x49fac9u);
    }
    s3_verify_return(c, 0x0049c3f7u);
    s3_instruction(c, 0x0049c3f7u, 6u, 0x988e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x98u);  /* 0049c3f7 LEA ECX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x0049c3fdu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0049c3fd MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0049c401u, 5u, 0x335ce8ull, 0x0ull);
    {   /* 0049c401 CALL 0x49f762 */
        c->r[4] -= 4; wr32(c->r[4], 0x49c406u);
        recomp_call(c, 0x49f762u);
    }
    s3_verify_return(c, 0x0049c406u);
    s3_instruction(c, 0x0049c406u, 6u, 0x948e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x94u);  /* 0049c406 LEA ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x0049c40cu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0049c40c MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0049c410u, 5u, 0x334de8ull, 0x0ull);
    {   /* 0049c410 CALL 0x49f762 */
        c->r[4] -= 4; wr32(c->r[4], 0x49c415u);
        recomp_call(c, 0x49f762u);
    }
    s3_verify_return(c, 0x0049c415u);
    s3_instruction(c, 0x0049c415u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 0049c415 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0049c418u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0049c418 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0049c41cu, 5u, 0xfff69ebee8ull, 0x0ull);
    {   /* 0049c41c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x49c421u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0049c421u);
    s3_instruction(c, 0x0049c421u, 3u, 0x84e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8u);  /* 0049c421 LEA ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0049c424u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0049c424 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0049c427u, 5u, 0xfff69eb3e8ull, 0x0ull);
    {   /* 0049c427 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x49c42cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0049c42cu);
    s3_instruction(c, 0x0049c42cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0049c42c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0049c42fu, 1u, 0x5full, 0x0ull);
    {   /* 0049c42f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0049c430u, 1u, 0x5eull, 0x0ull);
    {   /* 0049c430 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0049c431u, 6u, 0xbebf9c1d89ull, 0x0ull);
    wr32(0xbebf9cu, (uint32_t)(c->r[3]));  /* 0049c431 MOV dword ptr [0xbebf9c],EBX */
    s3_instruction(c, 0x0049c437u, 1u, 0x5bull, 0x0ull);
    {   /* 0049c437 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0049c438u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0049c438 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0049c43fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0049c43f LEAVE */
    s3_instruction(c, 0x0049c440u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0049c440 RET */
}
void fn_0049f6c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0049f6c3u, 1u, 0x56ull, 0x0ull);
    {   /* 0049f6c3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049f6c4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0049f6c4 MOV ESI,ECX */
    s3_instruction(c, 0x0049f6c6u, 6u, 0xaf270c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf270cu));  /* 0049f6c6 MOV dword ptr [ESI],0xaf270c */
    s3_instruction(c, 0x0049f6ccu, 5u, 0x3f8e8ull, 0x0ull);
    {   /* 0049f6cc CALL 0x49fac9 */
        c->r[4] -= 4; wr32(c->r[4], 0x49f6d1u);
        recomp_call(c, 0x49fac9u);
    }
    s3_verify_return(c, 0x0049f6d1u);
    s3_instruction(c, 0x0049f6d1u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0049f6d1 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049f6d6u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0049f6e3; }  /* 0049f6d6 JE 0x49f6e3 */
    s3_instruction(c, 0x0049f6d8u, 1u, 0x56ull, 0x0ull);
    {   /* 0049f6d8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049f6d9u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0049f6d9 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0049f6deu, 5u, 0xfff63b0ae8ull, 0x0ull);
    {   /* 0049f6de CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x49f6e3u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0049f6e3u);
L_0049f6e3: ;
    s3_instruction(c, 0x0049f6e3u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0049f6e3 MOV EAX,ESI */
    s3_instruction(c, 0x0049f6e5u, 1u, 0x5eull, 0x0ull);
    {   /* 0049f6e5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0049f6e6u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0049f6e6 RET 0x4 */
}
