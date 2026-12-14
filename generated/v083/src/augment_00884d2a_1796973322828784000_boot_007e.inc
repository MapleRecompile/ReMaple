#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_007e579d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007e579du, 1u, 0x55ull, 0x0ull);
    {   /* 007e579d PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e579eu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 007e579e MOV EBP,ESP */
    s3_instruction(c, 0x007e57a0u, 1u, 0x51ull, 0x0ull);
    {   /* 007e57a0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e57a1u, 4u, 0x800f45f6ull, 0x0ull);
    {   /* 007e57a1 TEST byte ptr [EBP + 0xf],0x80 */
        uint32_t r_ = (rd8((c->r[5] + 0xfu)) & 0x80u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e57a5u, 1u, 0x56ull, 0x0ull);
    {   /* 007e57a5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e57a6u, 1u, 0x57ull, 0x0ull);
    {   /* 007e57a6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e57a7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007e57a7 MOV ESI,ECX */
    s3_instruction(c, 0x007e57a9u, 6u, 0xa1850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007e5850; }  /* 007e57a9 JNE 0x7e5850 */
    s3_instruction(c, 0x007e57afu, 4u, 0xd087d83ull, 0x0ull);
    {   /* 007e57af CMP dword ptr [EBP + 0x8],0xd */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0xdu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e57b3u, 6u, 0x97850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007e5850; }  /* 007e57b3 JNE 0x7e5850 */
    s3_instruction(c, 0x007e57b9u, 3u, 0x60468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x60u));  /* 007e57b9 MOV EAX,dword ptr [ESI + 0x60] */
    s3_instruction(c, 0x007e57bcu, 6u, 0x8c863bull, 0x0ull);
    {   /* 007e57bc CMP EAX,dword ptr [ESI + 0x8c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x8cu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e57c2u, 2u, 0x3575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007e57f9; }  /* 007e57c2 JNE 0x7e57f9 */
    s3_instruction(c, 0x007e57c4u, 6u, 0x948e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x94u));  /* 007e57c4 MOV ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x007e57cau, 3u, 0xfc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 007e57ca LEA EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x007e57cdu, 1u, 0x50ull, 0x0ull);
    {   /* 007e57cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e57ceu, 5u, 0xffc8bb80e8ull, 0x0ull);
    {   /* 007e57ce CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e57d3u);
        recomp_call(c, 0x471353u);
    }
    s3_verify_return(c, 0x007e57d3u);
    s3_instruction(c, 0x007e57d3u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007e57d3 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007e57d5u, 2u, 0xc085ull, 0x0ull);
    {   /* 007e57d5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e57d7u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007e57e2; }  /* 007e57d7 JE 0x7e57e2 */
    s3_instruction(c, 0x007e57d9u, 3u, 0x3880ull, 0x0ull);
    {   /* 007e57d9 CMP byte ptr [EAX],0x0 */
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
    s3_instruction(c, 0x007e57dcu, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_007e57e2; }  /* 007e57dc JE 0x7e57e2 */
    s3_instruction(c, 0x007e57deu, 2u, 0xff33ull, 0x0ull);
    {   /* 007e57de XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e57e0u, 2u, 0x3ebull, 0x0ull);
    goto L_007e57e5;  /* 007e57e0 JMP 0x7e57e5 */
L_007e57e2: ;
    s3_instruction(c, 0x007e57e2u, 2u, 0x16aull, 0x0ull);
    {   /* 007e57e2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e57e4u, 1u, 0x5full, 0x0ull);
    {   /* 007e57e4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_007e57e5: ;
    s3_instruction(c, 0x007e57e5u, 3u, 0xfc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 007e57e5 LEA ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x007e57e8u, 5u, 0xffc20af2e8ull, 0x0ull);
    {   /* 007e57e8 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7e57edu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007e57edu);
    s3_instruction(c, 0x007e57edu, 2u, 0xff85ull, 0x0ull);
    {   /* 007e57ed TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e57efu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_007e57f9; }  /* 007e57ef JE 0x7e57f9 */
    s3_instruction(c, 0x007e57f1u, 6u, 0x94b68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x94u));  /* 007e57f1 MOV ESI,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x007e57f7u, 2u, 0x3eebull, 0x0ull);
    goto L_007e5837;  /* 007e57f7 JMP 0x7e5837 */
L_007e57f9: ;
    s3_instruction(c, 0x007e57f9u, 3u, 0x60468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x60u));  /* 007e57f9 MOV EAX,dword ptr [ESI + 0x60] */
    s3_instruction(c, 0x007e57fcu, 6u, 0x94863bull, 0x0ull);
    {   /* 007e57fc CMP EAX,dword ptr [ESI + 0x94] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x94u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e5802u, 2u, 0x4c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007e5850; }  /* 007e5802 JNE 0x7e5850 */
    s3_instruction(c, 0x007e5804u, 6u, 0x9c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x9cu));  /* 007e5804 MOV ECX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x007e580au, 3u, 0xfc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 007e580a LEA EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x007e580du, 1u, 0x50ull, 0x0ull);
    {   /* 007e580d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e580eu, 5u, 0xffc8bb40e8ull, 0x0ull);
    {   /* 007e580e CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e5813u);
        recomp_call(c, 0x471353u);
    }
    s3_verify_return(c, 0x007e5813u);
    s3_instruction(c, 0x007e5813u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007e5813 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007e5815u, 2u, 0xc085ull, 0x0ull);
    {   /* 007e5815 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e5817u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007e5822; }  /* 007e5817 JE 0x7e5822 */
    s3_instruction(c, 0x007e5819u, 3u, 0x3880ull, 0x0ull);
    {   /* 007e5819 CMP byte ptr [EAX],0x0 */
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
    s3_instruction(c, 0x007e581cu, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_007e5822; }  /* 007e581c JE 0x7e5822 */
    s3_instruction(c, 0x007e581eu, 2u, 0xff33ull, 0x0ull);
    {   /* 007e581e XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e5820u, 2u, 0x3ebull, 0x0ull);
    goto L_007e5825;  /* 007e5820 JMP 0x7e5825 */
L_007e5822: ;
    s3_instruction(c, 0x007e5822u, 2u, 0x16aull, 0x0ull);
    {   /* 007e5822 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e5824u, 1u, 0x5full, 0x0ull);
    {   /* 007e5824 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_007e5825: ;
    s3_instruction(c, 0x007e5825u, 3u, 0xfc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 007e5825 LEA ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x007e5828u, 5u, 0xffc20ab2e8ull, 0x0ull);
    {   /* 007e5828 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7e582du);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007e582du);
    s3_instruction(c, 0x007e582du, 2u, 0xff85ull, 0x0ull);
    {   /* 007e582d TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e582fu, 2u, 0x1f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007e5850; }  /* 007e582f JE 0x7e5850 */
    s3_instruction(c, 0x007e5831u, 6u, 0x9cb68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x9cu));  /* 007e5831 MOV ESI,dword ptr [ESI + 0x9c] */
L_007e5837: ;
    s3_instruction(c, 0x007e5837u, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 007e5837 MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x007e583du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007e583d MOV EAX,ESI */
    s3_instruction(c, 0x007e583fu, 3u, 0x4c683ull, 0x0ull);
    {   /* 007e583f ADD ESI,0x4 */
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
    s3_instruction(c, 0x007e5842u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007e5842 NEG EAX */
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
    s3_instruction(c, 0x007e5844u, 2u, 0xc01bull, 0x0ull);
    {   /* 007e5844 SBB EAX,EAX */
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
    s3_instruction(c, 0x007e5846u, 2u, 0xc623ull, 0x0ull);
    {   /* 007e5846 AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e5848u, 1u, 0x50ull, 0x0ull);
    {   /* 007e5848 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e5849u, 5u, 0x1fda16e8ull, 0x0ull);
    {   /* 007e5849 CALL 0x9e3264 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e584eu);
        recomp_call(c, 0x9e3264u);
    }
    s3_verify_return(c, 0x007e584eu);
    s3_instruction(c, 0x007e584eu, 2u, 0xdebull, 0x0ull);
    goto L_007e585d;  /* 007e584e JMP 0x7e585d */
L_007e5850: ;
    s3_instruction(c, 0x007e5850u, 3u, 0xc75ffull, 0x0ull);
    {   /* 007e5850 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e5853u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007e5853 MOV ECX,ESI */
    s3_instruction(c, 0x007e5855u, 3u, 0x875ffull, 0x0ull);
    {   /* 007e5855 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e5858u, 5u, 0xffd084c4e8ull, 0x0ull);
    {   /* 007e5858 CALL 0x4edd21 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e585du);
        recomp_call(c, 0x4edd21u);
    }
    s3_verify_return(c, 0x007e585du);
L_007e585d: ;
    s3_instruction(c, 0x007e585du, 1u, 0x5full, 0x0ull);
    {   /* 007e585d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007e585eu, 1u, 0x5eull, 0x0ull);
    {   /* 007e585e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007e585fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007e585f LEAVE */
    s3_instruction(c, 0x007e5860u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 007e5860 RET 0x8 */
}
void fn_007e78e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007e78e8u, 2u, 0xc033ull, 0x0ull);
    {   /* 007e78e8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e78eau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007e78ea RET 0x4 */
}
void fn_007efa0a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007efa0au, 5u, 0x1b04247c83ull, 0x0ull);
    {   /* 007efa0a CMP dword ptr [ESP + 0x4],0x1b */
        uint32_t ad_ = (c->r[4] + 0x4u);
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
    s3_instruction(c, 0x007efa0fu, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_007efa25; }  /* 007efa0f JE 0x7efa25 */
    s3_instruction(c, 0x007efa11u, 5u, 0xd04247c83ull, 0x0ull);
    {   /* 007efa11 CMP dword ptr [ESP + 0x4],0xd */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0xdu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007efa16u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007efa25; }  /* 007efa16 JE 0x7efa25 */
    s3_instruction(c, 0x007efa18u, 4u, 0x82474ffull, 0x0ull);
    {   /* 007efa18 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007efa1cu, 4u, 0x82474ffull, 0x0ull);
    {   /* 007efa1c PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007efa20u, 5u, 0xffcfe2fce8ull, 0x0ull);
    {   /* 007efa20 CALL 0x4edd21 */
        c->r[4] -= 4; wr32(c->r[4], 0x7efa25u);
        recomp_call(c, 0x4edd21u);
    }
    s3_verify_return(c, 0x007efa25u);
L_007efa25: ;
    s3_instruction(c, 0x007efa25u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 007efa25 RET 0x8 */
}
