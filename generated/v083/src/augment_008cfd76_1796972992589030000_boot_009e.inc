#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_009e0d2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009e0d2cu, 6u, 0xb3f0ac01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3f0acu));  /* 009e0d2c MOV dword ptr [ECX],0xb3f0ac */
    s3_instruction(c, 0x009e0d32u, 5u, 0x19de9ull, 0x0ull);
    c->eip = 0x9e0d32u; recomp_jump(c, 0x9e0ed4u); return;  /* 009e0d32 JMP 0x9e0ed4 */
}
void fn_009e48a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009e48a7u, 1u, 0x55ull, 0x0ull);
    {   /* 009e48a7 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e48a8u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 009e48a8 MOV EBP,ESP */
    s3_instruction(c, 0x009e48aau, 6u, 0x410ec81ull, 0x0ull);
    {   /* 009e48aa SUB ESP,0x410 */
        uint32_t a_ = c->r[4], b_ = 0x410u;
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
    s3_instruction(c, 0x009e48b0u, 1u, 0x53ull, 0x0ull);
    {   /* 009e48b0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e48b1u, 1u, 0x56ull, 0x0ull);
    {   /* 009e48b1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e48b2u, 1u, 0x57ull, 0x0ull);
    {   /* 009e48b2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e48b3u, 2u, 0xc033ull, 0x0ull);
    {   /* 009e48b3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009e48b5u, 2u, 0x3f6aull, 0x0ull);
    {   /* 009e48b5 PUSH 0x3f */
        uint32_t v_ = 0x3fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e48b7u, 2u, 0xdb33ull, 0x0ull);
    {   /* 009e48b7 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009e48b9u, 1u, 0x59ull, 0x0ull);
    {   /* 009e48b9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009e48bau, 6u, 0xfffffcf09d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffcf0u), (uint8_t)((uint8_t)c->r[3]));  /* 009e48ba MOV byte ptr [EBP + -0x310],BL */
    s3_instruction(c, 0x009e48c0u, 6u, 0xfffffcf1bd8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xfffffcf1u);  /* 009e48c0 LEA EDI,dword ptr [EBP + -0x30f] */
    s3_instruction(c, 0x009e48c6u, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 009e48c6 STOSD.REP */
    s3_instruction(c, 0x009e48c8u, 2u, 0xab66ull, 0x0ull);
    stosw(c);  /* 009e48c8 STOSW */
    s3_instruction(c, 0x009e48cau, 1u, 0xaaull, 0x0ull);
    stosb(c);  /* 009e48ca STOSB */
    s3_instruction(c, 0x009e48cbu, 2u, 0xc033ull, 0x0ull);
    {   /* 009e48cb XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009e48cdu, 2u, 0x3f6aull, 0x0ull);
    {   /* 009e48cd PUSH 0x3f */
        uint32_t v_ = 0x3fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e48cfu, 6u, 0xfffffef09d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffef0u), (uint8_t)((uint8_t)c->r[3]));  /* 009e48cf MOV byte ptr [EBP + -0x110],BL */
    s3_instruction(c, 0x009e48d5u, 1u, 0x59ull, 0x0ull);
    {   /* 009e48d5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009e48d6u, 6u, 0xfffffef1bd8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xfffffef1u);  /* 009e48d6 LEA EDI,dword ptr [EBP + -0x10f] */
    s3_instruction(c, 0x009e48dcu, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 009e48dc STOSD.REP */
    s3_instruction(c, 0x009e48deu, 2u, 0xab66ull, 0x0ull);
    stosw(c);  /* 009e48de STOSW */
    s3_instruction(c, 0x009e48e0u, 1u, 0xaaull, 0x0ull);
    stosb(c);  /* 009e48e0 STOSB */
    s3_instruction(c, 0x009e48e1u, 2u, 0xc033ull, 0x0ull);
    {   /* 009e48e1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009e48e3u, 6u, 0xfffffdf09d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffdf0u), (uint8_t)((uint8_t)c->r[3]));  /* 009e48e3 MOV byte ptr [EBP + -0x210],BL */
    s3_instruction(c, 0x009e48e9u, 2u, 0x3f6aull, 0x0ull);
    {   /* 009e48e9 PUSH 0x3f */
        uint32_t v_ = 0x3fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e48ebu, 1u, 0x59ull, 0x0ull);
    {   /* 009e48eb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009e48ecu, 6u, 0xfffffdf1bd8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xfffffdf1u);  /* 009e48ec LEA EDI,dword ptr [EBP + -0x20f] */
    s3_instruction(c, 0x009e48f2u, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 009e48f2 STOSD.REP */
    s3_instruction(c, 0x009e48f4u, 2u, 0xab66ull, 0x0ull);
    stosw(c);  /* 009e48f4 STOSW */
    s3_instruction(c, 0x009e48f6u, 1u, 0xaaull, 0x0ull);
    stosb(c);  /* 009e48f6 STOSB */
    s3_instruction(c, 0x009e48f7u, 5u, 0xbe2e14a1ull, 0x0ull);
    c->r[0] = rd32(0xbe2e14u);  /* 009e48f7 MOV EAX,dword ptr [0xbe2e14] */
    s3_instruction(c, 0x009e48fcu, 7u, 0x100f845c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(0x100u));  /* 009e48fc MOV dword ptr [EBP + -0x8],0x100 */
    s3_instruction(c, 0x009e4903u, 2u, 0x88aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(c->r[0])) & 0xffu);  /* 009e4903 MOV CL,byte ptr [EAX] */
    s3_instruction(c, 0x009e4905u, 2u, 0xcb3aull, 0x0ull);
    {   /* 009e4905 CMP CL,BL */
        uint32_t a_ = (uint8_t)c->r[1], b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009e4907u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009e491f; }  /* 009e4907 JE 0x9e491f */
    s3_instruction(c, 0x009e4909u, 6u, 0xfffffcf0b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffcf0u);  /* 009e4909 LEA ESI,dword ptr [EBP + -0x310] */
    s3_instruction(c, 0x009e490fu, 2u, 0xf02bull, 0x0ull);
    {   /* 009e490f SUB ESI,EAX */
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
L_009e4911: ;
    s3_instruction(c, 0x009e4911u, 3u, 0xaaf180ull, 0x0ull);
    {   /* 009e4911 XOR CL,0xaa */
        uint32_t r_ = ((uint8_t)c->r[1] ^ 0xaau) & 0xffu;
        c->r[1] = (c->r[1] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009e4914u, 3u, 0x60c88ull, 0x0ull);
    wr8((c->r[6] + c->r[0]), (uint8_t)((uint8_t)c->r[1]));  /* 009e4914 MOV byte ptr [ESI + EAX*0x1],CL */
    s3_instruction(c, 0x009e4917u, 3u, 0x1488aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[0] + 0x1u))) & 0xffu);  /* 009e4917 MOV CL,byte ptr [EAX + 0x1] */
    s3_instruction(c, 0x009e491au, 1u, 0x40ull, 0x0ull);
    {   /* 009e491a INC EAX */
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
    s3_instruction(c, 0x009e491bu, 2u, 0xcb3aull, 0x0ull);
    {   /* 009e491b CMP CL,BL */
        uint32_t a_ = (uint8_t)c->r[1], b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009e491du, 2u, 0xf275ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_009e4911; }  /* 009e491d JNE 0x9e4911 */
L_009e491f: ;
    s3_instruction(c, 0x009e491fu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 009e491f LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009e4922u, 1u, 0x50ull, 0x0ull);
    {   /* 009e4922 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e4923u, 3u, 0xfc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 009e4923 LEA EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x009e4926u, 1u, 0x50ull, 0x0ull);
    {   /* 009e4926 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e4927u, 1u, 0x53ull, 0x0ull);
    {   /* 009e4927 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e4928u, 2u, 0xf6aull, 0x0ull);
    {   /* 009e4928 PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e492au, 1u, 0x53ull, 0x0ull);
    {   /* 009e492a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e492bu, 1u, 0x53ull, 0x0ull);
    {   /* 009e492b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e492cu, 1u, 0x53ull, 0x0ull);
    {   /* 009e492c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e492du, 6u, 0xfffffcf0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffcf0u);  /* 009e492d LEA EAX,dword ptr [EBP + -0x310] */
    s3_instruction(c, 0x009e4933u, 1u, 0x50ull, 0x0ull);
    {   /* 009e4933 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e4934u, 5u, 0x8000000268ull, 0x0ull);
    {   /* 009e4934 PUSH 0x80000002 */
        uint32_t v_ = 0x80000002u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e4939u, 6u, 0xbf05b015ffull, 0x0ull);
    {   /* 009e4939 CALL dword ptr [0xbf05b0] */
        uint32_t t_ = rd32(0xbf05b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x9e493fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009e493fu);
    s3_instruction(c, 0x009e493fu, 5u, 0xbe2e18a1ull, 0x0ull);
    c->r[0] = rd32(0xbe2e18u);  /* 009e493f MOV EAX,dword ptr [0xbe2e18] */
    s3_instruction(c, 0x009e4944u, 2u, 0x88aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(c->r[0])) & 0xffu);  /* 009e4944 MOV CL,byte ptr [EAX] */
    s3_instruction(c, 0x009e4946u, 2u, 0xcb3aull, 0x0ull);
    {   /* 009e4946 CMP CL,BL */
        uint32_t a_ = (uint8_t)c->r[1], b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009e4948u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009e4960; }  /* 009e4948 JE 0x9e4960 */
    s3_instruction(c, 0x009e494au, 6u, 0xfffffef0b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffef0u);  /* 009e494a LEA ESI,dword ptr [EBP + -0x110] */
    s3_instruction(c, 0x009e4950u, 2u, 0xf02bull, 0x0ull);
    {   /* 009e4950 SUB ESI,EAX */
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
L_009e4952: ;
    s3_instruction(c, 0x009e4952u, 3u, 0xaaf180ull, 0x0ull);
    {   /* 009e4952 XOR CL,0xaa */
        uint32_t r_ = ((uint8_t)c->r[1] ^ 0xaau) & 0xffu;
        c->r[1] = (c->r[1] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009e4955u, 3u, 0x60c88ull, 0x0ull);
    wr8((c->r[6] + c->r[0]), (uint8_t)((uint8_t)c->r[1]));  /* 009e4955 MOV byte ptr [ESI + EAX*0x1],CL */
    s3_instruction(c, 0x009e4958u, 3u, 0x1488aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[0] + 0x1u))) & 0xffu);  /* 009e4958 MOV CL,byte ptr [EAX + 0x1] */
    s3_instruction(c, 0x009e495bu, 1u, 0x40ull, 0x0ull);
    {   /* 009e495b INC EAX */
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
    s3_instruction(c, 0x009e495cu, 2u, 0xcb3aull, 0x0ull);
    {   /* 009e495c CMP CL,BL */
        uint32_t a_ = (uint8_t)c->r[1], b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009e495eu, 2u, 0xf275ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_009e4952; }  /* 009e495e JNE 0x9e4952 */
L_009e4960: ;
    s3_instruction(c, 0x009e4960u, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 009e4960 LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x009e4963u, 1u, 0x50ull, 0x0ull);
    {   /* 009e4963 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e4964u, 6u, 0xfffffbf0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffbf0u);  /* 009e4964 LEA EAX,dword ptr [EBP + -0x410] */
    s3_instruction(c, 0x009e496au, 1u, 0x50ull, 0x0ull);
    {   /* 009e496a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e496bu, 3u, 0xf4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 009e496b LEA EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009e496eu, 1u, 0x50ull, 0x0ull);
    {   /* 009e496e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e496fu, 1u, 0x53ull, 0x0ull);
    {   /* 009e496f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e4970u, 6u, 0xfffffef0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffef0u);  /* 009e4970 LEA EAX,dword ptr [EBP + -0x110] */
    s3_instruction(c, 0x009e4976u, 1u, 0x50ull, 0x0ull);
    {   /* 009e4976 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e4977u, 3u, 0xfc75ffull, 0x0ull);
    {   /* 009e4977 PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e497au, 6u, 0xbf05c015ffull, 0x0ull);
    {   /* 009e497a CALL dword ptr [0xbf05c0] */
        uint32_t t_ = rd32(0xbf05c0u);
        c->r[4] -= 4; wr32(c->r[4], 0x9e4980u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009e4980u);
    s3_instruction(c, 0x009e4980u, 2u, 0xc085ull, 0x0ull);
    {   /* 009e4980 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009e4982u, 2u, 0x4f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009e49d3; }  /* 009e4982 JNE 0x9e49d3 */
    s3_instruction(c, 0x009e4984u, 4u, 0x1f47d83ull, 0x0ull);
    {   /* 009e4984 CMP dword ptr [EBP + -0xc],0x1 */
        uint32_t ad_ = (c->r[5] + 0xfffffff4u);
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
    s3_instruction(c, 0x009e4988u, 2u, 0x4975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009e49d3; }  /* 009e4988 JNE 0x9e49d3 */
    s3_instruction(c, 0x009e498au, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 009e498a MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x009e498du, 7u, 0xfffffbef059c38ull, 0x0ull);
    {   /* 009e498d CMP byte ptr [EBP + EAX*0x1 + -0x411],BL */
        uint32_t ad_ = (c->r[5] + c->r[0] + 0xfffffbefu);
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
    s3_instruction(c, 0x009e4994u, 2u, 0x3d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009e49d3; }  /* 009e4994 JNE 0x9e49d3 */
    s3_instruction(c, 0x009e4996u, 5u, 0xbe2e10a1ull, 0x0ull);
    c->r[0] = rd32(0xbe2e10u);  /* 009e4996 MOV EAX,dword ptr [0xbe2e10] */
    s3_instruction(c, 0x009e499bu, 2u, 0x88aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(c->r[0])) & 0xffu);  /* 009e499b MOV CL,byte ptr [EAX] */
    s3_instruction(c, 0x009e499du, 2u, 0xcb3aull, 0x0ull);
    {   /* 009e499d CMP CL,BL */
        uint32_t a_ = (uint8_t)c->r[1], b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009e499fu, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009e49b7; }  /* 009e499f JE 0x9e49b7 */
    s3_instruction(c, 0x009e49a1u, 6u, 0xfffffdf0b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffdf0u);  /* 009e49a1 LEA ESI,dword ptr [EBP + -0x210] */
    s3_instruction(c, 0x009e49a7u, 2u, 0xf02bull, 0x0ull);
    {   /* 009e49a7 SUB ESI,EAX */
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
L_009e49a9: ;
    s3_instruction(c, 0x009e49a9u, 3u, 0xaaf180ull, 0x0ull);
    {   /* 009e49a9 XOR CL,0xaa */
        uint32_t r_ = ((uint8_t)c->r[1] ^ 0xaau) & 0xffu;
        c->r[1] = (c->r[1] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009e49acu, 3u, 0x60c88ull, 0x0ull);
    wr8((c->r[6] + c->r[0]), (uint8_t)((uint8_t)c->r[1]));  /* 009e49ac MOV byte ptr [ESI + EAX*0x1],CL */
    s3_instruction(c, 0x009e49afu, 3u, 0x1488aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[0] + 0x1u))) & 0xffu);  /* 009e49af MOV CL,byte ptr [EAX + 0x1] */
    s3_instruction(c, 0x009e49b2u, 1u, 0x40ull, 0x0ull);
    {   /* 009e49b2 INC EAX */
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
    s3_instruction(c, 0x009e49b3u, 2u, 0xcb3aull, 0x0ull);
    {   /* 009e49b3 CMP CL,BL */
        uint32_t a_ = (uint8_t)c->r[1], b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009e49b5u, 2u, 0xf275ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_009e49a9; }  /* 009e49b5 JNE 0x9e49a9 */
L_009e49b7: ;
    s3_instruction(c, 0x009e49b7u, 6u, 0xfffffdf0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffdf0u);  /* 009e49b7 LEA EAX,dword ptr [EBP + -0x210] */
    s3_instruction(c, 0x009e49bdu, 1u, 0x50ull, 0x0ull);
    {   /* 009e49bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e49beu, 6u, 0xfffffbf0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffbf0u);  /* 009e49be LEA EAX,dword ptr [EBP + -0x410] */
    s3_instruction(c, 0x009e49c4u, 1u, 0x50ull, 0x0ull);
    {   /* 009e49c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e49c5u, 5u, 0x7e5a0e8ull, 0x0ull);
    {   /* 009e49c5 CALL 0xa62f6a */
        c->r[4] -= 4; wr32(c->r[4], 0x9e49cau);
        recomp_call(c, 0xa62f6au);
    }
    s3_verify_return(c, 0x009e49cau);
    s3_instruction(c, 0x009e49cau, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 009e49ca MOV EBX,EAX */
    s3_instruction(c, 0x009e49ccu, 2u, 0xdbf7ull, 0x0ull);
    {   /* 009e49cc NEG EBX */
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
    s3_instruction(c, 0x009e49ceu, 1u, 0x59ull, 0x0ull);
    {   /* 009e49ce POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009e49cfu, 2u, 0xdb1bull, 0x0ull);
    {   /* 009e49cf SBB EBX,EBX */
        uint32_t a_ = c->r[3], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009e49d1u, 1u, 0x59ull, 0x0ull);
    {   /* 009e49d1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009e49d2u, 1u, 0x43ull, 0x0ull);
    {   /* 009e49d2 INC EBX */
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
L_009e49d3: ;
    s3_instruction(c, 0x009e49d3u, 3u, 0xfc75ffull, 0x0ull);
    {   /* 009e49d3 PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e49d6u, 6u, 0xbf05b415ffull, 0x0ull);
    {   /* 009e49d6 CALL dword ptr [0xbf05b4] */
        uint32_t t_ = rd32(0xbf05b4u);
        c->r[4] -= 4; wr32(c->r[4], 0x9e49dcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009e49dcu);
    s3_instruction(c, 0x009e49dcu, 1u, 0x5full, 0x0ull);
    {   /* 009e49dc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009e49ddu, 1u, 0x5eull, 0x0ull);
    {   /* 009e49dd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009e49deu, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 009e49de MOV EAX,EBX */
    s3_instruction(c, 0x009e49e0u, 1u, 0x5bull, 0x0ull);
    {   /* 009e49e0 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009e49e1u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009e49e1 LEAVE */
    s3_instruction(c, 0x009e49e2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009e49e2 RET */
}
void fn_009e49e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009e49e3u, 1u, 0x56ull, 0x0ull);
    {   /* 009e49e3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e49e4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009e49e4 MOV ESI,ECX */
    s3_instruction(c, 0x009e49e6u, 4u, 0x47e83ull, 0x0ull);
    {   /* 009e49e6 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x009e49eau, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009e49f7; }  /* 009e49ea JE 0x9e49f7 */
    s3_instruction(c, 0x009e49ecu, 2u, 0x6aull, 0x0ull);
    {   /* 009e49ec PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e49eeu, 5u, 0xf6e8ull, 0x0ull);
    {   /* 009e49ee CALL 0x9e4ae9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9e49f3u);
        recomp_call(c, 0x9e4ae9u);
    }
    s3_verify_return(c, 0x009e49f3u);
    s3_instruction(c, 0x009e49f3u, 4u, 0x46683ull, 0x0ull);
    {   /* 009e49f3 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009e49f7: ;
    s3_instruction(c, 0x009e49f7u, 1u, 0x5eull, 0x0ull);
    {   /* 009e49f7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009e49f8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009e49f8 RET */
}
void fn_009e4a36(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009e4a36u, 7u, 0xbec20c2583ull, 0x0ull);
    {   /* 009e4a36 AND dword ptr [0xbec20c],0x0 */
        uint32_t ad_ = 0xbec20cu;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009e4a3du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009e4a3d RET */
}
void fn_009e4a3e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009e4a3eu, 6u, 0xb3f17001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3f170u));  /* 009e4a3e MOV dword ptr [ECX],0xb3f170 */
    s3_instruction(c, 0x009e4a44u, 5u, 0x4a5e9ull, 0x0ull);
    c->eip = 0x9e4a44u; recomp_jump(c, 0x9e4eeeu); return;  /* 009e4a44 JMP 0x9e4eee */
}
