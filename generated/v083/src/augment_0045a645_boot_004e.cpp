#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_004e0101(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e0101u, 6u, 0xbec20c158bull, 0x0ull);
    c->r[2] = rd32(0xbec20cu);  /* 004e0101 MOV EDX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x004e0107u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 004e0107 MOV EAX,ECX */
    s3_instruction(c, 0x004e0109u, 3u, 0x4c183ull, 0x0ull);
    {   /* 004e0109 ADD ECX,0x4 */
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
    s3_instruction(c, 0x004e010cu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004e010c NEG EAX */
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
    s3_instruction(c, 0x004e010eu, 2u, 0xc01bull, 0x0ull);
    {   /* 004e010e SBB EAX,EAX */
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
    s3_instruction(c, 0x004e0110u, 2u, 0xc123ull, 0x0ull);
    {   /* 004e0110 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e0112u, 2u, 0xc933ull, 0x0ull);
    {   /* 004e0112 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e0114u, 6u, 0x888239ull, 0x0ull);
    {   /* 004e0114 CMP dword ptr [EDX + 0x88],EAX */
        uint32_t ad_ = (c->r[2] + 0x88u);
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
    s3_instruction(c, 0x004e011au, 3u, 0xc1940full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 004e011a SETE CL */
    s3_instruction(c, 0x004e011du, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 004e011d MOV EAX,ECX */
    s3_instruction(c, 0x004e011fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004e011f RET */
}
void fn_004e2a84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e2a84u, 1u, 0x55ull, 0x0ull);
    {   /* 004e2a84 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e2a85u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 004e2a85 MOV EBP,ESP */
    s3_instruction(c, 0x004e2a87u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004e2a87 SUB ESP,0x10 */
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
    s3_instruction(c, 0x004e2a8au, 1u, 0x53ull, 0x0ull);
    {   /* 004e2a8a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e2a8bu, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 004e2a8b MOV EBX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004e2a8eu, 2u, 0xdb85ull, 0x0ull);
    {   /* 004e2a8e TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e2a90u, 1u, 0x56ull, 0x0ull);
    {   /* 004e2a90 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e2a91u, 1u, 0x57ull, 0x0ull);
    {   /* 004e2a91 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e2a92u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 004e2a92 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004e2a95u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004e2a95 MOV ESI,ECX */
    s3_instruction(c, 0x004e2a97u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e2a97 MOV ECX,EDI */
    s3_instruction(c, 0x004e2a99u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e2aa2; }  /* 004e2a99 JE 0x4e2aa2 */
    s3_instruction(c, 0x004e2a9bu, 5u, 0xfff23b89e8ull, 0x0ull);
    {   /* 004e2a9b CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e2aa0u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x004e2aa0u);
    s3_instruction(c, 0x004e2aa0u, 2u, 0x7ebull, 0x0ull);
    goto L_004e2aa9;  /* 004e2aa0 JMP 0x4e2aa9 */
L_004e2aa2: ;
    s3_instruction(c, 0x004e2aa2u, 5u, 0xfff23b82e8ull, 0x0ull);
    {   /* 004e2aa2 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e2aa7u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x004e2aa7u);
    s3_instruction(c, 0x004e2aa7u, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 004e2aa7 MOV dword ptr [ESI],EAX */
L_004e2aa9: ;
    s3_instruction(c, 0x004e2aa9u, 2u, 0xdb85ull, 0x0ull);
    {   /* 004e2aa9 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e2aabu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004e2aab LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004e2aaeu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004e2ab3; }  /* 004e2aae JNE 0x4e2ab3 */
    s3_instruction(c, 0x004e2ab0u, 3u, 0x4468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x4u);  /* 004e2ab0 LEA EAX,dword ptr [ESI + 0x4] */
L_004e2ab3: ;
    s3_instruction(c, 0x004e2ab3u, 2u, 0xd6aull, 0x0ull);
    {   /* 004e2ab3 PUSH 0xd */
        uint32_t v_ = 0xdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e2ab5u, 1u, 0x50ull, 0x0ull);
    {   /* 004e2ab5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e2ab6u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e2ab6 MOV ECX,EDI */
    s3_instruction(c, 0x004e2ab8u, 5u, 0xfff4f79ae8ull, 0x0ull);
    {   /* 004e2ab8 CALL 0x432257 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e2abdu);
        recomp_call(c, 0x432257u);
    }
    s3_verify_return(c, 0x004e2abdu);
    s3_instruction(c, 0x004e2abdu, 2u, 0xdb85ull, 0x0ull);
    {   /* 004e2abd TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e2abfu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e2abf MOV ECX,EDI */
    s3_instruction(c, 0x004e2ac1u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e2aca; }  /* 004e2ac1 JE 0x4e2aca */
    s3_instruction(c, 0x004e2ac3u, 5u, 0xfff23b2be8ull, 0x0ull);
    {   /* 004e2ac3 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e2ac8u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x004e2ac8u);
    s3_instruction(c, 0x004e2ac8u, 2u, 0x8ebull, 0x0ull);
    goto L_004e2ad2;  /* 004e2ac8 JMP 0x4e2ad2 */
L_004e2aca: ;
    s3_instruction(c, 0x004e2acau, 5u, 0xfff23b24e8ull, 0x0ull);
    {   /* 004e2aca CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e2acfu);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x004e2acfu);
    s3_instruction(c, 0x004e2acfu, 3u, 0x114688ull, 0x0ull);
    wr8((c->r[6] + 0x11u), (uint8_t)((uint8_t)c->r[0]));  /* 004e2acf MOV byte ptr [ESI + 0x11],AL */
L_004e2ad2: ;
    s3_instruction(c, 0x004e2ad2u, 2u, 0xdb85ull, 0x0ull);
    {   /* 004e2ad2 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e2ad4u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e2ad4 MOV ECX,EDI */
    s3_instruction(c, 0x004e2ad6u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e2adf; }  /* 004e2ad6 JE 0x4e2adf */
    s3_instruction(c, 0x004e2ad8u, 5u, 0xfff23b16e8ull, 0x0ull);
    {   /* 004e2ad8 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e2addu);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x004e2addu);
    s3_instruction(c, 0x004e2addu, 2u, 0x8ebull, 0x0ull);
    goto L_004e2ae7;  /* 004e2add JMP 0x4e2ae7 */
L_004e2adf: ;
    s3_instruction(c, 0x004e2adfu, 5u, 0xfff23b0fe8ull, 0x0ull);
    {   /* 004e2adf CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e2ae4u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x004e2ae4u);
    s3_instruction(c, 0x004e2ae4u, 3u, 0x124688ull, 0x0ull);
    wr8((c->r[6] + 0x12u), (uint8_t)((uint8_t)c->r[0]));  /* 004e2ae4 MOV byte ptr [ESI + 0x12],AL */
L_004e2ae7: ;
    s3_instruction(c, 0x004e2ae7u, 2u, 0xdb85ull, 0x0ull);
    {   /* 004e2ae7 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e2ae9u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e2ae9 MOV ECX,EDI */
    s3_instruction(c, 0x004e2aebu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e2af4; }  /* 004e2aeb JE 0x4e2af4 */
    s3_instruction(c, 0x004e2aedu, 5u, 0xfff23b37e8ull, 0x0ull);
    {   /* 004e2aed CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e2af2u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x004e2af2u);
    s3_instruction(c, 0x004e2af2u, 2u, 0x8ebull, 0x0ull);
    goto L_004e2afc;  /* 004e2af2 JMP 0x4e2afc */
L_004e2af4: ;
    s3_instruction(c, 0x004e2af4u, 5u, 0xfff23b30e8ull, 0x0ull);
    {   /* 004e2af4 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e2af9u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x004e2af9u);
    s3_instruction(c, 0x004e2af9u, 3u, 0x134689ull, 0x0ull);
    wr32((c->r[6] + 0x13u), (uint32_t)(c->r[0]));  /* 004e2af9 MOV dword ptr [ESI + 0x13],EAX */
L_004e2afc: ;
    s3_instruction(c, 0x004e2afcu, 2u, 0xdb85ull, 0x0ull);
    {   /* 004e2afc TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e2afeu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e2afe MOV ECX,EDI */
    s3_instruction(c, 0x004e2b00u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e2b09; }  /* 004e2b00 JE 0x4e2b09 */
    s3_instruction(c, 0x004e2b02u, 5u, 0xfff23b22e8ull, 0x0ull);
    {   /* 004e2b02 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e2b07u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x004e2b07u);
    s3_instruction(c, 0x004e2b07u, 2u, 0x8ebull, 0x0ull);
    goto L_004e2b11;  /* 004e2b07 JMP 0x4e2b11 */
L_004e2b09: ;
    s3_instruction(c, 0x004e2b09u, 5u, 0xfff23b1be8ull, 0x0ull);
    {   /* 004e2b09 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e2b0eu);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x004e2b0eu);
    s3_instruction(c, 0x004e2b0eu, 3u, 0x174689ull, 0x0ull);
    wr32((c->r[6] + 0x17u), (uint32_t)(c->r[0]));  /* 004e2b0e MOV dword ptr [ESI + 0x17],EAX */
L_004e2b11: ;
    s3_instruction(c, 0x004e2b11u, 2u, 0x186aull, 0x0ull);
    {   /* 004e2b11 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e2b13u, 3u, 0x1b468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x1bu);  /* 004e2b13 LEA EAX,dword ptr [ESI + 0x1b] */
    s3_instruction(c, 0x004e2b16u, 1u, 0x50ull, 0x0ull);
    {   /* 004e2b16 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e2b17u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e2b17 MOV ECX,EDI */
    s3_instruction(c, 0x004e2b19u, 5u, 0xfff4f739e8ull, 0x0ull);
    {   /* 004e2b19 CALL 0x432257 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e2b1eu);
        recomp_call(c, 0x432257u);
    }
    s3_verify_return(c, 0x004e2b1eu);
    s3_instruction(c, 0x004e2b1eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e2b1e MOV ECX,EDI */
    s3_instruction(c, 0x004e2b20u, 5u, 0xfff23acee8ull, 0x0ull);
    {   /* 004e2b20 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e2b25u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x004e2b25u);
    s3_instruction(c, 0x004e2b25u, 3u, 0x33568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x33u);  /* 004e2b25 LEA EDX,dword ptr [ESI + 0x33] */
    s3_instruction(c, 0x004e2b28u, 2u, 0xc88aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((uint8_t)c->r[0]) & 0xffu);  /* 004e2b28 MOV CL,AL */
    s3_instruction(c, 0x004e2b2au, 5u, 0x554be8ull, 0x0ull);
    {   /* 004e2b2a CALL 0x4e807a */
        c->r[4] -= 4; wr32(c->r[4], 0x4e2b2fu);
        recomp_call(c, 0x4e807au);
    }
    s3_verify_return(c, 0x004e2b2fu);
    s3_instruction(c, 0x004e2b2fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e2b2f MOV ECX,EDI */
    s3_instruction(c, 0x004e2b31u, 3u, 0x354689ull, 0x0ull);
    wr32((c->r[6] + 0x35u), (uint32_t)(c->r[0]));  /* 004e2b31 MOV dword ptr [ESI + 0x35],EAX */
    s3_instruction(c, 0x004e2b34u, 5u, 0xfff41bd3e8ull, 0x0ull);
    {   /* 004e2b34 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e2b39u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x004e2b39u);
    s3_instruction(c, 0x004e2b39u, 3u, 0x395e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x39u);  /* 004e2b39 LEA EBX,dword ptr [ESI + 0x39] */
    s3_instruction(c, 0x004e2b3cu, 2u, 0xd38bull, 0x0ull);
    c->r[2] = c->r[3];  /* 004e2b3c MOV EDX,EBX */
    s3_instruction(c, 0x004e2b3eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e2b3e MOV ECX,EAX */
    s3_instruction(c, 0x004e2b40u, 5u, 0x55a6e8ull, 0x0ull);
    {   /* 004e2b40 CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x4e2b45u);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x004e2b45u);
    s3_instruction(c, 0x004e2b45u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e2b45 MOV ECX,EDI */
    s3_instruction(c, 0x004e2b47u, 3u, 0x3d4689ull, 0x0ull);
    wr32((c->r[6] + 0x3du), (uint32_t)(c->r[0]));  /* 004e2b47 MOV dword ptr [ESI + 0x3d],EAX */
    s3_instruction(c, 0x004e2b4au, 5u, 0xfff41bbde8ull, 0x0ull);
    {   /* 004e2b4a CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e2b4fu);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x004e2b4fu);
    s3_instruction(c, 0x004e2b4fu, 3u, 0x41568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x41u);  /* 004e2b4f LEA EDX,dword ptr [ESI + 0x41] */
    s3_instruction(c, 0x004e2b52u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e2b52 MOV ECX,EAX */
    s3_instruction(c, 0x004e2b54u, 5u, 0x5592e8ull, 0x0ull);
    {   /* 004e2b54 CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x4e2b59u);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x004e2b59u);
    s3_instruction(c, 0x004e2b59u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e2b59 MOV ECX,EDI */
    s3_instruction(c, 0x004e2b5bu, 3u, 0x454689ull, 0x0ull);
    wr32((c->r[6] + 0x45u), (uint32_t)(c->r[0]));  /* 004e2b5b MOV dword ptr [ESI + 0x45],EAX */
    s3_instruction(c, 0x004e2b5eu, 5u, 0xfff41ba9e8ull, 0x0ull);
    {   /* 004e2b5e CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e2b63u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x004e2b63u);
    s3_instruction(c, 0x004e2b63u, 3u, 0x49568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x49u);  /* 004e2b63 LEA EDX,dword ptr [ESI + 0x49] */
    s3_instruction(c, 0x004e2b66u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e2b66 MOV ECX,EAX */
    s3_instruction(c, 0x004e2b68u, 5u, 0x557ee8ull, 0x0ull);
    {   /* 004e2b68 CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x4e2b6du);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x004e2b6du);
    s3_instruction(c, 0x004e2b6du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e2b6d MOV ECX,EDI */
    s3_instruction(c, 0x004e2b6fu, 3u, 0x4d4689ull, 0x0ull);
    wr32((c->r[6] + 0x4du), (uint32_t)(c->r[0]));  /* 004e2b6f MOV dword ptr [ESI + 0x4d],EAX */
    s3_instruction(c, 0x004e2b72u, 5u, 0xfff41b95e8ull, 0x0ull);
    {   /* 004e2b72 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e2b77u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x004e2b77u);
    s3_instruction(c, 0x004e2b77u, 3u, 0x51568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x51u);  /* 004e2b77 LEA EDX,dword ptr [ESI + 0x51] */
    s3_instruction(c, 0x004e2b7au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e2b7a MOV ECX,EAX */
    s3_instruction(c, 0x004e2b7cu, 5u, 0x556ae8ull, 0x0ull);
    {   /* 004e2b7c CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x4e2b81u);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x004e2b81u);
    s3_instruction(c, 0x004e2b81u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e2b81 MOV ECX,EDI */
    s3_instruction(c, 0x004e2b83u, 3u, 0x554689ull, 0x0ull);
    wr32((c->r[6] + 0x55u), (uint32_t)(c->r[0]));  /* 004e2b83 MOV dword ptr [ESI + 0x55],EAX */
    s3_instruction(c, 0x004e2b86u, 5u, 0xfff41b81e8ull, 0x0ull);
    {   /* 004e2b86 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e2b8bu);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x004e2b8bu);
    s3_instruction(c, 0x004e2b8bu, 3u, 0x59568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x59u);  /* 004e2b8b LEA EDX,dword ptr [ESI + 0x59] */
    s3_instruction(c, 0x004e2b8eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e2b8e MOV ECX,EAX */
    s3_instruction(c, 0x004e2b90u, 5u, 0x5556e8ull, 0x0ull);
    {   /* 004e2b90 CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x4e2b95u);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x004e2b95u);
    s3_instruction(c, 0x004e2b95u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e2b95 MOV ECX,EDI */
    s3_instruction(c, 0x004e2b97u, 3u, 0x5d4689ull, 0x0ull);
    wr32((c->r[6] + 0x5du), (uint32_t)(c->r[0]));  /* 004e2b97 MOV dword ptr [ESI + 0x5d],EAX */
    s3_instruction(c, 0x004e2b9au, 5u, 0xfff41b6de8ull, 0x0ull);
    {   /* 004e2b9a CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e2b9fu);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x004e2b9fu);
    s3_instruction(c, 0x004e2b9fu, 3u, 0x61568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x61u);  /* 004e2b9f LEA EDX,dword ptr [ESI + 0x61] */
    s3_instruction(c, 0x004e2ba2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e2ba2 MOV ECX,EAX */
    s3_instruction(c, 0x004e2ba4u, 5u, 0x5542e8ull, 0x0ull);
    {   /* 004e2ba4 CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x4e2ba9u);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x004e2ba9u);
    s3_instruction(c, 0x004e2ba9u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e2ba9 MOV ECX,EDI */
    s3_instruction(c, 0x004e2babu, 3u, 0x654689ull, 0x0ull);
    wr32((c->r[6] + 0x65u), (uint32_t)(c->r[0]));  /* 004e2bab MOV dword ptr [ESI + 0x65],EAX */
    s3_instruction(c, 0x004e2baeu, 5u, 0xfff41b59e8ull, 0x0ull);
    {   /* 004e2bae CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e2bb3u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x004e2bb3u);
    s3_instruction(c, 0x004e2bb3u, 3u, 0x69568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x69u);  /* 004e2bb3 LEA EDX,dword ptr [ESI + 0x69] */
    s3_instruction(c, 0x004e2bb6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e2bb6 MOV ECX,EAX */
    s3_instruction(c, 0x004e2bb8u, 5u, 0x552ee8ull, 0x0ull);
    {   /* 004e2bb8 CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x4e2bbdu);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x004e2bbdu);
    s3_instruction(c, 0x004e2bbdu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e2bbd MOV ECX,EDI */
    s3_instruction(c, 0x004e2bbfu, 3u, 0x6d4689ull, 0x0ull);
    wr32((c->r[6] + 0x6du), (uint32_t)(c->r[0]));  /* 004e2bbf MOV dword ptr [ESI + 0x6d],EAX */
    s3_instruction(c, 0x004e2bc2u, 5u, 0xfff41b45e8ull, 0x0ull);
    {   /* 004e2bc2 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e2bc7u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x004e2bc7u);
    s3_instruction(c, 0x004e2bc7u, 3u, 0x71568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x71u);  /* 004e2bc7 LEA EDX,dword ptr [ESI + 0x71] */
    s3_instruction(c, 0x004e2bcau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e2bca MOV ECX,EAX */
    s3_instruction(c, 0x004e2bccu, 5u, 0x551ae8ull, 0x0ull);
    {   /* 004e2bcc CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x4e2bd1u);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x004e2bd1u);
    s3_instruction(c, 0x004e2bd1u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e2bd1 MOV ECX,EDI */
    s3_instruction(c, 0x004e2bd3u, 3u, 0x754689ull, 0x0ull);
    wr32((c->r[6] + 0x75u), (uint32_t)(c->r[0]));  /* 004e2bd3 MOV dword ptr [ESI + 0x75],EAX */
    s3_instruction(c, 0x004e2bd6u, 5u, 0xfff41b31e8ull, 0x0ull);
    {   /* 004e2bd6 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e2bdbu);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x004e2bdbu);
    s3_instruction(c, 0x004e2bdbu, 3u, 0x79568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x79u);  /* 004e2bdb LEA EDX,dword ptr [ESI + 0x79] */
    s3_instruction(c, 0x004e2bdeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e2bde MOV ECX,EAX */
    s3_instruction(c, 0x004e2be0u, 5u, 0x5506e8ull, 0x0ull);
    {   /* 004e2be0 CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x4e2be5u);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x004e2be5u);
    s3_instruction(c, 0x004e2be5u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e2be5 MOV ECX,EDI */
    s3_instruction(c, 0x004e2be7u, 3u, 0x7d4689ull, 0x0ull);
    wr32((c->r[6] + 0x7du), (uint32_t)(c->r[0]));  /* 004e2be7 MOV dword ptr [ESI + 0x7d],EAX */
    s3_instruction(c, 0x004e2beau, 5u, 0xfff41b1de8ull, 0x0ull);
    {   /* 004e2bea CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e2befu);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x004e2befu);
    s3_instruction(c, 0x004e2befu, 6u, 0x81968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x81u);  /* 004e2bef LEA EDX,dword ptr [ESI + 0x81] */
    s3_instruction(c, 0x004e2bf5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e2bf5 MOV ECX,EAX */
    s3_instruction(c, 0x004e2bf7u, 5u, 0x54efe8ull, 0x0ull);
    {   /* 004e2bf7 CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x4e2bfcu);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x004e2bfcu);
    s3_instruction(c, 0x004e2bfcu, 3u, 0x3d76ffull, 0x0ull);
    {   /* 004e2bfc PUSH dword ptr [ESI + 0x3d] */
        uint32_t v_ = rd32((c->r[6] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e2bffu, 6u, 0x858689ull, 0x0ull);
    wr32((c->r[6] + 0x85u), (uint32_t)(c->r[0]));  /* 004e2bff MOV dword ptr [ESI + 0x85],EAX */
    s3_instruction(c, 0x004e2c05u, 1u, 0x53ull, 0x0ull);
    {   /* 004e2c05 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e2c06u, 5u, 0xfff91ad2e8ull, 0x0ull);
    {   /* 004e2c06 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4e2c0bu);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x004e2c0bu);
    s3_instruction(c, 0x004e2c0bu, 1u, 0x59ull, 0x0ull);
    {   /* 004e2c0b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e2c0cu, 1u, 0x59ull, 0x0ull);
    {   /* 004e2c0c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e2c0du, 3u, 0xc8bf0full, 0x0ull);
    c->r[1] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 004e2c0d MOVSX ECX,AX */
    s3_instruction(c, 0x004e2c10u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 004e2c10 MOV EAX,ECX */
    s3_instruction(c, 0x004e2c12u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004e2c12 CDQ */
    s3_instruction(c, 0x004e2c13u, 2u, 0x646aull, 0x0ull);
    {   /* 004e2c13 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e2c15u, 1u, 0x5bull, 0x0ull);
    {   /* 004e2c15 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004e2c16u, 2u, 0xfbf7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[3]), 0x4e2c16u);  /* 004e2c16 IDIV EBX */
    s3_instruction(c, 0x004e2c18u, 3u, 0x16f883ull, 0x0ull);
    {   /* 004e2c18 CMP EAX,0x16 */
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
    s3_instruction(c, 0x004e2c1bu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e2c25; }  /* 004e2c1b JE 0x4e2c25 */
    s3_instruction(c, 0x004e2c1du, 6u, 0x7d1f981ull, 0x0ull);
    {   /* 004e2c1d CMP ECX,0x7d1 */
        uint32_t a_ = c->r[1], b_ = 0x7d1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e2c23u, 2u, 0x2275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004e2c47; }  /* 004e2c23 JNE 0x4e2c47 */
L_004e2c25: ;
    s3_instruction(c, 0x004e2c25u, 6u, 0x89968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x89u);  /* 004e2c25 LEA EDX,dword ptr [ESI + 0x89] */
    s3_instruction(c, 0x004e2c2bu, 3u, 0xc93366ull, 0x0ull);
    {   /* 004e2c2b XOR CX,CX */
        uint32_t r_ = ((uint16_t)c->r[1] ^ (uint16_t)c->r[1]) & 0xffffu;
        c->r[1] = (c->r[1] & 0xffff0000u) | ((r_) & 0xffffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e2c2eu, 5u, 0x54b8e8ull, 0x0ull);
    {   /* 004e2c2e CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x4e2c33u);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x004e2c33u);
    s3_instruction(c, 0x004e2c33u, 1u, 0x57ull, 0x0ull);
    {   /* 004e2c33 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e2c34u, 6u, 0xbd8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xbdu);  /* 004e2c34 LEA ECX,dword ptr [ESI + 0xbd] */
    s3_instruction(c, 0x004e2c3au, 6u, 0x8d8689ull, 0x0ull);
    wr32((c->r[6] + 0x8du), (uint32_t)(c->r[0]));  /* 004e2c3a MOV dword ptr [ESI + 0x8d],EAX */
    s3_instruction(c, 0x004e2c40u, 5u, 0xfffffb00e8ull, 0x0ull);
    {   /* 004e2c40 CALL 0x4e2745 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e2c45u);
        recomp_call(c, 0x4e2745u);
    }
    s3_verify_return(c, 0x004e2c45u);
    s3_instruction(c, 0x004e2c45u, 2u, 0x25ebull, 0x0ull);
    goto L_004e2c6c;  /* 004e2c45 JMP 0x4e2c6c */
L_004e2c47: ;
    s3_instruction(c, 0x004e2c47u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e2c47 MOV ECX,EDI */
    s3_instruction(c, 0x004e2c49u, 5u, 0xfff41abee8ull, 0x0ull);
    {   /* 004e2c49 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e2c4eu);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x004e2c4eu);
    s3_instruction(c, 0x004e2c4eu, 6u, 0x89968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x89u);  /* 004e2c4e LEA EDX,dword ptr [ESI + 0x89] */
    s3_instruction(c, 0x004e2c54u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e2c54 MOV ECX,EAX */
    s3_instruction(c, 0x004e2c56u, 5u, 0x5490e8ull, 0x0ull);
    {   /* 004e2c56 CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x4e2c5bu);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x004e2c5bu);
    s3_instruction(c, 0x004e2c5bu, 6u, 0xbd8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xbdu);  /* 004e2c5b LEA ECX,dword ptr [ESI + 0xbd] */
    s3_instruction(c, 0x004e2c61u, 6u, 0x8d8689ull, 0x0ull);
    wr32((c->r[6] + 0x8du), (uint32_t)(c->r[0]));  /* 004e2c61 MOV dword ptr [ESI + 0x8d],EAX */
    s3_instruction(c, 0x004e2c67u, 5u, 0xfff91a37e8ull, 0x0ull);
    {   /* 004e2c67 CALL 0x4746a3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e2c6cu);
        recomp_call(c, 0x4746a3u);
    }
    s3_verify_return(c, 0x004e2c6cu);
L_004e2c6c: ;
    s3_instruction(c, 0x004e2c6cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e2c6c MOV ECX,EDI */
    s3_instruction(c, 0x004e2c6eu, 5u, 0xfff239b6e8ull, 0x0ull);
    {   /* 004e2c6e CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e2c73u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x004e2c73u);
    s3_instruction(c, 0x004e2c73u, 6u, 0x91968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x91u);  /* 004e2c73 LEA EDX,dword ptr [ESI + 0x91] */
    s3_instruction(c, 0x004e2c79u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e2c79 MOV ECX,EAX */
    s3_instruction(c, 0x004e2c7bu, 5u, 0xfff33931e8ull, 0x0ull);
    {   /* 004e2c7b CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e2c80u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x004e2c80u);
    s3_instruction(c, 0x004e2c80u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e2c80 MOV ECX,EDI */
    s3_instruction(c, 0x004e2c82u, 6u, 0x998689ull, 0x0ull);
    wr32((c->r[6] + 0x99u), (uint32_t)(c->r[0]));  /* 004e2c82 MOV dword ptr [ESI + 0x99],EAX */
    s3_instruction(c, 0x004e2c88u, 5u, 0xfff41a7fe8ull, 0x0ull);
    {   /* 004e2c88 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e2c8du);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x004e2c8du);
    s3_instruction(c, 0x004e2c8du, 6u, 0x9d968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x9du);  /* 004e2c8d LEA EDX,dword ptr [ESI + 0x9d] */
    s3_instruction(c, 0x004e2c93u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e2c93 MOV ECX,EAX */
    s3_instruction(c, 0x004e2c95u, 5u, 0x5451e8ull, 0x0ull);
    {   /* 004e2c95 CALL 0x4e80eb */
        c->r[4] -= 4; wr32(c->r[4], 0x4e2c9au);
        recomp_call(c, 0x4e80ebu);
    }
    s3_verify_return(c, 0x004e2c9au);
    s3_instruction(c, 0x004e2c9au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e2c9a MOV ECX,EDI */
    s3_instruction(c, 0x004e2c9cu, 6u, 0xa18689ull, 0x0ull);
    wr32((c->r[6] + 0xa1u), (uint32_t)(c->r[0]));  /* 004e2c9c MOV dword ptr [ESI + 0xa1],EAX */
    s3_instruction(c, 0x004e2ca2u, 5u, 0xfff23982e8ull, 0x0ull);
    {   /* 004e2ca2 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e2ca7u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x004e2ca7u);
    s3_instruction(c, 0x004e2ca7u, 6u, 0xb1968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0xb1u);  /* 004e2ca7 LEA EDX,dword ptr [ESI + 0xb1] */
    s3_instruction(c, 0x004e2cadu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e2cad MOV ECX,EAX */
    s3_instruction(c, 0x004e2cafu, 5u, 0xfff338fde8ull, 0x0ull);
    {   /* 004e2caf CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e2cb4u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x004e2cb4u);
    s3_instruction(c, 0x004e2cb4u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e2cb4 MOV ECX,EDI */
    s3_instruction(c, 0x004e2cb6u, 6u, 0xb98689ull, 0x0ull);
    wr32((c->r[6] + 0xb9u), (uint32_t)(c->r[0]));  /* 004e2cb6 MOV dword ptr [ESI + 0xb9],EAX */
    s3_instruction(c, 0x004e2cbcu, 5u, 0xfff23968e8ull, 0x0ull);
    {   /* 004e2cbc CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e2cc1u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x004e2cc1u);
    s3_instruction(c, 0x004e2cc1u, 6u, 0xd1968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0xd1u);  /* 004e2cc1 LEA EDX,dword ptr [ESI + 0xd1] */
    s3_instruction(c, 0x004e2cc7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e2cc7 MOV ECX,EAX */
    s3_instruction(c, 0x004e2cc9u, 5u, 0x54d2e8ull, 0x0ull);
    {   /* 004e2cc9 CALL 0x4e81a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e2cceu);
        recomp_call(c, 0x4e81a0u);
    }
    s3_verify_return(c, 0x004e2cceu);
    s3_instruction(c, 0x004e2cceu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e2cce MOV ECX,EDI */
    s3_instruction(c, 0x004e2cd0u, 6u, 0xd98689ull, 0x0ull);
    wr32((c->r[6] + 0xd9u), (uint32_t)(c->r[0]));  /* 004e2cd0 MOV dword ptr [ESI + 0xd9],EAX */
    s3_instruction(c, 0x004e2cd6u, 5u, 0xfff23918e8ull, 0x0ull);
    {   /* 004e2cd6 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e2cdbu);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x004e2cdbu);
    s3_instruction(c, 0x004e2cdbu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e2cdb MOV ECX,EDI */
    s3_instruction(c, 0x004e2cddu, 6u, 0xdd8688ull, 0x0ull);
    wr8((c->r[6] + 0xddu), (uint8_t)((uint8_t)c->r[0]));  /* 004e2cdd MOV byte ptr [ESI + 0xdd],AL */
    s3_instruction(c, 0x004e2ce3u, 5u, 0xfff23941e8ull, 0x0ull);
    {   /* 004e2ce3 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e2ce8u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x004e2ce8u);
    s3_instruction(c, 0x004e2ce8u, 1u, 0x5full, 0x0ull);
    {   /* 004e2ce8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004e2ce9u, 6u, 0xe38689ull, 0x0ull);
    wr32((c->r[6] + 0xe3u), (uint32_t)(c->r[0]));  /* 004e2ce9 MOV dword ptr [ESI + 0xe3],EAX */
    s3_instruction(c, 0x004e2cefu, 1u, 0x5eull, 0x0ull);
    {   /* 004e2cef POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e2cf0u, 1u, 0x5bull, 0x0ull);
    {   /* 004e2cf0 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004e2cf1u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004e2cf1 LEAVE */
    s3_instruction(c, 0x004e2cf2u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004e2cf2 RET 0x8 */
}
void fn_004e2cf5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e2cf5u, 1u, 0x56ull, 0x0ull);
    {   /* 004e2cf5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e2cf6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004e2cf6 MOV ESI,ECX */
    s3_instruction(c, 0x004e2cf8u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 004e2cf8 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x004e2cfcu, 5u, 0xfff23928e8ull, 0x0ull);
    {   /* 004e2cfc CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e2d01u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x004e2d01u);
    s3_instruction(c, 0x004e2d01u, 6u, 0xa5968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0xa5u);  /* 004e2d01 LEA EDX,dword ptr [ESI + 0xa5] */
    s3_instruction(c, 0x004e2d07u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e2d07 MOV ECX,EAX */
    s3_instruction(c, 0x004e2d09u, 5u, 0xfff338a3e8ull, 0x0ull);
    {   /* 004e2d09 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e2d0eu);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x004e2d0eu);
    s3_instruction(c, 0x004e2d0eu, 6u, 0xad8689ull, 0x0ull);
    wr32((c->r[6] + 0xadu), (uint32_t)(c->r[0]));  /* 004e2d0e MOV dword ptr [ESI + 0xad],EAX */
    s3_instruction(c, 0x004e2d14u, 1u, 0x5eull, 0x0ull);
    {   /* 004e2d14 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e2d15u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e2d15 RET 0x4 */
}
void fn_004e33d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e33d8u, 1u, 0x56ull, 0x0ull);
    {   /* 004e33d8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e33d9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004e33d9 MOV ESI,ECX */
    s3_instruction(c, 0x004e33dbu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004e33db MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004e33ddu, 3u, 0x1850ffull, 0x0ull);
    {   /* 004e33dd CALL dword ptr [EAX + 0x18] */
        uint32_t t_ = rd32((c->r[0] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], 0x4e33e0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004e33e0u);
    s3_instruction(c, 0x004e33e0u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 004e33e0 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x004e33e4u, 1u, 0x50ull, 0x0ull);
    {   /* 004e33e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e33e5u, 5u, 0xfff2315fe8ull, 0x0ull);
    {   /* 004e33e5 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e33eau);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x004e33eau);
    s3_instruction(c, 0x004e33eau, 4u, 0x82474ffull, 0x0ull);
    {   /* 004e33ea PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e33eeu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004e33ee MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004e33f0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004e33f0 MOV ECX,ESI */
    s3_instruction(c, 0x004e33f2u, 3u, 0x7450ffull, 0x0ull);
    {   /* 004e33f2 CALL dword ptr [EAX + 0x74] */
        uint32_t t_ = rd32((c->r[0] + 0x74u));
        c->r[4] -= 4; wr32(c->r[4], 0x4e33f5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004e33f5u);
    s3_instruction(c, 0x004e33f5u, 1u, 0x5eull, 0x0ull);
    {   /* 004e33f5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e33f6u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e33f6 RET 0x4 */
}
void fn_004e4003(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e4003u, 1u, 0x56ull, 0x0ull);
    {   /* 004e4003 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e4004u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004e4004 MOV ESI,ECX */
    s3_instruction(c, 0x004e4006u, 1u, 0x57ull, 0x0ull);
    {   /* 004e4006 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e4007u, 6u, 0xbe78d83d8bull, 0x0ull);
    c->r[7] = rd32(0xbe78d8u);  /* 004e4007 MOV EDI,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x004e400du, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 004e400d LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004e4010u, 5u, 0xfff44728e8ull, 0x0ull);
    {   /* 004e4010 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4e4015u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004e4015u);
    s3_instruction(c, 0x004e4015u, 1u, 0x50ull, 0x0ull);
    {   /* 004e4015 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e4016u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e4016 MOV ECX,EDI */
    s3_instruction(c, 0x004e4018u, 5u, 0xef25ee8ull, 0x0ull);
    {   /* 004e4018 CALL 0x5d327b */
        c->r[4] -= 4; wr32(c->r[4], 0x4e401du);
        CALL_FN(005d327b);
    }
    s3_verify_return(c, 0x004e401du);
    s3_instruction(c, 0x004e401du, 2u, 0xc085ull, 0x0ull);
    {   /* 004e401d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e401fu, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e403a; }  /* 004e401f JE 0x4e403a */
    s3_instruction(c, 0x004e4021u, 3u, 0x6976ffull, 0x0ull);
    {   /* 004e4021 PUSH dword ptr [ESI + 0x69] */
        uint32_t v_ = rd32((c->r[6] + 0x69u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e4024u, 3u, 0x61c683ull, 0x0ull);
    {   /* 004e4024 ADD ESI,0x61 */
        uint32_t a_ = c->r[6], b_ = 0x61u;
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
    s3_instruction(c, 0x004e4027u, 1u, 0x56ull, 0x0ull);
    {   /* 004e4027 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e4028u, 5u, 0xfff32536e8ull, 0x0ull);
    {   /* 004e4028 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e402du);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x004e402du);
    s3_instruction(c, 0x004e402du, 1u, 0x59ull, 0x0ull);
    {   /* 004e402d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e402eu, 1u, 0x59ull, 0x0ull);
    {   /* 004e402e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e402fu, 2u, 0xc933ull, 0x0ull);
    {   /* 004e402f XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e4031u, 2u, 0xc085ull, 0x0ull);
    {   /* 004e4031 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e4033u, 3u, 0xc19e0full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((((c->eflags_zf || c->eflags_sf != c->eflags_of)) ? 1u : 0u) & 0xffu);  /* 004e4033 SETLE CL */
    s3_instruction(c, 0x004e4036u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 004e4036 MOV EAX,ECX */
    s3_instruction(c, 0x004e4038u, 2u, 0x7ebull, 0x0ull);
    goto L_004e4041;  /* 004e4038 JMP 0x4e4041 */
L_004e403a: ;
    s3_instruction(c, 0x004e403au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004e403a MOV ECX,ESI */
    s3_instruction(c, 0x004e403cu, 5u, 0x3e8ull, 0x0ull);
    {   /* 004e403c CALL 0x4e4044 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e4041u);
        CALL_FN(004e4044);
    }
    s3_verify_return(c, 0x004e4041u);
L_004e4041: ;
    s3_instruction(c, 0x004e4041u, 1u, 0x5full, 0x0ull);
    {   /* 004e4041 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004e4042u, 1u, 0x5eull, 0x0ull);
    {   /* 004e4042 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e4043u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004e4043 RET */
}
void fn_004e4044(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e4044u, 5u, 0xaf30b068ull, 0x0ull);
    {   /* 004e4044 PUSH 0xaf30b0 */
        uint32_t v_ = 0xaf30b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e4049u, 3u, 0x59c183ull, 0x0ull);
    {   /* 004e4049 ADD ECX,0x59 */
        uint32_t a_ = c->r[1], b_ = 0x59u;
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
    s3_instruction(c, 0x004e404cu, 1u, 0x51ull, 0x0ull);
    {   /* 004e404c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e404du, 6u, 0xbf03b415ffull, 0x0ull);
    {   /* 004e404d CALL dword ptr [0xbf03b4] */
        uint32_t t_ = rd32(0xbf03b4u);
        c->r[4] -= 4; wr32(c->r[4], 0x4e4053u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004e4053u);
    s3_instruction(c, 0x004e4053u, 2u, 0xc933ull, 0x0ull);
    {   /* 004e4053 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e4055u, 2u, 0xc085ull, 0x0ull);
    {   /* 004e4055 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e4057u, 3u, 0xc19d0full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_sf == c->eflags_of) ? 1u : 0u) & 0xffu);  /* 004e4057 SETGE CL */
    s3_instruction(c, 0x004e405au, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 004e405a MOV EAX,ECX */
    s3_instruction(c, 0x004e405cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004e405c RET */
}
void fn_004e4345(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e4345u, 5u, 0xa869fcb8ull, 0x0ull);
    c->r[0] = 0xa869fcu;  /* 004e4345 MOV EAX,0xa869fc */
    s3_instruction(c, 0x004e434au, 5u, 0x57c849e8ull, 0x0ull);
    {   /* 004e434a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e434fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004e434fu);
    s3_instruction(c, 0x004e434fu, 1u, 0x51ull, 0x0ull);
    {   /* 004e434f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e4350u, 1u, 0x51ull, 0x0ull);
    {   /* 004e4350 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e4351u, 1u, 0x56ull, 0x0ull);
    {   /* 004e4351 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e4352u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004e4352 MOV ESI,ECX */
    s3_instruction(c, 0x004e4354u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 004e4354 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004e4357u, 5u, 0xea68ull, 0x0ull);
    {   /* 004e4357 PUSH 0xea */
        uint32_t v_ = 0xeau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e435cu, 1u, 0x56ull, 0x0ull);
    {   /* 004e435c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e435du, 5u, 0xfff4def5e8ull, 0x0ull);
    {   /* 004e435d CALL 0x432257 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e4362u);
        recomp_call(c, 0x432257u);
    }
    s3_verify_return(c, 0x004e4362u);
    s3_instruction(c, 0x004e4362u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 004e4362 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004e4365u, 5u, 0xfff22289e8ull, 0x0ull);
    {   /* 004e4365 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e436au);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x004e436au);
    s3_instruction(c, 0x004e436au, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 004e436a MOVZX EAX,AL */
    s3_instruction(c, 0x004e436du, 2u, 0xc085ull, 0x0ull);
    {   /* 004e436d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e436fu, 2u, 0x3274ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e43a3; }  /* 004e436f JE 0x4e43a3 */
    s3_instruction(c, 0x004e4371u, 3u, 0x875ffull, 0x0ull);
    {   /* 004e4371 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e4374u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 004e4374 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004e4377u, 1u, 0x50ull, 0x0ull);
    {   /* 004e4377 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e4378u, 5u, 0xfffff07ce8ull, 0x0ull);
    {   /* 004e4378 CALL 0x4e33f9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e437du);
        recomp_call(c, 0x4e33f9u);
    }
    s3_verify_return(c, 0x004e437du);
    s3_instruction(c, 0x004e437du, 1u, 0x59ull, 0x0ull);
    {   /* 004e437d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e437eu, 1u, 0x59ull, 0x0ull);
    {   /* 004e437e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e437fu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004e437f AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e4383u, 1u, 0x50ull, 0x0ull);
    {   /* 004e4383 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e4384u, 6u, 0xea8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xeau);  /* 004e4384 LEA ECX,dword ptr [ESI + 0xea] */
    s3_instruction(c, 0x004e438au, 5u, 0xfff43ef6e8ull, 0x0ull);
    {   /* 004e438a CALL 0x428285 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e438fu);
        recomp_call(c, 0x428285u);
    }
    s3_verify_return(c, 0x004e438fu);
    s3_instruction(c, 0x004e438fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004e438f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e4393u, 4u, 0xf07d83ull, 0x0ull);
    {   /* 004e4393 CMP dword ptr [EBP + -0x10],0x0 */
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
    s3_instruction(c, 0x004e4397u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e43a3; }  /* 004e4397 JE 0x4e43a3 */
    s3_instruction(c, 0x004e4399u, 2u, 0x6aull, 0x0ull);
    {   /* 004e4399 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e439bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004e439b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004e439eu, 5u, 0xfff446ade8ull, 0x0ull);
    {   /* 004e439e CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e43a3u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x004e43a3u);
L_004e43a3: ;
    s3_instruction(c, 0x004e43a3u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004e43a3 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004e43a6u, 1u, 0x5eull, 0x0ull);
    {   /* 004e43a6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e43a7u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004e43a7 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004e43aeu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004e43ae LEAVE */
    s3_instruction(c, 0x004e43afu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e43af RET 0x4 */
}
void fn_004e4409(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e4409u, 2u, 0x56aull, 0x0ull);
    {   /* 004e4409 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e440bu, 1u, 0x51ull, 0x0ull);
    {   /* 004e440b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e440cu, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 004e440c MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x004e4410u, 5u, 0xfff4de42e8ull, 0x0ull);
    {   /* 004e4410 CALL 0x432257 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e4415u);
        recomp_call(c, 0x432257u);
    }
    s3_verify_return(c, 0x004e4415u);
    s3_instruction(c, 0x004e4415u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e4415 RET 0x4 */
}
void fn_004e48b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e48b0u, 2u, 0x216aull, 0x0ull);
    {   /* 004e48b0 PUSH 0x21 */
        uint32_t v_ = 0x21u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e48b2u, 1u, 0x51ull, 0x0ull);
    {   /* 004e48b2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e48b3u, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 004e48b3 MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x004e48b7u, 5u, 0xfff4d99be8ull, 0x0ull);
    {   /* 004e48b7 CALL 0x432257 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e48bcu);
        recomp_call(c, 0x432257u);
    }
    s3_verify_return(c, 0x004e48bcu);
    s3_instruction(c, 0x004e48bcu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e48bc RET 0x4 */
}
void fn_004e48ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e48ceu, 2u, 0x256aull, 0x0ull);
    {   /* 004e48ce PUSH 0x25 */
        uint32_t v_ = 0x25u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e48d0u, 1u, 0x51ull, 0x0ull);
    {   /* 004e48d0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e48d1u, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 004e48d1 MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x004e48d5u, 5u, 0xfff4d97de8ull, 0x0ull);
    {   /* 004e48d5 CALL 0x432257 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e48dau);
        recomp_call(c, 0x432257u);
    }
    s3_verify_return(c, 0x004e48dau);
    s3_instruction(c, 0x004e48dau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e48da RET 0x4 */
}
void fn_004e4dea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e4deau, 5u, 0xa86a9cb8ull, 0x0ull);
    c->r[0] = 0xa86a9cu;  /* 004e4dea MOV EAX,0xa86a9c */
    s3_instruction(c, 0x004e4defu, 5u, 0x57bda4e8ull, 0x0ull);
    {   /* 004e4def CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e4df4u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004e4df4u);
    s3_instruction(c, 0x004e4df4u, 3u, 0x30ec83ull, 0x0ull);
    {   /* 004e4df4 SUB ESP,0x30 */
        uint32_t a_ = c->r[4], b_ = 0x30u;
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
    s3_instruction(c, 0x004e4df7u, 1u, 0x53ull, 0x0ull);
    {   /* 004e4df7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e4df8u, 1u, 0x56ull, 0x0ull);
    {   /* 004e4df8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e4df9u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 004e4df9 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004e4dfcu, 1u, 0x57ull, 0x0ull);
    {   /* 004e4dfc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e4dfdu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004e4dfd MOV ECX,ESI */
    s3_instruction(c, 0x004e4dffu, 5u, 0xfff217efe8ull, 0x0ull);
    {   /* 004e4dff CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e4e04u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x004e4e04u);
    s3_instruction(c, 0x004e4e04u, 2u, 0xc084ull, 0x0ull);
    {   /* 004e4e04 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e4e06u, 6u, 0x151840full, 0x0ull);
    if (c->eflags_zf) { goto L_004e4f5d; }  /* 004e4e06 JE 0x4e4f5d */
    s3_instruction(c, 0x004e4e0cu, 5u, 0xbed610a1ull, 0x0ull);
    c->r[0] = rd32(0xbed610u);  /* 004e4e0c MOV EAX,dword ptr [0xbed610] */
    s3_instruction(c, 0x004e4e11u, 4u, 0x3440b70full, 0x0ull);
    c->r[0] = (uint32_t)(rd16((c->r[0] + 0x34u)));  /* 004e4e11 MOVZX EAX,word ptr [EAX + 0x34] */
    s3_instruction(c, 0x004e4e15u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004e4e15 MOV ECX,ESI */
    s3_instruction(c, 0x004e4e17u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 004e4e17 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x004e4e1au, 5u, 0xfff3f8ede8ull, 0x0ull);
    {   /* 004e4e1a CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e4e1fu);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x004e4e1fu);
    s3_instruction(c, 0x004e4e1fu, 3u, 0xc0b70full, 0x0ull);
    c->r[0] = (uint32_t)((uint16_t)c->r[0]);  /* 004e4e1f MOVZX EAX,AX */
    s3_instruction(c, 0x004e4e22u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004e4e22 MOV ECX,ESI */
    s3_instruction(c, 0x004e4e24u, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 004e4e24 MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x004e4e27u, 5u, 0xfff217c7e8ull, 0x0ull);
    {   /* 004e4e27 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e4e2cu);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x004e4e2cu);
    s3_instruction(c, 0x004e4e2cu, 3u, 0xf8b60full, 0x0ull);
    c->r[7] = (uint32_t)((uint8_t)c->r[0]);  /* 004e4e2c MOVZX EDI,AL */
    s3_instruction(c, 0x004e4e2fu, 3u, 0xb458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xbu);  /* 004e4e2f LEA EAX,dword ptr [EBP + 0xb] */
    s3_instruction(c, 0x004e4e32u, 1u, 0x50ull, 0x0ull);
    {   /* 004e4e32 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e4e33u, 2u, 0xdb33ull, 0x0ull);
    {   /* 004e4e33 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e4e35u, 1u, 0x57ull, 0x0ull);
    {   /* 004e4e35 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e4e36u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004e4e36 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004e4e39u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 004e4e39 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x004e4e3cu, 5u, 0xfffb1e68e8ull, 0x0ull);
    {   /* 004e4e3c CALL 0x496ca9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e4e41u);
        recomp_call(c, 0x496ca9u);
    }
    s3_verify_return(c, 0x004e4e41u);
    s3_instruction(c, 0x004e4e41u, 1u, 0x57ull, 0x0ull);
    {   /* 004e4e41 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e4e42u, 3u, 0xe475ffull, 0x0ull);
    {   /* 004e4e42 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e4e45u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004e4e45 MOV ECX,ESI */
    s3_instruction(c, 0x004e4e47u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 004e4e47 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x004e4e4au, 5u, 0xfff4d408e8ull, 0x0ull);
    {   /* 004e4e4a CALL 0x432257 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e4e4fu);
        recomp_call(c, 0x432257u);
    }
    s3_verify_return(c, 0x004e4e4fu);
    s3_instruction(c, 0x004e4e4fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004e4e4f MOV ECX,ESI */
    s3_instruction(c, 0x004e4e51u, 5u, 0xfff2179de8ull, 0x0ull);
    {   /* 004e4e51 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e4e56u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x004e4e56u);
    s3_instruction(c, 0x004e4e56u, 3u, 0xf8b60full, 0x0ull);
    c->r[7] = (uint32_t)((uint8_t)c->r[0]);  /* 004e4e56 MOVZX EDI,AL */
    s3_instruction(c, 0x004e4e59u, 3u, 0xf3458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff3u);  /* 004e4e59 LEA EAX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x004e4e5cu, 1u, 0x50ull, 0x0ull);
    {   /* 004e4e5c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e4e5du, 1u, 0x57ull, 0x0ull);
    {   /* 004e4e5d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e4e5eu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004e4e5e LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004e4e61u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 004e4e61 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x004e4e64u, 5u, 0xfffb1e40e8ull, 0x0ull);
    {   /* 004e4e64 CALL 0x496ca9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e4e69u);
        recomp_call(c, 0x496ca9u);
    }
    s3_verify_return(c, 0x004e4e69u);
    s3_instruction(c, 0x004e4e69u, 1u, 0x57ull, 0x0ull);
    {   /* 004e4e69 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e4e6au, 3u, 0xec75ffull, 0x0ull);
    {   /* 004e4e6a PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e4e6du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004e4e6d MOV ECX,ESI */
    s3_instruction(c, 0x004e4e6fu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004e4e6f MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004e4e73u, 5u, 0xfff4d3dfe8ull, 0x0ull);
    {   /* 004e4e73 CALL 0x432257 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e4e78u);
        recomp_call(c, 0x432257u);
    }
    s3_verify_return(c, 0x004e4e78u);
    s3_instruction(c, 0x004e4e78u, 2u, 0xf633ull, 0x0ull);
    {   /* 004e4e78 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e4e7au, 3u, 0xd85d39ull, 0x0ull);
    {   /* 004e4e7a CMP dword ptr [EBP + -0x28],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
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
    s3_instruction(c, 0x004e4e7du, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 004e4e7d MOV dword ptr [EBP + -0x24],EBX */
    s3_instruction(c, 0x004e4e80u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 004e4e80 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x004e4e83u, 7u, 0x1e045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 004e4e83 MOV dword ptr [EBP + -0x20],0x1 */
    s3_instruction(c, 0x004e4e8au, 6u, 0xb48e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004e4f44; }  /* 004e4e8a JLE 0x4e4f44 */
L_004e4e90: ;
    s3_instruction(c, 0x004e4e90u, 2u, 0x86aull, 0x0ull);
    {   /* 004e4e90 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e4e92u, 1u, 0x59ull, 0x0ull);
    {   /* 004e4e92 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e4e93u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004e4e93 MOV EAX,ESI */
    s3_instruction(c, 0x004e4e95u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004e4e95 CDQ */
    s3_instruction(c, 0x004e4e96u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x4e4e96u);  /* 004e4e96 IDIV ECX */
    s3_instruction(c, 0x004e4e98u, 2u, 0x16aull, 0x0ull);
    {   /* 004e4e98 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e4e9au, 1u, 0x58ull, 0x0ull);
    {   /* 004e4e9a POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x004e4e9bu, 2u, 0x86aull, 0x0ull);
    {   /* 004e4e9b PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e4e9du, 2u, 0xca8bull, 0x0ull);
    c->r[1] = c->r[2];  /* 004e4e9d MOV ECX,EDX */
    s3_instruction(c, 0x004e4e9fu, 2u, 0xe0d3ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], (uint32_t)(uint8_t)c->r[1]);  /* 004e4e9f SHL EAX,CL */
    s3_instruction(c, 0x004e4ea1u, 1u, 0x59ull, 0x0ull);
    {   /* 004e4ea1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e4ea2u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 004e4ea2 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x004e4ea5u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004e4ea5 MOV EAX,ESI */
    s3_instruction(c, 0x004e4ea7u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004e4ea7 CDQ */
    s3_instruction(c, 0x004e4ea8u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x4e4ea8u);  /* 004e4ea8 IDIV ECX */
    s3_instruction(c, 0x004e4eaau, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 004e4eaa MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004e4eadu, 3u, 0x8048aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[0] + c->r[1]))) & 0xffu);  /* 004e4ead MOV AL,byte ptr [EAX + ECX*0x1] */
    s3_instruction(c, 0x004e4eb0u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 004e4eb0 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004e4eb3u, 2u, 0xc884ull, 0x0ull);
    {   /* 004e4eb3 TEST AL,CL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e4eb5u, 2u, 0x7c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e4f33; }  /* 004e4eb5 JE 0x4e4f33 */
    s3_instruction(c, 0x004e4eb7u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 004e4eb7 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x004e4ebau, 3u, 0xc85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[3]));  /* 004e4eba MOV dword ptr [EBP + -0x38],EBX */
    s3_instruction(c, 0x004e4ebdu, 5u, 0x30c1e8ull, 0x0ull);
    {   /* 004e4ebd CALL 0x4e7f83 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e4ec2u);
        recomp_call(c, 0x4e7f83u);
    }
    s3_verify_return(c, 0x004e4ec2u);
    s3_instruction(c, 0x004e4ec2u, 6u, 0xbed6100d8bull, 0x0ull);
    c->r[1] = rd32(0xbed610u);  /* 004e4ec2 MOV ECX,dword ptr [0xbed610] */
    s3_instruction(c, 0x004e4ec8u, 1u, 0x56ull, 0x0ull);
    {   /* 004e4ec8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e4ec9u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004e4ec9 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004e4ecdu, 5u, 0x1a0011e8ull, 0x0ull);
    {   /* 004e4ecd CALL 0x684ee3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e4ed2u);
        CALL_FN(00684ee3);
    }
    s3_verify_return(c, 0x004e4ed2u);
    s3_instruction(c, 0x004e4ed2u, 3u, 0xe05d39ull, 0x0ull);
    {   /* 004e4ed2 CMP dword ptr [EBP + -0x20],EBX */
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
    s3_instruction(c, 0x004e4ed5u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 004e4ed5 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004e4ed8u, 3u, 0x18966ull, 0x0ull);
    wr16(c->r[1], (uint16_t)((uint16_t)c->r[0]));  /* 004e4ed8 MOV word ptr [ECX],AX */
    s3_instruction(c, 0x004e4edbu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 004e4edb MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004e4edeu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 004e4ede MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004e4ee1u, 3u, 0x1048aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[1] + c->r[0]))) & 0xffu);  /* 004e4ee1 MOV AL,byte ptr [ECX + EAX*0x1] */
    s3_instruction(c, 0x004e4ee4u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e4ef0; }  /* 004e4ee4 JE 0x4e4ef0 */
    s3_instruction(c, 0x004e4ee6u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 004e4ee6 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004e4ee9u, 2u, 0xf24ull, 0x0ull);
    {   /* 004e4ee9 AND AL,0xf */
        uint32_t r_ = ((uint8_t)c->r[0] & 0xfu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e4eebu, 3u, 0x24188ull, 0x0ull);
    wr8((c->r[1] + 0x2u), (uint8_t)((uint8_t)c->r[0]));  /* 004e4eeb MOV byte ptr [ECX + 0x2],AL */
    s3_instruction(c, 0x004e4eeeu, 2u, 0xcebull, 0x0ull);
    goto L_004e4efc;  /* 004e4eee JMP 0x4e4efc */
L_004e4ef0: ;
    s3_instruction(c, 0x004e4ef0u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 004e4ef0 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004e4ef3u, 3u, 0x4e8c0ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((shr8_f(c, (uint8_t)c->r[0], 0x4u)) & 0xffu);  /* 004e4ef3 SHR AL,0x4 */
    s3_instruction(c, 0x004e4ef6u, 3u, 0xe845ffull, 0x0ull);
    {   /* 004e4ef6 INC dword ptr [EBP + -0x18] */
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
    s3_instruction(c, 0x004e4ef9u, 3u, 0x24188ull, 0x0ull);
    wr8((c->r[1] + 0x2u), (uint8_t)((uint8_t)c->r[0]));  /* 004e4ef9 MOV byte ptr [ECX + 0x2],AL */
L_004e4efc: ;
    s3_instruction(c, 0x004e4efcu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 004e4efc MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004e4effu, 2u, 0xc033ull, 0x0ull);
    {   /* 004e4eff XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e4f01u, 3u, 0xe05d39ull, 0x0ull);
    {   /* 004e4f01 CMP dword ptr [EBP + -0x20],EBX */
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
    s3_instruction(c, 0x004e4f04u, 3u, 0xc0940full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 004e4f04 SETE AL */
    s3_instruction(c, 0x004e4f07u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 004e4f07 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x004e4f0au, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 004e4f0a LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x004e4f0du, 1u, 0x50ull, 0x0ull);
    {   /* 004e4f0d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e4f0eu, 2u, 0xff6aull, 0x0ull);
    {   /* 004e4f0e PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e4f10u, 5u, 0x4d01e8ull, 0x0ull);
    {   /* 004e4f10 CALL 0x4e9c16 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e4f15u);
        CALL_FN(004e9c16);
    }
    s3_verify_return(c, 0x004e4f15u);
    s3_instruction(c, 0x004e4f15u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e4f15 MOV ECX,EAX */
    s3_instruction(c, 0x004e4f17u, 5u, 0x3038e8ull, 0x0ull);
    {   /* 004e4f17 CALL 0x4e7f54 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e4f1cu);
        recomp_call(c, 0x4e7f54u);
    }
    s3_verify_return(c, 0x004e4f1cu);
    s3_instruction(c, 0x004e4f1cu, 3u, 0xdc45ffull, 0x0ull);
    {   /* 004e4f1c INC dword ptr [EBP + -0x24] */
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
    s3_instruction(c, 0x004e4f1fu, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 004e4f1f MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004e4f22u, 3u, 0xcc453bull, 0x0ull);
    {   /* 004e4f22 CMP EAX,dword ptr [EBP + -0x34] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffccu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e4f25u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004e4f25 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004e4f29u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 004e4f29 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x004e4f2cu, 2u, 0x117dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004e4f3f; }  /* 004e4f2c JGE 0x4e4f3f */
    s3_instruction(c, 0x004e4f2eu, 5u, 0x30a0e8ull, 0x0ull);
    {   /* 004e4f2e CALL 0x4e7fd3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e4f33u);
        CALL_FN(004e7fd3);
    }
    s3_verify_return(c, 0x004e4f33u);
L_004e4f33: ;
    s3_instruction(c, 0x004e4f33u, 1u, 0x46ull, 0x0ull);
    {   /* 004e4f33 INC ESI */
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
    s3_instruction(c, 0x004e4f34u, 3u, 0xd8753bull, 0x0ull);
    {   /* 004e4f34 CMP ESI,dword ptr [EBP + -0x28] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xffffffd8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e4f37u, 6u, 0xffffff538c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_004e4e90; }  /* 004e4f37 JL 0x4e4e90 */
    s3_instruction(c, 0x004e4f3du, 2u, 0x5ebull, 0x0ull);
    goto L_004e4f44;  /* 004e4f3d JMP 0x4e4f44 */
L_004e4f3f: ;
    s3_instruction(c, 0x004e4f3fu, 5u, 0x308fe8ull, 0x0ull);
    {   /* 004e4f3f CALL 0x4e7fd3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e4f44u);
        CALL_FN(004e7fd3);
    }
    s3_verify_return(c, 0x004e4f44u);
L_004e4f44: ;
    s3_instruction(c, 0x004e4f44u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004e4f44 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004e4f47u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 004e4f47 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x004e4f4au, 5u, 0xfff43da2e8ull, 0x0ull);
    {   /* 004e4f4a CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e4f4fu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x004e4f4fu);
    s3_instruction(c, 0x004e4f4fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004e4f4f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e4f53u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004e4f53 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004e4f56u, 5u, 0xfff43d96e8ull, 0x0ull);
    {   /* 004e4f56 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e4f5bu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x004e4f5bu);
    s3_instruction(c, 0x004e4f5bu, 2u, 0x7aebull, 0x0ull);
    goto L_004e4fd7;  /* 004e4f5b JMP 0x4e4fd7 */
L_004e4f5d: ;
    s3_instruction(c, 0x004e4f5du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004e4f5d MOV ECX,ESI */
    s3_instruction(c, 0x004e4f5fu, 5u, 0xfff3f7a8e8ull, 0x0ull);
    {   /* 004e4f5f CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e4f64u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x004e4f64u);
    s3_instruction(c, 0x004e4f64u, 3u, 0xc0b70full, 0x0ull);
    c->r[0] = (uint32_t)((uint16_t)c->r[0]);  /* 004e4f64 MOVZX EAX,AX */
    s3_instruction(c, 0x004e4f67u, 2u, 0xdb33ull, 0x0ull);
    {   /* 004e4f67 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e4f69u, 2u, 0xc33bull, 0x0ull);
    {   /* 004e4f69 CMP EAX,EBX */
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
    s3_instruction(c, 0x004e4f6bu, 2u, 0x6a7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004e4fd7; }  /* 004e4f6b JLE 0x4e4fd7 */
    s3_instruction(c, 0x004e4f6du, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 004e4f6d MOV dword ptr [EBP + 0x8],EAX */
L_004e4f70: ;
    s3_instruction(c, 0x004e4f70u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 004e4f70 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004e4f73u, 3u, 0xd45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[3]));  /* 004e4f73 MOV dword ptr [EBP + -0x2c],EBX */
    s3_instruction(c, 0x004e4f76u, 5u, 0x3008e8ull, 0x0ull);
    {   /* 004e4f76 CALL 0x4e7f83 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e4f7bu);
        recomp_call(c, 0x4e7f83u);
    }
    s3_verify_return(c, 0x004e4f7bu);
    s3_instruction(c, 0x004e4f7bu, 3u, 0xd47d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffd4u));  /* 004e4f7b MOV EDI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004e4f7eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004e4f7e MOV ECX,ESI */
    s3_instruction(c, 0x004e4f80u, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 004e4f80 MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004e4f87u, 5u, 0xfff3f780e8ull, 0x0ull);
    {   /* 004e4f87 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e4f8cu);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x004e4f8cu);
    s3_instruction(c, 0x004e4f8cu, 3u, 0x78966ull, 0x0ull);
    wr16(c->r[7], (uint16_t)((uint16_t)c->r[0]));  /* 004e4f8c MOV word ptr [EDI],AX */
    s3_instruction(c, 0x004e4f8fu, 3u, 0xd47d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffd4u));  /* 004e4f8f MOV EDI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004e4f92u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004e4f92 MOV ECX,ESI */
    s3_instruction(c, 0x004e4f94u, 5u, 0xfff2165ae8ull, 0x0ull);
    {   /* 004e4f94 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e4f99u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x004e4f99u);
    s3_instruction(c, 0x004e4f99u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 004e4f99 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004e4f9cu, 2u, 0xff6aull, 0x0ull);
    {   /* 004e4f9c PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e4f9eu, 3u, 0x24788ull, 0x0ull);
    wr8((c->r[7] + 0x2u), (uint8_t)((uint8_t)c->r[0]));  /* 004e4f9e MOV byte ptr [EDI + 0x2],AL */
    s3_instruction(c, 0x004e4fa1u, 5u, 0x4c70e8ull, 0x0ull);
    {   /* 004e4fa1 CALL 0x4e9c16 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e4fa6u);
        CALL_FN(004e9c16);
    }
    s3_verify_return(c, 0x004e4fa6u);
    s3_instruction(c, 0x004e4fa6u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 004e4fa6 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004e4fa9u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 004e4fa9 MOV EDI,EAX */
    s3_instruction(c, 0x004e4fabu, 5u, 0x3006e8ull, 0x0ull);
    {   /* 004e4fab CALL 0x4e7fb6 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e4fb0u);
        recomp_call(c, 0x4e7fb6u);
    }
    s3_verify_return(c, 0x004e4fb0u);
    s3_instruction(c, 0x004e4fb0u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e4fb0 MOV ECX,EDI */
    s3_instruction(c, 0x004e4fb2u, 5u, 0x301ce8ull, 0x0ull);
    {   /* 004e4fb2 CALL 0x4e7fd3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e4fb7u);
        CALL_FN(004e7fd3);
    }
    s3_verify_return(c, 0x004e4fb7u);
    s3_instruction(c, 0x004e4fb7u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 004e4fb7 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004e4fbau, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004e4fba OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e4fbeu, 3u, 0x44789ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 004e4fbe MOV dword ptr [EDI + 0x4],EAX */
    s3_instruction(c, 0x004e4fc1u, 3u, 0xd45d39ull, 0x0ull);
    {   /* 004e4fc1 CMP dword ptr [EBP + -0x2c],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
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
    s3_instruction(c, 0x004e4fc4u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e4fd2; }  /* 004e4fc4 JE 0x4e4fd2 */
    s3_instruction(c, 0x004e4fc6u, 1u, 0x53ull, 0x0ull);
    {   /* 004e4fc6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e4fc7u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 004e4fc7 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004e4fcau, 5u, 0x304de8ull, 0x0ull);
    {   /* 004e4fca CALL 0x4e801c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e4fcfu);
        recomp_call(c, 0x4e801cu);
    }
    s3_verify_return(c, 0x004e4fcfu);
    s3_instruction(c, 0x004e4fcfu, 3u, 0xd45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[3]));  /* 004e4fcf MOV dword ptr [EBP + -0x2c],EBX */
L_004e4fd2: ;
    s3_instruction(c, 0x004e4fd2u, 3u, 0x84dffull, 0x0ull);
    {   /* 004e4fd2 DEC dword ptr [EBP + 0x8] */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x004e4fd5u, 2u, 0x9975ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004e4f70; }  /* 004e4fd5 JNE 0x4e4f70 */
L_004e4fd7: ;
    s3_instruction(c, 0x004e4fd7u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004e4fd7 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004e4fdau, 1u, 0x5full, 0x0ull);
    {   /* 004e4fda POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004e4fdbu, 1u, 0x5eull, 0x0ull);
    {   /* 004e4fdb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e4fdcu, 1u, 0x5bull, 0x0ull);
    {   /* 004e4fdc POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004e4fddu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004e4fdd MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004e4fe4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004e4fe4 LEAVE */
    s3_instruction(c, 0x004e4fe5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004e4fe5 RET */
}
void fn_004e58f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e58f6u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 004e58f6 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x004e58fau, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004e58fa MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004e58fcu, 4u, 0x824548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x8u));  /* 004e58fc MOV EDX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x004e5900u, 1u, 0x56ull, 0x0ull);
    {   /* 004e5900 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5901u, 1u, 0x57ull, 0x0ull);
    {   /* 004e5901 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5902u, 2u, 0xf633ull, 0x0ull);
    {   /* 004e5902 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e5904u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e5904 MOV ECX,EAX */
L_004e5906: ;
    s3_instruction(c, 0x004e5906u, 2u, 0xc085ull, 0x0ull);
    {   /* 004e5906 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e5908u, 2u, 0x1e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e5928; }  /* 004e5908 JE 0x4e5928 */
    s3_instruction(c, 0x004e590au, 3u, 0xfc703bull, 0x0ull);
    {   /* 004e590a CMP ESI,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e590du, 2u, 0x1973ull, 0x0ull);
    if (!c->eflags_cf) { goto L_004e5928; }  /* 004e590d JAE 0x4e5928 */
    s3_instruction(c, 0x004e590fu, 2u, 0x3a8bull, 0x0ull);
    c->r[7] = rd32(c->r[2]);  /* 004e590f MOV EDI,dword ptr [EDX] */
    s3_instruction(c, 0x004e5911u, 2u, 0x393bull, 0x0ull);
    {   /* 004e5911 CMP EDI,dword ptr [ECX] */
        uint32_t a_ = c->r[7], b_ = rd32(c->r[1]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e5913u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004e591d; }  /* 004e5913 JNE 0x4e591d */
    s3_instruction(c, 0x004e5915u, 3u, 0x47a8bull, 0x0ull);
    c->r[7] = rd32((c->r[2] + 0x4u));  /* 004e5915 MOV EDI,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x004e5918u, 3u, 0x4793bull, 0x0ull);
    {   /* 004e5918 CMP EDI,dword ptr [ECX + 0x4] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[1] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e591bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e5923; }  /* 004e591b JE 0x4e5923 */
L_004e591d: ;
    s3_instruction(c, 0x004e591du, 1u, 0x46ull, 0x0ull);
    {   /* 004e591d INC ESI */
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
    s3_instruction(c, 0x004e591eu, 3u, 0x8c183ull, 0x0ull);
    {   /* 004e591e ADD ECX,0x8 */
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
    s3_instruction(c, 0x004e5921u, 2u, 0xe3ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004e5906;  /* 004e5921 JMP 0x4e5906 */
L_004e5923: ;
    s3_instruction(c, 0x004e5923u, 2u, 0x16aull, 0x0ull);
    {   /* 004e5923 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5925u, 1u, 0x58ull, 0x0ull);
    {   /* 004e5925 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x004e5926u, 2u, 0x2ebull, 0x0ull);
    goto L_004e592a;  /* 004e5926 JMP 0x4e592a */
L_004e5928: ;
    s3_instruction(c, 0x004e5928u, 2u, 0xc033ull, 0x0ull);
    {   /* 004e5928 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004e592a: ;
    s3_instruction(c, 0x004e592au, 1u, 0x5full, 0x0ull);
    {   /* 004e592a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004e592bu, 1u, 0x5eull, 0x0ull);
    {   /* 004e592b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e592cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004e592c RET */
}
void fn_004e592d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e592du, 5u, 0xa86ba2b8ull, 0x0ull);
    c->r[0] = 0xa86ba2u;  /* 004e592d MOV EAX,0xa86ba2 */
    s3_instruction(c, 0x004e5932u, 5u, 0x57b261e8ull, 0x0ull);
    {   /* 004e5932 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e5937u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004e5937u);
    s3_instruction(c, 0x004e5937u, 3u, 0x64ec83ull, 0x0ull);
    {   /* 004e5937 SUB ESP,0x64 */
        uint32_t a_ = c->r[4], b_ = 0x64u;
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
    s3_instruction(c, 0x004e593au, 1u, 0x53ull, 0x0ull);
    {   /* 004e593a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e593bu, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 004e593b MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004e593eu, 1u, 0x56ull, 0x0ull);
    {   /* 004e593e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e593fu, 1u, 0x57ull, 0x0ull);
    {   /* 004e593f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5940u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004e5940 MOV EDI,ECX */
    s3_instruction(c, 0x004e5942u, 2u, 0x86aull, 0x0ull);
    {   /* 004e5942 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5944u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 004e5944 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x004e5947u, 1u, 0x50ull, 0x0ull);
    {   /* 004e5947 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5948u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004e5948 MOV ECX,EBX */
    s3_instruction(c, 0x004e594au, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 004e594a MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x004e594du, 5u, 0xfff4c905e8ull, 0x0ull);
    {   /* 004e594d CALL 0x432257 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e5952u);
        recomp_call(c, 0x432257u);
    }
    s3_verify_return(c, 0x004e5952u);
    s3_instruction(c, 0x004e5952u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004e5952 MOV ECX,EBX */
    s3_instruction(c, 0x004e5954u, 5u, 0xfff20c9ae8ull, 0x0ull);
    {   /* 004e5954 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e5959u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x004e5959u);
    s3_instruction(c, 0x004e5959u, 4u, 0xc86583ull, 0x0ull);
    {   /* 004e5959 AND dword ptr [EBP + -0x38],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffc8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e595du, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 004e595d MOVZX EAX,AL */
    s3_instruction(c, 0x004e5960u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004e5960 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e5964u, 2u, 0xc085ull, 0x0ull);
    {   /* 004e5964 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e5966u, 2u, 0x5674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e59be; }  /* 004e5966 JE 0x4e59be */
    s3_instruction(c, 0x004e5968u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004e5968 MOV ECX,EBX */
    s3_instruction(c, 0x004e596au, 5u, 0xfff20c84e8ull, 0x0ull);
    {   /* 004e596a CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e596fu);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x004e596fu);
    s3_instruction(c, 0x004e596fu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004e596f MOV ECX,EBX */
    s3_instruction(c, 0x004e5971u, 5u, 0xfff20cb3e8ull, 0x0ull);
    {   /* 004e5971 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e5976u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x004e5976u);
    s3_instruction(c, 0x004e5976u, 2u, 0xc085ull, 0x0ull);
    {   /* 004e5976 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e5978u, 2u, 0x277eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004e59a1; }  /* 004e5978 JLE 0x4e59a1 */
    s3_instruction(c, 0x004e597au, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004e597a MOV ESI,EAX */
L_004e597c: ;
    s3_instruction(c, 0x004e597cu, 2u, 0x86aull, 0x0ull);
    {   /* 004e597c PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e597eu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 004e597e LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x004e5981u, 1u, 0x50ull, 0x0ull);
    {   /* 004e5981 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5982u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004e5982 MOV ECX,EBX */
    s3_instruction(c, 0x004e5984u, 5u, 0xfff4c8cee8ull, 0x0ull);
    {   /* 004e5984 CALL 0x432257 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e5989u);
        recomp_call(c, 0x432257u);
    }
    s3_verify_return(c, 0x004e5989u);
    s3_instruction(c, 0x004e5989u, 2u, 0xff6aull, 0x0ull);
    {   /* 004e5989 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e598bu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 004e598b LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004e598eu, 5u, 0x43f8e8ull, 0x0ull);
    {   /* 004e598e CALL 0x4e9d8b */
        c->r[4] -= 4; wr32(c->r[4], 0x4e5993u);
        CALL_FN(004e9d8b);
    }
    s3_verify_return(c, 0x004e5993u);
    s3_instruction(c, 0x004e5993u, 1u, 0x4eull, 0x0ull);
    {   /* 004e5993 DEC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e5994u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 004e5994 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x004e5997u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 004e5997 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x004e5999u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 004e5999 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004e599cu, 3u, 0x44889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 004e599c MOV dword ptr [EAX + 0x4],ECX */
    s3_instruction(c, 0x004e599fu, 2u, 0xdb75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004e597c; }  /* 004e599f JNE 0x4e597c */
L_004e59a1: ;
    s3_instruction(c, 0x004e59a1u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004e59a1 MOV ECX,EBX */
    s3_instruction(c, 0x004e59a3u, 5u, 0xfff20c81e8ull, 0x0ull);
    {   /* 004e59a3 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e59a8u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x004e59a8u);
    s3_instruction(c, 0x004e59a8u, 2u, 0xc085ull, 0x0ull);
    {   /* 004e59a8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e59aau, 2u, 0x127eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004e59be; }  /* 004e59aa JLE 0x4e59be */
    s3_instruction(c, 0x004e59acu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004e59ac MOV ESI,EAX */
L_004e59ae: ;
    s3_instruction(c, 0x004e59aeu, 2u, 0x86aull, 0x0ull);
    {   /* 004e59ae PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e59b0u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 004e59b0 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x004e59b3u, 1u, 0x50ull, 0x0ull);
    {   /* 004e59b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e59b4u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004e59b4 MOV ECX,EBX */
    s3_instruction(c, 0x004e59b6u, 5u, 0xfff4c89ce8ull, 0x0ull);
    {   /* 004e59b6 CALL 0x432257 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e59bbu);
        recomp_call(c, 0x432257u);
    }
    s3_verify_return(c, 0x004e59bbu);
    s3_instruction(c, 0x004e59bbu, 1u, 0x4eull, 0x0ull);
    {   /* 004e59bb DEC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e59bcu, 2u, 0xf075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004e59ae; }  /* 004e59bc JNE 0x4e59ae */
L_004e59be: ;
    s3_instruction(c, 0x004e59beu, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 004e59be MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x004e59c1u, 3u, 0x1e083ull, 0x0ull);
    {   /* 004e59c1 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e59c4u, 2u, 0xc933ull, 0x0ull);
    {   /* 004e59c4 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e59c6u, 2u, 0xc10bull, 0x0ull);
    {   /* 004e59c6 OR EAX,ECX */
        uint32_t r_ = (c->r[0] | c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e59c8u, 2u, 0x4d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e5a17; }  /* 004e59c8 JE 0x4e5a17 */
    s3_instruction(c, 0x004e59cau, 3u, 0xc75ffull, 0x0ull);
    {   /* 004e59ca PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e59cdu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e59cd MOV ECX,EDI */
    s3_instruction(c, 0x004e59cfu, 1u, 0x53ull, 0x0ull);
    {   /* 004e59cf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e59d0u, 5u, 0xffffd0afe8ull, 0x0ull);
    {   /* 004e59d0 CALL 0x4e2a84 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e59d5u);
        CALL_FN(004e2a84);
    }
    s3_verify_return(c, 0x004e59d5u);
    s3_instruction(c, 0x004e59d5u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004e59d5 MOV ECX,EBX */
    s3_instruction(c, 0x004e59d7u, 5u, 0xfff20c17e8ull, 0x0ull);
    {   /* 004e59d7 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e59dcu);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x004e59dcu);
    s3_instruction(c, 0x004e59dcu, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 004e59dc MOVZX EAX,AL */
    s3_instruction(c, 0x004e59dfu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004e59df MOV ECX,EBX */
    s3_instruction(c, 0x004e59e1u, 6u, 0x50f8789ull, 0x0ull);
    wr32((c->r[7] + 0x50fu), (uint32_t)(c->r[0]));  /* 004e59e1 MOV dword ptr [EDI + 0x50f],EAX */
    s3_instruction(c, 0x004e59e7u, 5u, 0xfff20c07e8ull, 0x0ull);
    {   /* 004e59e7 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e59ecu);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x004e59ecu);
    s3_instruction(c, 0x004e59ecu, 2u, 0xc084ull, 0x0ull);
    {   /* 004e59ec TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e59eeu, 2u, 0x2774ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e5a17; }  /* 004e59ee JE 0x4e5a17 */
    s3_instruction(c, 0x004e59f0u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 004e59f0 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004e59f3u, 1u, 0x50ull, 0x0ull);
    {   /* 004e59f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e59f4u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004e59f4 MOV ECX,EBX */
    s3_instruction(c, 0x004e59f6u, 5u, 0xfff89911e8ull, 0x0ull);
    {   /* 004e59f6 CALL 0x46f30c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e59fbu);
        recomp_call(c, 0x46f30cu);
    }
    s3_verify_return(c, 0x004e59fbu);
    s3_instruction(c, 0x004e59fbu, 1u, 0x50ull, 0x0ull);
    {   /* 004e59fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e59fcu, 6u, 0x5d78f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x5d7u);  /* 004e59fc LEA ECX,dword ptr [EDI + 0x5d7] */
    s3_instruction(c, 0x004e5a02u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004e5a02 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004e5a06u, 5u, 0xfff327bee8ull, 0x0ull);
    {   /* 004e5a06 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e5a0bu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x004e5a0bu);
    s3_instruction(c, 0x004e5a0bu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004e5a0b AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e5a0fu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 004e5a0f LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004e5a12u, 5u, 0xfff208c8e8ull, 0x0ull);
    {   /* 004e5a12 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4e5a17u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004e5a17u);
L_004e5a17: ;
    s3_instruction(c, 0x004e5a17u, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 004e5a17 MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x004e5a1au, 3u, 0x2e083ull, 0x0ull);
    {   /* 004e5a1a AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e5a1du, 2u, 0xc933ull, 0x0ull);
    {   /* 004e5a1d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e5a1fu, 2u, 0xc10bull, 0x0ull);
    {   /* 004e5a1f OR EAX,ECX */
        uint32_t r_ = (c->r[0] | c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e5a21u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e5a2b; }  /* 004e5a21 JE 0x4e5a2b */
    s3_instruction(c, 0x004e5a23u, 1u, 0x53ull, 0x0ull);
    {   /* 004e5a23 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5a24u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e5a24 MOV ECX,EDI */
    s3_instruction(c, 0x004e5a26u, 5u, 0xffffd2cae8ull, 0x0ull);
    {   /* 004e5a26 CALL 0x4e2cf5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e5a2bu);
        CALL_FN(004e2cf5);
    }
    s3_verify_return(c, 0x004e5a2bu);
L_004e5a2b: ;
    s3_instruction(c, 0x004e5a2bu, 5u, 0x4e7f29bbull, 0x0ull);
    c->r[3] = 0x4e7f29u;  /* 004e5a2b MOV EBX,0x4e7f29 */
    s3_instruction(c, 0x004e5a30u, 1u, 0x53ull, 0x0ull);
    {   /* 004e5a30 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5a31u, 5u, 0x4e7f23beull, 0x0ull);
    c->r[6] = 0x4e7f23u;  /* 004e5a31 MOV ESI,0x4e7f23 */
    s3_instruction(c, 0x004e5a36u, 1u, 0x56ull, 0x0ull);
    {   /* 004e5a36 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5a37u, 2u, 0x66aull, 0x0ull);
    {   /* 004e5a37 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5a39u, 2u, 0x46aull, 0x0ull);
    {   /* 004e5a39 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5a3bu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 004e5a3b LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x004e5a3eu, 1u, 0x50ull, 0x0ull);
    {   /* 004e5a3e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5a3fu, 5u, 0x57bffae8ull, 0x0ull);
    {   /* 004e5a3f CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x4e5a44u);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x004e5a44u);
    s3_instruction(c, 0x004e5a44u, 1u, 0x53ull, 0x0ull);
    {   /* 004e5a44 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5a45u, 1u, 0x56ull, 0x0ull);
    {   /* 004e5a45 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5a46u, 2u, 0x66aull, 0x0ull);
    {   /* 004e5a46 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5a48u, 2u, 0x46aull, 0x0ull);
    {   /* 004e5a48 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5a4au, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 004e5a4a LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x004e5a4du, 1u, 0x50ull, 0x0ull);
    {   /* 004e5a4d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5a4eu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004e5a4e MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004e5a52u, 5u, 0x57bfe7e8ull, 0x0ull);
    {   /* 004e5a52 CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x4e5a57u);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x004e5a57u);
    s3_instruction(c, 0x004e5a57u, 4u, 0xc7d83ull, 0x0ull);
    {   /* 004e5a57 CMP dword ptr [EBP + 0xc],0x0 */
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
    s3_instruction(c, 0x004e5a5bu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004e5a5b MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004e5a5fu, 6u, 0x150840full, 0x0ull);
    if (c->eflags_zf) { goto L_004e5bb5; }  /* 004e5a5f JE 0x4e5bb5 */
    s3_instruction(c, 0x004e5a65u, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 004e5a65 MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x004e5a68u, 3u, 0x4e083ull, 0x0ull);
    {   /* 004e5a68 AND EAX,0x4 */
        uint32_t r_ = (c->r[0] & 0x4u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e5a6bu, 2u, 0xc933ull, 0x0ull);
    {   /* 004e5a6b XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e5a6du, 2u, 0xc10bull, 0x0ull);
    {   /* 004e5a6d OR EAX,ECX */
        uint32_t r_ = (c->r[0] | c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e5a6fu, 6u, 0x8e840full, 0x0ull);
    if (c->eflags_zf) { goto L_004e5b03; }  /* 004e5a6f JE 0x4e5b03 */
    s3_instruction(c, 0x004e5a75u, 3u, 0xffcb83ull, 0x0ull);
    {   /* 004e5a75 OR EBX,0xffffffff */
        uint32_t r_ = (c->r[3] | 0xffffffffu) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e5a78u, 6u, 0xf3b78dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xf3u);  /* 004e5a78 LEA ESI,dword ptr [EDI + 0xf3] */
L_004e5a7e: ;
    s3_instruction(c, 0x004e5a7eu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004e5a7e MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004e5a80u, 2u, 0xc085ull, 0x0ull);
    {   /* 004e5a80 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e5a82u, 2u, 0x3174ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e5ab5; }  /* 004e5a82 JE 0x4e5ab5 */
    s3_instruction(c, 0x004e5a84u, 3u, 0x18488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x18u));  /* 004e5a84 MOV ECX,dword ptr [EAX + 0x18] */
    s3_instruction(c, 0x004e5a87u, 3u, 0x18c083ull, 0x0ull);
    {   /* 004e5a87 ADD EAX,0x18 */
        uint32_t a_ = c->r[0], b_ = 0x18u;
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
    s3_instruction(c, 0x004e5a8au, 3u, 0x4480bull, 0x0ull);
    {   /* 004e5a8a OR ECX,dword ptr [EAX + 0x4] */
        uint32_t r_ = (c->r[1] | rd32((c->r[0] + 0x4u))) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e5a8du, 2u, 0x2674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e5ab5; }  /* 004e5a8d JE 0x4e5ab5 */
    s3_instruction(c, 0x004e5a8fu, 1u, 0x53ull, 0x0ull);
    {   /* 004e5a8f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5a90u, 1u, 0x51ull, 0x0ull);
    {   /* 004e5a90 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5a91u, 1u, 0x51ull, 0x0ull);
    {   /* 004e5a91 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5a92u, 3u, 0xfc468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffffcu);  /* 004e5a92 LEA EAX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x004e5a95u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004e5a95 MOV ECX,ESP */
    s3_instruction(c, 0x004e5a97u, 3u, 0xd06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[4]));  /* 004e5a97 MOV dword ptr [EBP + -0x30],ESP */
    s3_instruction(c, 0x004e5a9au, 1u, 0x50ull, 0x0ull);
    {   /* 004e5a9a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5a9bu, 5u, 0x242ce8ull, 0x0ull);
    {   /* 004e5a9b CALL 0x4e7ecc */
        c->r[4] -= 4; wr32(c->r[4], 0x4e5aa0u);
        CALL_FN(004e7ecc);
    }
    s3_verify_return(c, 0x004e5aa0u);
    s3_instruction(c, 0x004e5aa0u, 2u, 0xff6aull, 0x0ull);
    {   /* 004e5aa0 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5aa2u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 004e5aa2 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x004e5aa5u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004e5aa5 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004e5aa9u, 5u, 0x439fe8ull, 0x0ull);
    {   /* 004e5aa9 CALL 0x4e9e4d */
        c->r[4] -= 4; wr32(c->r[4], 0x4e5aaeu);
        CALL_FN(004e9e4d);
    }
    s3_verify_return(c, 0x004e5aaeu);
    s3_instruction(c, 0x004e5aaeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e5aae MOV ECX,EAX */
    s3_instruction(c, 0x004e5ab0u, 5u, 0xe39e8ull, 0x0ull);
    {   /* 004e5ab0 CALL 0x4e68ee */
        c->r[4] -= 4; wr32(c->r[4], 0x4e5ab5u);
        CALL_FN(004e68ee);
    }
    s3_verify_return(c, 0x004e5ab5u);
L_004e5ab5: ;
    s3_instruction(c, 0x004e5ab5u, 6u, 0x1a0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1a0u));  /* 004e5ab5 MOV EAX,dword ptr [ESI + 0x1a0] */
    s3_instruction(c, 0x004e5abbu, 2u, 0xc085ull, 0x0ull);
    {   /* 004e5abb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e5abdu, 2u, 0x3774ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e5af6; }  /* 004e5abd JE 0x4e5af6 */
    s3_instruction(c, 0x004e5abfu, 3u, 0x18488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x18u));  /* 004e5abf MOV ECX,dword ptr [EAX + 0x18] */
    s3_instruction(c, 0x004e5ac2u, 3u, 0x18c083ull, 0x0ull);
    {   /* 004e5ac2 ADD EAX,0x18 */
        uint32_t a_ = c->r[0], b_ = 0x18u;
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
    s3_instruction(c, 0x004e5ac5u, 3u, 0x4480bull, 0x0ull);
    {   /* 004e5ac5 OR ECX,dword ptr [EAX + 0x4] */
        uint32_t r_ = (c->r[1] | rd32((c->r[0] + 0x4u))) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e5ac8u, 2u, 0x2c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e5af6; }  /* 004e5ac8 JE 0x4e5af6 */
    s3_instruction(c, 0x004e5acau, 3u, 0x9c438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0xffffff9cu);  /* 004e5aca LEA EAX,dword ptr [EBX + -0x64] */
    s3_instruction(c, 0x004e5acdu, 1u, 0x50ull, 0x0ull);
    {   /* 004e5acd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5aceu, 1u, 0x51ull, 0x0ull);
    {   /* 004e5ace PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5acfu, 1u, 0x51ull, 0x0ull);
    {   /* 004e5acf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5ad0u, 6u, 0x19c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x19cu);  /* 004e5ad0 LEA EAX,dword ptr [ESI + 0x19c] */
    s3_instruction(c, 0x004e5ad6u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004e5ad6 MOV ECX,ESP */
    s3_instruction(c, 0x004e5ad8u, 3u, 0xd06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[4]));  /* 004e5ad8 MOV dword ptr [EBP + -0x30],ESP */
    s3_instruction(c, 0x004e5adbu, 1u, 0x50ull, 0x0ull);
    {   /* 004e5adb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5adcu, 5u, 0x23ebe8ull, 0x0ull);
    {   /* 004e5adc CALL 0x4e7ecc */
        c->r[4] -= 4; wr32(c->r[4], 0x4e5ae1u);
        CALL_FN(004e7ecc);
    }
    s3_verify_return(c, 0x004e5ae1u);
    s3_instruction(c, 0x004e5ae1u, 2u, 0xff6aull, 0x0ull);
    {   /* 004e5ae1 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5ae3u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 004e5ae3 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x004e5ae6u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004e5ae6 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004e5aeau, 5u, 0x435ee8ull, 0x0ull);
    {   /* 004e5aea CALL 0x4e9e4d */
        c->r[4] -= 4; wr32(c->r[4], 0x4e5aefu);
        CALL_FN(004e9e4d);
    }
    s3_verify_return(c, 0x004e5aefu);
    s3_instruction(c, 0x004e5aefu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e5aef MOV ECX,EAX */
    s3_instruction(c, 0x004e5af1u, 5u, 0xdf8e8ull, 0x0ull);
    {   /* 004e5af1 CALL 0x4e68ee */
        c->r[4] -= 4; wr32(c->r[4], 0x4e5af6u);
        CALL_FN(004e68ee);
    }
    s3_verify_return(c, 0x004e5af6u);
L_004e5af6: ;
    s3_instruction(c, 0x004e5af6u, 1u, 0x4bull, 0x0ull);
    {   /* 004e5af6 DEC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e5af7u, 3u, 0x8c683ull, 0x0ull);
    {   /* 004e5af7 ADD ESI,0x8 */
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
    s3_instruction(c, 0x004e5afau, 3u, 0xcdfb83ull, 0x0ull);
    {   /* 004e5afa CMP EBX,-0x33 */
        uint32_t a_ = c->r[3], b_ = 0xffffffcdu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e5afdu, 6u, 0xffffff7b8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { RECOMP_BACKEDGE(c); goto L_004e5a7e; }  /* 004e5afd JGE 0x4e5a7e */
L_004e5b03: ;
    s3_instruction(c, 0x004e5b03u, 7u, 0x1e845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0x1u));  /* 004e5b03 MOV dword ptr [EBP + -0x18],0x1 */
L_004e5b0a: ;
    s3_instruction(c, 0x004e5b0au, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 004e5b0a MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004e5b0du, 1u, 0x48ull, 0x0ull);
    {   /* 004e5b0d DEC EAX */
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
    s3_instruction(c, 0x004e5b0eu, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e5b30; }  /* 004e5b0e JE 0x4e5b30 */
    s3_instruction(c, 0x004e5b10u, 1u, 0x48ull, 0x0ull);
    {   /* 004e5b10 DEC EAX */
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
    s3_instruction(c, 0x004e5b11u, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e5b2c; }  /* 004e5b11 JE 0x4e5b2c */
    s3_instruction(c, 0x004e5b13u, 1u, 0x48ull, 0x0ull);
    {   /* 004e5b13 DEC EAX */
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
    s3_instruction(c, 0x004e5b14u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e5b28; }  /* 004e5b14 JE 0x4e5b28 */
    s3_instruction(c, 0x004e5b16u, 1u, 0x48ull, 0x0ull);
    {   /* 004e5b16 DEC EAX */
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
    s3_instruction(c, 0x004e5b17u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e5b24; }  /* 004e5b17 JE 0x4e5b24 */
    s3_instruction(c, 0x004e5b19u, 1u, 0x48ull, 0x0ull);
    {   /* 004e5b19 DEC EAX */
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
    s3_instruction(c, 0x004e5b1au, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e5b20; }  /* 004e5b1a JE 0x4e5b20 */
    s3_instruction(c, 0x004e5b1cu, 2u, 0xc033ull, 0x0ull);
    {   /* 004e5b1c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e5b1eu, 2u, 0x13ebull, 0x0ull);
    goto L_004e5b33;  /* 004e5b1e JMP 0x4e5b33 */
L_004e5b20: ;
    s3_instruction(c, 0x004e5b20u, 2u, 0x406aull, 0x0ull);
    {   /* 004e5b20 PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5b22u, 2u, 0xeebull, 0x0ull);
    goto L_004e5b32;  /* 004e5b22 JMP 0x4e5b32 */
L_004e5b24: ;
    s3_instruction(c, 0x004e5b24u, 2u, 0x206aull, 0x0ull);
    {   /* 004e5b24 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5b26u, 2u, 0xaebull, 0x0ull);
    goto L_004e5b32;  /* 004e5b26 JMP 0x4e5b32 */
L_004e5b28: ;
    s3_instruction(c, 0x004e5b28u, 2u, 0x106aull, 0x0ull);
    {   /* 004e5b28 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5b2au, 2u, 0x6ebull, 0x0ull);
    goto L_004e5b32;  /* 004e5b2a JMP 0x4e5b32 */
L_004e5b2c: ;
    s3_instruction(c, 0x004e5b2cu, 2u, 0x86aull, 0x0ull);
    {   /* 004e5b2c PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5b2eu, 2u, 0x2ebull, 0x0ull);
    goto L_004e5b32;  /* 004e5b2e JMP 0x4e5b32 */
L_004e5b30: ;
    s3_instruction(c, 0x004e5b30u, 2u, 0x46aull, 0x0ull);
    {   /* 004e5b30 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_004e5b32: ;
    s3_instruction(c, 0x004e5b32u, 1u, 0x58ull, 0x0ull);
    {   /* 004e5b32 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_004e5b33: ;
    s3_instruction(c, 0x004e5b33u, 3u, 0xc04523ull, 0x0ull);
    {   /* 004e5b33 AND EAX,dword ptr [EBP + -0x40] */
        uint32_t r_ = (c->r[0] & rd32((c->r[5] + 0xffffffc0u))) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e5b36u, 2u, 0xc933ull, 0x0ull);
    {   /* 004e5b36 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e5b38u, 3u, 0xc44d23ull, 0x0ull);
    {   /* 004e5b38 AND ECX,dword ptr [EBP + -0x3c] */
        uint32_t r_ = (c->r[1] & rd32((c->r[5] + 0xffffffc4u))) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e5b3bu, 2u, 0xc10bull, 0x0ull);
    {   /* 004e5b3b OR EAX,ECX */
        uint32_t r_ = (c->r[0] | c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e5b3du, 2u, 0x6974ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e5ba8; }  /* 004e5b3d JE 0x4e5ba8 */
    s3_instruction(c, 0x004e5b3fu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 004e5b3f MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004e5b42u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 004e5b42 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004e5b45u, 7u, 0x44788b48dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[1] * 4u + 0x447u);  /* 004e5b45 LEA ESI,dword ptr [EAX + ECX*0x4 + 0x447] */
    s3_instruction(c, 0x004e5b4cu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004e5b4c MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004e5b4eu, 2u, 0xc085ull, 0x0ull);
    {   /* 004e5b4e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e5b50u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e5b55; }  /* 004e5b50 JE 0x4e5b55 */
    s3_instruction(c, 0x004e5b52u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 004e5b52 MOV EAX,dword ptr [EAX + -0x4] */
L_004e5b55: ;
    s3_instruction(c, 0x004e5b55u, 2u, 0x16aull, 0x0ull);
    {   /* 004e5b55 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5b57u, 3u, 0xff788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0xffffffffu);  /* 004e5b57 LEA EDI,dword ptr [EAX + -0x1] */
    s3_instruction(c, 0x004e5b5au, 1u, 0x5bull, 0x0ull);
    {   /* 004e5b5a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004e5b5bu, 2u, 0xfb3bull, 0x0ull);
    {   /* 004e5b5b CMP EDI,EBX */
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
    s3_instruction(c, 0x004e5b5du, 2u, 0x497cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_004e5ba8; }  /* 004e5b5d JL 0x4e5ba8 */
L_004e5b5f: ;
    s3_instruction(c, 0x004e5b5fu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004e5b5f MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004e5b61u, 4u, 0x4d8448bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[3] * 8u + 0x4u));  /* 004e5b61 MOV EAX,dword ptr [EAX + EBX*0x8 + 0x4] */
    s3_instruction(c, 0x004e5b65u, 2u, 0xc085ull, 0x0ull);
    {   /* 004e5b65 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e5b67u, 2u, 0x3a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e5ba3; }  /* 004e5b67 JE 0x4e5ba3 */
    s3_instruction(c, 0x004e5b69u, 3u, 0x18488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x18u));  /* 004e5b69 MOV ECX,dword ptr [EAX + 0x18] */
    s3_instruction(c, 0x004e5b6cu, 3u, 0x18c083ull, 0x0ull);
    {   /* 004e5b6c ADD EAX,0x18 */
        uint32_t a_ = c->r[0], b_ = 0x18u;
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
    s3_instruction(c, 0x004e5b6fu, 3u, 0x4480bull, 0x0ull);
    {   /* 004e5b6f OR ECX,dword ptr [EAX + 0x4] */
        uint32_t r_ = (c->r[1] | rd32((c->r[0] + 0x4u))) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e5b72u, 2u, 0x2f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e5ba3; }  /* 004e5b72 JE 0x4e5ba3 */
    s3_instruction(c, 0x004e5b74u, 1u, 0x53ull, 0x0ull);
    {   /* 004e5b74 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5b75u, 1u, 0x53ull, 0x0ull);
    {   /* 004e5b75 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5b76u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004e5b76 MOV ECX,ESI */
    s3_instruction(c, 0x004e5b78u, 5u, 0x3808e8ull, 0x0ull);
    {   /* 004e5b78 CALL 0x4e9385 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e5b7du);
        CALL_FN(004e9385);
    }
    s3_verify_return(c, 0x004e5b7du);
    s3_instruction(c, 0x004e5b7du, 1u, 0x51ull, 0x0ull);
    {   /* 004e5b7d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5b7eu, 1u, 0x51ull, 0x0ull);
    {   /* 004e5b7e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5b7fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004e5b7f MOV ECX,ESP */
    s3_instruction(c, 0x004e5b81u, 3u, 0xd06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[4]));  /* 004e5b81 MOV dword ptr [EBP + -0x30],ESP */
    s3_instruction(c, 0x004e5b84u, 1u, 0x50ull, 0x0ull);
    {   /* 004e5b84 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5b85u, 5u, 0x2342e8ull, 0x0ull);
    {   /* 004e5b85 CALL 0x4e7ecc */
        c->r[4] -= 4; wr32(c->r[4], 0x4e5b8au);
        CALL_FN(004e7ecc);
    }
    s3_verify_return(c, 0x004e5b8au);
    s3_instruction(c, 0x004e5b8au, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 004e5b8a MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004e5b8du, 2u, 0xff6aull, 0x0ull);
    {   /* 004e5b8d PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5b8fu, 4u, 0xa8854c8dull, 0x0ull);
    c->r[1] = (c->r[5] + c->r[0] * 4u + 0xffffffa8u);  /* 004e5b8f LEA ECX,dword ptr [EBP + EAX*0x4 + -0x58] */
    s3_instruction(c, 0x004e5b93u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004e5b93 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004e5b97u, 5u, 0x42b1e8ull, 0x0ull);
    {   /* 004e5b97 CALL 0x4e9e4d */
        c->r[4] -= 4; wr32(c->r[4], 0x4e5b9cu);
        CALL_FN(004e9e4d);
    }
    s3_verify_return(c, 0x004e5b9cu);
    s3_instruction(c, 0x004e5b9cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e5b9c MOV ECX,EAX */
    s3_instruction(c, 0x004e5b9eu, 5u, 0xd4be8ull, 0x0ull);
    {   /* 004e5b9e CALL 0x4e68ee */
        c->r[4] -= 4; wr32(c->r[4], 0x4e5ba3u);
        CALL_FN(004e68ee);
    }
    s3_verify_return(c, 0x004e5ba3u);
L_004e5ba3: ;
    s3_instruction(c, 0x004e5ba3u, 1u, 0x43ull, 0x0ull);
    {   /* 004e5ba3 INC EBX */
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
    s3_instruction(c, 0x004e5ba4u, 2u, 0xdf3bull, 0x0ull);
    {   /* 004e5ba4 CMP EBX,EDI */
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
    s3_instruction(c, 0x004e5ba6u, 2u, 0xb77eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_004e5b5f; }  /* 004e5ba6 JLE 0x4e5b5f */
L_004e5ba8: ;
    s3_instruction(c, 0x004e5ba8u, 3u, 0xe845ffull, 0x0ull);
    {   /* 004e5ba8 INC dword ptr [EBP + -0x18] */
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
    s3_instruction(c, 0x004e5babu, 4u, 0x5e87d83ull, 0x0ull);
    {   /* 004e5bab CMP dword ptr [EBP + -0x18],0x5 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x004e5bafu, 6u, 0xffffff558e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_004e5b0a; }  /* 004e5baf JLE 0x4e5b0a */
L_004e5bb5: ;
    s3_instruction(c, 0x004e5bb5u, 7u, 0x1e845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0x1u));  /* 004e5bb5 MOV dword ptr [EBP + -0x18],0x1 */
L_004e5bbc: ;
    s3_instruction(c, 0x004e5bbcu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 004e5bbc MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004e5bbfu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 004e5bbf MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004e5bc2u, 7u, 0x44788b48dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[1] * 4u + 0x447u);  /* 004e5bc2 LEA ESI,dword ptr [EAX + ECX*0x4 + 0x447] */
    s3_instruction(c, 0x004e5bc9u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004e5bc9 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004e5bcbu, 2u, 0xdb33ull, 0x0ull);
    {   /* 004e5bcb XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e5bcdu, 2u, 0xc33bull, 0x0ull);
    {   /* 004e5bcd CMP EAX,EBX */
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
    s3_instruction(c, 0x004e5bcfu, 3u, 0xd07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[6]));  /* 004e5bcf MOV dword ptr [EBP + -0x30],ESI */
    s3_instruction(c, 0x004e5bd2u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004e5bd8; }  /* 004e5bd2 JNE 0x4e5bd8 */
    s3_instruction(c, 0x004e5bd4u, 2u, 0xc033ull, 0x0ull);
    {   /* 004e5bd4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e5bd6u, 2u, 0x3ebull, 0x0ull);
    goto L_004e5bdb;  /* 004e5bd6 JMP 0x4e5bdb */
L_004e5bd8: ;
    s3_instruction(c, 0x004e5bd8u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 004e5bd8 MOV EAX,dword ptr [EAX + -0x4] */
L_004e5bdb: ;
    s3_instruction(c, 0x004e5bdbu, 3u, 0xff788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0xffffffffu);  /* 004e5bdb LEA EDI,dword ptr [EAX + -0x1] */
    s3_instruction(c, 0x004e5bdeu, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 004e5bde MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x004e5be1u, 5u, 0x8025ull, 0x0ull);
    {   /* 004e5be1 AND EAX,0x80 */
        uint32_t r_ = (c->r[0] & 0x80u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e5be6u, 2u, 0xc933ull, 0x0ull);
    {   /* 004e5be6 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e5be8u, 2u, 0xc10bull, 0x0ull);
    {   /* 004e5be8 OR EAX,ECX */
        uint32_t r_ = (c->r[0] | c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e5beau, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e5bf7; }  /* 004e5bea JE 0x4e5bf7 */
    s3_instruction(c, 0x004e5becu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 004e5bec MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004e5befu, 5u, 0xfff209ffe8ull, 0x0ull);
    {   /* 004e5bef CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e5bf4u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x004e5bf4u);
    s3_instruction(c, 0x004e5bf4u, 3u, 0xf8b60full, 0x0ull);
    c->r[7] = (uint32_t)((uint8_t)c->r[0]);  /* 004e5bf4 MOVZX EDI,AL */
L_004e5bf7: ;
    s3_instruction(c, 0x004e5bf7u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004e5bf7 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004e5bf9u, 2u, 0xc33bull, 0x0ull);
    {   /* 004e5bf9 CMP EAX,EBX */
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
    s3_instruction(c, 0x004e5bfbu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004e5c01; }  /* 004e5bfb JNE 0x4e5c01 */
    s3_instruction(c, 0x004e5bfdu, 2u, 0xc033ull, 0x0ull);
    {   /* 004e5bfd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e5bffu, 2u, 0x3ebull, 0x0ull);
    goto L_004e5c04;  /* 004e5bff JMP 0x4e5c04 */
L_004e5c01: ;
    s3_instruction(c, 0x004e5c01u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 004e5c01 MOV EAX,dword ptr [EAX + -0x4] */
L_004e5c04: ;
    s3_instruction(c, 0x004e5c04u, 1u, 0x48ull, 0x0ull);
    {   /* 004e5c04 DEC EAX */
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
    s3_instruction(c, 0x004e5c05u, 2u, 0xf83bull, 0x0ull);
    {   /* 004e5c05 CMP EDI,EAX */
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
    s3_instruction(c, 0x004e5c07u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e5c19; }  /* 004e5c07 JE 0x4e5c19 */
    s3_instruction(c, 0x004e5c09u, 3u, 0xf3458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff3u);  /* 004e5c09 LEA EAX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x004e5c0cu, 1u, 0x50ull, 0x0ull);
    {   /* 004e5c0c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5c0du, 1u, 0x53ull, 0x0ull);
    {   /* 004e5c0d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5c0eu, 3u, 0x1478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x1u);  /* 004e5c0e LEA EAX,dword ptr [EDI + 0x1] */
    s3_instruction(c, 0x004e5c11u, 1u, 0x50ull, 0x0ull);
    {   /* 004e5c11 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5c12u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004e5c12 MOV ECX,ESI */
    s3_instruction(c, 0x004e5c14u, 5u, 0xfff96fa4e8ull, 0x0ull);
    {   /* 004e5c14 CALL 0x47cbbd */
        c->r[4] -= 4; wr32(c->r[4], 0x4e5c19u);
        recomp_call(c, 0x47cbbdu);
    }
    s3_verify_return(c, 0x004e5c19u);
L_004e5c19: ;
    s3_instruction(c, 0x004e5c19u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 004e5c19 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004e5c1cu, 1u, 0x48ull, 0x0ull);
    {   /* 004e5c1c DEC EAX */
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
    s3_instruction(c, 0x004e5c1du, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e5c3f; }  /* 004e5c1d JE 0x4e5c3f */
    s3_instruction(c, 0x004e5c1fu, 1u, 0x48ull, 0x0ull);
    {   /* 004e5c1f DEC EAX */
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
    s3_instruction(c, 0x004e5c20u, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e5c3b; }  /* 004e5c20 JE 0x4e5c3b */
    s3_instruction(c, 0x004e5c22u, 1u, 0x48ull, 0x0ull);
    {   /* 004e5c22 DEC EAX */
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
    s3_instruction(c, 0x004e5c23u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e5c37; }  /* 004e5c23 JE 0x4e5c37 */
    s3_instruction(c, 0x004e5c25u, 1u, 0x48ull, 0x0ull);
    {   /* 004e5c25 DEC EAX */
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
    s3_instruction(c, 0x004e5c26u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e5c33; }  /* 004e5c26 JE 0x4e5c33 */
    s3_instruction(c, 0x004e5c28u, 1u, 0x48ull, 0x0ull);
    {   /* 004e5c28 DEC EAX */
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
    s3_instruction(c, 0x004e5c29u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e5c2f; }  /* 004e5c29 JE 0x4e5c2f */
    s3_instruction(c, 0x004e5c2bu, 2u, 0xc033ull, 0x0ull);
    {   /* 004e5c2b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e5c2du, 2u, 0x13ebull, 0x0ull);
    goto L_004e5c42;  /* 004e5c2d JMP 0x4e5c42 */
L_004e5c2f: ;
    s3_instruction(c, 0x004e5c2fu, 2u, 0x406aull, 0x0ull);
    {   /* 004e5c2f PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5c31u, 2u, 0xeebull, 0x0ull);
    goto L_004e5c41;  /* 004e5c31 JMP 0x4e5c41 */
L_004e5c33: ;
    s3_instruction(c, 0x004e5c33u, 2u, 0x206aull, 0x0ull);
    {   /* 004e5c33 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5c35u, 2u, 0xaebull, 0x0ull);
    goto L_004e5c41;  /* 004e5c35 JMP 0x4e5c41 */
L_004e5c37: ;
    s3_instruction(c, 0x004e5c37u, 2u, 0x106aull, 0x0ull);
    {   /* 004e5c37 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5c39u, 2u, 0x6ebull, 0x0ull);
    goto L_004e5c41;  /* 004e5c39 JMP 0x4e5c41 */
L_004e5c3b: ;
    s3_instruction(c, 0x004e5c3bu, 2u, 0x86aull, 0x0ull);
    {   /* 004e5c3b PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5c3du, 2u, 0x2ebull, 0x0ull);
    goto L_004e5c41;  /* 004e5c3d JMP 0x4e5c41 */
L_004e5c3f: ;
    s3_instruction(c, 0x004e5c3fu, 2u, 0x46aull, 0x0ull);
    {   /* 004e5c3f PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_004e5c41: ;
    s3_instruction(c, 0x004e5c41u, 1u, 0x58ull, 0x0ull);
    {   /* 004e5c41 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_004e5c42: ;
    s3_instruction(c, 0x004e5c42u, 3u, 0xc04523ull, 0x0ull);
    {   /* 004e5c42 AND EAX,dword ptr [EBP + -0x40] */
        uint32_t r_ = (c->r[0] & rd32((c->r[5] + 0xffffffc0u))) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e5c45u, 2u, 0xc933ull, 0x0ull);
    {   /* 004e5c45 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e5c47u, 3u, 0xc44d23ull, 0x0ull);
    {   /* 004e5c47 AND ECX,dword ptr [EBP + -0x3c] */
        uint32_t r_ = (c->r[1] & rd32((c->r[5] + 0xffffffc4u))) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e5c4au, 2u, 0xc10bull, 0x0ull);
    {   /* 004e5c4a OR EAX,ECX */
        uint32_t r_ = (c->r[0] | c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e5c4cu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e5c73; }  /* 004e5c4c JE 0x4e5c73 */
    s3_instruction(c, 0x004e5c4eu, 2u, 0xfb3bull, 0x0ull);
    {   /* 004e5c4e CMP EDI,EBX */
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
    s3_instruction(c, 0x004e5c50u, 2u, 0x217cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_004e5c73; }  /* 004e5c50 JL 0x4e5c73 */
L_004e5c52: ;
    s3_instruction(c, 0x004e5c52u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 004e5c52 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004e5c55u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004e5c55 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004e5c57u, 5u, 0x4d87c83ull, 0x0ull);
    {   /* 004e5c57 CMP dword ptr [EAX + EBX*0x8 + 0x4],0x0 */
        uint32_t ad_ = (c->r[0] + c->r[3] * 8u + 0x4u);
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
    s3_instruction(c, 0x004e5c5cu, 3u, 0xd8348dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[3] * 8u);  /* 004e5c5c LEA ESI,dword ptr [EAX + EBX*0x8] */
    s3_instruction(c, 0x004e5c5fu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e5c6e; }  /* 004e5c5f JE 0x4e5c6e */
    s3_instruction(c, 0x004e5c61u, 2u, 0x6aull, 0x0ull);
    {   /* 004e5c61 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5c63u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004e5c63 MOV ECX,ESI */
    s3_instruction(c, 0x004e5c65u, 5u, 0xfff42de6e8ull, 0x0ull);
    {   /* 004e5c65 CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e5c6au);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x004e5c6au);
    s3_instruction(c, 0x004e5c6au, 4u, 0x46683ull, 0x0ull);
    {   /* 004e5c6a AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004e5c6e: ;
    s3_instruction(c, 0x004e5c6eu, 1u, 0x43ull, 0x0ull);
    {   /* 004e5c6e INC EBX */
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
    s3_instruction(c, 0x004e5c6fu, 2u, 0xdf3bull, 0x0ull);
    {   /* 004e5c6f CMP EBX,EDI */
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
    s3_instruction(c, 0x004e5c71u, 2u, 0xdf7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_004e5c52; }  /* 004e5c71 JLE 0x4e5c52 */
L_004e5c73: ;
    s3_instruction(c, 0x004e5c73u, 3u, 0xe845ffull, 0x0ull);
    {   /* 004e5c73 INC dword ptr [EBP + -0x18] */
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
    s3_instruction(c, 0x004e5c76u, 4u, 0x5e87d83ull, 0x0ull);
    {   /* 004e5c76 CMP dword ptr [EBP + -0x18],0x5 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x004e5c7au, 6u, 0xffffff3c8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_004e5bbc; }  /* 004e5c7a JLE 0x4e5bbc */
    s3_instruction(c, 0x004e5c80u, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 004e5c80 MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x004e5c83u, 5u, 0x10000025ull, 0x0ull);
    {   /* 004e5c83 AND EAX,0x100000 */
        uint32_t r_ = (c->r[0] & 0x100000u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e5c88u, 2u, 0xc933ull, 0x0ull);
    {   /* 004e5c88 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e5c8au, 2u, 0xc10bull, 0x0ull);
    {   /* 004e5c8a OR EAX,ECX */
        uint32_t r_ = (c->r[0] | c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e5c8cu, 2u, 0x1f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e5cad; }  /* 004e5c8c JE 0x4e5cad */
    s3_instruction(c, 0x004e5c8eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 004e5c8e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004e5c91u, 5u, 0xfff20993e8ull, 0x0ull);
    {   /* 004e5c91 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e5c96u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x004e5c96u);
    s3_instruction(c, 0x004e5c96u, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 004e5c96 MOV ESI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004e5c99u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 004e5c99 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004e5c9cu, 6u, 0x45f8689ull, 0x0ull);
    wr32((c->r[6] + 0x45fu), (uint32_t)(c->r[0]));  /* 004e5c9c MOV dword ptr [ESI + 0x45f],EAX */
    s3_instruction(c, 0x004e5ca2u, 5u, 0xfff20982e8ull, 0x0ull);
    {   /* 004e5ca2 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e5ca7u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x004e5ca7u);
    s3_instruction(c, 0x004e5ca7u, 6u, 0x4638689ull, 0x0ull);
    wr32((c->r[6] + 0x463u), (uint32_t)(c->r[0]));  /* 004e5ca7 MOV dword ptr [ESI + 0x463],EAX */
L_004e5cad: ;
    s3_instruction(c, 0x004e5cadu, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 004e5cad MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x004e5cb0u, 3u, 0x4e083ull, 0x0ull);
    {   /* 004e5cb0 AND EAX,0x4 */
        uint32_t r_ = (c->r[0] & 0x4u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e5cb3u, 2u, 0xc933ull, 0x0ull);
    {   /* 004e5cb3 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e5cb5u, 2u, 0xc10bull, 0x0ull);
    {   /* 004e5cb5 OR EAX,ECX */
        uint32_t r_ = (c->r[0] | c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e5cb7u, 6u, 0x2b8840full, 0x0ull);
    if (c->eflags_zf) { goto L_004e5f75; }  /* 004e5cb7 JE 0x4e5f75 */
    s3_instruction(c, 0x004e5cbdu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 004e5cbd MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004e5cc0u, 2u, 0x346aull, 0x0ull);
    {   /* 004e5cc0 PUSH 0x34 */
        uint32_t v_ = 0x34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5cc2u, 6u, 0xebb08dull, 0x0ull);
    c->r[6] = (c->r[0] + 0xebu);  /* 004e5cc2 LEA ESI,dword ptr [EAX + 0xeb] */
    s3_instruction(c, 0x004e5cc8u, 1u, 0x5bull, 0x0ull);
    {   /* 004e5cc8 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004e5cc9u, 2u, 0xff33ull, 0x0ull);
    {   /* 004e5cc9 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004e5ccb: ;
    s3_instruction(c, 0x004e5ccbu, 2u, 0x3e39ull, 0x0ull);
    {   /* 004e5ccb CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x004e5ccdu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e5cda; }  /* 004e5ccd JE 0x4e5cda */
    s3_instruction(c, 0x004e5ccfu, 1u, 0x57ull, 0x0ull);
    {   /* 004e5ccf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5cd0u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 004e5cd0 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x004e5cd3u, 5u, 0xfff42d78e8ull, 0x0ull);
    {   /* 004e5cd3 CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e5cd8u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x004e5cd8u);
    s3_instruction(c, 0x004e5cd8u, 2u, 0x3e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[7]));  /* 004e5cd8 MOV dword ptr [ESI],EDI */
L_004e5cda: ;
    s3_instruction(c, 0x004e5cdau, 3u, 0x8c683ull, 0x0ull);
    {   /* 004e5cda ADD ESI,0x8 */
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
    s3_instruction(c, 0x004e5cddu, 1u, 0x4bull, 0x0ull);
    {   /* 004e5cdd DEC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e5cdeu, 2u, 0xeb75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004e5ccb; }  /* 004e5cde JNE 0x4e5ccb */
L_004e5ce0: ;
    s3_instruction(c, 0x004e5ce0u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 004e5ce0 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004e5ce3u, 5u, 0xfff3ea24e8ull, 0x0ull);
    {   /* 004e5ce3 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e5ce8u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x004e5ce8u);
    s3_instruction(c, 0x004e5ce8u, 2u, 0xf633ull, 0x0ull);
    {   /* 004e5ce8 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e5ceau, 3u, 0xf08b66ull, 0x0ull);
    c->r[6] = (c->r[6] & 0xffff0000u) | (((uint16_t)c->r[0]) & 0xffffu);  /* 004e5cea MOV SI,AX */
    s3_instruction(c, 0x004e5cedu, 2u, 0xf73bull, 0x0ull);
    {   /* 004e5ced CMP ESI,EDI */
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
    s3_instruction(c, 0x004e5cefu, 6u, 0x8a840full, 0x0ull);
    if (c->eflags_zf) { goto L_004e5d7f; }  /* 004e5cef JE 0x4e5d7f */
    s3_instruction(c, 0x004e5cf5u, 3u, 0x875ffull, 0x0ull);
    {   /* 004e5cf5 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5cf8u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004e5cf8 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004e5cfbu, 1u, 0x50ull, 0x0ull);
    {   /* 004e5cfb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5cfcu, 5u, 0xffffd6f8e8ull, 0x0ull);
    {   /* 004e5cfc CALL 0x4e33f9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e5d01u);
        recomp_call(c, 0x4e33f9u);
    }
    s3_verify_return(c, 0x004e5d01u);
    s3_instruction(c, 0x004e5d01u, 1u, 0x59ull, 0x0ull);
    {   /* 004e5d01 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e5d02u, 1u, 0x59ull, 0x0ull);
    {   /* 004e5d02 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e5d03u, 3u, 0x1fe83ull, 0x0ull);
    {   /* 004e5d03 CMP ESI,0x1 */
        uint32_t a_ = c->r[6], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e5d06u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 004e5d06 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x004e5d0au, 2u, 0x557cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_004e5d61; }  /* 004e5d0a JL 0x4e5d61 */
    s3_instruction(c, 0x004e5d0cu, 3u, 0x33fe83ull, 0x0ull);
    {   /* 004e5d0c CMP ESI,0x33 */
        uint32_t a_ = c->r[6], b_ = 0x33u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e5d0fu, 2u, 0x507full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_004e5d61; }  /* 004e5d0f JG 0x4e5d61 */
    s3_instruction(c, 0x004e5d11u, 3u, 0xc7d39ull, 0x0ull);
    {   /* 004e5d11 CMP dword ptr [EBP + 0xc],EDI */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x004e5d14u, 2u, 0x3874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e5d4e; }  /* 004e5d14 JE 0x4e5d4e */
    s3_instruction(c, 0x004e5d16u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 004e5d16 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x004e5d19u, 3u, 0x18488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x18u));  /* 004e5d19 MOV ECX,dword ptr [EAX + 0x18] */
    s3_instruction(c, 0x004e5d1cu, 3u, 0x18c083ull, 0x0ull);
    {   /* 004e5d1c ADD EAX,0x18 */
        uint32_t a_ = c->r[0], b_ = 0x18u;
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
    s3_instruction(c, 0x004e5d1fu, 3u, 0x4480bull, 0x0ull);
    {   /* 004e5d1f OR ECX,dword ptr [EAX + 0x4] */
        uint32_t r_ = (c->r[1] | rd32((c->r[0] + 0x4u))) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e5d22u, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e5d4e; }  /* 004e5d22 JE 0x4e5d4e */
    s3_instruction(c, 0x004e5d24u, 2u, 0xdef7ull, 0x0ull);
    {   /* 004e5d24 NEG ESI */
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
    s3_instruction(c, 0x004e5d26u, 1u, 0x56ull, 0x0ull);
    {   /* 004e5d26 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5d27u, 1u, 0x51ull, 0x0ull);
    {   /* 004e5d27 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5d28u, 1u, 0x51ull, 0x0ull);
    {   /* 004e5d28 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5d29u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004e5d29 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004e5d2cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004e5d2c MOV ECX,ESP */
    s3_instruction(c, 0x004e5d2eu, 3u, 0xd06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[4]));  /* 004e5d2e MOV dword ptr [EBP + -0x30],ESP */
    s3_instruction(c, 0x004e5d31u, 1u, 0x50ull, 0x0ull);
    {   /* 004e5d31 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5d32u, 5u, 0x2195e8ull, 0x0ull);
    {   /* 004e5d32 CALL 0x4e7ecc */
        c->r[4] -= 4; wr32(c->r[4], 0x4e5d37u);
        CALL_FN(004e7ecc);
    }
    s3_verify_return(c, 0x004e5d37u);
    s3_instruction(c, 0x004e5d37u, 2u, 0xff6aull, 0x0ull);
    {   /* 004e5d37 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5d39u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 004e5d39 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x004e5d3cu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 004e5d3c MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x004e5d40u, 5u, 0x4108e8ull, 0x0ull);
    {   /* 004e5d40 CALL 0x4e9e4d */
        c->r[4] -= 4; wr32(c->r[4], 0x4e5d45u);
        CALL_FN(004e9e4d);
    }
    s3_verify_return(c, 0x004e5d45u);
    s3_instruction(c, 0x004e5d45u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e5d45 MOV ECX,EAX */
    s3_instruction(c, 0x004e5d47u, 5u, 0xba2e8ull, 0x0ull);
    {   /* 004e5d47 CALL 0x4e68ee */
        c->r[4] -= 4; wr32(c->r[4], 0x4e5d4cu);
        CALL_FN(004e68ee);
    }
    s3_verify_return(c, 0x004e5d4cu);
    s3_instruction(c, 0x004e5d4cu, 2u, 0x13ebull, 0x0ull);
    goto L_004e5d61;  /* 004e5d4c JMP 0x4e5d61 */
L_004e5d4e: ;
    s3_instruction(c, 0x004e5d4eu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004e5d4e LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004e5d51u, 1u, 0x50ull, 0x0ull);
    {   /* 004e5d51 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5d52u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 004e5d52 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004e5d55u, 7u, 0xe7f08c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[6] * 8u + 0xe7u);  /* 004e5d55 LEA ECX,dword ptr [EAX + ESI*0x8 + 0xe7] */
    s3_instruction(c, 0x004e5d5cu, 5u, 0xfff42524e8ull, 0x0ull);
    {   /* 004e5d5c CALL 0x428285 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e5d61u);
        recomp_call(c, 0x428285u);
    }
    s3_verify_return(c, 0x004e5d61u);
L_004e5d61: ;
    s3_instruction(c, 0x004e5d61u, 3u, 0xd87d39ull, 0x0ull);
    {   /* 004e5d61 CMP dword ptr [EBP + -0x28],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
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
    s3_instruction(c, 0x004e5d64u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004e5d64 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004e5d68u, 6u, 0xffffff72840full, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004e5ce0; }  /* 004e5d68 JE 0x4e5ce0 */
    s3_instruction(c, 0x004e5d6eu, 1u, 0x57ull, 0x0ull);
    {   /* 004e5d6e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5d6fu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 004e5d6f LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004e5d72u, 5u, 0xfff42cd9e8ull, 0x0ull);
    {   /* 004e5d72 CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e5d77u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x004e5d77u);
    s3_instruction(c, 0x004e5d77u, 3u, 0xd87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[7]));  /* 004e5d77 MOV dword ptr [EBP + -0x28],EDI */
    s3_instruction(c, 0x004e5d7au, 5u, 0xffffff61e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004e5ce0;  /* 004e5d7a JMP 0x4e5ce0 */
L_004e5d7f: ;
    s3_instruction(c, 0x004e5d7fu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 004e5d7f MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004e5d82u, 2u, 0x346aull, 0x0ull);
    {   /* 004e5d82 PUSH 0x34 */
        uint32_t v_ = 0x34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5d84u, 6u, 0x28bb08dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x28bu);  /* 004e5d84 LEA ESI,dword ptr [EAX + 0x28b] */
    s3_instruction(c, 0x004e5d8au, 1u, 0x5bull, 0x0ull);
    {   /* 004e5d8a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_004e5d8b: ;
    s3_instruction(c, 0x004e5d8bu, 2u, 0x3e39ull, 0x0ull);
    {   /* 004e5d8b CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x004e5d8du, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e5d9a; }  /* 004e5d8d JE 0x4e5d9a */
    s3_instruction(c, 0x004e5d8fu, 1u, 0x57ull, 0x0ull);
    {   /* 004e5d8f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5d90u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 004e5d90 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x004e5d93u, 5u, 0xfff42cb8e8ull, 0x0ull);
    {   /* 004e5d93 CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e5d98u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x004e5d98u);
    s3_instruction(c, 0x004e5d98u, 2u, 0x3e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[7]));  /* 004e5d98 MOV dword ptr [ESI],EDI */
L_004e5d9a: ;
    s3_instruction(c, 0x004e5d9au, 3u, 0x8c683ull, 0x0ull);
    {   /* 004e5d9a ADD ESI,0x8 */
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
    s3_instruction(c, 0x004e5d9du, 1u, 0x4bull, 0x0ull);
    {   /* 004e5d9d DEC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e5d9eu, 2u, 0xeb75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004e5d8b; }  /* 004e5d9e JNE 0x4e5d8b */
L_004e5da0: ;
    s3_instruction(c, 0x004e5da0u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 004e5da0 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004e5da3u, 5u, 0xfff3e964e8ull, 0x0ull);
    {   /* 004e5da3 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e5da8u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x004e5da8u);
    s3_instruction(c, 0x004e5da8u, 2u, 0xf633ull, 0x0ull);
    {   /* 004e5da8 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e5daau, 3u, 0xf08b66ull, 0x0ull);
    c->r[6] = (c->r[6] & 0xffff0000u) | (((uint16_t)c->r[0]) & 0xffffu);  /* 004e5daa MOV SI,AX */
    s3_instruction(c, 0x004e5dadu, 2u, 0xf73bull, 0x0ull);
    {   /* 004e5dad CMP ESI,EDI */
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
    s3_instruction(c, 0x004e5dafu, 6u, 0x8d840full, 0x0ull);
    if (c->eflags_zf) { goto L_004e5e42; }  /* 004e5daf JE 0x4e5e42 */
    s3_instruction(c, 0x004e5db5u, 3u, 0x875ffull, 0x0ull);
    {   /* 004e5db5 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5db8u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004e5db8 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004e5dbbu, 1u, 0x50ull, 0x0ull);
    {   /* 004e5dbb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5dbcu, 5u, 0xffffd638e8ull, 0x0ull);
    {   /* 004e5dbc CALL 0x4e33f9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e5dc1u);
        recomp_call(c, 0x4e33f9u);
    }
    s3_verify_return(c, 0x004e5dc1u);
    s3_instruction(c, 0x004e5dc1u, 1u, 0x59ull, 0x0ull);
    {   /* 004e5dc1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e5dc2u, 1u, 0x59ull, 0x0ull);
    {   /* 004e5dc2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e5dc3u, 3u, 0x1fe83ull, 0x0ull);
    {   /* 004e5dc3 CMP ESI,0x1 */
        uint32_t a_ = c->r[6], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e5dc6u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 004e5dc6 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x004e5dcau, 2u, 0x587cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_004e5e24; }  /* 004e5dca JL 0x4e5e24 */
    s3_instruction(c, 0x004e5dccu, 3u, 0x33fe83ull, 0x0ull);
    {   /* 004e5dcc CMP ESI,0x33 */
        uint32_t a_ = c->r[6], b_ = 0x33u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e5dcfu, 2u, 0x537full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_004e5e24; }  /* 004e5dcf JG 0x4e5e24 */
    s3_instruction(c, 0x004e5dd1u, 3u, 0xc7d39ull, 0x0ull);
    {   /* 004e5dd1 CMP dword ptr [EBP + 0xc],EDI */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x004e5dd4u, 2u, 0x3b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e5e11; }  /* 004e5dd4 JE 0x4e5e11 */
    s3_instruction(c, 0x004e5dd6u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 004e5dd6 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x004e5dd9u, 3u, 0x18488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x18u));  /* 004e5dd9 MOV ECX,dword ptr [EAX + 0x18] */
    s3_instruction(c, 0x004e5ddcu, 3u, 0x18c083ull, 0x0ull);
    {   /* 004e5ddc ADD EAX,0x18 */
        uint32_t a_ = c->r[0], b_ = 0x18u;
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
    s3_instruction(c, 0x004e5ddfu, 3u, 0x4480bull, 0x0ull);
    {   /* 004e5ddf OR ECX,dword ptr [EAX + 0x4] */
        uint32_t r_ = (c->r[1] | rd32((c->r[0] + 0x4u))) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e5de2u, 2u, 0x2d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e5e11; }  /* 004e5de2 JE 0x4e5e11 */
    s3_instruction(c, 0x004e5de4u, 2u, 0x9c6aull, 0x0ull);
    {   /* 004e5de4 PUSH -0x64 */
        uint32_t v_ = 0xffffff9cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5de6u, 1u, 0x58ull, 0x0ull);
    {   /* 004e5de6 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x004e5de7u, 2u, 0xc62bull, 0x0ull);
    {   /* 004e5de7 SUB EAX,ESI */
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
    s3_instruction(c, 0x004e5de9u, 1u, 0x50ull, 0x0ull);
    {   /* 004e5de9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5deau, 1u, 0x51ull, 0x0ull);
    {   /* 004e5dea PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5debu, 1u, 0x51ull, 0x0ull);
    {   /* 004e5deb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5decu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004e5dec LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004e5defu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004e5def MOV ECX,ESP */
    s3_instruction(c, 0x004e5df1u, 3u, 0xd06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[4]));  /* 004e5df1 MOV dword ptr [EBP + -0x30],ESP */
    s3_instruction(c, 0x004e5df4u, 1u, 0x50ull, 0x0ull);
    {   /* 004e5df4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5df5u, 5u, 0x20d2e8ull, 0x0ull);
    {   /* 004e5df5 CALL 0x4e7ecc */
        c->r[4] -= 4; wr32(c->r[4], 0x4e5dfau);
        CALL_FN(004e7ecc);
    }
    s3_verify_return(c, 0x004e5dfau);
    s3_instruction(c, 0x004e5dfau, 2u, 0xff6aull, 0x0ull);
    {   /* 004e5dfa PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5dfcu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 004e5dfc LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x004e5dffu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 004e5dff MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x004e5e03u, 5u, 0x4045e8ull, 0x0ull);
    {   /* 004e5e03 CALL 0x4e9e4d */
        c->r[4] -= 4; wr32(c->r[4], 0x4e5e08u);
        CALL_FN(004e9e4d);
    }
    s3_verify_return(c, 0x004e5e08u);
    s3_instruction(c, 0x004e5e08u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e5e08 MOV ECX,EAX */
    s3_instruction(c, 0x004e5e0au, 5u, 0xadfe8ull, 0x0ull);
    {   /* 004e5e0a CALL 0x4e68ee */
        c->r[4] -= 4; wr32(c->r[4], 0x4e5e0fu);
        CALL_FN(004e68ee);
    }
    s3_verify_return(c, 0x004e5e0fu);
    s3_instruction(c, 0x004e5e0fu, 2u, 0x13ebull, 0x0ull);
    goto L_004e5e24;  /* 004e5e0f JMP 0x4e5e24 */
L_004e5e11: ;
    s3_instruction(c, 0x004e5e11u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004e5e11 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004e5e14u, 1u, 0x50ull, 0x0ull);
    {   /* 004e5e14 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5e15u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 004e5e15 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004e5e18u, 7u, 0x287f08c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[6] * 8u + 0x287u);  /* 004e5e18 LEA ECX,dword ptr [EAX + ESI*0x8 + 0x287] */
    s3_instruction(c, 0x004e5e1fu, 5u, 0xfff42461e8ull, 0x0ull);
    {   /* 004e5e1f CALL 0x428285 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e5e24u);
        recomp_call(c, 0x428285u);
    }
    s3_verify_return(c, 0x004e5e24u);
L_004e5e24: ;
    s3_instruction(c, 0x004e5e24u, 3u, 0xd87d39ull, 0x0ull);
    {   /* 004e5e24 CMP dword ptr [EBP + -0x28],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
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
    s3_instruction(c, 0x004e5e27u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004e5e27 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004e5e2bu, 6u, 0xffffff6f840full, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004e5da0; }  /* 004e5e2b JE 0x4e5da0 */
    s3_instruction(c, 0x004e5e31u, 1u, 0x57ull, 0x0ull);
    {   /* 004e5e31 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5e32u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 004e5e32 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004e5e35u, 5u, 0xfff42c16e8ull, 0x0ull);
    {   /* 004e5e35 CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e5e3au);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x004e5e3au);
    s3_instruction(c, 0x004e5e3au, 3u, 0xd87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[7]));  /* 004e5e3a MOV dword ptr [EBP + -0x28],EDI */
    s3_instruction(c, 0x004e5e3du, 5u, 0xffffff5ee9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004e5da0;  /* 004e5e3d JMP 0x4e5da0 */
L_004e5e42: ;
    s3_instruction(c, 0x004e5e42u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 004e5e42 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004e5e45u, 6u, 0x44b808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x44bu));  /* 004e5e45 MOV EAX,dword ptr [EAX + 0x44b] */
    s3_instruction(c, 0x004e5e4bu, 2u, 0xc73bull, 0x0ull);
    {   /* 004e5e4b CMP EAX,EDI */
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
    s3_instruction(c, 0x004e5e4du, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004e5e53; }  /* 004e5e4d JNE 0x4e5e53 */
    s3_instruction(c, 0x004e5e4fu, 2u, 0xc033ull, 0x0ull);
    {   /* 004e5e4f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e5e51u, 2u, 0x3ebull, 0x0ull);
    goto L_004e5e56;  /* 004e5e51 JMP 0x4e5e56 */
L_004e5e53: ;
    s3_instruction(c, 0x004e5e53u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 004e5e53 MOV EAX,dword ptr [EAX + -0x4] */
L_004e5e56: ;
    s3_instruction(c, 0x004e5e56u, 3u, 0xff588dull, 0x0ull);
    c->r[3] = (c->r[0] + 0xffffffffu);  /* 004e5e56 LEA EBX,dword ptr [EAX + -0x1] */
L_004e5e59: ;
    s3_instruction(c, 0x004e5e59u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 004e5e59 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004e5e5cu, 5u, 0xfff3e8abe8ull, 0x0ull);
    {   /* 004e5e5c CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e5e61u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x004e5e61u);
    s3_instruction(c, 0x004e5e61u, 2u, 0xf633ull, 0x0ull);
    {   /* 004e5e61 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e5e63u, 3u, 0xf08b66ull, 0x0ull);
    c->r[6] = (c->r[6] & 0xffff0000u) | (((uint16_t)c->r[0]) & 0xffffu);  /* 004e5e63 MOV SI,AX */
    s3_instruction(c, 0x004e5e66u, 2u, 0xf73bull, 0x0ull);
    {   /* 004e5e66 CMP ESI,EDI */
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
    s3_instruction(c, 0x004e5e68u, 6u, 0x89840full, 0x0ull);
    if (c->eflags_zf) { goto L_004e5ef7; }  /* 004e5e68 JE 0x4e5ef7 */
    s3_instruction(c, 0x004e5e6eu, 3u, 0x875ffull, 0x0ull);
    {   /* 004e5e6e PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5e71u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004e5e71 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004e5e74u, 1u, 0x50ull, 0x0ull);
    {   /* 004e5e74 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5e75u, 5u, 0xffffd57fe8ull, 0x0ull);
    {   /* 004e5e75 CALL 0x4e33f9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e5e7au);
        recomp_call(c, 0x4e33f9u);
    }
    s3_verify_return(c, 0x004e5e7au);
    s3_instruction(c, 0x004e5e7au, 1u, 0x59ull, 0x0ull);
    {   /* 004e5e7a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e5e7bu, 1u, 0x59ull, 0x0ull);
    {   /* 004e5e7b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e5e7cu, 3u, 0x1fe83ull, 0x0ull);
    {   /* 004e5e7c CMP ESI,0x1 */
        uint32_t a_ = c->r[6], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e5e7fu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 004e5e7f MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x004e5e83u, 2u, 0x547cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_004e5ed9; }  /* 004e5e83 JL 0x4e5ed9 */
    s3_instruction(c, 0x004e5e85u, 2u, 0xf33bull, 0x0ull);
    {   /* 004e5e85 CMP ESI,EBX */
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
    s3_instruction(c, 0x004e5e87u, 2u, 0x507full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_004e5ed9; }  /* 004e5e87 JG 0x4e5ed9 */
    s3_instruction(c, 0x004e5e89u, 3u, 0xc7d39ull, 0x0ull);
    {   /* 004e5e89 CMP dword ptr [EBP + 0xc],EDI */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x004e5e8cu, 2u, 0x3674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e5ec4; }  /* 004e5e8c JE 0x4e5ec4 */
    s3_instruction(c, 0x004e5e8eu, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 004e5e8e MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x004e5e91u, 3u, 0x18488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x18u));  /* 004e5e91 MOV ECX,dword ptr [EAX + 0x18] */
    s3_instruction(c, 0x004e5e94u, 3u, 0x18c083ull, 0x0ull);
    {   /* 004e5e94 ADD EAX,0x18 */
        uint32_t a_ = c->r[0], b_ = 0x18u;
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
    s3_instruction(c, 0x004e5e97u, 3u, 0x4480bull, 0x0ull);
    {   /* 004e5e97 OR ECX,dword ptr [EAX + 0x4] */
        uint32_t r_ = (c->r[1] | rd32((c->r[0] + 0x4u))) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e5e9au, 2u, 0x2874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e5ec4; }  /* 004e5e9a JE 0x4e5ec4 */
    s3_instruction(c, 0x004e5e9cu, 1u, 0x56ull, 0x0ull);
    {   /* 004e5e9c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5e9du, 1u, 0x51ull, 0x0ull);
    {   /* 004e5e9d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5e9eu, 1u, 0x51ull, 0x0ull);
    {   /* 004e5e9e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5e9fu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004e5e9f LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004e5ea2u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004e5ea2 MOV ECX,ESP */
    s3_instruction(c, 0x004e5ea4u, 3u, 0xd06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[4]));  /* 004e5ea4 MOV dword ptr [EBP + -0x30],ESP */
    s3_instruction(c, 0x004e5ea7u, 1u, 0x50ull, 0x0ull);
    {   /* 004e5ea7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5ea8u, 5u, 0x201fe8ull, 0x0ull);
    {   /* 004e5ea8 CALL 0x4e7ecc */
        c->r[4] -= 4; wr32(c->r[4], 0x4e5eadu);
        CALL_FN(004e7ecc);
    }
    s3_verify_return(c, 0x004e5eadu);
    s3_instruction(c, 0x004e5eadu, 2u, 0xff6aull, 0x0ull);
    {   /* 004e5ead PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5eafu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 004e5eaf LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x004e5eb2u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 004e5eb2 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x004e5eb6u, 5u, 0x3f92e8ull, 0x0ull);
    {   /* 004e5eb6 CALL 0x4e9e4d */
        c->r[4] -= 4; wr32(c->r[4], 0x4e5ebbu);
        CALL_FN(004e9e4d);
    }
    s3_verify_return(c, 0x004e5ebbu);
    s3_instruction(c, 0x004e5ebbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e5ebb MOV ECX,EAX */
    s3_instruction(c, 0x004e5ebdu, 5u, 0xa2ce8ull, 0x0ull);
    {   /* 004e5ebd CALL 0x4e68ee */
        c->r[4] -= 4; wr32(c->r[4], 0x4e5ec2u);
        CALL_FN(004e68ee);
    }
    s3_verify_return(c, 0x004e5ec2u);
    s3_instruction(c, 0x004e5ec2u, 2u, 0x15ebull, 0x0ull);
    goto L_004e5ed9;  /* 004e5ec2 JMP 0x4e5ed9 */
L_004e5ec4: ;
    s3_instruction(c, 0x004e5ec4u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004e5ec4 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004e5ec7u, 1u, 0x50ull, 0x0ull);
    {   /* 004e5ec7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5ec8u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 004e5ec8 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004e5ecbu, 6u, 0x44b808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x44bu));  /* 004e5ecb MOV EAX,dword ptr [EAX + 0x44b] */
    s3_instruction(c, 0x004e5ed1u, 3u, 0xf00c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[6] * 8u);  /* 004e5ed1 LEA ECX,dword ptr [EAX + ESI*0x8] */
    s3_instruction(c, 0x004e5ed4u, 5u, 0xfff423ace8ull, 0x0ull);
    {   /* 004e5ed4 CALL 0x428285 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e5ed9u);
        recomp_call(c, 0x428285u);
    }
    s3_verify_return(c, 0x004e5ed9u);
L_004e5ed9: ;
    s3_instruction(c, 0x004e5ed9u, 3u, 0xd87d39ull, 0x0ull);
    {   /* 004e5ed9 CMP dword ptr [EBP + -0x28],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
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
    s3_instruction(c, 0x004e5edcu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004e5edc MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004e5ee0u, 6u, 0xffffff73840full, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004e5e59; }  /* 004e5ee0 JE 0x4e5e59 */
    s3_instruction(c, 0x004e5ee6u, 1u, 0x57ull, 0x0ull);
    {   /* 004e5ee6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5ee7u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 004e5ee7 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004e5eeau, 5u, 0xfff42b61e8ull, 0x0ull);
    {   /* 004e5eea CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e5eefu);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x004e5eefu);
    s3_instruction(c, 0x004e5eefu, 3u, 0xd87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[7]));  /* 004e5eef MOV dword ptr [EBP + -0x28],EDI */
    s3_instruction(c, 0x004e5ef2u, 5u, 0xffffff62e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004e5e59;  /* 004e5ef2 JMP 0x4e5e59 */
L_004e5ef7: ;
    s3_instruction(c, 0x004e5ef7u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 004e5ef7 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004e5efau, 2u, 0x46aull, 0x0ull);
    {   /* 004e5efa PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5efcu, 6u, 0x42bb08dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x42bu);  /* 004e5efc LEA ESI,dword ptr [EAX + 0x42b] */
    s3_instruction(c, 0x004e5f02u, 1u, 0x5bull, 0x0ull);
    {   /* 004e5f02 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_004e5f03: ;
    s3_instruction(c, 0x004e5f03u, 2u, 0x3e39ull, 0x0ull);
    {   /* 004e5f03 CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x004e5f05u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e5f12; }  /* 004e5f05 JE 0x4e5f12 */
    s3_instruction(c, 0x004e5f07u, 1u, 0x57ull, 0x0ull);
    {   /* 004e5f07 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5f08u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 004e5f08 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x004e5f0bu, 5u, 0xfff42b40e8ull, 0x0ull);
    {   /* 004e5f0b CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e5f10u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x004e5f10u);
    s3_instruction(c, 0x004e5f10u, 2u, 0x3e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[7]));  /* 004e5f10 MOV dword ptr [ESI],EDI */
L_004e5f12: ;
    s3_instruction(c, 0x004e5f12u, 3u, 0x8c683ull, 0x0ull);
    {   /* 004e5f12 ADD ESI,0x8 */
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
    s3_instruction(c, 0x004e5f15u, 1u, 0x4bull, 0x0ull);
    {   /* 004e5f15 DEC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e5f16u, 2u, 0xeb75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004e5f03; }  /* 004e5f16 JNE 0x4e5f03 */
L_004e5f18: ;
    s3_instruction(c, 0x004e5f18u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 004e5f18 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004e5f1bu, 5u, 0xfff3e7ece8ull, 0x0ull);
    {   /* 004e5f1b CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e5f20u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x004e5f20u);
    s3_instruction(c, 0x004e5f20u, 2u, 0xf633ull, 0x0ull);
    {   /* 004e5f20 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e5f22u, 3u, 0xf08b66ull, 0x0ull);
    c->r[6] = (c->r[6] & 0xffff0000u) | (((uint16_t)c->r[0]) & 0xffffu);  /* 004e5f22 MOV SI,AX */
    s3_instruction(c, 0x004e5f25u, 2u, 0xf73bull, 0x0ull);
    {   /* 004e5f25 CMP ESI,EDI */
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
    s3_instruction(c, 0x004e5f27u, 2u, 0x4c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e5f75; }  /* 004e5f27 JE 0x4e5f75 */
    s3_instruction(c, 0x004e5f29u, 3u, 0x875ffull, 0x0ull);
    {   /* 004e5f29 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5f2cu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 004e5f2c LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x004e5f2fu, 1u, 0x50ull, 0x0ull);
    {   /* 004e5f2f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5f30u, 5u, 0xffffd4c4e8ull, 0x0ull);
    {   /* 004e5f30 CALL 0x4e33f9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e5f35u);
        recomp_call(c, 0x4e33f9u);
    }
    s3_verify_return(c, 0x004e5f35u);
    s3_instruction(c, 0x004e5f35u, 1u, 0x59ull, 0x0ull);
    {   /* 004e5f35 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e5f36u, 1u, 0x59ull, 0x0ull);
    {   /* 004e5f36 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e5f37u, 6u, 0x3e8fe81ull, 0x0ull);
    {   /* 004e5f37 CMP ESI,0x3e8 */
        uint32_t a_ = c->r[6], b_ = 0x3e8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e5f3du, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 004e5f3d MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x004e5f41u, 2u, 0x1b7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_004e5f5e; }  /* 004e5f41 JL 0x4e5f5e */
    s3_instruction(c, 0x004e5f43u, 6u, 0x3ecfe81ull, 0x0ull);
    {   /* 004e5f43 CMP ESI,0x3ec */
        uint32_t a_ = c->r[6], b_ = 0x3ecu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e5f49u, 2u, 0x137dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004e5f5e; }  /* 004e5f49 JGE 0x4e5f5e */
    s3_instruction(c, 0x004e5f4bu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 004e5f4b LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x004e5f4eu, 1u, 0x50ull, 0x0ull);
    {   /* 004e5f4e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5f4fu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 004e5f4f MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004e5f52u, 7u, 0xffffe4e7f08c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[6] * 8u + 0xffffe4e7u);  /* 004e5f52 LEA ECX,dword ptr [EAX + ESI*0x8 + -0x1b19] */
    s3_instruction(c, 0x004e5f59u, 5u, 0xfff42327e8ull, 0x0ull);
    {   /* 004e5f59 CALL 0x428285 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e5f5eu);
        recomp_call(c, 0x428285u);
    }
    s3_verify_return(c, 0x004e5f5eu);
L_004e5f5e: ;
    s3_instruction(c, 0x004e5f5eu, 3u, 0xd07d39ull, 0x0ull);
    {   /* 004e5f5e CMP dword ptr [EBP + -0x30],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffd0u);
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
    s3_instruction(c, 0x004e5f61u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004e5f61 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004e5f65u, 2u, 0xb174ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004e5f18; }  /* 004e5f65 JE 0x4e5f18 */
    s3_instruction(c, 0x004e5f67u, 1u, 0x57ull, 0x0ull);
    {   /* 004e5f67 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5f68u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 004e5f68 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x004e5f6bu, 5u, 0xfff42ae0e8ull, 0x0ull);
    {   /* 004e5f6b CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e5f70u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x004e5f70u);
    s3_instruction(c, 0x004e5f70u, 3u, 0xd07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[7]));  /* 004e5f70 MOV dword ptr [EBP + -0x30],EDI */
    s3_instruction(c, 0x004e5f73u, 2u, 0xa3ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004e5f18;  /* 004e5f73 JMP 0x4e5f18 */
L_004e5f75: ;
    s3_instruction(c, 0x004e5f75u, 7u, 0x2e845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0x2u));  /* 004e5f75 MOV dword ptr [EBP + -0x18],0x2 */
L_004e5f7c: ;
    s3_instruction(c, 0x004e5f7cu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 004e5f7c MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004e5f7fu, 1u, 0x48ull, 0x0ull);
    {   /* 004e5f7f DEC EAX */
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
    s3_instruction(c, 0x004e5f80u, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e5fa2; }  /* 004e5f80 JE 0x4e5fa2 */
    s3_instruction(c, 0x004e5f82u, 1u, 0x48ull, 0x0ull);
    {   /* 004e5f82 DEC EAX */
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
    s3_instruction(c, 0x004e5f83u, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e5f9e; }  /* 004e5f83 JE 0x4e5f9e */
    s3_instruction(c, 0x004e5f85u, 1u, 0x48ull, 0x0ull);
    {   /* 004e5f85 DEC EAX */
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
    s3_instruction(c, 0x004e5f86u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e5f9a; }  /* 004e5f86 JE 0x4e5f9a */
    s3_instruction(c, 0x004e5f88u, 1u, 0x48ull, 0x0ull);
    {   /* 004e5f88 DEC EAX */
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
    s3_instruction(c, 0x004e5f89u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e5f96; }  /* 004e5f89 JE 0x4e5f96 */
    s3_instruction(c, 0x004e5f8bu, 1u, 0x48ull, 0x0ull);
    {   /* 004e5f8b DEC EAX */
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
    s3_instruction(c, 0x004e5f8cu, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e5f92; }  /* 004e5f8c JE 0x4e5f92 */
    s3_instruction(c, 0x004e5f8eu, 2u, 0xc033ull, 0x0ull);
    {   /* 004e5f8e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e5f90u, 2u, 0x13ebull, 0x0ull);
    goto L_004e5fa5;  /* 004e5f90 JMP 0x4e5fa5 */
L_004e5f92: ;
    s3_instruction(c, 0x004e5f92u, 2u, 0x406aull, 0x0ull);
    {   /* 004e5f92 PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5f94u, 2u, 0xeebull, 0x0ull);
    goto L_004e5fa4;  /* 004e5f94 JMP 0x4e5fa4 */
L_004e5f96: ;
    s3_instruction(c, 0x004e5f96u, 2u, 0x206aull, 0x0ull);
    {   /* 004e5f96 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5f98u, 2u, 0xaebull, 0x0ull);
    goto L_004e5fa4;  /* 004e5f98 JMP 0x4e5fa4 */
L_004e5f9a: ;
    s3_instruction(c, 0x004e5f9au, 2u, 0x106aull, 0x0ull);
    {   /* 004e5f9a PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5f9cu, 2u, 0x6ebull, 0x0ull);
    goto L_004e5fa4;  /* 004e5f9c JMP 0x4e5fa4 */
L_004e5f9e: ;
    s3_instruction(c, 0x004e5f9eu, 2u, 0x86aull, 0x0ull);
    {   /* 004e5f9e PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5fa0u, 2u, 0x2ebull, 0x0ull);
    goto L_004e5fa4;  /* 004e5fa0 JMP 0x4e5fa4 */
L_004e5fa2: ;
    s3_instruction(c, 0x004e5fa2u, 2u, 0x46aull, 0x0ull);
    {   /* 004e5fa2 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_004e5fa4: ;
    s3_instruction(c, 0x004e5fa4u, 1u, 0x58ull, 0x0ull);
    {   /* 004e5fa4 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_004e5fa5: ;
    s3_instruction(c, 0x004e5fa5u, 3u, 0xc04523ull, 0x0ull);
    {   /* 004e5fa5 AND EAX,dword ptr [EBP + -0x40] */
        uint32_t r_ = (c->r[0] & rd32((c->r[5] + 0xffffffc0u))) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e5fa8u, 2u, 0xc933ull, 0x0ull);
    {   /* 004e5fa8 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e5faau, 3u, 0xc44d23ull, 0x0ull);
    {   /* 004e5faa AND ECX,dword ptr [EBP + -0x3c] */
        uint32_t r_ = (c->r[1] & rd32((c->r[5] + 0xffffffc4u))) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e5fadu, 2u, 0xc10bull, 0x0ull);
    {   /* 004e5fad OR EAX,ECX */
        uint32_t r_ = (c->r[0] | c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e5fafu, 6u, 0xd6840full, 0x0ull);
    if (c->eflags_zf) { goto L_004e608b; }  /* 004e5faf JE 0x4e608b */
    s3_instruction(c, 0x004e5fb5u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 004e5fb5 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004e5fb8u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 004e5fb8 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004e5fbbu, 7u, 0x447889c8dull, 0x0ull);
    c->r[3] = (c->r[0] + c->r[1] * 4u + 0x447u);  /* 004e5fbb LEA EBX,dword ptr [EAX + ECX*0x4 + 0x447] */
    s3_instruction(c, 0x004e5fc2u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 004e5fc2 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x004e5fc4u, 2u, 0xc085ull, 0x0ull);
    {   /* 004e5fc4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e5fc6u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e5fcb; }  /* 004e5fc6 JE 0x4e5fcb */
    s3_instruction(c, 0x004e5fc8u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 004e5fc8 MOV EAX,dword ptr [EAX + -0x4] */
L_004e5fcb: ;
    s3_instruction(c, 0x004e5fcbu, 3u, 0xff788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0xffffffffu);  /* 004e5fcb LEA EDI,dword ptr [EAX + -0x1] */
L_004e5fce: ;
    s3_instruction(c, 0x004e5fceu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 004e5fce MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004e5fd1u, 5u, 0xfff2061de8ull, 0x0ull);
    {   /* 004e5fd1 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e5fd6u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x004e5fd6u);
    s3_instruction(c, 0x004e5fd6u, 3u, 0xf0b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[0]);  /* 004e5fd6 MOVZX ESI,AL */
    s3_instruction(c, 0x004e5fd9u, 2u, 0xf685ull, 0x0ull);
    {   /* 004e5fd9 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e5fdbu, 6u, 0xaa840full, 0x0ull);
    if (c->eflags_zf) { goto L_004e608b; }  /* 004e5fdb JE 0x4e608b */
    s3_instruction(c, 0x004e5fe1u, 3u, 0x875ffull, 0x0ull);
    {   /* 004e5fe1 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5fe4u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004e5fe4 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004e5fe7u, 1u, 0x50ull, 0x0ull);
    {   /* 004e5fe7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e5fe8u, 5u, 0xffffd40ce8ull, 0x0ull);
    {   /* 004e5fe8 CALL 0x4e33f9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e5fedu);
        recomp_call(c, 0x4e33f9u);
    }
    s3_verify_return(c, 0x004e5fedu);
    s3_instruction(c, 0x004e5fedu, 1u, 0x59ull, 0x0ull);
    {   /* 004e5fed POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e5feeu, 1u, 0x59ull, 0x0ull);
    {   /* 004e5fee POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e5fefu, 3u, 0x1fe83ull, 0x0ull);
    {   /* 004e5fef CMP ESI,0x1 */
        uint32_t a_ = c->r[6], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e5ff2u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 004e5ff2 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x004e5ff6u, 2u, 0x727cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_004e606a; }  /* 004e5ff6 JL 0x4e606a */
    s3_instruction(c, 0x004e5ff8u, 2u, 0xf73bull, 0x0ull);
    {   /* 004e5ff8 CMP ESI,EDI */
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
    s3_instruction(c, 0x004e5ffau, 2u, 0x6e7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_004e606a; }  /* 004e5ffa JG 0x4e606a */
    s3_instruction(c, 0x004e5ffcu, 4u, 0xc7d83ull, 0x0ull);
    {   /* 004e5ffc CMP dword ptr [EBP + 0xc],0x0 */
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
    s3_instruction(c, 0x004e6000u, 2u, 0x3a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e603c; }  /* 004e6000 JE 0x4e603c */
    s3_instruction(c, 0x004e6002u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 004e6002 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x004e6005u, 3u, 0x18488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x18u));  /* 004e6005 MOV ECX,dword ptr [EAX + 0x18] */
    s3_instruction(c, 0x004e6008u, 3u, 0x18c083ull, 0x0ull);
    {   /* 004e6008 ADD EAX,0x18 */
        uint32_t a_ = c->r[0], b_ = 0x18u;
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
    s3_instruction(c, 0x004e600bu, 3u, 0x4480bull, 0x0ull);
    {   /* 004e600b OR ECX,dword ptr [EAX + 0x4] */
        uint32_t r_ = (c->r[1] | rd32((c->r[0] + 0x4u))) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e600eu, 2u, 0x2c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e603c; }  /* 004e600e JE 0x4e603c */
    s3_instruction(c, 0x004e6010u, 1u, 0x56ull, 0x0ull);
    {   /* 004e6010 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e6011u, 1u, 0x51ull, 0x0ull);
    {   /* 004e6011 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e6012u, 1u, 0x51ull, 0x0ull);
    {   /* 004e6012 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e6013u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004e6013 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004e6016u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004e6016 MOV ECX,ESP */
    s3_instruction(c, 0x004e6018u, 3u, 0xd06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[4]));  /* 004e6018 MOV dword ptr [EBP + -0x30],ESP */
    s3_instruction(c, 0x004e601bu, 1u, 0x50ull, 0x0ull);
    {   /* 004e601b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e601cu, 5u, 0x1eabe8ull, 0x0ull);
    {   /* 004e601c CALL 0x4e7ecc */
        c->r[4] -= 4; wr32(c->r[4], 0x4e6021u);
        CALL_FN(004e7ecc);
    }
    s3_verify_return(c, 0x004e6021u);
    s3_instruction(c, 0x004e6021u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 004e6021 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004e6024u, 2u, 0xff6aull, 0x0ull);
    {   /* 004e6024 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e6026u, 4u, 0x90854c8dull, 0x0ull);
    c->r[1] = (c->r[5] + c->r[0] * 4u + 0xffffff90u);  /* 004e6026 LEA ECX,dword ptr [EBP + EAX*0x4 + -0x70] */
    s3_instruction(c, 0x004e602au, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 004e602a MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x004e602eu, 5u, 0x3e1ae8ull, 0x0ull);
    {   /* 004e602e CALL 0x4e9e4d */
        c->r[4] -= 4; wr32(c->r[4], 0x4e6033u);
        CALL_FN(004e9e4d);
    }
    s3_verify_return(c, 0x004e6033u);
    s3_instruction(c, 0x004e6033u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e6033 MOV ECX,EAX */
    s3_instruction(c, 0x004e6035u, 5u, 0x8b4e8ull, 0x0ull);
    {   /* 004e6035 CALL 0x4e68ee */
        c->r[4] -= 4; wr32(c->r[4], 0x4e603au);
        CALL_FN(004e68ee);
    }
    s3_verify_return(c, 0x004e603au);
    s3_instruction(c, 0x004e603au, 2u, 0xeebull, 0x0ull);
    goto L_004e604a;  /* 004e603a JMP 0x4e604a */
L_004e603c: ;
    s3_instruction(c, 0x004e603cu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004e603c LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004e603fu, 1u, 0x50ull, 0x0ull);
    {   /* 004e603f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e6040u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 004e6040 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x004e6042u, 3u, 0xf00c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[6] * 8u);  /* 004e6042 LEA ECX,dword ptr [EAX + ESI*0x8] */
    s3_instruction(c, 0x004e6045u, 5u, 0xfff4223be8ull, 0x0ull);
    {   /* 004e6045 CALL 0x428285 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e604au);
        recomp_call(c, 0x428285u);
    }
    s3_verify_return(c, 0x004e604au);
L_004e604a: ;
    s3_instruction(c, 0x004e604au, 2u, 0xf633ull, 0x0ull);
    {   /* 004e604a XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e604cu, 3u, 0xd87539ull, 0x0ull);
    {   /* 004e604c CMP dword ptr [EBP + -0x28],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e604fu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004e604f MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004e6053u, 6u, 0xffffff75840full, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004e5fce; }  /* 004e6053 JE 0x4e5fce */
    s3_instruction(c, 0x004e6059u, 1u, 0x56ull, 0x0ull);
    {   /* 004e6059 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e605au, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 004e605a LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004e605du, 5u, 0xfff429eee8ull, 0x0ull);
    {   /* 004e605d CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e6062u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x004e6062u);
    s3_instruction(c, 0x004e6062u, 3u, 0xd87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[6]));  /* 004e6062 MOV dword ptr [EBP + -0x28],ESI */
    s3_instruction(c, 0x004e6065u, 5u, 0xffffff64e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004e5fce;  /* 004e6065 JMP 0x4e5fce */
L_004e606a: ;
    s3_instruction(c, 0x004e606au, 4u, 0xd87d83ull, 0x0ull);
    {   /* 004e606a CMP dword ptr [EBP + -0x28],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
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
    s3_instruction(c, 0x004e606eu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004e606e MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004e6072u, 6u, 0xffffff56840full, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004e5fce; }  /* 004e6072 JE 0x4e5fce */
    s3_instruction(c, 0x004e6078u, 2u, 0x6aull, 0x0ull);
    {   /* 004e6078 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e607au, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 004e607a LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004e607du, 5u, 0xfff429cee8ull, 0x0ull);
    {   /* 004e607d CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e6082u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x004e6082u);
    s3_instruction(c, 0x004e6082u, 4u, 0xd86583ull, 0x0ull);
    {   /* 004e6082 AND dword ptr [EBP + -0x28],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e6086u, 5u, 0xffffff43e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004e5fce;  /* 004e6086 JMP 0x4e5fce */
L_004e608b: ;
    s3_instruction(c, 0x004e608bu, 3u, 0xe845ffull, 0x0ull);
    {   /* 004e608b INC dword ptr [EBP + -0x18] */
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
    s3_instruction(c, 0x004e608eu, 4u, 0x5e87d83ull, 0x0ull);
    {   /* 004e608e CMP dword ptr [EBP + -0x18],0x5 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x004e6092u, 6u, 0xfffffee48e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_004e5f7c; }  /* 004e6092 JLE 0x4e5f7c */
    s3_instruction(c, 0x004e6098u, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 004e6098 MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x004e609bu, 5u, 0x10025ull, 0x0ull);
    {   /* 004e609b AND EAX,0x100 */
        uint32_t r_ = (c->r[0] & 0x100u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e60a0u, 2u, 0xc933ull, 0x0ull);
    {   /* 004e60a0 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e60a2u, 2u, 0xc10bull, 0x0ull);
    {   /* 004e60a2 OR EAX,ECX */
        uint32_t r_ = (c->r[0] | c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e60a4u, 6u, 0xb1840full, 0x0ull);
    if (c->eflags_zf) { goto L_004e615b; }  /* 004e60a4 JE 0x4e615b */
    s3_instruction(c, 0x004e60aau, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 004e60aa MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004e60adu, 5u, 0xfff3e65ae8ull, 0x0ull);
    {   /* 004e60ad CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e60b2u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x004e60b2u);
    s3_instruction(c, 0x004e60b2u, 2u, 0xf633ull, 0x0ull);
    {   /* 004e60b2 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e60b4u, 3u, 0xf08b66ull, 0x0ull);
    c->r[6] = (c->r[6] & 0xffff0000u) | (((uint16_t)c->r[0]) & 0xffffu);  /* 004e60b4 MOV SI,AX */
    s3_instruction(c, 0x004e60b7u, 2u, 0xf685ull, 0x0ull);
    {   /* 004e60b7 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e60b9u, 6u, 0x9c840full, 0x0ull);
    if (c->eflags_zf) { goto L_004e615b; }  /* 004e60b9 JE 0x4e615b */
    s3_instruction(c, 0x004e60bfu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 004e60bf MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004e60c2u, 6u, 0x467888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x467u);  /* 004e60c2 LEA ECX,dword ptr [EAX + 0x467] */
    s3_instruction(c, 0x004e60c8u, 5u, 0xfff8e6f5e8ull, 0x0ull);
    {   /* 004e60c8 CALL 0x4747c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e60cdu);
        recomp_call(c, 0x4747c2u);
    }
    s3_verify_return(c, 0x004e60cdu);
    s3_instruction(c, 0x004e60cdu, 2u, 0xf685ull, 0x0ull);
    {   /* 004e60cd TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e60cfu, 6u, 0x868e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004e615b; }  /* 004e60cf JLE 0x4e615b */
    s3_instruction(c, 0x004e60d5u, 3u, 0xec7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffecu));  /* 004e60d5 MOV EDI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004e60d8u, 6u, 0x4679f8dull, 0x0ull);
    c->r[3] = (c->r[7] + 0x467u);  /* 004e60d8 LEA EBX,dword ptr [EDI + 0x467] */
    s3_instruction(c, 0x004e60deu, 3u, 0xd07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[6]));  /* 004e60de MOV dword ptr [EBP + -0x30],ESI */
    s3_instruction(c, 0x004e60e1u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 004e60e1 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004e60e4u, 6u, 0x4afc781ull, 0x0ull);
    {   /* 004e60e4 ADD EDI,0x4af */
        uint32_t a_ = c->r[7], b_ = 0x4afu;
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
L_004e60ea: ;
    s3_instruction(c, 0x004e60eau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004e60ea MOV ECX,ESI */
    s3_instruction(c, 0x004e60ecu, 5u, 0xfff20538e8ull, 0x0ull);
    {   /* 004e60ec CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e60f1u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x004e60f1u);
    s3_instruction(c, 0x004e60f1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004e60f1 MOV ECX,ESI */
    s3_instruction(c, 0x004e60f3u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 004e60f3 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x004e60f6u, 5u, 0xfff2052ee8ull, 0x0ull);
    {   /* 004e60f6 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e60fbu);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x004e60fbu);
    s3_instruction(c, 0x004e60fbu, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 004e60fb MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x004e60feu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 004e60fe LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x004e6101u, 1u, 0x50ull, 0x0ull);
    {   /* 004e6101 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e6102u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 004e6102 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004e6105u, 1u, 0x50ull, 0x0ull);
    {   /* 004e6105 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e6106u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004e6106 MOV ECX,EBX */
    s3_instruction(c, 0x004e6108u, 5u, 0x25e3e8ull, 0x0ull);
    {   /* 004e6108 CALL 0x4e86f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e610du);
        recomp_call(c, 0x4e86f0u);
    }
    s3_verify_return(c, 0x004e610du);
    s3_instruction(c, 0x004e610du, 2u, 0x86aull, 0x0ull);
    {   /* 004e610d PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e610fu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 004e610f LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004e6112u, 1u, 0x50ull, 0x0ull);
    {   /* 004e6112 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e6113u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004e6113 MOV ECX,ESI */
    s3_instruction(c, 0x004e6115u, 5u, 0xfff4c13de8ull, 0x0ull);
    {   /* 004e6115 CALL 0x432257 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e611au);
        recomp_call(c, 0x432257u);
    }
    s3_verify_return(c, 0x004e611au);
    s3_instruction(c, 0x004e611au, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 004e611a LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004e611du, 1u, 0x50ull, 0x0ull);
    {   /* 004e611d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e611eu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 004e611e LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004e6121u, 1u, 0x50ull, 0x0ull);
    {   /* 004e6121 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e6122u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e6122 MOV ECX,EDI */
    s3_instruction(c, 0x004e6124u, 5u, 0x274ee8ull, 0x0ull);
    {   /* 004e6124 CALL 0x4e8877 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e6129u);
        recomp_call(c, 0x4e8877u);
    }
    s3_verify_return(c, 0x004e6129u);
    s3_instruction(c, 0x004e6129u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 004e6129 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e612cu, 5u, 0x2dd3e8ull, 0x0ull);
    {   /* 004e612c CALL 0x4e8f04 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e6131u);
        recomp_call(c, 0x4e8f04u);
    }
    s3_verify_return(c, 0x004e6131u);
    s3_instruction(c, 0x004e6131u, 2u, 0xc085ull, 0x0ull);
    {   /* 004e6131 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e6133u, 1u, 0x59ull, 0x0ull);
    {   /* 004e6133 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e6134u, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e6156; }  /* 004e6134 JE 0x4e6156 */
    s3_instruction(c, 0x004e6136u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004e6136 MOV ECX,ESI */
    s3_instruction(c, 0x004e6138u, 5u, 0xfff204ece8ull, 0x0ull);
    {   /* 004e6138 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e613du);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x004e613du);
    s3_instruction(c, 0x004e613du, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 004e613d MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x004e6140u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 004e6140 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004e6143u, 1u, 0x50ull, 0x0ull);
    {   /* 004e6143 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e6144u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 004e6144 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004e6147u, 1u, 0x50ull, 0x0ull);
    {   /* 004e6147 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e6148u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 004e6148 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004e614bu, 6u, 0x497888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x497u);  /* 004e614b LEA ECX,dword ptr [EAX + 0x497] */
    s3_instruction(c, 0x004e6151u, 5u, 0x259ae8ull, 0x0ull);
    {   /* 004e6151 CALL 0x4e86f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e6156u);
        recomp_call(c, 0x4e86f0u);
    }
    s3_verify_return(c, 0x004e6156u);
L_004e6156: ;
    s3_instruction(c, 0x004e6156u, 3u, 0xd04dffull, 0x0ull);
    {   /* 004e6156 DEC dword ptr [EBP + -0x30] */
        uint32_t ad_ = (c->r[5] + 0xffffffd0u);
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
    s3_instruction(c, 0x004e6159u, 2u, 0x8f75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004e60ea; }  /* 004e6159 JNE 0x4e60ea */
L_004e615b: ;
    s3_instruction(c, 0x004e615bu, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 004e615b MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x004e615eu, 5u, 0x800025ull, 0x0ull);
    {   /* 004e615e AND EAX,0x8000 */
        uint32_t r_ = (c->r[0] & 0x8000u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e6163u, 2u, 0xc933ull, 0x0ull);
    {   /* 004e6163 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e6165u, 2u, 0xc10bull, 0x0ull);
    {   /* 004e6165 OR EAX,ECX */
        uint32_t r_ = (c->r[0] | c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e6167u, 2u, 0x4974ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e61b2; }  /* 004e6167 JE 0x4e61b2 */
    s3_instruction(c, 0x004e6169u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 004e6169 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004e616cu, 6u, 0x4c7b08dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x4c7u);  /* 004e616c LEA ESI,dword ptr [EAX + 0x4c7] */
    s3_instruction(c, 0x004e6172u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004e6172 MOV ECX,ESI */
    s3_instruction(c, 0x004e6174u, 5u, 0xfff8e733e8ull, 0x0ull);
    {   /* 004e6174 CALL 0x4748ac */
        c->r[4] -= 4; wr32(c->r[4], 0x4e6179u);
        CALL_FN(004748ac);
    }
    s3_verify_return(c, 0x004e6179u);
    s3_instruction(c, 0x004e6179u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 004e6179 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004e617cu, 5u, 0xfff3e58be8ull, 0x0ull);
    {   /* 004e617c CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e6181u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x004e6181u);
    s3_instruction(c, 0x004e6181u, 3u, 0xc0b70full, 0x0ull);
    c->r[0] = (uint32_t)((uint16_t)c->r[0]);  /* 004e6181 MOVZX EAX,AX */
    s3_instruction(c, 0x004e6184u, 2u, 0xc085ull, 0x0ull);
    {   /* 004e6184 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e6186u, 2u, 0x2a7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004e61b2; }  /* 004e6186 JLE 0x4e61b2 */
    s3_instruction(c, 0x004e6188u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 004e6188 MOV EBX,EAX */
L_004e618a: ;
    s3_instruction(c, 0x004e618au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 004e618a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004e618du, 5u, 0xfff20497e8ull, 0x0ull);
    {   /* 004e618d CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e6192u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x004e6192u);
    s3_instruction(c, 0x004e6192u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 004e6192 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004e6195u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 004e6195 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x004e6198u, 5u, 0xfff3e56fe8ull, 0x0ull);
    {   /* 004e6198 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e619du);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x004e619du);
    s3_instruction(c, 0x004e619du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004e619d MOV ECX,ESI */
    s3_instruction(c, 0x004e619fu, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 004e619f MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x004e61a2u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 004e61a2 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004e61a5u, 1u, 0x50ull, 0x0ull);
    {   /* 004e61a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e61a6u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 004e61a6 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x004e61a9u, 1u, 0x50ull, 0x0ull);
    {   /* 004e61a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e61aau, 5u, 0x27a2e8ull, 0x0ull);
    {   /* 004e61aa CALL 0x4e8951 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e61afu);
        CALL_FN(004e8951);
    }
    s3_verify_return(c, 0x004e61afu);
    s3_instruction(c, 0x004e61afu, 1u, 0x4bull, 0x0ull);
    {   /* 004e61af DEC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e61b0u, 2u, 0xd875ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004e618a; }  /* 004e61b0 JNE 0x4e618a */
L_004e61b2: ;
    s3_instruction(c, 0x004e61b2u, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 004e61b2 MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x004e61b5u, 5u, 0x20025ull, 0x0ull);
    {   /* 004e61b5 AND EAX,0x200 */
        uint32_t r_ = (c->r[0] & 0x200u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e61bau, 2u, 0xc933ull, 0x0ull);
    {   /* 004e61ba XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e61bcu, 2u, 0xc10bull, 0x0ull);
    {   /* 004e61bc OR EAX,ECX */
        uint32_t r_ = (c->r[0] | c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e61beu, 2u, 0x4f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e620f; }  /* 004e61be JE 0x4e620f */
    s3_instruction(c, 0x004e61c0u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 004e61c0 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004e61c3u, 5u, 0xfff3e544e8ull, 0x0ull);
    {   /* 004e61c3 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e61c8u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x004e61c8u);
    s3_instruction(c, 0x004e61c8u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004e61c8 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004e61cbu, 2u, 0xf633ull, 0x0ull);
    {   /* 004e61cb XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e61cdu, 3u, 0xf08b66ull, 0x0ull);
    c->r[6] = (c->r[6] & 0xffff0000u) | (((uint16_t)c->r[0]) & 0xffffu);  /* 004e61cd MOV SI,AX */
    s3_instruction(c, 0x004e61d0u, 5u, 0x789e8ull, 0x0ull);
    {   /* 004e61d0 CALL 0x4e695e */
        c->r[4] -= 4; wr32(c->r[4], 0x4e61d5u);
        CALL_FN(004e695e);
    }
    s3_verify_return(c, 0x004e61d5u);
    s3_instruction(c, 0x004e61d5u, 2u, 0xf685ull, 0x0ull);
    {   /* 004e61d5 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e61d7u, 2u, 0x367eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004e620f; }  /* 004e61d7 JLE 0x4e620f */
L_004e61d9: ;
    s3_instruction(c, 0x004e61d9u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 004e61d9 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004e61dcu, 5u, 0xfff3e52be8ull, 0x0ull);
    {   /* 004e61dc CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e61e1u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x004e61e1u);
    s3_instruction(c, 0x004e61e1u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 004e61e1 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004e61e4u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 004e61e4 MOV EBX,EAX */
    s3_instruction(c, 0x004e61e6u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 004e61e6 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004e61e9u, 1u, 0x50ull, 0x0ull);
    {   /* 004e61e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e61eau, 5u, 0xfff8911de8ull, 0x0ull);
    {   /* 004e61ea CALL 0x46f30c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e61efu);
        recomp_call(c, 0x46f30cu);
    }
    s3_verify_return(c, 0x004e61efu);
    s3_instruction(c, 0x004e61efu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004e61ef MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004e61f2u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 004e61f2 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004e61f5u, 1u, 0x50ull, 0x0ull);
    {   /* 004e61f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e61f6u, 1u, 0x53ull, 0x0ull);
    {   /* 004e61f6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e61f7u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 004e61f7 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x004e61fbu, 5u, 0x731e8ull, 0x0ull);
    {   /* 004e61fb CALL 0x4e6931 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e6200u);
        recomp_call(c, 0x4e6931u);
    }
    s3_verify_return(c, 0x004e6200u);
    s3_instruction(c, 0x004e6200u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 004e6200 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004e6203u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004e6203 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004e6207u, 5u, 0xfff200d3e8ull, 0x0ull);
    {   /* 004e6207 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4e620cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004e620cu);
    s3_instruction(c, 0x004e620cu, 1u, 0x4eull, 0x0ull);
    {   /* 004e620c DEC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e620du, 2u, 0xca75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004e61d9; }  /* 004e620d JNE 0x4e61d9 */
L_004e620f: ;
    s3_instruction(c, 0x004e620fu, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 004e620f MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x004e6212u, 5u, 0x400025ull, 0x0ull);
    {   /* 004e6212 AND EAX,0x4000 */
        uint32_t r_ = (c->r[0] & 0x4000u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e6217u, 2u, 0xc933ull, 0x0ull);
    {   /* 004e6217 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e6219u, 2u, 0xc10bull, 0x0ull);
    {   /* 004e6219 OR EAX,ECX */
        uint32_t r_ = (c->r[0] | c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e621bu, 2u, 0x4c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e6269; }  /* 004e621b JE 0x4e6269 */
    s3_instruction(c, 0x004e621du, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 004e621d MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004e6220u, 5u, 0xfff3e4e7e8ull, 0x0ull);
    {   /* 004e6220 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e6225u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x004e6225u);
    s3_instruction(c, 0x004e6225u, 2u, 0xf633ull, 0x0ull);
    {   /* 004e6225 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e6227u, 3u, 0xf08b66ull, 0x0ull);
    c->r[6] = (c->r[6] & 0xffff0000u) | (((uint16_t)c->r[0]) & 0xffffu);  /* 004e6227 MOV SI,AX */
    s3_instruction(c, 0x004e622au, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 004e622a MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004e622du, 6u, 0x4df988dull, 0x0ull);
    c->r[3] = (c->r[0] + 0x4dfu);  /* 004e622d LEA EBX,dword ptr [EAX + 0x4df] */
    s3_instruction(c, 0x004e6233u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004e6233 MOV ECX,EBX */
    s3_instruction(c, 0x004e6235u, 5u, 0xfff8e6e7e8ull, 0x0ull);
    {   /* 004e6235 CALL 0x474921 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e623au);
        CALL_FN(00474921);
    }
    s3_verify_return(c, 0x004e623au);
    s3_instruction(c, 0x004e623au, 2u, 0xf685ull, 0x0ull);
    {   /* 004e623a TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e623cu, 2u, 0x2b7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004e6269; }  /* 004e623c JLE 0x4e6269 */
L_004e623e: ;
    s3_instruction(c, 0x004e623eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 004e623e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004e6241u, 5u, 0xfff3e4c6e8ull, 0x0ull);
    {   /* 004e6241 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e6246u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x004e6246u);
    s3_instruction(c, 0x004e6246u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 004e6246 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004e6249u, 2u, 0x86aull, 0x0ull);
    {   /* 004e6249 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e624bu, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 004e624b MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x004e624eu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004e624e LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004e6251u, 1u, 0x50ull, 0x0ull);
    {   /* 004e6251 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e6252u, 5u, 0xfff4c000e8ull, 0x0ull);
    {   /* 004e6252 CALL 0x432257 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e6257u);
        recomp_call(c, 0x432257u);
    }
    s3_verify_return(c, 0x004e6257u);
    s3_instruction(c, 0x004e6257u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004e6257 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004e625au, 1u, 0x50ull, 0x0ull);
    {   /* 004e625a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e625bu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 004e625b LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004e625eu, 1u, 0x50ull, 0x0ull);
    {   /* 004e625e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e625fu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004e625f MOV ECX,EBX */
    s3_instruction(c, 0x004e6261u, 5u, 0x2822e8ull, 0x0ull);
    {   /* 004e6261 CALL 0x4e8a88 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e6266u);
        recomp_call(c, 0x4e8a88u);
    }
    s3_verify_return(c, 0x004e6266u);
    s3_instruction(c, 0x004e6266u, 1u, 0x4eull, 0x0ull);
    {   /* 004e6266 DEC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e6267u, 2u, 0xd575ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004e623e; }  /* 004e6267 JNE 0x4e623e */
L_004e6269: ;
    s3_instruction(c, 0x004e6269u, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 004e6269 MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x004e626cu, 5u, 0x40025ull, 0x0ull);
    {   /* 004e626c AND EAX,0x400 */
        uint32_t r_ = (c->r[0] & 0x400u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e6271u, 2u, 0xc933ull, 0x0ull);
    {   /* 004e6271 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e6273u, 2u, 0xc10bull, 0x0ull);
    {   /* 004e6273 OR EAX,ECX */
        uint32_t r_ = (c->r[0] | c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e6275u, 6u, 0x9c840full, 0x0ull);
    if (c->eflags_zf) { goto L_004e6317; }  /* 004e6275 JE 0x4e6317 */
    s3_instruction(c, 0x004e627bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 004e627b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004e627eu, 5u, 0xfff3e489e8ull, 0x0ull);
    {   /* 004e627e CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e6283u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x004e6283u);
    s3_instruction(c, 0x004e6283u, 3u, 0xc0b70full, 0x0ull);
    c->r[0] = (uint32_t)((uint16_t)c->r[0]);  /* 004e6283 MOVZX EAX,AX */
    s3_instruction(c, 0x004e6286u, 2u, 0xc085ull, 0x0ull);
    {   /* 004e6286 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e6288u, 6u, 0x898e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004e6317; }  /* 004e6288 JLE 0x4e6317 */
    s3_instruction(c, 0x004e628eu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004e628e MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004e6291u, 6u, 0x4f7998dull, 0x0ull);
    c->r[3] = (c->r[1] + 0x4f7u);  /* 004e6291 LEA EBX,dword ptr [ECX + 0x4f7] */
    s3_instruction(c, 0x004e6297u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 004e6297 MOV EDI,EAX */
L_004e6299: ;
    s3_instruction(c, 0x004e6299u, 4u, 0xd06583ull, 0x0ull);
    {   /* 004e6299 AND dword ptr [EBP + -0x30],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffd0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e629du, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 004e629d LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x004e62a0u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 004e62a0 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x004e62a4u, 5u, 0x1d40e8ull, 0x0ull);
    {   /* 004e62a4 CALL 0x4e7fe9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e62a9u);
        CALL_FN(004e7fe9);
    }
    s3_verify_return(c, 0x004e62a9u);
    s3_instruction(c, 0x004e62a9u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 004e62a9 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004e62acu, 3u, 0xd0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffd0u));  /* 004e62ac MOV ESI,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004e62afu, 5u, 0xfff20375e8ull, 0x0ull);
    {   /* 004e62af CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e62b4u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x004e62b4u);
    s3_instruction(c, 0x004e62b4u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 004e62b4 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004e62b7u, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 004e62b7 MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x004e62b9u, 3u, 0xd0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffd0u));  /* 004e62b9 MOV ESI,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004e62bcu, 5u, 0xfff20368e8ull, 0x0ull);
    {   /* 004e62bc CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e62c1u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x004e62c1u);
    s3_instruction(c, 0x004e62c1u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 004e62c1 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004e62c4u, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 004e62c4 MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x004e62c7u, 3u, 0xd0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffd0u));  /* 004e62c7 MOV ESI,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004e62cau, 5u, 0xfff2035ae8ull, 0x0ull);
    {   /* 004e62ca CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e62cfu);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x004e62cfu);
    s3_instruction(c, 0x004e62cfu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 004e62cf MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004e62d2u, 3u, 0x84689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 004e62d2 MOV dword ptr [ESI + 0x8],EAX */
    s3_instruction(c, 0x004e62d5u, 3u, 0xd0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffd0u));  /* 004e62d5 MOV ESI,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004e62d8u, 5u, 0xfff2034ce8ull, 0x0ull);
    {   /* 004e62d8 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e62ddu);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x004e62ddu);
    s3_instruction(c, 0x004e62ddu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 004e62dd MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004e62e0u, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 004e62e0 MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x004e62e3u, 3u, 0xd0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffd0u));  /* 004e62e3 MOV ESI,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004e62e6u, 5u, 0xfff2033ee8ull, 0x0ull);
    {   /* 004e62e6 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e62ebu);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x004e62ebu);
    s3_instruction(c, 0x004e62ebu, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 004e62eb MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x004e62eeu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 004e62ee LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x004e62f1u, 1u, 0x50ull, 0x0ull);
    {   /* 004e62f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e62f2u, 3u, 0xd075ffull, 0x0ull);
    {   /* 004e62f2 PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e62f5u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004e62f5 MOV ECX,EBX */
    s3_instruction(c, 0x004e62f7u, 5u, 0x28d5e8ull, 0x0ull);
    {   /* 004e62f7 CALL 0x4e8bd1 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e62fcu);
        CALL_FN(004e8bd1);
    }
    s3_verify_return(c, 0x004e62fcu);
    s3_instruction(c, 0x004e62fcu, 4u, 0xd07d83ull, 0x0ull);
    {   /* 004e62fc CMP dword ptr [EBP + -0x30],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffd0u);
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
    s3_instruction(c, 0x004e6300u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004e6300 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004e6304u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e6314; }  /* 004e6304 JE 0x4e6314 */
    s3_instruction(c, 0x004e6306u, 2u, 0x6aull, 0x0ull);
    {   /* 004e6306 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e6308u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 004e6308 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x004e630bu, 5u, 0x1d3be8ull, 0x0ull);
    {   /* 004e630b CALL 0x4e804b */
        c->r[4] -= 4; wr32(c->r[4], 0x4e6310u);
        CALL_FN(004e804b);
    }
    s3_verify_return(c, 0x004e6310u);
    s3_instruction(c, 0x004e6310u, 4u, 0xd06583ull, 0x0ull);
    {   /* 004e6310 AND dword ptr [EBP + -0x30],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffd0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004e6314: ;
    s3_instruction(c, 0x004e6314u, 1u, 0x4full, 0x0ull);
    {   /* 004e6314 DEC EDI */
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
    s3_instruction(c, 0x004e6315u, 2u, 0x8275ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004e6299; }  /* 004e6315 JNE 0x4e6299 */
L_004e6317: ;
    s3_instruction(c, 0x004e6317u, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 004e6317 MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x004e631au, 5u, 0x80025ull, 0x0ull);
    {   /* 004e631a AND EAX,0x800 */
        uint32_t r_ = (c->r[0] & 0x800u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e631fu, 2u, 0xc933ull, 0x0ull);
    {   /* 004e631f XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e6321u, 2u, 0xc10bull, 0x0ull);
    {   /* 004e6321 OR EAX,ECX */
        uint32_t r_ = (c->r[0] | c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e6323u, 6u, 0x9d840full, 0x0ull);
    if (c->eflags_zf) { goto L_004e63c6; }  /* 004e6323 JE 0x4e63c6 */
    s3_instruction(c, 0x004e6329u, 3u, 0xd04d21ull, 0x0ull);
    {   /* 004e6329 AND dword ptr [EBP + -0x30],ECX */
        uint32_t ad_ = (c->r[5] + 0xffffffd0u);
        uint32_t r_ = (rd32(ad_) & c->r[1]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e632cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 004e632c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004e632fu, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 004e632f MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x004e6333u, 5u, 0xfff3e3d4e8ull, 0x0ull);
    {   /* 004e6333 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e6338u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x004e6338u);
    s3_instruction(c, 0x004e6338u, 3u, 0xc0b70full, 0x0ull);
    c->r[0] = (uint32_t)((uint16_t)c->r[0]);  /* 004e6338 MOVZX EAX,AX */
    s3_instruction(c, 0x004e633bu, 2u, 0xc085ull, 0x0ull);
    {   /* 004e633b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e633du, 2u, 0x1f7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004e635e; }  /* 004e633d JLE 0x4e635e */
    s3_instruction(c, 0x004e633fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004e633f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004e6342u, 6u, 0x513b18dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x513u);  /* 004e6342 LEA ESI,dword ptr [ECX + 0x513] */
    s3_instruction(c, 0x004e6348u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 004e6348 MOV EBX,EAX */
L_004e634a: ;
    s3_instruction(c, 0x004e634au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004e634a MOV ECX,ESI */
    s3_instruction(c, 0x004e634cu, 5u, 0x29d1e8ull, 0x0ull);
    {   /* 004e634c CALL 0x4e8d22 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e6351u);
        CALL_FN(004e8d22);
    }
    s3_verify_return(c, 0x004e6351u);
    s3_instruction(c, 0x004e6351u, 3u, 0x875ffull, 0x0ull);
    {   /* 004e6351 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e6354u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e6354 MOV ECX,EAX */
    s3_instruction(c, 0x004e6356u, 5u, 0xffffe555e8ull, 0x0ull);
    {   /* 004e6356 CALL 0x4e48b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e635bu);
        CALL_FN(004e48b0);
    }
    s3_verify_return(c, 0x004e635bu);
    s3_instruction(c, 0x004e635bu, 1u, 0x4bull, 0x0ull);
    {   /* 004e635b DEC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e635cu, 2u, 0xec75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004e634a; }  /* 004e635c JNE 0x4e634a */
L_004e635e: ;
    s3_instruction(c, 0x004e635eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 004e635e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004e6361u, 5u, 0xfff3e3a6e8ull, 0x0ull);
    {   /* 004e6361 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e6366u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x004e6366u);
    s3_instruction(c, 0x004e6366u, 3u, 0xc0b70full, 0x0ull);
    c->r[0] = (uint32_t)((uint16_t)c->r[0]);  /* 004e6366 MOVZX EAX,AX */
    s3_instruction(c, 0x004e6369u, 2u, 0xc085ull, 0x0ull);
    {   /* 004e6369 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e636bu, 2u, 0x1f7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004e638c; }  /* 004e636b JLE 0x4e638c */
    s3_instruction(c, 0x004e636du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004e636d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004e6370u, 6u, 0x527b18dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x527u);  /* 004e6370 LEA ESI,dword ptr [ECX + 0x527] */
    s3_instruction(c, 0x004e6376u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 004e6376 MOV EBX,EAX */
L_004e6378: ;
    s3_instruction(c, 0x004e6378u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004e6378 MOV ECX,ESI */
    s3_instruction(c, 0x004e637au, 5u, 0x29e1e8ull, 0x0ull);
    {   /* 004e637a CALL 0x4e8d60 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e637fu);
        CALL_FN(004e8d60);
    }
    s3_verify_return(c, 0x004e637fu);
    s3_instruction(c, 0x004e637fu, 3u, 0x875ffull, 0x0ull);
    {   /* 004e637f PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e6382u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e6382 MOV ECX,EAX */
    s3_instruction(c, 0x004e6384u, 5u, 0xffffe545e8ull, 0x0ull);
    {   /* 004e6384 CALL 0x4e48ce */
        c->r[4] -= 4; wr32(c->r[4], 0x4e6389u);
        CALL_FN(004e48ce);
    }
    s3_verify_return(c, 0x004e6389u);
    s3_instruction(c, 0x004e6389u, 1u, 0x4bull, 0x0ull);
    {   /* 004e6389 DEC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e638au, 2u, 0xec75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004e6378; }  /* 004e638a JNE 0x4e6378 */
L_004e638c: ;
    s3_instruction(c, 0x004e638cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 004e638c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004e638fu, 5u, 0xfff3e378e8ull, 0x0ull);
    {   /* 004e638f CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e6394u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x004e6394u);
    s3_instruction(c, 0x004e6394u, 3u, 0xc0b70full, 0x0ull);
    c->r[0] = (uint32_t)((uint16_t)c->r[0]);  /* 004e6394 MOVZX EAX,AX */
    s3_instruction(c, 0x004e6397u, 2u, 0xc085ull, 0x0ull);
    {   /* 004e6397 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e6399u, 2u, 0x1f7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004e63ba; }  /* 004e6399 JLE 0x4e63ba */
    s3_instruction(c, 0x004e639bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004e639b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004e639eu, 6u, 0x54fb18dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x54fu);  /* 004e639e LEA ESI,dword ptr [ECX + 0x54f] */
    s3_instruction(c, 0x004e63a4u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 004e63a4 MOV EBX,EAX */
L_004e63a6: ;
    s3_instruction(c, 0x004e63a6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004e63a6 MOV ECX,ESI */
    s3_instruction(c, 0x004e63a8u, 5u, 0x2a2fe8ull, 0x0ull);
    {   /* 004e63a8 CALL 0x4e8ddc */
        c->r[4] -= 4; wr32(c->r[4], 0x4e63adu);
        recomp_call(c, 0x4e8ddcu);
    }
    s3_verify_return(c, 0x004e63adu);
    s3_instruction(c, 0x004e63adu, 3u, 0x875ffull, 0x0ull);
    {   /* 004e63ad PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e63b0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e63b0 MOV ECX,EAX */
    s3_instruction(c, 0x004e63b2u, 5u, 0xffffe49fe8ull, 0x0ull);
    {   /* 004e63b2 CALL 0x4e4856 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e63b7u);
        recomp_call(c, 0x4e4856u);
    }
    s3_verify_return(c, 0x004e63b7u);
    s3_instruction(c, 0x004e63b7u, 1u, 0x4bull, 0x0ull);
    {   /* 004e63b7 DEC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e63b8u, 2u, 0xec75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004e63a6; }  /* 004e63b8 JNE 0x4e63a6 */
L_004e63ba: ;
    s3_instruction(c, 0x004e63bau, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 004e63ba LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004e63bdu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004e63bd MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004e63c1u, 5u, 0xfff1ff19e8ull, 0x0ull);
    {   /* 004e63c1 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4e63c6u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004e63c6u);
L_004e63c6: ;
    s3_instruction(c, 0x004e63c6u, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 004e63c6 MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x004e63c9u, 5u, 0x100025ull, 0x0ull);
    {   /* 004e63c9 AND EAX,0x1000 */
        uint32_t r_ = (c->r[0] & 0x1000u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e63ceu, 2u, 0xc933ull, 0x0ull);
    {   /* 004e63ce XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e63d0u, 2u, 0xc10bull, 0x0ull);
    {   /* 004e63d0 OR EAX,ECX */
        uint32_t r_ = (c->r[0] | c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e63d2u, 2u, 0x3574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e6409; }  /* 004e63d2 JE 0x4e6409 */
    s3_instruction(c, 0x004e63d4u, 3u, 0xec7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffecu));  /* 004e63d4 MOV EDI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004e63d7u, 2u, 0x56aull, 0x0ull);
    {   /* 004e63d7 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e63d9u, 6u, 0x563b78dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x563u);  /* 004e63d9 LEA ESI,dword ptr [EDI + 0x563] */
    s3_instruction(c, 0x004e63dfu, 1u, 0x5bull, 0x0ull);
    {   /* 004e63df POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_004e63e0: ;
    s3_instruction(c, 0x004e63e0u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 004e63e0 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004e63e3u, 5u, 0xfff20241e8ull, 0x0ull);
    {   /* 004e63e3 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e63e8u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x004e63e8u);
    s3_instruction(c, 0x004e63e8u, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 004e63e8 MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x004e63eau, 3u, 0x4c683ull, 0x0ull);
    {   /* 004e63ea ADD ESI,0x4 */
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
    s3_instruction(c, 0x004e63edu, 1u, 0x4bull, 0x0ull);
    {   /* 004e63ed DEC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e63eeu, 2u, 0xf075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004e63e0; }  /* 004e63ee JNE 0x4e63e0 */
    s3_instruction(c, 0x004e63f0u, 2u, 0xa6aull, 0x0ull);
    {   /* 004e63f0 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e63f2u, 6u, 0x577b78dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x577u);  /* 004e63f2 LEA ESI,dword ptr [EDI + 0x577] */
    s3_instruction(c, 0x004e63f8u, 1u, 0x5bull, 0x0ull);
    {   /* 004e63f8 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_004e63f9: ;
    s3_instruction(c, 0x004e63f9u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 004e63f9 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004e63fcu, 5u, 0xfff20228e8ull, 0x0ull);
    {   /* 004e63fc CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e6401u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x004e6401u);
    s3_instruction(c, 0x004e6401u, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 004e6401 MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x004e6403u, 3u, 0x4c683ull, 0x0ull);
    {   /* 004e6403 ADD ESI,0x4 */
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
    s3_instruction(c, 0x004e6406u, 1u, 0x4bull, 0x0ull);
    {   /* 004e6406 DEC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e6407u, 2u, 0xf075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004e63f9; }  /* 004e6407 JNE 0x4e63f9 */
L_004e6409: ;
    s3_instruction(c, 0x004e6409u, 4u, 0xc7d83ull, 0x0ull);
    {   /* 004e6409 CMP dword ptr [EBP + 0xc],0x0 */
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
    s3_instruction(c, 0x004e640du, 6u, 0x272840full, 0x0ull);
    if (c->eflags_zf) { goto L_004e6685; }  /* 004e640d JE 0x4e6685 */
    s3_instruction(c, 0x004e6413u, 2u, 0x16aull, 0x0ull);
    {   /* 004e6413 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e6415u, 1u, 0x5full, 0x0ull);
    {   /* 004e6415 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004e6416u, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 004e6416 MOV dword ptr [EBP + -0x18],EDI */
L_004e6419: ;
    s3_instruction(c, 0x004e6419u, 4u, 0xc6583ull, 0x0ull);
    {   /* 004e6419 AND dword ptr [EBP + 0xc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e641du, 4u, 0x90bd448dull, 0x0ull);
    c->r[0] = (c->r[5] + c->r[7] * 4u + 0xffffff90u);  /* 004e641d LEA EAX,dword ptr [EBP + EDI*0x4 + -0x70] */
    s3_instruction(c, 0x004e6421u, 2u, 0xdb33ull, 0x0ull);
    {   /* 004e6421 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e6423u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 004e6423 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x004e6426u, 3u, 0xd05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[3]));  /* 004e6426 MOV dword ptr [EBP + -0x30],EBX */
    s3_instruction(c, 0x004e6429u, 7u, 0xce045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0xcu));  /* 004e6429 MOV dword ptr [EBP + -0x20],0xc */
L_004e6430: ;
    s3_instruction(c, 0x004e6430u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 004e6430 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004e6433u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004e6433 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004e6435u, 2u, 0xf633ull, 0x0ull);
    {   /* 004e6435 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e6437u, 2u, 0xc63bull, 0x0ull);
    {   /* 004e6437 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e6439u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004e643f; }  /* 004e6439 JNE 0x4e643f */
    s3_instruction(c, 0x004e643bu, 2u, 0xc933ull, 0x0ull);
    {   /* 004e643b XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e643du, 2u, 0x3ebull, 0x0ull);
    goto L_004e6442;  /* 004e643d JMP 0x4e6442 */
L_004e643f: ;
    s3_instruction(c, 0x004e643fu, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 004e643f MOV ECX,dword ptr [EAX + -0x4] */
L_004e6442: ;
    s3_instruction(c, 0x004e6442u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 004e6442 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004e6445u, 2u, 0xd13bull, 0x0ull);
    {   /* 004e6445 CMP EDX,ECX */
        uint32_t a_ = c->r[2], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e6447u, 6u, 0x10d8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004e655a; }  /* 004e6447 JGE 0x4e655a */
    s3_instruction(c, 0x004e644du, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 004e644d MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004e6450u, 1u, 0x42ull, 0x0ull);
    {   /* 004e6450 INC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e6451u, 3u, 0xd85589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[2]));  /* 004e6451 MOV dword ptr [EBP + -0x28],EDX */
    s3_instruction(c, 0x004e6454u, 4u, 0x408748dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[1] + 0x4u);  /* 004e6454 LEA ESI,dword ptr [EAX + ECX*0x1 + 0x4] */
L_004e6458: ;
    s3_instruction(c, 0x004e6458u, 2u, 0xc085ull, 0x0ull);
    {   /* 004e6458 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e645au, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004e6460; }  /* 004e645a JNE 0x4e6460 */
    s3_instruction(c, 0x004e645cu, 2u, 0xc933ull, 0x0ull);
    {   /* 004e645c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e645eu, 2u, 0x3ebull, 0x0ull);
    goto L_004e6463;  /* 004e645e JMP 0x4e6463 */
L_004e6460: ;
    s3_instruction(c, 0x004e6460u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 004e6460 MOV ECX,dword ptr [EAX + -0x4] */
L_004e6463: ;
    s3_instruction(c, 0x004e6463u, 3u, 0xd84d39ull, 0x0ull);
    {   /* 004e6463 CMP dword ptr [EBP + -0x28],ECX */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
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
    s3_instruction(c, 0x004e6466u, 2u, 0x237dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004e648b; }  /* 004e6466 JGE 0x4e648b */
    s3_instruction(c, 0x004e6468u, 4u, 0x4184c8bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + c->r[3] + 0x4u));  /* 004e6468 MOV ECX,dword ptr [EAX + EBX*0x1 + 0x4] */
    s3_instruction(c, 0x004e646cu, 2u, 0x168bull, 0x0ull);
    c->r[2] = rd32(c->r[6]);  /* 004e646c MOV EDX,dword ptr [ESI] */
    s3_instruction(c, 0x004e646eu, 3u, 0x18798bull, 0x0ull);
    c->r[7] = rd32((c->r[1] + 0x18u));  /* 004e646e MOV EDI,dword ptr [ECX + 0x18] */
    s3_instruction(c, 0x004e6471u, 3u, 0x18c183ull, 0x0ull);
    {   /* 004e6471 ADD ECX,0x18 */
        uint32_t a_ = c->r[1], b_ = 0x18u;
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
    s3_instruction(c, 0x004e6474u, 3u, 0x18c283ull, 0x0ull);
    {   /* 004e6474 ADD EDX,0x18 */
        uint32_t a_ = c->r[2], b_ = 0x18u;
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
    s3_instruction(c, 0x004e6477u, 2u, 0x3a3bull, 0x0ull);
    {   /* 004e6477 CMP EDI,dword ptr [EDX] */
        uint32_t a_ = c->r[7], b_ = rd32(c->r[2]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e6479u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004e6483; }  /* 004e6479 JNE 0x4e6483 */
    s3_instruction(c, 0x004e647bu, 3u, 0x4498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x4u));  /* 004e647b MOV ECX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x004e647eu, 3u, 0x44a3bull, 0x0ull);
    {   /* 004e647e CMP ECX,dword ptr [EDX + 0x4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[2] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e6481u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e648b; }  /* 004e6481 JE 0x4e648b */
L_004e6483: ;
    s3_instruction(c, 0x004e6483u, 3u, 0xd845ffull, 0x0ull);
    {   /* 004e6483 INC dword ptr [EBP + -0x28] */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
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
    s3_instruction(c, 0x004e6486u, 3u, 0xcc683ull, 0x0ull);
    {   /* 004e6486 ADD ESI,0xc */
        uint32_t a_ = c->r[6], b_ = 0xcu;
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
    s3_instruction(c, 0x004e6489u, 2u, 0xcdebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004e6458;  /* 004e6489 JMP 0x4e6458 */
L_004e648b: ;
    s3_instruction(c, 0x004e648bu, 2u, 0xc085ull, 0x0ull);
    {   /* 004e648b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e648du, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004e6493; }  /* 004e648d JNE 0x4e6493 */
    s3_instruction(c, 0x004e648fu, 2u, 0xc933ull, 0x0ull);
    {   /* 004e648f XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e6491u, 2u, 0x3ebull, 0x0ull);
    goto L_004e6496;  /* 004e6491 JMP 0x4e6496 */
L_004e6493: ;
    s3_instruction(c, 0x004e6493u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 004e6493 MOV ECX,dword ptr [EAX + -0x4] */
L_004e6496: ;
    s3_instruction(c, 0x004e6496u, 3u, 0xd84d39ull, 0x0ull);
    {   /* 004e6496 CMP dword ptr [EBP + -0x28],ECX */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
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
    s3_instruction(c, 0x004e6499u, 2u, 0x177dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004e64b2; }  /* 004e6499 JGE 0x4e64b2 */
    s3_instruction(c, 0x004e649bu, 3u, 0xc4dffull, 0x0ull);
    {   /* 004e649b DEC dword ptr [EBP + 0xc] */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x004e649eu, 4u, 0xce06d83ull, 0x0ull);
    {   /* 004e649e SUB dword ptr [EBP + -0x20],0xc */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
        uint32_t a_ = rd32(ad_), b_ = 0xcu;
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
    s3_instruction(c, 0x004e64a2u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004e64a2 MOV ECX,EBX */
    s3_instruction(c, 0x004e64a4u, 3u, 0xceb83ull, 0x0ull);
    {   /* 004e64a4 SUB EBX,0xc */
        uint32_t a_ = c->r[3], b_ = 0xcu;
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
    s3_instruction(c, 0x004e64a7u, 2u, 0xc103ull, 0x0ull);
    {   /* 004e64a7 ADD EAX,ECX */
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
    s3_instruction(c, 0x004e64a9u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 004e64a9 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004e64acu, 1u, 0x50ull, 0x0ull);
    {   /* 004e64ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e64adu, 5u, 0x8ee9ull, 0x0ull);
    goto L_004e6540;  /* 004e64ad JMP 0x4e6540 */
L_004e64b2: ;
    s3_instruction(c, 0x004e64b2u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 004e64b2 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004e64b5u, 4u, 0xa88d7c8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + c->r[1] * 4u + 0xffffffa8u));  /* 004e64b5 MOV EDI,dword ptr [EBP + ECX*0x4 + -0x58] */
    s3_instruction(c, 0x004e64b9u, 4u, 0xa88d4c8dull, 0x0ull);
    c->r[1] = (c->r[5] + c->r[1] * 4u + 0xffffffa8u);  /* 004e64b9 LEA ECX,dword ptr [EBP + ECX*0x4 + -0x58] */
    s3_instruction(c, 0x004e64bdu, 3u, 0x44f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x4u);  /* 004e64bd LEA ECX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x004e64c0u, 2u, 0xf633ull, 0x0ull);
    {   /* 004e64c0 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e64c2u, 3u, 0xd84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 004e64c2 MOV dword ptr [EBP + -0x28],ECX */
L_004e64c5: ;
    s3_instruction(c, 0x004e64c5u, 2u, 0xff85ull, 0x0ull);
    {   /* 004e64c5 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e64c7u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004e64cd; }  /* 004e64c7 JNE 0x4e64cd */
    s3_instruction(c, 0x004e64c9u, 2u, 0xc933ull, 0x0ull);
    {   /* 004e64c9 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e64cbu, 2u, 0x3ebull, 0x0ull);
    goto L_004e64d0;  /* 004e64cb JMP 0x4e64d0 */
L_004e64cd: ;
    s3_instruction(c, 0x004e64cdu, 3u, 0xfc4f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0xfffffffcu));  /* 004e64cd MOV ECX,dword ptr [EDI + -0x4] */
L_004e64d0: ;
    s3_instruction(c, 0x004e64d0u, 2u, 0xf13bull, 0x0ull);
    {   /* 004e64d0 CMP ESI,ECX */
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
    s3_instruction(c, 0x004e64d2u, 2u, 0x2b7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004e64ff; }  /* 004e64d2 JGE 0x4e64ff */
    s3_instruction(c, 0x004e64d4u, 4u, 0x4184c8bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + c->r[3] + 0x4u));  /* 004e64d4 MOV ECX,dword ptr [EAX + EBX*0x1 + 0x4] */
    s3_instruction(c, 0x004e64d8u, 3u, 0xd8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffd8u));  /* 004e64d8 MOV EDX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x004e64dbu, 2u, 0x128bull, 0x0ull);
    c->r[2] = rd32(c->r[2]);  /* 004e64db MOV EDX,dword ptr [EDX] */
    s3_instruction(c, 0x004e64ddu, 3u, 0x18598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x18u));  /* 004e64dd MOV EBX,dword ptr [ECX + 0x18] */
    s3_instruction(c, 0x004e64e0u, 3u, 0x18c183ull, 0x0ull);
    {   /* 004e64e0 ADD ECX,0x18 */
        uint32_t a_ = c->r[1], b_ = 0x18u;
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
    s3_instruction(c, 0x004e64e3u, 3u, 0x18c283ull, 0x0ull);
    {   /* 004e64e3 ADD EDX,0x18 */
        uint32_t a_ = c->r[2], b_ = 0x18u;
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
    s3_instruction(c, 0x004e64e6u, 2u, 0x1a3bull, 0x0ull);
    {   /* 004e64e6 CMP EBX,dword ptr [EDX] */
        uint32_t a_ = c->r[3], b_ = rd32(c->r[2]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e64e8u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004e64f2; }  /* 004e64e8 JNE 0x4e64f2 */
    s3_instruction(c, 0x004e64eau, 3u, 0x4498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x4u));  /* 004e64ea MOV ECX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x004e64edu, 3u, 0x44a3bull, 0x0ull);
    {   /* 004e64ed CMP ECX,dword ptr [EDX + 0x4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[2] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e64f0u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e64fc; }  /* 004e64f0 JE 0x4e64fc */
L_004e64f2: ;
    s3_instruction(c, 0x004e64f2u, 3u, 0xd05d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffd0u));  /* 004e64f2 MOV EBX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004e64f5u, 1u, 0x46ull, 0x0ull);
    {   /* 004e64f5 INC ESI */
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
    s3_instruction(c, 0x004e64f6u, 4u, 0xcd84583ull, 0x0ull);
    {   /* 004e64f6 ADD dword ptr [EBP + -0x28],0xc */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
        uint32_t a_ = rd32(ad_), b_ = 0xcu;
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
    s3_instruction(c, 0x004e64fau, 2u, 0xc9ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004e64c5;  /* 004e64fa JMP 0x4e64c5 */
L_004e64fc: ;
    s3_instruction(c, 0x004e64fcu, 3u, 0xd05d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffd0u));  /* 004e64fc MOV EBX,dword ptr [EBP + -0x30] */
L_004e64ff: ;
    s3_instruction(c, 0x004e64ffu, 2u, 0xff85ull, 0x0ull);
    {   /* 004e64ff TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e6501u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004e6507; }  /* 004e6501 JNE 0x4e6507 */
    s3_instruction(c, 0x004e6503u, 2u, 0xc933ull, 0x0ull);
    {   /* 004e6503 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e6505u, 2u, 0x3ebull, 0x0ull);
    goto L_004e650a;  /* 004e6505 JMP 0x4e650a */
L_004e6507: ;
    s3_instruction(c, 0x004e6507u, 3u, 0xfc4f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0xfffffffcu));  /* 004e6507 MOV ECX,dword ptr [EDI + -0x4] */
L_004e650a: ;
    s3_instruction(c, 0x004e650au, 2u, 0xf13bull, 0x0ull);
    {   /* 004e650a CMP ESI,ECX */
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
    s3_instruction(c, 0x004e650cu, 2u, 0x377dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004e6545; }  /* 004e650c JGE 0x4e6545 */
    s3_instruction(c, 0x004e650eu, 4u, 0x41874ffull, 0x0ull);
    {   /* 004e650e PUSH dword ptr [EAX + EBX*0x1 + 0x4] */
        uint32_t v_ = rd32((c->r[0] + c->r[3] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e6512u, 3u, 0x76348dull, 0x0ull);
    c->r[6] = (c->r[6] + c->r[6] * 2u);  /* 004e6512 LEA ESI,dword ptr [ESI + ESI*0x2] */
    s3_instruction(c, 0x004e6515u, 3u, 0x2e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x2u);  /* 004e6515 SHL ESI,0x2 */
    s3_instruction(c, 0x004e6518u, 4u, 0x4374c8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + c->r[6] + 0x4u));  /* 004e6518 MOV ECX,dword ptr [EDI + ESI*0x1 + 0x4] */
    s3_instruction(c, 0x004e651cu, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 004e651c MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x004e651eu, 3u, 0x6852ffull, 0x0ull);
    {   /* 004e651e CALL dword ptr [EDX + 0x68] */
        uint32_t t_ = rd32((c->r[2] + 0x68u));
        c->r[4] -= 4; wr32(c->r[4], 0x4e6521u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004e6521u);
    s3_instruction(c, 0x004e6521u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 004e6521 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004e6524u, 4u, 0xa8857c8dull, 0x0ull);
    c->r[7] = (c->r[5] + c->r[0] * 4u + 0xffffffa8u);  /* 004e6524 LEA EDI,dword ptr [EBP + EAX*0x4 + -0x58] */
    s3_instruction(c, 0x004e6528u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 004e6528 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x004e652au, 2u, 0xc603ull, 0x0ull);
    {   /* 004e652a ADD EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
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
    s3_instruction(c, 0x004e652cu, 1u, 0x50ull, 0x0ull);
    {   /* 004e652c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e652du, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 004e652d MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004e6530u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004e6530 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004e6532u, 2u, 0xcb03ull, 0x0ull);
    {   /* 004e6532 ADD ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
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
    s3_instruction(c, 0x004e6534u, 5u, 0xfff41d4ce8ull, 0x0ull);
    {   /* 004e6534 CALL 0x428285 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e6539u);
        recomp_call(c, 0x428285u);
    }
    s3_verify_return(c, 0x004e6539u);
    s3_instruction(c, 0x004e6539u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 004e6539 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x004e653bu, 2u, 0xc603ull, 0x0ull);
    {   /* 004e653b ADD EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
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
    s3_instruction(c, 0x004e653du, 1u, 0x50ull, 0x0ull);
    {   /* 004e653d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e653eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e653e MOV ECX,EDI */
L_004e6540: ;
    s3_instruction(c, 0x004e6540u, 5u, 0x398de8ull, 0x0ull);
    {   /* 004e6540 CALL 0x4e9ed2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e6545u);
        CALL_FN(004e9ed2);
    }
    s3_verify_return(c, 0x004e6545u);
L_004e6545: ;
    s3_instruction(c, 0x004e6545u, 3u, 0xc45ffull, 0x0ull);
    {   /* 004e6545 INC dword ptr [EBP + 0xc] */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x004e6548u, 4u, 0xce04583ull, 0x0ull);
    {   /* 004e6548 ADD dword ptr [EBP + -0x20],0xc */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
        uint32_t a_ = rd32(ad_), b_ = 0xcu;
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
    s3_instruction(c, 0x004e654cu, 3u, 0xe87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe8u));  /* 004e654c MOV EDI,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004e654fu, 3u, 0xcc383ull, 0x0ull);
    {   /* 004e654f ADD EBX,0xc */
        uint32_t a_ = c->r[3], b_ = 0xcu;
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
    s3_instruction(c, 0x004e6552u, 3u, 0xd05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[3]));  /* 004e6552 MOV dword ptr [EBP + -0x30],EBX */
    s3_instruction(c, 0x004e6555u, 5u, 0xfffffed6e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004e6430;  /* 004e6555 JMP 0x4e6430 */
L_004e655a: ;
    s3_instruction(c, 0x004e655au, 4u, 0xa8bd448bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + c->r[7] * 4u + 0xffffffa8u));  /* 004e655a MOV EAX,dword ptr [EBP + EDI*0x4 + -0x58] */
    s3_instruction(c, 0x004e655eu, 2u, 0xc63bull, 0x0ull);
    {   /* 004e655e CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e6560u, 4u, 0xa8bd5c8dull, 0x0ull);
    c->r[3] = (c->r[5] + c->r[7] * 4u + 0xffffffa8u);  /* 004e6560 LEA EBX,dword ptr [EBP + EDI*0x4 + -0x58] */
    s3_instruction(c, 0x004e6564u, 2u, 0x6474ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e65ca; }  /* 004e6564 JE 0x4e65ca */
    s3_instruction(c, 0x004e6566u, 3u, 0xfc7039ull, 0x0ull);
    {   /* 004e6566 CMP dword ptr [EAX + -0x4],ESI */
        uint32_t ad_ = (c->r[0] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e6569u, 2u, 0x5f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e65ca; }  /* 004e6569 JE 0x4e65ca */
    s3_instruction(c, 0x004e656bu, 3u, 0xc7589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[6]));  /* 004e656b MOV dword ptr [EBP + 0xc],ESI */
    s3_instruction(c, 0x004e656eu, 3u, 0xd87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[6]));  /* 004e656e MOV dword ptr [EBP + -0x28],ESI */
L_004e6571: ;
    s3_instruction(c, 0x004e6571u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 004e6571 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x004e6573u, 2u, 0xc63bull, 0x0ull);
    {   /* 004e6573 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e6575u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004e657b; }  /* 004e6575 JNE 0x4e657b */
    s3_instruction(c, 0x004e6577u, 2u, 0xc933ull, 0x0ull);
    {   /* 004e6577 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e6579u, 2u, 0x3ebull, 0x0ull);
    goto L_004e657e;  /* 004e6579 JMP 0x4e657e */
L_004e657b: ;
    s3_instruction(c, 0x004e657bu, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 004e657b MOV ECX,dword ptr [EAX + -0x4] */
L_004e657e: ;
    s3_instruction(c, 0x004e657eu, 3u, 0xc4d39ull, 0x0ull);
    {   /* 004e657e CMP dword ptr [EBP + 0xc],ECX */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x004e6581u, 2u, 0x477dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004e65ca; }  /* 004e6581 JGE 0x4e65ca */
    s3_instruction(c, 0x004e6583u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 004e6583 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x004e6586u, 4u, 0x408448bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[1] + 0x4u));  /* 004e6586 MOV EAX,dword ptr [EAX + ECX*0x1 + 0x4] */
    s3_instruction(c, 0x004e658au, 3u, 0x18c083ull, 0x0ull);
    {   /* 004e658a ADD EAX,0x18 */
        uint32_t a_ = c->r[0], b_ = 0x18u;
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
    s3_instruction(c, 0x004e658du, 1u, 0x50ull, 0x0ull);
    {   /* 004e658d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e658eu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004e658e LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004e6591u, 1u, 0x50ull, 0x0ull);
    {   /* 004e6591 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e6592u, 5u, 0xfffff35fe8ull, 0x0ull);
    {   /* 004e6592 CALL 0x4e58f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e6597u);
        CALL_FN(004e58f6);
    }
    s3_verify_return(c, 0x004e6597u);
    s3_instruction(c, 0x004e6597u, 2u, 0xc085ull, 0x0ull);
    {   /* 004e6597 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e6599u, 1u, 0x59ull, 0x0ull);
    {   /* 004e6599 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e659au, 1u, 0x59ull, 0x0ull);
    {   /* 004e659a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e659bu, 2u, 0x2275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004e65bf; }  /* 004e659b JNE 0x4e65bf */
    s3_instruction(c, 0x004e659du, 2u, 0x338bull, 0x0ull);
    c->r[6] = rd32(c->r[3]);  /* 004e659d MOV ESI,dword ptr [EBX] */
    s3_instruction(c, 0x004e659fu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 004e659f MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004e65a2u, 3u, 0xd87503ull, 0x0ull);
    {   /* 004e65a2 ADD ESI,dword ptr [EBP + -0x28] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xffffffd8u));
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
    s3_instruction(c, 0x004e65a5u, 2u, 0xff6aull, 0x0ull);
    {   /* 004e65a5 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e65a7u, 5u, 0x38a1e8ull, 0x0ull);
    {   /* 004e65a7 CALL 0x4e9e4d */
        c->r[4] -= 4; wr32(c->r[4], 0x4e65acu);
        CALL_FN(004e9e4d);
    }
    s3_verify_return(c, 0x004e65acu);
    s3_instruction(c, 0x004e65acu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 004e65ac MOV EDI,EAX */
    s3_instruction(c, 0x004e65aeu, 1u, 0x56ull, 0x0ull);
    {   /* 004e65ae PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e65afu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e65af MOV ECX,EDI */
    s3_instruction(c, 0x004e65b1u, 5u, 0xfff41ccfe8ull, 0x0ull);
    {   /* 004e65b1 CALL 0x428285 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e65b6u);
        recomp_call(c, 0x428285u);
    }
    s3_verify_return(c, 0x004e65b6u);
    s3_instruction(c, 0x004e65b6u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 004e65b6 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x004e65b9u, 3u, 0x84789ull, 0x0ull);
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[0]));  /* 004e65b9 MOV dword ptr [EDI + 0x8],EAX */
    s3_instruction(c, 0x004e65bcu, 3u, 0xe87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe8u));  /* 004e65bc MOV EDI,dword ptr [EBP + -0x18] */
L_004e65bf: ;
    s3_instruction(c, 0x004e65bfu, 3u, 0xc45ffull, 0x0ull);
    {   /* 004e65bf INC dword ptr [EBP + 0xc] */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x004e65c2u, 4u, 0xcd84583ull, 0x0ull);
    {   /* 004e65c2 ADD dword ptr [EBP + -0x28],0xc */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
        uint32_t a_ = rd32(ad_), b_ = 0xcu;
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
    s3_instruction(c, 0x004e65c6u, 2u, 0xf633ull, 0x0ull);
    {   /* 004e65c6 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e65c8u, 2u, 0xa7ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004e6571;  /* 004e65c8 JMP 0x4e6571 */
L_004e65ca: ;
    s3_instruction(c, 0x004e65cau, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 004e65ca MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004e65cdu, 7u, 0x447b89c8dull, 0x0ull);
    c->r[3] = (c->r[0] + c->r[7] * 4u + 0x447u);  /* 004e65cd LEA EBX,dword ptr [EAX + EDI*0x4 + 0x447] */
    s3_instruction(c, 0x004e65d4u, 3u, 0xc7589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[6]));  /* 004e65d4 MOV dword ptr [EBP + 0xc],ESI */
    s3_instruction(c, 0x004e65d7u, 3u, 0xd07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[6]));  /* 004e65d7 MOV dword ptr [EBP + -0x30],ESI */
L_004e65da: ;
    s3_instruction(c, 0x004e65dau, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 004e65da MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004e65ddu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004e65dd MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004e65dfu, 2u, 0xc085ull, 0x0ull);
    {   /* 004e65df TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e65e1u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004e65e7; }  /* 004e65e1 JNE 0x4e65e7 */
    s3_instruction(c, 0x004e65e3u, 2u, 0xc933ull, 0x0ull);
    {   /* 004e65e3 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e65e5u, 2u, 0x3ebull, 0x0ull);
    goto L_004e65ea;  /* 004e65e5 JMP 0x4e65ea */
L_004e65e7: ;
    s3_instruction(c, 0x004e65e7u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 004e65e7 MOV ECX,dword ptr [EAX + -0x4] */
L_004e65ea: ;
    s3_instruction(c, 0x004e65eau, 3u, 0xc4d39ull, 0x0ull);
    {   /* 004e65ea CMP dword ptr [EBP + 0xc],ECX */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x004e65edu, 6u, 0x858d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004e6678; }  /* 004e65ed JGE 0x4e6678 */
    s3_instruction(c, 0x004e65f3u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 004e65f3 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004e65f6u, 3u, 0x8348dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[1]);  /* 004e65f6 LEA ESI,dword ptr [EAX + ECX*0x1] */
    s3_instruction(c, 0x004e65f9u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 004e65f9 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x004e65fbu, 2u, 0xc085ull, 0x0ull);
    {   /* 004e65fb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e65fdu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e6602; }  /* 004e65fd JE 0x4e6602 */
    s3_instruction(c, 0x004e65ffu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 004e65ff MOV EAX,dword ptr [EAX + -0x4] */
L_004e6602: ;
    s3_instruction(c, 0x004e6602u, 3u, 0x1ff83ull, 0x0ull);
    {   /* 004e6602 CMP EDI,0x1 */
        uint32_t a_ = c->r[7], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e6605u, 3u, 0xff488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xffffffffu);  /* 004e6605 LEA ECX,dword ptr [EAX + -0x1] */
    s3_instruction(c, 0x004e6608u, 2u, 0x1f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004e6629; }  /* 004e6608 JNE 0x4e6629 */
    s3_instruction(c, 0x004e660au, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 004e660a MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x004e660du, 3u, 0x9bf883ull, 0x0ull);
    {   /* 004e660d CMP EAX,-0x65 */
        uint32_t a_ = c->r[0], b_ = 0xffffff9bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e6610u, 2u, 0x177full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_004e6629; }  /* 004e6610 JG 0x4e6629 */
    s3_instruction(c, 0x004e6612u, 5u, 0xffffff693dull, 0x0ull);
    {   /* 004e6612 CMP EAX,0xffffff69 */
        uint32_t a_ = c->r[0], b_ = 0xffffff69u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e6617u, 2u, 0x107cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_004e6629; }  /* 004e6617 JL 0x4e6629 */
    s3_instruction(c, 0x004e6619u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004e6619 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004e661cu, 3u, 0x3e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x3u);  /* 004e661c SHL EAX,0x3 */
    s3_instruction(c, 0x004e661fu, 2u, 0xc82bull, 0x0ull);
    {   /* 004e661f SUB ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x004e6621u, 6u, 0x99e981ull, 0x0ull);
    {   /* 004e6621 SUB ECX,0x99 */
        uint32_t a_ = c->r[1], b_ = 0x99u;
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
    s3_instruction(c, 0x004e6627u, 2u, 0x11ebull, 0x0ull);
    goto L_004e663a;  /* 004e6627 JMP 0x4e663a */
L_004e6629: ;
    s3_instruction(c, 0x004e6629u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 004e6629 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x004e662cu, 3u, 0x1f883ull, 0x0ull);
    {   /* 004e662c CMP EAX,0x1 */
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
    s3_instruction(c, 0x004e662fu, 2u, 0x167cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_004e6647; }  /* 004e662f JL 0x4e6647 */
    s3_instruction(c, 0x004e6631u, 2u, 0xc13bull, 0x0ull);
    {   /* 004e6631 CMP EAX,ECX */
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
    s3_instruction(c, 0x004e6633u, 2u, 0x127full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_004e6647; }  /* 004e6633 JG 0x4e6647 */
    s3_instruction(c, 0x004e6635u, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 004e6635 MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x004e6637u, 3u, 0xc10c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[0] * 8u);  /* 004e6637 LEA ECX,dword ptr [ECX + EAX*0x8] */
L_004e663a: ;
    s3_instruction(c, 0x004e663au, 2u, 0xc985ull, 0x0ull);
    {   /* 004e663a TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e663cu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e6647; }  /* 004e663c JE 0x4e6647 */
    s3_instruction(c, 0x004e663eu, 4u, 0x47983ull, 0x0ull);
    {   /* 004e663e CMP dword ptr [ECX + 0x4],0x0 */
        uint32_t ad_ = (c->r[1] + 0x4u);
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
    s3_instruction(c, 0x004e6642u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004e6647; }  /* 004e6642 JNE 0x4e6647 */
    s3_instruction(c, 0x004e6644u, 1u, 0x56ull, 0x0ull);
    {   /* 004e6644 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e6645u, 2u, 0x20ebull, 0x0ull);
    goto L_004e6667;  /* 004e6645 JMP 0x4e6667 */
L_004e6647: ;
    s3_instruction(c, 0x004e6647u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004e6647 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004e664au, 1u, 0x57ull, 0x0ull);
    {   /* 004e664a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e664bu, 5u, 0xfffca0c5e8ull, 0x0ull);
    {   /* 004e664b CALL 0x4b0715 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e6650u);
        CALL_FN(004b0715);
    }
    s3_verify_return(c, 0x004e6650u);
    s3_instruction(c, 0x004e6650u, 2u, 0xc085ull, 0x0ull);
    {   /* 004e6650 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e6652u, 1u, 0x56ull, 0x0ull);
    {   /* 004e6652 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e6653u, 2u, 0x77eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004e665c; }  /* 004e6653 JLE 0x4e665c */
    s3_instruction(c, 0x004e6655u, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 004e6655 MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x004e6657u, 3u, 0xc10c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[0] * 8u);  /* 004e6657 LEA ECX,dword ptr [ECX + EAX*0x8] */
    s3_instruction(c, 0x004e665au, 2u, 0xbebull, 0x0ull);
    goto L_004e6667;  /* 004e665a JMP 0x4e6667 */
L_004e665c: ;
    s3_instruction(c, 0x004e665cu, 2u, 0xff6aull, 0x0ull);
    {   /* 004e665c PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e665eu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004e665e MOV ECX,EBX */
    s3_instruction(c, 0x004e6660u, 5u, 0x1fabe8ull, 0x0ull);
    {   /* 004e6660 CALL 0x4e8610 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e6665u);
        CALL_FN(004e8610);
    }
    s3_verify_return(c, 0x004e6665u);
    s3_instruction(c, 0x004e6665u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e6665 MOV ECX,EAX */
L_004e6667: ;
    s3_instruction(c, 0x004e6667u, 5u, 0xfff41c19e8ull, 0x0ull);
    {   /* 004e6667 CALL 0x428285 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e666cu);
        recomp_call(c, 0x428285u);
    }
    s3_verify_return(c, 0x004e666cu);
    s3_instruction(c, 0x004e666cu, 3u, 0xc45ffull, 0x0ull);
    {   /* 004e666c INC dword ptr [EBP + 0xc] */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x004e666fu, 4u, 0xcd04583ull, 0x0ull);
    {   /* 004e666f ADD dword ptr [EBP + -0x30],0xc */
        uint32_t ad_ = (c->r[5] + 0xffffffd0u);
        uint32_t a_ = rd32(ad_), b_ = 0xcu;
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
    s3_instruction(c, 0x004e6673u, 5u, 0xffffff62e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004e65da;  /* 004e6673 JMP 0x4e65da */
L_004e6678: ;
    s3_instruction(c, 0x004e6678u, 1u, 0x47ull, 0x0ull);
    {   /* 004e6678 INC EDI */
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
    s3_instruction(c, 0x004e6679u, 3u, 0x5ff83ull, 0x0ull);
    {   /* 004e6679 CMP EDI,0x5 */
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
    s3_instruction(c, 0x004e667cu, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 004e667c MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x004e667fu, 6u, 0xfffffd948e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_004e6419; }  /* 004e667f JLE 0x4e6419 */
L_004e6685: ;
    s3_instruction(c, 0x004e6685u, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 004e6685 MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x004e6688u, 5u, 0x2000025ull, 0x0ull);
    {   /* 004e6688 AND EAX,0x20000 */
        uint32_t r_ = (c->r[0] & 0x20000u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e668du, 2u, 0xc933ull, 0x0ull);
    {   /* 004e668d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e668fu, 2u, 0xc10bull, 0x0ull);
    {   /* 004e668f OR EAX,ECX */
        uint32_t r_ = (c->r[0] | c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e6691u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e66a4; }  /* 004e6691 JE 0x4e66a4 */
    s3_instruction(c, 0x004e6693u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 004e6693 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004e6696u, 5u, 0xfff1ff8ee8ull, 0x0ull);
    {   /* 004e6696 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e669bu);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x004e669bu);
    s3_instruction(c, 0x004e669bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004e669b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004e669eu, 6u, 0x5f38189ull, 0x0ull);
    wr32((c->r[1] + 0x5f3u), (uint32_t)(c->r[0]));  /* 004e669e MOV dword ptr [ECX + 0x5f3],EAX */
L_004e66a4: ;
    s3_instruction(c, 0x004e66a4u, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 004e66a4 MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x004e66a7u, 5u, 0x1000025ull, 0x0ull);
    {   /* 004e66a7 AND EAX,0x10000 */
        uint32_t r_ = (c->r[0] & 0x10000u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e66acu, 2u, 0xc933ull, 0x0ull);
    {   /* 004e66ac XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e66aeu, 2u, 0xc10bull, 0x0ull);
    {   /* 004e66ae OR EAX,ECX */
        uint32_t r_ = (c->r[0] | c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e66b0u, 6u, 0x82840full, 0x0ull);
    if (c->eflags_zf) { goto L_004e6738; }  /* 004e66b0 JE 0x4e6738 */
    s3_instruction(c, 0x004e66b6u, 2u, 0xff33ull, 0x0ull);
    {   /* 004e66b6 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e66b8u, 3u, 0xc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[7]));  /* 004e66b8 MOV dword ptr [EBP + 0xc],EDI */
    s3_instruction(c, 0x004e66bbu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 004e66bb LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004e66beu, 1u, 0x50ull, 0x0ull);
    {   /* 004e66be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e66bfu, 3u, 0x875ffull, 0x0ull);
    {   /* 004e66bf PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e66c2u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 004e66c2 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x004e66c6u, 5u, 0xffffe71fe8ull, 0x0ull);
    {   /* 004e66c6 CALL 0x4e4dea */
        c->r[4] -= 4; wr32(c->r[4], 0x4e66cbu);
        CALL_FN(004e4dea);
    }
    s3_verify_return(c, 0x004e66cbu);
    s3_instruction(c, 0x004e66cbu, 1u, 0x59ull, 0x0ull);
    {   /* 004e66cb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e66ccu, 1u, 0x59ull, 0x0ull);
    {   /* 004e66cc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e66cdu, 2u, 0xf633ull, 0x0ull);
    {   /* 004e66cd XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004e66cf: ;
    s3_instruction(c, 0x004e66cfu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 004e66cf MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004e66d2u, 2u, 0xc73bull, 0x0ull);
    {   /* 004e66d2 CMP EAX,EDI */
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
    s3_instruction(c, 0x004e66d4u, 2u, 0x5674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e672c; }  /* 004e66d4 JE 0x4e672c */
    s3_instruction(c, 0x004e66d6u, 3u, 0xfc703bull, 0x0ull);
    {   /* 004e66d6 CMP ESI,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e66d9u, 2u, 0x5173ull, 0x0ull);
    if (!c->eflags_cf) { goto L_004e672c; }  /* 004e66d9 JAE 0x4e672c */
    s3_instruction(c, 0x004e66dbu, 3u, 0xf0048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[6] * 8u);  /* 004e66db LEA EAX,dword ptr [EAX + ESI*0x8] */
    s3_instruction(c, 0x004e66deu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 004e66de MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x004e66e1u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 004e66e1 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004e66e4u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 004e66e4 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x004e66e7u, 5u, 0x18cae8ull, 0x0ull);
    {   /* 004e66e7 CALL 0x4e7fb6 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e66ecu);
        recomp_call(c, 0x4e7fb6u);
    }
    s3_verify_return(c, 0x004e66ecu);
    s3_instruction(c, 0x004e66ecu, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 004e66ec MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x004e66efu, 3u, 0xb70full, 0x0ull);
    c->r[0] = (uint32_t)(rd16(c->r[0]));  /* 004e66ef MOVZX EAX,word ptr [EAX] */
    s3_instruction(c, 0x004e66f2u, 5u, 0x2450e005ull, 0x0ull);
    {   /* 004e66f2 ADD EAX,0x2450e0 */
        uint32_t a_ = c->r[0], b_ = 0x2450e0u;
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
    s3_instruction(c, 0x004e66f7u, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 004e66f7 MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x004e66fau, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004e66fa LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004e66fdu, 1u, 0x50ull, 0x0ull);
    {   /* 004e66fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e66feu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 004e66fe LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004e6701u, 1u, 0x50ull, 0x0ull);
    {   /* 004e6701 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e6702u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 004e6702 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004e6705u, 6u, 0x5db888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x5dbu);  /* 004e6705 LEA ECX,dword ptr [EAX + 0x5db] */
    s3_instruction(c, 0x004e670bu, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 004e670b MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x004e670fu, 5u, 0x2706e8ull, 0x0ull);
    {   /* 004e670f CALL 0x4e8e1a */
        c->r[4] -= 4; wr32(c->r[4], 0x4e6714u);
        recomp_call(c, 0x4e8e1au);
    }
    s3_verify_return(c, 0x004e6714u);
    s3_instruction(c, 0x004e6714u, 3u, 0xd87d39ull, 0x0ull);
    {   /* 004e6714 CMP dword ptr [EBP + -0x28],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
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
    s3_instruction(c, 0x004e6717u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 004e6717 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x004e671bu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e6729; }  /* 004e671b JE 0x4e6729 */
    s3_instruction(c, 0x004e671du, 1u, 0x57ull, 0x0ull);
    {   /* 004e671d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e671eu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 004e671e LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004e6721u, 5u, 0x18f6e8ull, 0x0ull);
    {   /* 004e6721 CALL 0x4e801c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e6726u);
        recomp_call(c, 0x4e801cu);
    }
    s3_verify_return(c, 0x004e6726u);
    s3_instruction(c, 0x004e6726u, 3u, 0xd87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[7]));  /* 004e6726 MOV dword ptr [EBP + -0x28],EDI */
L_004e6729: ;
    s3_instruction(c, 0x004e6729u, 1u, 0x46ull, 0x0ull);
    {   /* 004e6729 INC ESI */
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
    s3_instruction(c, 0x004e672au, 2u, 0xa3ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004e66cf;  /* 004e672a JMP 0x4e66cf */
L_004e672c: ;
    s3_instruction(c, 0x004e672cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 004e672c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004e672fu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004e672f MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004e6733u, 5u, 0x347fe8ull, 0x0ull);
    {   /* 004e6733 CALL 0x4e9bb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e6738u);
        CALL_FN(004e9bb7);
    }
    s3_verify_return(c, 0x004e6738u);
L_004e6738: ;
    s3_instruction(c, 0x004e6738u, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 004e6738 MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x004e673bu, 5u, 0x4000025ull, 0x0ull);
    {   /* 004e673b AND EAX,0x40000 */
        uint32_t r_ = (c->r[0] & 0x40000u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e6740u, 2u, 0xc933ull, 0x0ull);
    {   /* 004e6740 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e6742u, 2u, 0xc10bull, 0x0ull);
    {   /* 004e6742 OR EAX,ECX */
        uint32_t r_ = (c->r[0] | c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e6744u, 6u, 0xa5840full, 0x0ull);
    if (c->eflags_zf) { goto L_004e67ef; }  /* 004e6744 JE 0x4e67ef */
    s3_instruction(c, 0x004e674au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 004e674a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004e674du, 5u, 0xfff3dfbae8ull, 0x0ull);
    {   /* 004e674d CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e6752u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x004e6752u);
    s3_instruction(c, 0x004e6752u, 3u, 0xc0b70full, 0x0ull);
    c->r[0] = (uint32_t)((uint16_t)c->r[0]);  /* 004e6752 MOVZX EAX,AX */
    s3_instruction(c, 0x004e6755u, 2u, 0xc085ull, 0x0ull);
    {   /* 004e6755 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e6757u, 6u, 0x928e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004e67ef; }  /* 004e6757 JLE 0x4e67ef */
    s3_instruction(c, 0x004e675du, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 004e675d MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x004e6760u, 5u, 0xaf32bcbbull, 0x0ull);
    c->r[3] = 0xaf32bcu;  /* 004e6760 MOV EBX,0xaf32bc */
L_004e6765: ;
    s3_instruction(c, 0x004e6765u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 004e6765 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004e6768u, 6u, 0x53b888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x53bu);  /* 004e6768 LEA ECX,dword ptr [EAX + 0x53b] */
    s3_instruction(c, 0x004e676eu, 5u, 0x262be8ull, 0x0ull);
    {   /* 004e676e CALL 0x4e8d9e */
        c->r[4] -= 4; wr32(c->r[4], 0x4e6773u);
        recomp_call(c, 0x4e8d9eu);
    }
    s3_verify_return(c, 0x004e6773u);
    s3_instruction(c, 0x004e6773u, 3u, 0x875ffull, 0x0ull);
    {   /* 004e6773 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e6776u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004e6776 MOV ESI,EAX */
    s3_instruction(c, 0x004e6778u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004e6778 MOV ECX,ESI */
    s3_instruction(c, 0x004e677au, 5u, 0xffffe21de8ull, 0x0ull);
    {   /* 004e677a CALL 0x4e499c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e677fu);
        recomp_call(c, 0x4e499cu);
    }
    s3_verify_return(c, 0x004e677fu);
    s3_instruction(c, 0x004e677fu, 2u, 0xc033ull, 0x0ull);
    {   /* 004e677f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e6781u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 004e6781 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x004e6784u, 3u, 0x324639ull, 0x0ull);
    {   /* 004e6784 CMP dword ptr [ESI + 0x32],EAX */
        uint32_t ad_ = (c->r[6] + 0x32u);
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
    s3_instruction(c, 0x004e6787u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 004e6787 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x004e678bu, 5u, 0xaf32b8baull, 0x0ull);
    c->r[2] = 0xaf32b8u;  /* 004e678b MOV EDX,0xaf32b8 */
    s3_instruction(c, 0x004e6790u, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004e6794; }  /* 004e6790 JNE 0x4e6794 */
    s3_instruction(c, 0x004e6792u, 2u, 0xd38bull, 0x0ull);
    c->r[2] = c->r[3];  /* 004e6792 MOV EDX,EBX */
L_004e6794: ;
    s3_instruction(c, 0x004e6794u, 3u, 0x154639ull, 0x0ull);
    {   /* 004e6794 CMP dword ptr [ESI + 0x15],EAX */
        uint32_t ad_ = (c->r[6] + 0x15u);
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
    s3_instruction(c, 0x004e6797u, 5u, 0xaf32b8b9ull, 0x0ull);
    c->r[1] = 0xaf32b8u;  /* 004e6797 MOV ECX,0xaf32b8 */
    s3_instruction(c, 0x004e679cu, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004e67a0; }  /* 004e679c JNE 0x4e67a0 */
    s3_instruction(c, 0x004e679eu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004e679e MOV ECX,EBX */
L_004e67a0: ;
    s3_instruction(c, 0x004e67a0u, 3u, 0x364639ull, 0x0ull);
    {   /* 004e67a0 CMP dword ptr [ESI + 0x36],EAX */
        uint32_t ad_ = (c->r[6] + 0x36u);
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
    s3_instruction(c, 0x004e67a3u, 5u, 0xaf32acb8ull, 0x0ull);
    c->r[0] = 0xaf32acu;  /* 004e67a3 MOV EAX,0xaf32ac */
    s3_instruction(c, 0x004e67a8u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004e67af; }  /* 004e67a8 JNE 0x4e67af */
    s3_instruction(c, 0x004e67aau, 5u, 0xaf32a4b8ull, 0x0ull);
    c->r[0] = 0xaf32a4u;  /* 004e67aa MOV EAX,0xaf32a4 */
L_004e67af: ;
    s3_instruction(c, 0x004e67afu, 3u, 0x427e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x42u);  /* 004e67af LEA EDI,dword ptr [ESI + 0x42] */
    s3_instruction(c, 0x004e67b2u, 1u, 0x57ull, 0x0ull);
    {   /* 004e67b2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e67b3u, 1u, 0x52ull, 0x0ull);
    {   /* 004e67b3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e67b4u, 3u, 0x25568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x25u);  /* 004e67b4 LEA EDX,dword ptr [ESI + 0x25] */
    s3_instruction(c, 0x004e67b7u, 1u, 0x52ull, 0x0ull);
    {   /* 004e67b7 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e67b8u, 1u, 0x51ull, 0x0ull);
    {   /* 004e67b8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e67b9u, 3u, 0x84e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8u);  /* 004e67b9 LEA ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x004e67bcu, 1u, 0x51ull, 0x0ull);
    {   /* 004e67bc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e67bdu, 1u, 0x50ull, 0x0ull);
    {   /* 004e67bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e67beu, 2u, 0x36ffull, 0x0ull);
    {   /* 004e67be PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e67c0u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 004e67c0 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004e67c3u, 5u, 0xaf328468ull, 0x0ull);
    {   /* 004e67c3 PUSH 0xaf3284 */
        uint32_t v_ = 0xaf3284u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e67c8u, 1u, 0x50ull, 0x0ull);
    {   /* 004e67c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e67c9u, 5u, 0xfff5f37de8ull, 0x0ull);
    {   /* 004e67c9 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x4e67ceu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x004e67ceu);
    s3_instruction(c, 0x004e67ceu, 3u, 0x24c483ull, 0x0ull);
    {   /* 004e67ce ADD ESP,0x24 */
        uint32_t a_ = c->r[4], b_ = 0x24u;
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
    s3_instruction(c, 0x004e67d1u, 3u, 0xc75ffull, 0x0ull);
    {   /* 004e67d1 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e67d4u, 6u, 0xbf03f415ffull, 0x0ull);
    {   /* 004e67d4 CALL dword ptr [0xbf03f4] */
        uint32_t t_ = rd32(0xbf03f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x4e67dau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004e67dau);
    s3_instruction(c, 0x004e67dau, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 004e67da LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004e67ddu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004e67dd MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004e67e1u, 5u, 0xfff1faf9e8ull, 0x0ull);
    {   /* 004e67e1 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4e67e6u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004e67e6u);
    s3_instruction(c, 0x004e67e6u, 3u, 0xd04dffull, 0x0ull);
    {   /* 004e67e6 DEC dword ptr [EBP + -0x30] */
        uint32_t ad_ = (c->r[5] + 0xffffffd0u);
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
    s3_instruction(c, 0x004e67e9u, 6u, 0xffffff76850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004e6765; }  /* 004e67e9 JNE 0x4e6765 */
L_004e67ef: ;
    s3_instruction(c, 0x004e67efu, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 004e67ef MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x004e67f2u, 5u, 0x8000025ull, 0x0ull);
    {   /* 004e67f2 AND EAX,0x80000 */
        uint32_t r_ = (c->r[0] & 0x80000u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e67f7u, 2u, 0xc933ull, 0x0ull);
    {   /* 004e67f7 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e67f9u, 2u, 0xc10bull, 0x0ull);
    {   /* 004e67f9 OR EAX,ECX */
        uint32_t r_ = (c->r[0] | c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e67fbu, 2u, 0x4774ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e6844; }  /* 004e67fb JE 0x4e6844 */
    s3_instruction(c, 0x004e67fdu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 004e67fd MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004e6800u, 5u, 0xfff3df07e8ull, 0x0ull);
    {   /* 004e6800 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e6805u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x004e6805u);
    s3_instruction(c, 0x004e6805u, 3u, 0xc0b70full, 0x0ull);
    c->r[0] = (uint32_t)((uint16_t)c->r[0]);  /* 004e6805 MOVZX EAX,AX */
    s3_instruction(c, 0x004e6808u, 2u, 0xc085ull, 0x0ull);
    {   /* 004e6808 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e680au, 2u, 0x387eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004e6844; }  /* 004e680a JLE 0x4e6844 */
    s3_instruction(c, 0x004e680cu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 004e680c MOV EBX,EAX */
L_004e680e: ;
    s3_instruction(c, 0x004e680eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 004e680e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004e6811u, 5u, 0xfff3def6e8ull, 0x0ull);
    {   /* 004e6811 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e6816u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x004e6816u);
    s3_instruction(c, 0x004e6816u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 004e6816 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004e6819u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004e6819 MOV ESI,EAX */
    s3_instruction(c, 0x004e681bu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 004e681b LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004e681eu, 1u, 0x50ull, 0x0ull);
    {   /* 004e681e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e681fu, 5u, 0xfff88ae8e8ull, 0x0ull);
    {   /* 004e681f CALL 0x46f30c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e6824u);
        recomp_call(c, 0x46f30cu);
    }
    s3_verify_return(c, 0x004e6824u);
    s3_instruction(c, 0x004e6824u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004e6824 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004e6827u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 004e6827 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004e682au, 1u, 0x50ull, 0x0ull);
    {   /* 004e682a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e682bu, 1u, 0x56ull, 0x0ull);
    {   /* 004e682b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e682cu, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 004e682c MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x004e6830u, 5u, 0x9c5e8ull, 0x0ull);
    {   /* 004e6830 CALL 0x4e71fa */
        c->r[4] -= 4; wr32(c->r[4], 0x4e6835u);
        recomp_call(c, 0x4e71fau);
    }
    s3_verify_return(c, 0x004e6835u);
    s3_instruction(c, 0x004e6835u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 004e6835 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004e6838u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004e6838 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004e683cu, 5u, 0xfff1fa9ee8ull, 0x0ull);
    {   /* 004e683c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4e6841u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004e6841u);
    s3_instruction(c, 0x004e6841u, 1u, 0x4bull, 0x0ull);
    {   /* 004e6841 DEC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e6842u, 2u, 0xca75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004e680e; }  /* 004e6842 JNE 0x4e680e */
L_004e6844: ;
    s3_instruction(c, 0x004e6844u, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 004e6844 MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x004e6847u, 5u, 0x10000025ull, 0x0ull);
    {   /* 004e6847 AND EAX,0x100000 */
        uint32_t r_ = (c->r[0] & 0x100000u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e684cu, 2u, 0xc933ull, 0x0ull);
    {   /* 004e684c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e684eu, 2u, 0xc10bull, 0x0ull);
    {   /* 004e684e OR EAX,ECX */
        uint32_t r_ = (c->r[0] | c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e6850u, 2u, 0x4c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e689e; }  /* 004e6850 JE 0x4e689e */
    s3_instruction(c, 0x004e6852u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 004e6852 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004e6855u, 6u, 0x5bfb08dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x5bfu);  /* 004e6855 LEA ESI,dword ptr [EAX + 0x5bf] */
    s3_instruction(c, 0x004e685bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004e685b MOV ECX,ESI */
    s3_instruction(c, 0x004e685du, 5u, 0xfff8df60e8ull, 0x0ull);
    {   /* 004e685d CALL 0x4747c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e6862u);
        recomp_call(c, 0x4747c2u);
    }
    s3_verify_return(c, 0x004e6862u);
    s3_instruction(c, 0x004e6862u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 004e6862 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004e6865u, 5u, 0xfff3dea2e8ull, 0x0ull);
    {   /* 004e6865 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e686au);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x004e686au);
    s3_instruction(c, 0x004e686au, 3u, 0xc0b70full, 0x0ull);
    c->r[0] = (uint32_t)((uint16_t)c->r[0]);  /* 004e686a MOVZX EAX,AX */
    s3_instruction(c, 0x004e686du, 2u, 0xc085ull, 0x0ull);
    {   /* 004e686d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e686fu, 2u, 0x2d7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004e689e; }  /* 004e686f JLE 0x4e689e */
    s3_instruction(c, 0x004e6871u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 004e6871 MOV EBX,EAX */
L_004e6873: ;
    s3_instruction(c, 0x004e6873u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 004e6873 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004e6876u, 5u, 0xfff1fdaee8ull, 0x0ull);
    {   /* 004e6876 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e687bu);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x004e687bu);
    s3_instruction(c, 0x004e687bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 004e687b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004e687eu, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 004e687e MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x004e6881u, 5u, 0xfff3de86e8ull, 0x0ull);
    {   /* 004e6881 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e6886u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x004e6886u);
    s3_instruction(c, 0x004e6886u, 3u, 0xc0b70full, 0x0ull);
    c->r[0] = (uint32_t)((uint16_t)c->r[0]);  /* 004e6886 MOVZX EAX,AX */
    s3_instruction(c, 0x004e6889u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 004e6889 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x004e688cu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 004e688c LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004e688fu, 1u, 0x50ull, 0x0ull);
    {   /* 004e688f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e6890u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 004e6890 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004e6893u, 1u, 0x50ull, 0x0ull);
    {   /* 004e6893 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e6894u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004e6894 MOV ECX,ESI */
    s3_instruction(c, 0x004e6896u, 5u, 0x1e55e8ull, 0x0ull);
    {   /* 004e6896 CALL 0x4e86f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e689bu);
        recomp_call(c, 0x4e86f0u);
    }
    s3_verify_return(c, 0x004e689bu);
    s3_instruction(c, 0x004e689bu, 1u, 0x4bull, 0x0ull);
    {   /* 004e689b DEC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e689cu, 2u, 0xd575ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004e6873; }  /* 004e689c JNE 0x4e6873 */
L_004e689e: ;
    s3_instruction(c, 0x004e689eu, 3u, 0xc0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffc0u));  /* 004e689e MOV ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x004e68a1u, 3u, 0xc45d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffc4u));  /* 004e68a1 MOV EBX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x004e68a4u, 5u, 0x4e7f29bfull, 0x0ull);
    c->r[7] = 0x4e7f29u;  /* 004e68a4 MOV EDI,0x4e7f29 */
    s3_instruction(c, 0x004e68a9u, 1u, 0x57ull, 0x0ull);
    {   /* 004e68a9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e68aau, 2u, 0x66aull, 0x0ull);
    {   /* 004e68aa PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e68acu, 2u, 0x46aull, 0x0ull);
    {   /* 004e68ac PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e68aeu, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 004e68ae LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x004e68b1u, 1u, 0x50ull, 0x0ull);
    {   /* 004e68b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e68b2u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004e68b2 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004e68b6u, 5u, 0x57a7dde8ull, 0x0ull);
    {   /* 004e68b6 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e68bbu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x004e68bbu);
    s3_instruction(c, 0x004e68bbu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004e68bb AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e68bfu, 1u, 0x57ull, 0x0ull);
    {   /* 004e68bf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e68c0u, 2u, 0x66aull, 0x0ull);
    {   /* 004e68c0 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e68c2u, 2u, 0x46aull, 0x0ull);
    {   /* 004e68c2 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e68c4u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 004e68c4 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x004e68c7u, 1u, 0x50ull, 0x0ull);
    {   /* 004e68c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e68c8u, 5u, 0x57a7cbe8ull, 0x0ull);
    {   /* 004e68c8 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e68cdu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x004e68cdu);
    s3_instruction(c, 0x004e68cdu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004e68cd OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e68d1u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 004e68d1 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004e68d4u, 5u, 0x3456e8ull, 0x0ull);
    {   /* 004e68d4 CALL 0x4e9d2f */
        c->r[4] -= 4; wr32(c->r[4], 0x4e68d9u);
        CALL_FN(004e9d2f);
    }
    s3_verify_return(c, 0x004e68d9u);
    s3_instruction(c, 0x004e68d9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004e68d9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004e68dcu, 1u, 0x5full, 0x0ull);
    {   /* 004e68dc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004e68ddu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004e68dd MOV EAX,ESI */
    s3_instruction(c, 0x004e68dfu, 1u, 0x5eull, 0x0ull);
    {   /* 004e68df POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e68e0u, 2u, 0xd38bull, 0x0ull);
    c->r[2] = c->r[3];  /* 004e68e0 MOV EDX,EBX */
    s3_instruction(c, 0x004e68e2u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004e68e2 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004e68e9u, 1u, 0x5bull, 0x0ull);
    {   /* 004e68e9 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004e68eau, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004e68ea LEAVE */
    s3_instruction(c, 0x004e68ebu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004e68eb RET 0x8 */
}
void fn_004e68ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e68eeu, 5u, 0xa86bb4b8ull, 0x0ull);
    c->r[0] = 0xa86bb4u;  /* 004e68ee MOV EAX,0xa86bb4 */
    s3_instruction(c, 0x004e68f3u, 5u, 0x57a2a0e8ull, 0x0ull);
    {   /* 004e68f3 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e68f8u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004e68f8u);
    s3_instruction(c, 0x004e68f8u, 1u, 0x56ull, 0x0ull);
    {   /* 004e68f8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e68f9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004e68f9 MOV ESI,ECX */
    s3_instruction(c, 0x004e68fbu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004e68fb AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e68ffu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 004e68ff LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004e6902u, 1u, 0x50ull, 0x0ull);
    {   /* 004e6902 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e6903u, 5u, 0xfff4197de8ull, 0x0ull);
    {   /* 004e6903 CALL 0x428285 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e6908u);
        recomp_call(c, 0x428285u);
    }
    s3_verify_return(c, 0x004e6908u);
    s3_instruction(c, 0x004e6908u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 004e6908 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x004e690bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004e690b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e690fu, 4u, 0xc7d83ull, 0x0ull);
    {   /* 004e690f CMP dword ptr [EBP + 0xc],0x0 */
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
    s3_instruction(c, 0x004e6913u, 3u, 0x84689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 004e6913 MOV dword ptr [ESI + 0x8],EAX */
    s3_instruction(c, 0x004e6916u, 1u, 0x5eull, 0x0ull);
    {   /* 004e6916 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e6917u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e6923; }  /* 004e6917 JE 0x4e6923 */
    s3_instruction(c, 0x004e6919u, 2u, 0x6aull, 0x0ull);
    {   /* 004e6919 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e691bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004e691b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004e691eu, 5u, 0xfff4212de8ull, 0x0ull);
    {   /* 004e691e CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e6923u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x004e6923u);
L_004e6923: ;
    s3_instruction(c, 0x004e6923u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004e6923 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004e6926u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004e6926 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004e692du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004e692d LEAVE */
    s3_instruction(c, 0x004e692eu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 004e692e RET 0xc */
}
void fn_004e695e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e695eu, 6u, 0x5ffc181ull, 0x0ull);
    {   /* 004e695e ADD ECX,0x5ff */
        uint32_t a_ = c->r[1], b_ = 0x5ffu;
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
    s3_instruction(c, 0x004e6964u, 5u, 0xfff8e1dbe9ull, 0x0ull);
    TAIL_FN(00474b44); return;  /* 004e6964 JMP 0x474b44 */
}
void fn_004e73b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e73b4u, 1u, 0x55ull, 0x0ull);
    {   /* 004e73b4 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e73b5u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 004e73b5 MOV EBP,ESP */
    s3_instruction(c, 0x004e73b7u, 1u, 0x53ull, 0x0ull);
    {   /* 004e73b7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e73b8u, 1u, 0x56ull, 0x0ull);
    {   /* 004e73b8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e73b9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004e73b9 MOV ESI,ECX */
    s3_instruction(c, 0x004e73bbu, 2u, 0xc033ull, 0x0ull);
    {   /* 004e73bb XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e73bdu, 3u, 0xc468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0xcu))) & 0xffu);  /* 004e73bd MOV AL,byte ptr [ESI + 0xc] */
    s3_instruction(c, 0x004e73c0u, 1u, 0x57ull, 0x0ull);
    {   /* 004e73c0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e73c1u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 004e73c1 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004e73c4u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e73c4 MOV ECX,EDI */
    s3_instruction(c, 0x004e73c6u, 1u, 0x50ull, 0x0ull);
    {   /* 004e73c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e73c7u, 5u, 0xfff1f17de8ull, 0x0ull);
    {   /* 004e73c7 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e73ccu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x004e73ccu);
    s3_instruction(c, 0x004e73ccu, 2u, 0xc033ull, 0x0ull);
    {   /* 004e73cc XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e73ceu, 3u, 0xd468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0xdu))) & 0xffu);  /* 004e73ce MOV AL,byte ptr [ESI + 0xd] */
    s3_instruction(c, 0x004e73d1u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e73d1 MOV ECX,EDI */
    s3_instruction(c, 0x004e73d3u, 1u, 0x50ull, 0x0ull);
    {   /* 004e73d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e73d4u, 5u, 0xfff1f170e8ull, 0x0ull);
    {   /* 004e73d4 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e73d9u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x004e73d9u);
    s3_instruction(c, 0x004e73d9u, 3u, 0x1176ffull, 0x0ull);
    {   /* 004e73d9 PUSH dword ptr [ESI + 0x11] */
        uint32_t v_ = rd32((c->r[6] + 0x11u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e73dcu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e73dc MOV ECX,EDI */
    s3_instruction(c, 0x004e73deu, 5u, 0xfff1f1c3e8ull, 0x0ull);
    {   /* 004e73de CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e73e3u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x004e73e3u);
    s3_instruction(c, 0x004e73e3u, 2u, 0x6aull, 0x0ull);
    {   /* 004e73e3 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e73e5u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e73e5 MOV ECX,EDI */
    s3_instruction(c, 0x004e73e7u, 5u, 0xfff1f15de8ull, 0x0ull);
    {   /* 004e73e7 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e73ecu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x004e73ecu);
    s3_instruction(c, 0x004e73ecu, 3u, 0x1976ffull, 0x0ull);
    {   /* 004e73ec PUSH dword ptr [ESI + 0x19] */
        uint32_t v_ = rd32((c->r[6] + 0x19u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e73efu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e73ef MOV ECX,EDI */
    s3_instruction(c, 0x004e73f1u, 5u, 0xfff1f1b0e8ull, 0x0ull);
    {   /* 004e73f1 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e73f6u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x004e73f6u);
    s3_instruction(c, 0x004e73f6u, 7u, 0x10845c7ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(0x1u));  /* 004e73f6 MOV dword ptr [EBP + 0x8],0x1 */
    s3_instruction(c, 0x004e73fdu, 3u, 0x1d5e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x1du);  /* 004e73fd LEA EBX,dword ptr [ESI + 0x1d] */
L_004e7400: ;
    s3_instruction(c, 0x004e7400u, 3u, 0x3b83ull, 0x0ull);
    {   /* 004e7400 CMP dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x004e7403u, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e741e; }  /* 004e7403 JE 0x4e741e */
    s3_instruction(c, 0x004e7405u, 4u, 0x87d83ull, 0x0ull);
    {   /* 004e7405 CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x004e7409u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e741e; }  /* 004e7409 JE 0x4e741e */
    s3_instruction(c, 0x004e740bu, 3u, 0x875ffull, 0x0ull);
    {   /* 004e740b PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e740eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e740e MOV ECX,EDI */
    s3_instruction(c, 0x004e7410u, 5u, 0xfff1f134e8ull, 0x0ull);
    {   /* 004e7410 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e7415u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x004e7415u);
    s3_instruction(c, 0x004e7415u, 2u, 0x33ffull, 0x0ull);
    {   /* 004e7415 PUSH dword ptr [EBX] */
        uint32_t v_ = rd32(c->r[3]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e7417u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e7417 MOV ECX,EDI */
    s3_instruction(c, 0x004e7419u, 5u, 0xfff1f188e8ull, 0x0ull);
    {   /* 004e7419 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e741eu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x004e741eu);
L_004e741e: ;
    s3_instruction(c, 0x004e741eu, 3u, 0x845ffull, 0x0ull);
    {   /* 004e741e INC dword ptr [EBP + 0x8] */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x004e7421u, 3u, 0x4c383ull, 0x0ull);
    {   /* 004e7421 ADD EBX,0x4 */
        uint32_t a_ = c->r[3], b_ = 0x4u;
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
    s3_instruction(c, 0x004e7424u, 4u, 0x33087d83ull, 0x0ull);
    {   /* 004e7424 CMP dword ptr [EBP + 0x8],0x33 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x33u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e7428u, 2u, 0xd67eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_004e7400; }  /* 004e7428 JLE 0x4e7400 */
    s3_instruction(c, 0x004e742au, 5u, 0xff68ull, 0x0ull);
    {   /* 004e742a PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e742fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e742f MOV ECX,EDI */
    s3_instruction(c, 0x004e7431u, 5u, 0xfff1f113e8ull, 0x0ull);
    {   /* 004e7431 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e7436u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x004e7436u);
    s3_instruction(c, 0x004e7436u, 7u, 0x10845c7ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(0x1u));  /* 004e7436 MOV dword ptr [EBP + 0x8],0x1 */
    s3_instruction(c, 0x004e743du, 6u, 0xed9e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0xedu);  /* 004e743d LEA EBX,dword ptr [ESI + 0xed] */
L_004e7443: ;
    s3_instruction(c, 0x004e7443u, 3u, 0x3b83ull, 0x0ull);
    {   /* 004e7443 CMP dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x004e7446u, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e7461; }  /* 004e7446 JE 0x4e7461 */
    s3_instruction(c, 0x004e7448u, 4u, 0x87d83ull, 0x0ull);
    {   /* 004e7448 CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x004e744cu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e7461; }  /* 004e744c JE 0x4e7461 */
    s3_instruction(c, 0x004e744eu, 3u, 0x875ffull, 0x0ull);
    {   /* 004e744e PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e7451u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e7451 MOV ECX,EDI */
    s3_instruction(c, 0x004e7453u, 5u, 0xfff1f0f1e8ull, 0x0ull);
    {   /* 004e7453 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e7458u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x004e7458u);
    s3_instruction(c, 0x004e7458u, 2u, 0x33ffull, 0x0ull);
    {   /* 004e7458 PUSH dword ptr [EBX] */
        uint32_t v_ = rd32(c->r[3]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e745au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e745a MOV ECX,EDI */
    s3_instruction(c, 0x004e745cu, 5u, 0xfff1f145e8ull, 0x0ull);
    {   /* 004e745c CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e7461u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x004e7461u);
L_004e7461: ;
    s3_instruction(c, 0x004e7461u, 3u, 0x845ffull, 0x0ull);
    {   /* 004e7461 INC dword ptr [EBP + 0x8] */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x004e7464u, 3u, 0x4c383ull, 0x0ull);
    {   /* 004e7464 ADD EBX,0x4 */
        uint32_t a_ = c->r[3], b_ = 0x4u;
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
    s3_instruction(c, 0x004e7467u, 4u, 0x33087d83ull, 0x0ull);
    {   /* 004e7467 CMP dword ptr [EBP + 0x8],0x33 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x33u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e746bu, 2u, 0xd67eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_004e7443; }  /* 004e746b JLE 0x4e7443 */
    s3_instruction(c, 0x004e746du, 5u, 0xff68ull, 0x0ull);
    {   /* 004e746d PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e7472u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e7472 MOV ECX,EDI */
    s3_instruction(c, 0x004e7474u, 5u, 0xfff1f0d0e8ull, 0x0ull);
    {   /* 004e7474 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e7479u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x004e7479u);
    s3_instruction(c, 0x004e7479u, 3u, 0x1576ffull, 0x0ull);
    {   /* 004e7479 PUSH dword ptr [ESI + 0x15] */
        uint32_t v_ = rd32((c->r[6] + 0x15u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e747cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e747c MOV ECX,EDI */
    s3_instruction(c, 0x004e747eu, 5u, 0xfff1f123e8ull, 0x0ull);
    {   /* 004e747e CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e7483u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x004e7483u);
    s3_instruction(c, 0x004e7483u, 2u, 0xc6aull, 0x0ull);
    {   /* 004e7483 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e7485u, 6u, 0x1b9c681ull, 0x0ull);
    {   /* 004e7485 ADD ESI,0x1b9 */
        uint32_t a_ = c->r[6], b_ = 0x1b9u;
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
    s3_instruction(c, 0x004e748bu, 1u, 0x56ull, 0x0ull);
    {   /* 004e748b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e748cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e748c MOV ECX,EDI */
    s3_instruction(c, 0x004e748eu, 5u, 0xfff84b79e8ull, 0x0ull);
    {   /* 004e748e CALL 0x46c00c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e7493u);
        recomp_call(c, 0x46c00cu);
    }
    s3_verify_return(c, 0x004e7493u);
    s3_instruction(c, 0x004e7493u, 1u, 0x5full, 0x0ull);
    {   /* 004e7493 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004e7494u, 1u, 0x5eull, 0x0ull);
    {   /* 004e7494 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e7495u, 1u, 0x5bull, 0x0ull);
    {   /* 004e7495 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004e7496u, 1u, 0x5dull, 0x0ull);
    {   /* 004e7496 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x004e7497u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e7497 RET 0x4 */
}
void fn_004e7ecc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e7eccu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 004e7ecc MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x004e7ed0u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 004e7ed0 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x004e7ed3u, 2u, 0xc085ull, 0x0ull);
    {   /* 004e7ed3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e7ed5u, 1u, 0x56ull, 0x0ull);
    {   /* 004e7ed5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e7ed6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004e7ed6 MOV ESI,ECX */
    s3_instruction(c, 0x004e7ed8u, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 004e7ed8 MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x004e7edbu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e7ee7; }  /* 004e7edb JE 0x4e7ee7 */
    s3_instruction(c, 0x004e7eddu, 3u, 0x4c083ull, 0x0ull);
    {   /* 004e7edd ADD EAX,0x4 */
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
    s3_instruction(c, 0x004e7ee0u, 1u, 0x50ull, 0x0ull);
    {   /* 004e7ee0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e7ee1u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 004e7ee1 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x4e7ee7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004e7ee7u);
L_004e7ee7: ;
    s3_instruction(c, 0x004e7ee7u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004e7ee7 MOV EAX,ESI */
    s3_instruction(c, 0x004e7ee9u, 1u, 0x5eull, 0x0ull);
    {   /* 004e7ee9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e7eeau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e7eea RET 0x4 */
}
void fn_004e7f03(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e7f03u, 1u, 0x56ull, 0x0ull);
    {   /* 004e7f03 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e7f04u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004e7f04 MOV ESI,ECX */
    s3_instruction(c, 0x004e7f06u, 4u, 0x47e83ull, 0x0ull);
    {   /* 004e7f06 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x004e7f0au, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e7f17; }  /* 004e7f0a JE 0x4e7f17 */
    s3_instruction(c, 0x004e7f0cu, 2u, 0x6aull, 0x0ull);
    {   /* 004e7f0c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e7f0eu, 5u, 0x138e8ull, 0x0ull);
    {   /* 004e7f0e CALL 0x4e804b */
        c->r[4] -= 4; wr32(c->r[4], 0x4e7f13u);
        CALL_FN(004e804b);
    }
    s3_verify_return(c, 0x004e7f13u);
    s3_instruction(c, 0x004e7f13u, 4u, 0x46683ull, 0x0ull);
    {   /* 004e7f13 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004e7f17: ;
    s3_instruction(c, 0x004e7f17u, 1u, 0x5eull, 0x0ull);
    {   /* 004e7f17 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e7f18u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004e7f18 RET */
}
void fn_004e7fd3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e7fd3u, 1u, 0x56ull, 0x0ull);
    {   /* 004e7fd3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e7fd4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004e7fd4 MOV ESI,ECX */
    s3_instruction(c, 0x004e7fd6u, 4u, 0x47e83ull, 0x0ull);
    {   /* 004e7fd6 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x004e7fdau, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e7fe7; }  /* 004e7fda JE 0x4e7fe7 */
    s3_instruction(c, 0x004e7fdcu, 2u, 0x6aull, 0x0ull);
    {   /* 004e7fdc PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e7fdeu, 5u, 0x39e8ull, 0x0ull);
    {   /* 004e7fde CALL 0x4e801c */
        c->r[4] -= 4; wr32(c->r[4], 0x4e7fe3u);
        recomp_call(c, 0x4e801cu);
    }
    s3_verify_return(c, 0x004e7fe3u);
    s3_instruction(c, 0x004e7fe3u, 4u, 0x46683ull, 0x0ull);
    {   /* 004e7fe3 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004e7fe7: ;
    s3_instruction(c, 0x004e7fe7u, 1u, 0x5eull, 0x0ull);
    {   /* 004e7fe7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e7fe8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004e7fe8 RET */
}
void fn_004e7fe9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e7fe9u, 1u, 0x56ull, 0x0ull);
    {   /* 004e7fe9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e7feau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004e7fea MOV ESI,ECX */
    s3_instruction(c, 0x004e7fecu, 4u, 0x47e83ull, 0x0ull);
    {   /* 004e7fec CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x004e7ff0u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e7ffd; }  /* 004e7ff0 JE 0x4e7ffd */
    s3_instruction(c, 0x004e7ff2u, 2u, 0x6aull, 0x0ull);
    {   /* 004e7ff2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e7ff4u, 5u, 0x52e8ull, 0x0ull);
    {   /* 004e7ff4 CALL 0x4e804b */
        c->r[4] -= 4; wr32(c->r[4], 0x4e7ff9u);
        CALL_FN(004e804b);
    }
    s3_verify_return(c, 0x004e7ff9u);
    s3_instruction(c, 0x004e7ff9u, 4u, 0x46683ull, 0x0ull);
    {   /* 004e7ff9 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004e7ffd: ;
    s3_instruction(c, 0x004e7ffdu, 2u, 0x6aull, 0x0ull);
    {   /* 004e7ffd PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e7fffu, 5u, 0x22e1e8ull, 0x0ull);
    {   /* 004e7fff CALL 0x4ea2e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e8004u);
        CALL_FN(004ea2e5);
    }
    s3_verify_return(c, 0x004e8004u);
    s3_instruction(c, 0x004e8004u, 1u, 0x59ull, 0x0ull);
    {   /* 004e8004 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e8005u, 7u, 0x10440c7ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(0x1u));  /* 004e8005 MOV dword ptr [EAX + 0x4],0x1 */
    s3_instruction(c, 0x004e800cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004e800c MOV ECX,EAX */
    s3_instruction(c, 0x004e800eu, 3u, 0x10c083ull, 0x0ull);
    {   /* 004e800e ADD EAX,0x10 */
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
    s3_instruction(c, 0x004e8011u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 004e8011 NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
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
    s3_instruction(c, 0x004e8013u, 2u, 0xc91bull, 0x0ull);
    {   /* 004e8013 SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e8015u, 2u, 0xc823ull, 0x0ull);
    {   /* 004e8015 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e8017u, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 004e8017 MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x004e801au, 1u, 0x5eull, 0x0ull);
    {   /* 004e801a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e801bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004e801b RET */
}
void fn_004e804b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e804bu, 1u, 0x56ull, 0x0ull);
    {   /* 004e804b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e804cu, 3u, 0x4718bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + 0x4u));  /* 004e804c MOV ESI,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x004e804fu, 3u, 0xf0468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff0u);  /* 004e804f LEA EAX,dword ptr [ESI + -0x10] */
    s3_instruction(c, 0x004e8052u, 2u, 0xdef7ull, 0x0ull);
    {   /* 004e8052 NEG ESI */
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
    s3_instruction(c, 0x004e8054u, 2u, 0xf61bull, 0x0ull);
    {   /* 004e8054 SBB ESI,ESI */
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
    s3_instruction(c, 0x004e8056u, 1u, 0x57ull, 0x0ull);
    {   /* 004e8056 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e8057u, 2u, 0xf023ull, 0x0ull);
    {   /* 004e8057 AND ESI,EAX */
        uint32_t r_ = (c->r[6] & c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e8059u, 3u, 0x47e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x4u);  /* 004e8059 LEA EDI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004e805cu, 1u, 0x57ull, 0x0ull);
    {   /* 004e805c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e805du, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 004e805d CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0x4e8063u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004e8063u);
    s3_instruction(c, 0x004e8063u, 2u, 0xc085ull, 0x0ull);
    {   /* 004e8063 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e8065u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004e8075; }  /* 004e8065 JNE 0x4e8075 */
    s3_instruction(c, 0x004e8067u, 1u, 0x57ull, 0x0ull);
    {   /* 004e8067 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e8068u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 004e8068 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x4e806eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004e806eu);
    s3_instruction(c, 0x004e806eu, 1u, 0x56ull, 0x0ull);
    {   /* 004e806e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e806fu, 5u, 0xfff1acbae8ull, 0x0ull);
    {   /* 004e806f CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x4e8074u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x004e8074u);
    s3_instruction(c, 0x004e8074u, 1u, 0x59ull, 0x0ull);
    {   /* 004e8074 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_004e8075: ;
    s3_instruction(c, 0x004e8075u, 1u, 0x5full, 0x0ull);
    {   /* 004e8075 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004e8076u, 1u, 0x5eull, 0x0ull);
    {   /* 004e8076 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e8077u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e8077 RET 0x4 */
}
void fn_004e8610(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e8610u, 1u, 0x55ull, 0x0ull);
    {   /* 004e8610 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e8611u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 004e8611 MOV EBP,ESP */
    s3_instruction(c, 0x004e8613u, 1u, 0x51ull, 0x0ull);
    {   /* 004e8613 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e8614u, 1u, 0x51ull, 0x0ull);
    {   /* 004e8614 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e8615u, 1u, 0x53ull, 0x0ull);
    {   /* 004e8615 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e8616u, 1u, 0x56ull, 0x0ull);
    {   /* 004e8616 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e8617u, 1u, 0x57ull, 0x0ull);
    {   /* 004e8617 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e8618u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004e8618 MOV EDI,ECX */
    s3_instruction(c, 0x004e861au, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 004e861a MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x004e861cu, 2u, 0xc085ull, 0x0ull);
    {   /* 004e861c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e861eu, 3u, 0xf87d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[7]));  /* 004e861e MOV dword ptr [EBP + -0x8],EDI */
    s3_instruction(c, 0x004e8621u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004e8628; }  /* 004e8621 JNE 0x4e8628 */
    s3_instruction(c, 0x004e8623u, 3u, 0xfc4521ull, 0x0ull);
    {   /* 004e8623 AND dword ptr [EBP + -0x4],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e8626u, 2u, 0x6ebull, 0x0ull);
    goto L_004e862e;  /* 004e8626 JMP 0x4e862e */
L_004e8628: ;
    s3_instruction(c, 0x004e8628u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 004e8628 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x004e862bu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 004e862b MOV dword ptr [EBP + -0x4],EAX */
L_004e862e: ;
    s3_instruction(c, 0x004e862eu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 004e862e MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004e8631u, 3u, 0xfffe83ull, 0x0ull);
    {   /* 004e8631 CMP ESI,-0x1 */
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
    s3_instruction(c, 0x004e8634u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004e8639; }  /* 004e8634 JNE 0x4e8639 */
    s3_instruction(c, 0x004e8636u, 3u, 0xfc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 004e8636 MOV ESI,dword ptr [EBP + -0x4] */
L_004e8639: ;
    s3_instruction(c, 0x004e8639u, 3u, 0xb458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xbu);  /* 004e8639 LEA EAX,dword ptr [EBP + 0xb] */
    s3_instruction(c, 0x004e863cu, 1u, 0x50ull, 0x0ull);
    {   /* 004e863c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e863du, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 004e863d MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x004e8640u, 2u, 0x26aull, 0x0ull);
    {   /* 004e8640 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e8642u, 1u, 0x40ull, 0x0ull);
    {   /* 004e8642 INC EAX */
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
    s3_instruction(c, 0x004e8643u, 1u, 0x50ull, 0x0ull);
    {   /* 004e8643 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e8644u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e8644 MOV ECX,EDI */
    s3_instruction(c, 0x004e8646u, 5u, 0xfff94572e8ull, 0x0ull);
    {   /* 004e8646 CALL 0x47cbbd */
        c->r[4] -= 4; wr32(c->r[4], 0x4e864bu);
        recomp_call(c, 0x47cbbdu);
    }
    s3_verify_return(c, 0x004e864bu);
    s3_instruction(c, 0x004e864bu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 004e864b MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x004e864du, 2u, 0xde8bull, 0x0ull);
    c->r[3] = c->r[6];  /* 004e864d MOV EBX,ESI */
    s3_instruction(c, 0x004e864fu, 7u, 0x8f53c8dull, 0x0ull);
    c->r[7] = (c->r[6] * 8u + 0x8u);  /* 004e864f LEA EDI,dword ptr [ESI*0x8 + 0x8] */
    s3_instruction(c, 0x004e8656u, 6u, 0x1ffffffff669ull, 0x0ull);
    c->r[6] = imul2_32_f(c, c->r[6], 0x1fffffffu);  /* 004e8656 IMUL ESI,ESI,0x1fffffff */
    s3_instruction(c, 0x004e865cu, 3u, 0xfc7503ull, 0x0ull);
    {   /* 004e865c ADD ESI,dword ptr [EBP + -0x4] */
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
    s3_instruction(c, 0x004e865fu, 3u, 0x3e3c1ull, 0x0ull);
    c->r[3] = shl32_f(c, c->r[3], 0x3u);  /* 004e865f SHL EBX,0x3 */
    s3_instruction(c, 0x004e8662u, 3u, 0x3e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x3u);  /* 004e8662 SHL ESI,0x3 */
    s3_instruction(c, 0x004e8665u, 3u, 0x30c8dull, 0x0ull);
    c->r[1] = (c->r[3] + c->r[0]);  /* 004e8665 LEA ECX,dword ptr [EBX + EAX*0x1] */
    s3_instruction(c, 0x004e8668u, 1u, 0x56ull, 0x0ull);
    {   /* 004e8668 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e8669u, 1u, 0x51ull, 0x0ull);
    {   /* 004e8669 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e866au, 2u, 0xc703ull, 0x0ull);
    {   /* 004e866a ADD EAX,EDI */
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
    s3_instruction(c, 0x004e866cu, 1u, 0x50ull, 0x0ull);
    {   /* 004e866c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e866du, 5u, 0x578edee8ull, 0x0ull);
    {   /* 004e866d CALL 0xa61550 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e8672u);
        recomp_call(c, 0xa61550u);
    }
    s3_verify_return(c, 0x004e8672u);
    s3_instruction(c, 0x004e8672u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 004e8672 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x004e8675u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004e8675 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004e8677u, 3u, 0x7348dull, 0x0ull);
    c->r[6] = (c->r[7] + c->r[0]);  /* 004e8677 LEA ESI,dword ptr [EDI + EAX*0x1] */
    s3_instruction(c, 0x004e867au, 3u, 0xcc483ull, 0x0ull);
    {   /* 004e867a ADD ESP,0xc */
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
    s3_instruction(c, 0x004e867du, 3u, 0x33c8dull, 0x0ull);
    c->r[7] = (c->r[3] + c->r[0]);  /* 004e867d LEA EDI,dword ptr [EBX + EAX*0x1] */
L_004e8680: ;
    s3_instruction(c, 0x004e8680u, 2u, 0xfe3bull, 0x0ull);
    {   /* 004e8680 CMP EDI,ESI */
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
    s3_instruction(c, 0x004e8682u, 2u, 0xe73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_004e8692; }  /* 004e8682 JAE 0x4e8692 */
    s3_instruction(c, 0x004e8684u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 004e8684 MOV EAX,EDI */
    s3_instruction(c, 0x004e8686u, 1u, 0x50ull, 0x0ull);
    {   /* 004e8686 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e8687u, 3u, 0x8c783ull, 0x0ull);
    {   /* 004e8687 ADD EDI,0x8 */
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
    s3_instruction(c, 0x004e868au, 5u, 0xfff96284e8ull, 0x0ull);
    {   /* 004e868a CALL 0x47e913 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e868fu);
        recomp_call(c, 0x47e913u);
    }
    s3_verify_return(c, 0x004e868fu);
    s3_instruction(c, 0x004e868fu, 1u, 0x59ull, 0x0ull);
    {   /* 004e868f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e8690u, 2u, 0xeeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004e8680;  /* 004e8690 JMP 0x4e8680 */
L_004e8692: ;
    s3_instruction(c, 0x004e8692u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 004e8692 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x004e8695u, 1u, 0x5full, 0x0ull);
    {   /* 004e8695 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004e8696u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 004e8696 MOV EAX,EBX */
    s3_instruction(c, 0x004e8698u, 2u, 0x103ull, 0x0ull);
    {   /* 004e8698 ADD EAX,dword ptr [ECX] */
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
    s3_instruction(c, 0x004e869au, 1u, 0x5eull, 0x0ull);
    {   /* 004e869a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e869bu, 1u, 0x5bull, 0x0ull);
    {   /* 004e869b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004e869cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004e869c LEAVE */
    s3_instruction(c, 0x004e869du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e869d RET 0x4 */
}
void fn_004e8821(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e8821u, 1u, 0x56ull, 0x0ull);
    {   /* 004e8821 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e8822u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004e8822 MOV ESI,ECX */
    s3_instruction(c, 0x004e8824u, 4u, 0x47e83ull, 0x0ull);
    {   /* 004e8824 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x004e8828u, 1u, 0x57ull, 0x0ull);
    {   /* 004e8828 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e8829u, 2u, 0x2d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e8858; }  /* 004e8829 JE 0x4e8858 */
    s3_instruction(c, 0x004e882bu, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 004e882b MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x004e882fu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 004e882f MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x004e8831u, 2u, 0x56aull, 0x0ull);
    {   /* 004e8831 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e8833u, 1u, 0x50ull, 0x0ull);
    {   /* 004e8833 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e8834u, 5u, 0x5787cbe8ull, 0x0ull);
    {   /* 004e8834 CALL 0xa61004 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e8839u);
        recomp_call(c, 0xa61004u);
    }
    s3_verify_return(c, 0x004e8839u);
    s3_instruction(c, 0x004e8839u, 2u, 0xd233ull, 0x0ull);
    {   /* 004e8839 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e883bu, 3u, 0x876f7ull, 0x0ull);
    div32(c, (uint32_t)(rd32((c->r[6] + 0x8u))), 0x4e883bu);  /* 004e883b DIV dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x004e883eu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 004e883e MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004e8841u, 1u, 0x59ull, 0x0ull);
    {   /* 004e8841 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e8842u, 1u, 0x59ull, 0x0ull);
    {   /* 004e8842 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e8843u, 3u, 0x90148bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + c->r[2] * 4u));  /* 004e8843 MOV EDX,dword ptr [EAX + EDX*0x4] */
    s3_instruction(c, 0x004e8846u, 2u, 0xd285ull, 0x0ull);
    {   /* 004e8846 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e8848u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e8858; }  /* 004e8848 JE 0x4e8858 */
    s3_instruction(c, 0x004e884au, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 004e884a MOV EDI,dword ptr [EDI] */
L_004e884c: ;
    s3_instruction(c, 0x004e884cu, 3u, 0x87a39ull, 0x0ull);
    {   /* 004e884c CMP dword ptr [EDX + 0x8],EDI */
        uint32_t ad_ = (c->r[2] + 0x8u);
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
    s3_instruction(c, 0x004e884fu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e885f; }  /* 004e884f JE 0x4e885f */
    s3_instruction(c, 0x004e8851u, 3u, 0x4528bull, 0x0ull);
    c->r[2] = rd32((c->r[2] + 0x4u));  /* 004e8851 MOV EDX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x004e8854u, 2u, 0xd285ull, 0x0ull);
    {   /* 004e8854 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e8856u, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004e884c; }  /* 004e8856 JNE 0x4e884c */
L_004e8858: ;
    s3_instruction(c, 0x004e8858u, 2u, 0xc033ull, 0x0ull);
    {   /* 004e8858 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004e885a: ;
    s3_instruction(c, 0x004e885au, 1u, 0x5full, 0x0ull);
    {   /* 004e885a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004e885bu, 1u, 0x5eull, 0x0ull);
    {   /* 004e885b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e885cu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004e885c RET 0x8 */
L_004e885f: ;
    s3_instruction(c, 0x004e885fu, 4u, 0x1024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x10u));  /* 004e885f MOV EAX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x004e8863u, 2u, 0xc085ull, 0x0ull);
    {   /* 004e8863 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e8865u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e8872; }  /* 004e8865 JE 0x4e8872 */
    s3_instruction(c, 0x004e8867u, 3u, 0xc4a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0xcu));  /* 004e8867 MOV ECX,dword ptr [EDX + 0xc] */
    s3_instruction(c, 0x004e886au, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 004e886a MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x004e886cu, 3u, 0x104a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0x10u));  /* 004e886c MOV ECX,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x004e886fu, 3u, 0x44889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 004e886f MOV dword ptr [EAX + 0x4],ECX */
L_004e8872: ;
    s3_instruction(c, 0x004e8872u, 3u, 0xc428dull, 0x0ull);
    c->r[0] = (c->r[2] + 0xcu);  /* 004e8872 LEA EAX,dword ptr [EDX + 0xc] */
    s3_instruction(c, 0x004e8875u, 2u, 0xe3ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004e885a;  /* 004e8875 JMP 0x4e885a */
}
void fn_004e8951(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e8951u, 1u, 0x53ull, 0x0ull);
    {   /* 004e8951 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e8952u, 1u, 0x56ull, 0x0ull);
    {   /* 004e8952 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e8953u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004e8953 MOV ESI,ECX */
    s3_instruction(c, 0x004e8955u, 4u, 0x47e83ull, 0x0ull);
    {   /* 004e8955 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x004e8959u, 1u, 0x57ull, 0x0ull);
    {   /* 004e8959 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e895au, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004e8961; }  /* 004e895a JNE 0x4e8961 */
    s3_instruction(c, 0x004e895cu, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 004e895c MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x004e895fu, 2u, 0xfebull, 0x0ull);
    goto L_004e8970;  /* 004e895f JMP 0x4e8970 */
L_004e8961: ;
    s3_instruction(c, 0x004e8961u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 004e8961 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004e8964u, 3u, 0x14463bull, 0x0ull);
    {   /* 004e8964 CMP EAX,dword ptr [ESI + 0x14] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x14u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e8967u, 2u, 0x1576ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_004e897e; }  /* 004e8967 JBE 0x4e897e */
    s3_instruction(c, 0x004e8969u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 004e8969 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x004e896cu, 4u, 0x100448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] + 0x1u);  /* 004e896c LEA EAX,dword ptr [EAX + EAX*0x1 + 0x1] */
L_004e8970: ;
    s3_instruction(c, 0x004e8970u, 2u, 0xc085ull, 0x0ull);
    {   /* 004e8970 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e8972u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e897e; }  /* 004e8972 JE 0x4e897e */
    s3_instruction(c, 0x004e8974u, 2u, 0x6aull, 0x0ull);
    {   /* 004e8974 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e8976u, 1u, 0x50ull, 0x0ull);
    {   /* 004e8976 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e8977u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004e8977 MOV ECX,ESI */
    s3_instruction(c, 0x004e8979u, 5u, 0x331be8ull, 0x0ull);
    {   /* 004e8979 CALL 0x4ebc99 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e897eu);
        CALL_FN(004ebc99);
    }
    s3_verify_return(c, 0x004e897eu);
L_004e897e: ;
    s3_instruction(c, 0x004e897eu, 4u, 0x10245c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x10u));  /* 004e897e MOV EBX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x004e8982u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 004e8982 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x004e8984u, 2u, 0x56aull, 0x0ull);
    {   /* 004e8984 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e8986u, 1u, 0x50ull, 0x0ull);
    {   /* 004e8986 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e8987u, 5u, 0x578678e8ull, 0x0ull);
    {   /* 004e8987 CALL 0xa61004 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e898cu);
        recomp_call(c, 0xa61004u);
    }
    s3_verify_return(c, 0x004e898cu);
    s3_instruction(c, 0x004e898cu, 2u, 0xd233ull, 0x0ull);
    {   /* 004e898c XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e898eu, 3u, 0x876f7ull, 0x0ull);
    div32(c, (uint32_t)(rd32((c->r[6] + 0x8u))), 0x4e898eu);  /* 004e898e DIV dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x004e8991u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 004e8991 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004e8994u, 1u, 0x59ull, 0x0ull);
    {   /* 004e8994 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e8995u, 1u, 0x59ull, 0x0ull);
    {   /* 004e8995 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e8996u, 3u, 0x903c8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[2] * 4u);  /* 004e8996 LEA EDI,dword ptr [EAX + EDX*0x4] */
    s3_instruction(c, 0x004e8999u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 004e8999 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x004e899bu, 2u, 0xc085ull, 0x0ull);
    {   /* 004e899b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e899du, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e89ad; }  /* 004e899d JE 0x4e89ad */
    s3_instruction(c, 0x004e899fu, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 004e899f MOV ECX,dword ptr [EBX] */
L_004e89a1: ;
    s3_instruction(c, 0x004e89a1u, 3u, 0x84839ull, 0x0ull);
    {   /* 004e89a1 CMP dword ptr [EAX + 0x8],ECX */
        uint32_t ad_ = (c->r[0] + 0x8u);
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
    s3_instruction(c, 0x004e89a4u, 2u, 0x3174ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e89d7; }  /* 004e89a4 JE 0x4e89d7 */
    s3_instruction(c, 0x004e89a6u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 004e89a6 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x004e89a9u, 2u, 0xc085ull, 0x0ull);
    {   /* 004e89a9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e89abu, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004e89a1; }  /* 004e89ab JNE 0x4e89a1 */
L_004e89ad: ;
    s3_instruction(c, 0x004e89adu, 3u, 0xc46ffull, 0x0ull);
    {   /* 004e89ad INC dword ptr [ESI + 0xc] */
        uint32_t ad_ = (c->r[6] + 0xcu);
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
    s3_instruction(c, 0x004e89b0u, 6u, 0xbf6c500d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6c50u);  /* 004e89b0 MOV ECX,dword ptr [0xbf6c50] */
    s3_instruction(c, 0x004e89b6u, 5u, 0x3c4be8ull, 0x0ull);
    {   /* 004e89b6 CALL 0x4ec606 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e89bbu);
        CALL_FN(004ec606);
    }
    s3_verify_return(c, 0x004e89bbu);
    s3_instruction(c, 0x004e89bbu, 2u, 0xc085ull, 0x0ull);
    {   /* 004e89bb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e89bdu, 2u, 0x2974ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e89e8; }  /* 004e89bd JE 0x4e89e8 */
    s3_instruction(c, 0x004e89bfu, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 004e89bf MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x004e89c1u, 6u, 0xaf332800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf3328u));  /* 004e89c1 MOV dword ptr [EAX],0xaf3328 */
    s3_instruction(c, 0x004e89c7u, 3u, 0x44889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 004e89c7 MOV dword ptr [EAX + 0x4],ECX */
    s3_instruction(c, 0x004e89cau, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 004e89ca MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x004e89ccu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 004e89cc MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x004e89cfu, 6u, 0xaf332400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf3324u));  /* 004e89cf MOV dword ptr [EAX],0xaf3324 */
    s3_instruction(c, 0x004e89d5u, 2u, 0x13ebull, 0x0ull);
    goto L_004e89ea;  /* 004e89d5 JMP 0x4e89ea */
L_004e89d7: ;
    s3_instruction(c, 0x004e89d7u, 4u, 0x14244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x14u));  /* 004e89d7 MOV ECX,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x004e89dbu, 2u, 0xc985ull, 0x0ull);
    {   /* 004e89db TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e89ddu, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e89fb; }  /* 004e89dd JE 0x4e89fb */
    s3_instruction(c, 0x004e89dfu, 3u, 0x98b66ull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffff0000u) | ((rd16(c->r[1])) & 0xffffu);  /* 004e89df MOV CX,word ptr [ECX] */
    s3_instruction(c, 0x004e89e2u, 4u, 0xc488966ull, 0x0ull);
    wr16((c->r[0] + 0xcu), (uint16_t)((uint16_t)c->r[1]));  /* 004e89e2 MOV word ptr [EAX + 0xc],CX */
    s3_instruction(c, 0x004e89e6u, 2u, 0x13ebull, 0x0ull);
    goto L_004e89fb;  /* 004e89e6 JMP 0x4e89fb */
L_004e89e8: ;
    s3_instruction(c, 0x004e89e8u, 2u, 0xc033ull, 0x0ull);
    {   /* 004e89e8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004e89ea: ;
    s3_instruction(c, 0x004e89eau, 4u, 0x14244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x14u));  /* 004e89ea MOV ECX,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x004e89eeu, 2u, 0xc985ull, 0x0ull);
    {   /* 004e89ee TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e89f0u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e89f9; }  /* 004e89f0 JE 0x4e89f9 */
    s3_instruction(c, 0x004e89f2u, 3u, 0x98b66ull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffff0000u) | ((rd16(c->r[1])) & 0xffffu);  /* 004e89f2 MOV CX,word ptr [ECX] */
    s3_instruction(c, 0x004e89f5u, 4u, 0xc488966ull, 0x0ull);
    wr16((c->r[0] + 0xcu), (uint16_t)((uint16_t)c->r[1]));  /* 004e89f5 MOV word ptr [EAX + 0xc],CX */
L_004e89f9: ;
    s3_instruction(c, 0x004e89f9u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 004e89f9 MOV dword ptr [EDI],EAX */
L_004e89fb: ;
    s3_instruction(c, 0x004e89fbu, 1u, 0x5full, 0x0ull);
    {   /* 004e89fb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004e89fcu, 1u, 0x5eull, 0x0ull);
    {   /* 004e89fc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e89fdu, 1u, 0x5bull, 0x0ull);
    {   /* 004e89fd POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004e89feu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004e89fe RET 0x8 */
}
void fn_004e8a23(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e8a23u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 004e8a23 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x004e8a27u, 1u, 0x53ull, 0x0ull);
    {   /* 004e8a27 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e8a28u, 2u, 0x188bull, 0x0ull);
    c->r[3] = rd32(c->r[0]);  /* 004e8a28 MOV EBX,dword ptr [EAX] */
    s3_instruction(c, 0x004e8a2au, 1u, 0x57ull, 0x0ull);
    {   /* 004e8a2a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e8a2bu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004e8a2b MOV EDI,ECX */
    s3_instruction(c, 0x004e8a2du, 3u, 0x44b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x4u));  /* 004e8a2d MOV ECX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x004e8a30u, 2u, 0xc985ull, 0x0ull);
    {   /* 004e8a30 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e8a32u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e8a38; }  /* 004e8a32 JE 0x4e8a38 */
    s3_instruction(c, 0x004e8a34u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 004e8a34 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x004e8a36u, 2u, 0x39ebull, 0x0ull);
    goto L_004e8a71;  /* 004e8a36 JMP 0x4e8a71 */
L_004e8a38: ;
    s3_instruction(c, 0x004e8a38u, 3u, 0x2083ull, 0x0ull);
    {   /* 004e8a38 AND dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e8a3bu, 3u, 0x8438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x8u));  /* 004e8a3b MOV EAX,dword ptr [EBX + 0x8] */
    s3_instruction(c, 0x004e8a3eu, 1u, 0x56ull, 0x0ull);
    {   /* 004e8a3e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e8a3fu, 3u, 0x8778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x8u));  /* 004e8a3f MOV ESI,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x004e8a42u, 2u, 0x56aull, 0x0ull);
    {   /* 004e8a42 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e8a44u, 1u, 0x50ull, 0x0ull);
    {   /* 004e8a44 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e8a45u, 5u, 0x5785bae8ull, 0x0ull);
    {   /* 004e8a45 CALL 0xa61004 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e8a4au);
        recomp_call(c, 0xa61004u);
    }
    s3_verify_return(c, 0x004e8a4au);
    s3_instruction(c, 0x004e8a4au, 2u, 0xd233ull, 0x0ull);
    {   /* 004e8a4a XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e8a4cu, 2u, 0xf6f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[6]), 0x4e8a4cu);  /* 004e8a4c DIV ESI */
    s3_instruction(c, 0x004e8a4eu, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004e8a4e MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x004e8a51u, 1u, 0x59ull, 0x0ull);
    {   /* 004e8a51 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e8a52u, 1u, 0x59ull, 0x0ull);
    {   /* 004e8a52 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e8a53u, 4u, 0x4904c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[2] * 4u + 0x4u);  /* 004e8a53 LEA ECX,dword ptr [EAX + EDX*0x4 + 0x4] */
    s3_instruction(c, 0x004e8a57u, 3u, 0xb0048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[6] * 4u);  /* 004e8a57 LEA EAX,dword ptr [EAX + ESI*0x4] */
    s3_instruction(c, 0x004e8a5au, 1u, 0x5eull, 0x0ull);
    {   /* 004e8a5a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_004e8a5b: ;
    s3_instruction(c, 0x004e8a5bu, 2u, 0xc83bull, 0x0ull);
    {   /* 004e8a5b CMP ECX,EAX */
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
    s3_instruction(c, 0x004e8a5du, 2u, 0x1273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_004e8a71; }  /* 004e8a5d JAE 0x4e8a71 */
    s3_instruction(c, 0x004e8a5fu, 3u, 0x3983ull, 0x0ull);
    {   /* 004e8a5f CMP dword ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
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
    s3_instruction(c, 0x004e8a62u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004e8a69; }  /* 004e8a62 JNE 0x4e8a69 */
    s3_instruction(c, 0x004e8a64u, 3u, 0x4c183ull, 0x0ull);
    {   /* 004e8a64 ADD ECX,0x4 */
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
    s3_instruction(c, 0x004e8a67u, 2u, 0xf2ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004e8a5b;  /* 004e8a67 JMP 0x4e8a5b */
L_004e8a69: ;
    s3_instruction(c, 0x004e8a69u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 004e8a69 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x004e8a6bu, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 004e8a6b MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x004e8a6fu, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 004e8a6f MOV dword ptr [ECX],EAX */
L_004e8a71: ;
    s3_instruction(c, 0x004e8a71u, 4u, 0x1024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x10u));  /* 004e8a71 MOV EAX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x004e8a75u, 2u, 0xc085ull, 0x0ull);
    {   /* 004e8a75 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e8a77u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e8a80; }  /* 004e8a77 JE 0x4e8a80 */
    s3_instruction(c, 0x004e8a79u, 4u, 0xc4b8b66ull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffff0000u) | ((rd16((c->r[3] + 0xcu))) & 0xffffu);  /* 004e8a79 MOV CX,word ptr [EBX + 0xc] */
    s3_instruction(c, 0x004e8a7du, 3u, 0x88966ull, 0x0ull);
    wr16(c->r[0], (uint16_t)((uint16_t)c->r[1]));  /* 004e8a7d MOV word ptr [EAX],CX */
L_004e8a80: ;
    s3_instruction(c, 0x004e8a80u, 1u, 0x5full, 0x0ull);
    {   /* 004e8a80 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004e8a81u, 3u, 0x8438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x8u);  /* 004e8a81 LEA EAX,dword ptr [EBX + 0x8] */
    s3_instruction(c, 0x004e8a84u, 1u, 0x5bull, 0x0ull);
    {   /* 004e8a84 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004e8a85u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004e8a85 RET 0x8 */
}
void fn_004e8bd1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e8bd1u, 1u, 0x55ull, 0x0ull);
    {   /* 004e8bd1 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e8bd2u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 004e8bd2 MOV EBP,ESP */
    s3_instruction(c, 0x004e8bd4u, 1u, 0x53ull, 0x0ull);
    {   /* 004e8bd4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e8bd5u, 1u, 0x56ull, 0x0ull);
    {   /* 004e8bd5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e8bd6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004e8bd6 MOV ESI,ECX */
    s3_instruction(c, 0x004e8bd8u, 4u, 0x47e83ull, 0x0ull);
    {   /* 004e8bd8 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x004e8bdcu, 1u, 0x57ull, 0x0ull);
    {   /* 004e8bdc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e8bddu, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004e8be4; }  /* 004e8bdd JNE 0x4e8be4 */
    s3_instruction(c, 0x004e8bdfu, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 004e8bdf MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x004e8be2u, 2u, 0xfebull, 0x0ull);
    goto L_004e8bf3;  /* 004e8be2 JMP 0x4e8bf3 */
L_004e8be4: ;
    s3_instruction(c, 0x004e8be4u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 004e8be4 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004e8be7u, 3u, 0x14463bull, 0x0ull);
    {   /* 004e8be7 CMP EAX,dword ptr [ESI + 0x14] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x14u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e8beau, 2u, 0x1576ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_004e8c01; }  /* 004e8bea JBE 0x4e8c01 */
    s3_instruction(c, 0x004e8becu, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 004e8bec MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x004e8befu, 4u, 0x100448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] + 0x1u);  /* 004e8bef LEA EAX,dword ptr [EAX + EAX*0x1 + 0x1] */
L_004e8bf3: ;
    s3_instruction(c, 0x004e8bf3u, 2u, 0xc085ull, 0x0ull);
    {   /* 004e8bf3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e8bf5u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e8c01; }  /* 004e8bf5 JE 0x4e8c01 */
    s3_instruction(c, 0x004e8bf7u, 2u, 0x6aull, 0x0ull);
    {   /* 004e8bf7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e8bf9u, 1u, 0x50ull, 0x0ull);
    {   /* 004e8bf9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e8bfau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004e8bfa MOV ECX,ESI */
    s3_instruction(c, 0x004e8bfcu, 5u, 0x31efe8ull, 0x0ull);
    {   /* 004e8bfc CALL 0x4ebdf0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e8c01u);
        CALL_FN(004ebdf0);
    }
    s3_verify_return(c, 0x004e8c01u);
L_004e8c01: ;
    s3_instruction(c, 0x004e8c01u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004e8c01 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004e8c04u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004e8c04 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004e8c06u, 2u, 0x56aull, 0x0ull);
    {   /* 004e8c06 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e8c08u, 1u, 0x50ull, 0x0ull);
    {   /* 004e8c08 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e8c09u, 5u, 0x5783f6e8ull, 0x0ull);
    {   /* 004e8c09 CALL 0xa61004 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e8c0eu);
        recomp_call(c, 0xa61004u);
    }
    s3_verify_return(c, 0x004e8c0eu);
    s3_instruction(c, 0x004e8c0eu, 2u, 0xd233ull, 0x0ull);
    {   /* 004e8c0e XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e8c10u, 3u, 0x876f7ull, 0x0ull);
    div32(c, (uint32_t)(rd32((c->r[6] + 0x8u))), 0x4e8c10u);  /* 004e8c10 DIV dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x004e8c13u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 004e8c13 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004e8c16u, 3u, 0x903c8bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + c->r[2] * 4u));  /* 004e8c16 MOV EDI,dword ptr [EAX + EDX*0x4] */
    s3_instruction(c, 0x004e8c19u, 2u, 0xff85ull, 0x0ull);
    {   /* 004e8c19 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e8c1bu, 1u, 0x59ull, 0x0ull);
    {   /* 004e8c1b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e8c1cu, 1u, 0x59ull, 0x0ull);
    {   /* 004e8c1c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e8c1du, 3u, 0x901c8dull, 0x0ull);
    c->r[3] = (c->r[0] + c->r[2] * 4u);  /* 004e8c1d LEA EBX,dword ptr [EAX + EDX*0x4] */
    s3_instruction(c, 0x004e8c20u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e8c33; }  /* 004e8c20 JE 0x4e8c33 */
    s3_instruction(c, 0x004e8c22u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004e8c22 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004e8c25u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004e8c25 MOV EAX,dword ptr [EAX] */
L_004e8c27: ;
    s3_instruction(c, 0x004e8c27u, 3u, 0x84739ull, 0x0ull);
    {   /* 004e8c27 CMP dword ptr [EDI + 0x8],EAX */
        uint32_t ad_ = (c->r[7] + 0x8u);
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
    s3_instruction(c, 0x004e8c2au, 2u, 0x3a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e8c66; }  /* 004e8c2a JE 0x4e8c66 */
    s3_instruction(c, 0x004e8c2cu, 3u, 0x47f8bull, 0x0ull);
    c->r[7] = rd32((c->r[7] + 0x4u));  /* 004e8c2c MOV EDI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x004e8c2fu, 2u, 0xff85ull, 0x0ull);
    {   /* 004e8c2f TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e8c31u, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004e8c27; }  /* 004e8c31 JNE 0x4e8c27 */
L_004e8c33: ;
    s3_instruction(c, 0x004e8c33u, 3u, 0xc46ffull, 0x0ull);
    {   /* 004e8c33 INC dword ptr [ESI + 0xc] */
        uint32_t ad_ = (c->r[6] + 0xcu);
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
    s3_instruction(c, 0x004e8c36u, 6u, 0xbf6c480d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6c48u);  /* 004e8c36 MOV ECX,dword ptr [0xbf6c48] */
    s3_instruction(c, 0x004e8c3cu, 5u, 0x3a68e8ull, 0x0ull);
    {   /* 004e8c3c CALL 0x4ec6a9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e8c41u);
        CALL_FN(004ec6a9);
    }
    s3_verify_return(c, 0x004e8c41u);
    s3_instruction(c, 0x004e8c41u, 2u, 0xc085ull, 0x0ull);
    {   /* 004e8c41 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e8c43u, 2u, 0x3674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e8c7b; }  /* 004e8c43 JE 0x4e8c7b */
    s3_instruction(c, 0x004e8c45u, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 004e8c45 MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x004e8c47u, 3u, 0x44889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 004e8c47 MOV dword ptr [EAX + 0x4],ECX */
    s3_instruction(c, 0x004e8c4au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 004e8c4a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004e8c4du, 6u, 0xaf333800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf3338u));  /* 004e8c4d MOV dword ptr [EAX],0xaf3338 */
    s3_instruction(c, 0x004e8c53u, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 004e8c53 MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x004e8c55u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 004e8c55 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x004e8c58u, 4u, 0x106083ull, 0x0ull);
    {   /* 004e8c58 AND dword ptr [EAX + 0x10],0x0 */
        uint32_t ad_ = (c->r[0] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e8c5cu, 6u, 0xaf333400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf3334u));  /* 004e8c5c MOV dword ptr [EAX],0xaf3334 */
    s3_instruction(c, 0x004e8c62u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004e8c62 MOV ESI,EAX */
    s3_instruction(c, 0x004e8c64u, 2u, 0x17ebull, 0x0ull);
    goto L_004e8c7d;  /* 004e8c64 JMP 0x4e8c7d */
L_004e8c66: ;
    s3_instruction(c, 0x004e8c66u, 4u, 0xc7d83ull, 0x0ull);
    {   /* 004e8c66 CMP dword ptr [EBP + 0xc],0x0 */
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
    s3_instruction(c, 0x004e8c6au, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e8c77; }  /* 004e8c6a JE 0x4e8c77 */
    s3_instruction(c, 0x004e8c6cu, 3u, 0xc75ffull, 0x0ull);
    {   /* 004e8c6c PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e8c6fu, 3u, 0xc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xcu);  /* 004e8c6f LEA ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x004e8c72u, 5u, 0x27c7e8ull, 0x0ull);
    {   /* 004e8c72 CALL 0x4eb43e */
        c->r[4] -= 4; wr32(c->r[4], 0x4e8c77u);
        CALL_FN(004eb43e);
    }
    s3_verify_return(c, 0x004e8c77u);
L_004e8c77: ;
    s3_instruction(c, 0x004e8c77u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 004e8c77 MOV EAX,EDI */
    s3_instruction(c, 0x004e8c79u, 2u, 0x17ebull, 0x0ull);
    goto L_004e8c92;  /* 004e8c79 JMP 0x4e8c92 */
L_004e8c7b: ;
    s3_instruction(c, 0x004e8c7bu, 2u, 0xf633ull, 0x0ull);
    {   /* 004e8c7b XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004e8c7d: ;
    s3_instruction(c, 0x004e8c7du, 4u, 0xc7d83ull, 0x0ull);
    {   /* 004e8c7d CMP dword ptr [EBP + 0xc],0x0 */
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
    s3_instruction(c, 0x004e8c81u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e8c8e; }  /* 004e8c81 JE 0x4e8c8e */
    s3_instruction(c, 0x004e8c83u, 3u, 0xc75ffull, 0x0ull);
    {   /* 004e8c83 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e8c86u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 004e8c86 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004e8c89u, 5u, 0x27b0e8ull, 0x0ull);
    {   /* 004e8c89 CALL 0x4eb43e */
        c->r[4] -= 4; wr32(c->r[4], 0x4e8c8eu);
        CALL_FN(004eb43e);
    }
    s3_verify_return(c, 0x004e8c8eu);
L_004e8c8e: ;
    s3_instruction(c, 0x004e8c8eu, 2u, 0x3389ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[6]));  /* 004e8c8e MOV dword ptr [EBX],ESI */
    s3_instruction(c, 0x004e8c90u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004e8c90 MOV EAX,ESI */
L_004e8c92: ;
    s3_instruction(c, 0x004e8c92u, 1u, 0x5full, 0x0ull);
    {   /* 004e8c92 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004e8c93u, 1u, 0x5eull, 0x0ull);
    {   /* 004e8c93 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e8c94u, 1u, 0x5bull, 0x0ull);
    {   /* 004e8c94 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004e8c95u, 1u, 0x5dull, 0x0ull);
    {   /* 004e8c95 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x004e8c96u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004e8c96 RET 0x8 */
}
void fn_004e8d22(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e8d22u, 1u, 0x56ull, 0x0ull);
    {   /* 004e8d22 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e8d23u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004e8d23 MOV ESI,ECX */
    s3_instruction(c, 0x004e8d25u, 2u, 0x6aull, 0x0ull);
    {   /* 004e8d25 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e8d27u, 3u, 0x1076ffull, 0x0ull);
    {   /* 004e8d27 PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e8d2au, 5u, 0x316ce8ull, 0x0ull);
    {   /* 004e8d2a CALL 0x4ebe9b */
        c->r[4] -= 4; wr32(c->r[4], 0x4e8d2fu);
        CALL_FN(004ebe9b);
    }
    s3_verify_return(c, 0x004e8d2fu);
    s3_instruction(c, 0x004e8d2fu, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 004e8d2f MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x004e8d32u, 2u, 0xc985ull, 0x0ull);
    {   /* 004e8d32 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e8d34u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004e8d3b; }  /* 004e8d34 JNE 0x4e8d3b */
    s3_instruction(c, 0x004e8d36u, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 004e8d36 MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x004e8d39u, 2u, 0x20ebull, 0x0ull);
    goto L_004e8d5b;  /* 004e8d39 JMP 0x4e8d5b */
L_004e8d3b: ;
    s3_instruction(c, 0x004e8d3bu, 3u, 0xf0508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xfffffff0u);  /* 004e8d3b LEA EDX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x004e8d3eu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004e8d3e NEG EAX */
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
    s3_instruction(c, 0x004e8d40u, 2u, 0xc01bull, 0x0ull);
    {   /* 004e8d40 SBB EAX,EAX */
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
    s3_instruction(c, 0x004e8d42u, 2u, 0xc223ull, 0x0ull);
    {   /* 004e8d42 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e8d44u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 004e8d44 MOV EDX,ECX */
    s3_instruction(c, 0x004e8d46u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 004e8d46 ADD ECX,-0x10 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x004e8d49u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 004e8d49 NEG EDX */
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
    s3_instruction(c, 0x004e8d4bu, 2u, 0xd21bull, 0x0ull);
    {   /* 004e8d4b SBB EDX,EDX */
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
    s3_instruction(c, 0x004e8d4du, 2u, 0xd123ull, 0x0ull);
    {   /* 004e8d4d AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e8d4fu, 3u, 0x44289ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[0]));  /* 004e8d4f MOV dword ptr [EDX + 0x4],EAX */
    s3_instruction(c, 0x004e8d52u, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 004e8d52 LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x004e8d55u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004e8d55 NEG EAX */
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
    s3_instruction(c, 0x004e8d57u, 2u, 0xc01bull, 0x0ull);
    {   /* 004e8d57 SBB EAX,EAX */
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
    s3_instruction(c, 0x004e8d59u, 2u, 0xc123ull, 0x0ull);
    {   /* 004e8d59 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004e8d5b: ;
    s3_instruction(c, 0x004e8d5bu, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 004e8d5b MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x004e8d5eu, 1u, 0x5eull, 0x0ull);
    {   /* 004e8d5e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e8d5fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004e8d5f RET */
}
void fn_004e8d60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e8d60u, 1u, 0x56ull, 0x0ull);
    {   /* 004e8d60 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e8d61u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004e8d61 MOV ESI,ECX */
    s3_instruction(c, 0x004e8d63u, 2u, 0x6aull, 0x0ull);
    {   /* 004e8d63 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e8d65u, 3u, 0x1076ffull, 0x0ull);
    {   /* 004e8d65 PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e8d68u, 5u, 0x316de8ull, 0x0ull);
    {   /* 004e8d68 CALL 0x4ebeda */
        c->r[4] -= 4; wr32(c->r[4], 0x4e8d6du);
        CALL_FN(004ebeda);
    }
    s3_verify_return(c, 0x004e8d6du);
    s3_instruction(c, 0x004e8d6du, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 004e8d6d MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x004e8d70u, 2u, 0xc985ull, 0x0ull);
    {   /* 004e8d70 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e8d72u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004e8d79; }  /* 004e8d72 JNE 0x4e8d79 */
    s3_instruction(c, 0x004e8d74u, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 004e8d74 MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x004e8d77u, 2u, 0x20ebull, 0x0ull);
    goto L_004e8d99;  /* 004e8d77 JMP 0x4e8d99 */
L_004e8d79: ;
    s3_instruction(c, 0x004e8d79u, 3u, 0xf0508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xfffffff0u);  /* 004e8d79 LEA EDX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x004e8d7cu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004e8d7c NEG EAX */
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
    s3_instruction(c, 0x004e8d7eu, 2u, 0xc01bull, 0x0ull);
    {   /* 004e8d7e SBB EAX,EAX */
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
    s3_instruction(c, 0x004e8d80u, 2u, 0xc223ull, 0x0ull);
    {   /* 004e8d80 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e8d82u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 004e8d82 MOV EDX,ECX */
    s3_instruction(c, 0x004e8d84u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 004e8d84 ADD ECX,-0x10 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x004e8d87u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 004e8d87 NEG EDX */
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
    s3_instruction(c, 0x004e8d89u, 2u, 0xd21bull, 0x0ull);
    {   /* 004e8d89 SBB EDX,EDX */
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
    s3_instruction(c, 0x004e8d8bu, 2u, 0xd123ull, 0x0ull);
    {   /* 004e8d8b AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e8d8du, 3u, 0x44289ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[0]));  /* 004e8d8d MOV dword ptr [EDX + 0x4],EAX */
    s3_instruction(c, 0x004e8d90u, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 004e8d90 LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x004e8d93u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004e8d93 NEG EAX */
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
    s3_instruction(c, 0x004e8d95u, 2u, 0xc01bull, 0x0ull);
    {   /* 004e8d95 SBB EAX,EAX */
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
    s3_instruction(c, 0x004e8d97u, 2u, 0xc123ull, 0x0ull);
    {   /* 004e8d97 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004e8d99: ;
    s3_instruction(c, 0x004e8d99u, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 004e8d99 MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x004e8d9cu, 1u, 0x5eull, 0x0ull);
    {   /* 004e8d9c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e8d9du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004e8d9d RET */
}
void fn_004e9385(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e9385u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 004e9385 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x004e9387u, 4u, 0x4244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x4u));  /* 004e9387 MOV ECX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x004e938bu, 3u, 0xc8048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] * 8u);  /* 004e938b LEA EAX,dword ptr [EAX + ECX*0x8] */
    s3_instruction(c, 0x004e938eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e938e RET 0x4 */
}
void fn_004e9bb7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e9bb7u, 1u, 0x57ull, 0x0ull);
    {   /* 004e9bb7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9bb8u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004e9bb8 MOV EDI,ECX */
    s3_instruction(c, 0x004e9bbau, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 004e9bba MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x004e9bbcu, 2u, 0xc085ull, 0x0ull);
    {   /* 004e9bbc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e9bbeu, 2u, 0x3174ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e9bf1; }  /* 004e9bbe JE 0x4e9bf1 */
    s3_instruction(c, 0x004e9bc0u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 004e9bc0 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x004e9bc3u, 1u, 0x53ull, 0x0ull);
    {   /* 004e9bc3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9bc4u, 1u, 0x56ull, 0x0ull);
    {   /* 004e9bc4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9bc5u, 3u, 0xc81c8dull, 0x0ull);
    c->r[3] = (c->r[0] + c->r[1] * 8u);  /* 004e9bc5 LEA EBX,dword ptr [EAX + ECX*0x8] */
    s3_instruction(c, 0x004e9bc8u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004e9bc8 MOV ESI,EAX */
L_004e9bca: ;
    s3_instruction(c, 0x004e9bcau, 2u, 0xf33bull, 0x0ull);
    {   /* 004e9bca CMP ESI,EBX */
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
    s3_instruction(c, 0x004e9bccu, 2u, 0xe73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_004e9bdc; }  /* 004e9bcc JAE 0x4e9bdc */
    s3_instruction(c, 0x004e9bceu, 2u, 0x6aull, 0x0ull);
    {   /* 004e9bce PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9bd0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004e9bd0 MOV ECX,ESI */
    s3_instruction(c, 0x004e9bd2u, 5u, 0x1b15e8ull, 0x0ull);
    {   /* 004e9bd2 CALL 0x4eb6ec */
        c->r[4] -= 4; wr32(c->r[4], 0x4e9bd7u);
        CALL_FN(004eb6ec);
    }
    s3_verify_return(c, 0x004e9bd7u);
    s3_instruction(c, 0x004e9bd7u, 3u, 0x8c683ull, 0x0ull);
    {   /* 004e9bd7 ADD ESI,0x8 */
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
    s3_instruction(c, 0x004e9bdau, 2u, 0xeeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004e9bca;  /* 004e9bda JMP 0x4e9bca */
L_004e9bdc: ;
    s3_instruction(c, 0x004e9bdcu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 004e9bdc MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x004e9bdeu, 3u, 0x4e883ull, 0x0ull);
    {   /* 004e9bde SUB EAX,0x4 */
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
    s3_instruction(c, 0x004e9be1u, 1u, 0x50ull, 0x0ull);
    {   /* 004e9be1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9be2u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004e9be2 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004e9be7u, 5u, 0xfff19601e8ull, 0x0ull);
    {   /* 004e9be7 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4e9becu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004e9becu);
    s3_instruction(c, 0x004e9becu, 3u, 0x2783ull, 0x0ull);
    {   /* 004e9bec AND dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e9befu, 1u, 0x5eull, 0x0ull);
    {   /* 004e9bef POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e9bf0u, 1u, 0x5bull, 0x0ull);
    {   /* 004e9bf0 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_004e9bf1: ;
    s3_instruction(c, 0x004e9bf1u, 1u, 0x5full, 0x0ull);
    {   /* 004e9bf1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004e9bf2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004e9bf2 RET */
}
void fn_004e9c16(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e9c16u, 1u, 0x55ull, 0x0ull);
    {   /* 004e9c16 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9c17u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 004e9c17 MOV EBP,ESP */
    s3_instruction(c, 0x004e9c19u, 1u, 0x51ull, 0x0ull);
    {   /* 004e9c19 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9c1au, 1u, 0x51ull, 0x0ull);
    {   /* 004e9c1a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9c1bu, 1u, 0x53ull, 0x0ull);
    {   /* 004e9c1b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9c1cu, 1u, 0x56ull, 0x0ull);
    {   /* 004e9c1c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9c1du, 1u, 0x57ull, 0x0ull);
    {   /* 004e9c1d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9c1eu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004e9c1e MOV EDI,ECX */
    s3_instruction(c, 0x004e9c20u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 004e9c20 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x004e9c22u, 2u, 0xc085ull, 0x0ull);
    {   /* 004e9c22 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e9c24u, 3u, 0xf87d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[7]));  /* 004e9c24 MOV dword ptr [EBP + -0x8],EDI */
    s3_instruction(c, 0x004e9c27u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004e9c2e; }  /* 004e9c27 JNE 0x4e9c2e */
    s3_instruction(c, 0x004e9c29u, 3u, 0xfc4521ull, 0x0ull);
    {   /* 004e9c29 AND dword ptr [EBP + -0x4],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e9c2cu, 2u, 0x6ebull, 0x0ull);
    goto L_004e9c34;  /* 004e9c2c JMP 0x4e9c34 */
L_004e9c2e: ;
    s3_instruction(c, 0x004e9c2eu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 004e9c2e MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x004e9c31u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 004e9c31 MOV dword ptr [EBP + -0x4],EAX */
L_004e9c34: ;
    s3_instruction(c, 0x004e9c34u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 004e9c34 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004e9c37u, 3u, 0xfffe83ull, 0x0ull);
    {   /* 004e9c37 CMP ESI,-0x1 */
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
    s3_instruction(c, 0x004e9c3au, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004e9c3f; }  /* 004e9c3a JNE 0x4e9c3f */
    s3_instruction(c, 0x004e9c3cu, 3u, 0xfc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 004e9c3c MOV ESI,dword ptr [EBP + -0x4] */
L_004e9c3f: ;
    s3_instruction(c, 0x004e9c3fu, 3u, 0xb458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xbu);  /* 004e9c3f LEA EAX,dword ptr [EBP + 0xb] */
    s3_instruction(c, 0x004e9c42u, 1u, 0x50ull, 0x0ull);
    {   /* 004e9c42 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9c43u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 004e9c43 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x004e9c46u, 2u, 0x26aull, 0x0ull);
    {   /* 004e9c46 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9c48u, 1u, 0x40ull, 0x0ull);
    {   /* 004e9c48 INC EAX */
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
    s3_instruction(c, 0x004e9c49u, 1u, 0x50ull, 0x0ull);
    {   /* 004e9c49 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9c4au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e9c4a MOV ECX,EDI */
    s3_instruction(c, 0x004e9c4cu, 5u, 0x25a6e8ull, 0x0ull);
    {   /* 004e9c4c CALL 0x4ec1f7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e9c51u);
        CALL_FN(004ec1f7);
    }
    s3_verify_return(c, 0x004e9c51u);
    s3_instruction(c, 0x004e9c51u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 004e9c51 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x004e9c53u, 2u, 0xde8bull, 0x0ull);
    c->r[3] = c->r[6];  /* 004e9c53 MOV EBX,ESI */
    s3_instruction(c, 0x004e9c55u, 7u, 0x8f53c8dull, 0x0ull);
    c->r[7] = (c->r[6] * 8u + 0x8u);  /* 004e9c55 LEA EDI,dword ptr [ESI*0x8 + 0x8] */
    s3_instruction(c, 0x004e9c5cu, 6u, 0x1ffffffff669ull, 0x0ull);
    c->r[6] = imul2_32_f(c, c->r[6], 0x1fffffffu);  /* 004e9c5c IMUL ESI,ESI,0x1fffffff */
    s3_instruction(c, 0x004e9c62u, 3u, 0xfc7503ull, 0x0ull);
    {   /* 004e9c62 ADD ESI,dword ptr [EBP + -0x4] */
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
    s3_instruction(c, 0x004e9c65u, 3u, 0x3e3c1ull, 0x0ull);
    c->r[3] = shl32_f(c, c->r[3], 0x3u);  /* 004e9c65 SHL EBX,0x3 */
    s3_instruction(c, 0x004e9c68u, 3u, 0x3e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x3u);  /* 004e9c68 SHL ESI,0x3 */
    s3_instruction(c, 0x004e9c6bu, 3u, 0x30c8dull, 0x0ull);
    c->r[1] = (c->r[3] + c->r[0]);  /* 004e9c6b LEA ECX,dword ptr [EBX + EAX*0x1] */
    s3_instruction(c, 0x004e9c6eu, 1u, 0x56ull, 0x0ull);
    {   /* 004e9c6e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9c6fu, 1u, 0x51ull, 0x0ull);
    {   /* 004e9c6f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9c70u, 2u, 0xc703ull, 0x0ull);
    {   /* 004e9c70 ADD EAX,EDI */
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
    s3_instruction(c, 0x004e9c72u, 1u, 0x50ull, 0x0ull);
    {   /* 004e9c72 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9c73u, 5u, 0x5778d8e8ull, 0x0ull);
    {   /* 004e9c73 CALL 0xa61550 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e9c78u);
        recomp_call(c, 0xa61550u);
    }
    s3_verify_return(c, 0x004e9c78u);
    s3_instruction(c, 0x004e9c78u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 004e9c78 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x004e9c7bu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004e9c7b MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004e9c7du, 3u, 0x7348dull, 0x0ull);
    c->r[6] = (c->r[7] + c->r[0]);  /* 004e9c7d LEA ESI,dword ptr [EDI + EAX*0x1] */
    s3_instruction(c, 0x004e9c80u, 3u, 0xcc483ull, 0x0ull);
    {   /* 004e9c80 ADD ESP,0xc */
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
    s3_instruction(c, 0x004e9c83u, 3u, 0x33c8dull, 0x0ull);
    c->r[7] = (c->r[3] + c->r[0]);  /* 004e9c83 LEA EDI,dword ptr [EBX + EAX*0x1] */
L_004e9c86: ;
    s3_instruction(c, 0x004e9c86u, 2u, 0xfe3bull, 0x0ull);
    {   /* 004e9c86 CMP EDI,ESI */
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
    s3_instruction(c, 0x004e9c88u, 2u, 0xe73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_004e9c98; }  /* 004e9c88 JAE 0x4e9c98 */
    s3_instruction(c, 0x004e9c8au, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 004e9c8a MOV EAX,EDI */
    s3_instruction(c, 0x004e9c8cu, 1u, 0x50ull, 0x0ull);
    {   /* 004e9c8c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9c8du, 3u, 0x8c783ull, 0x0ull);
    {   /* 004e9c8d ADD EDI,0x8 */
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
    s3_instruction(c, 0x004e9c90u, 5u, 0x2bfbe8ull, 0x0ull);
    {   /* 004e9c90 CALL 0x4ec890 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e9c95u);
        CALL_FN(004ec890);
    }
    s3_verify_return(c, 0x004e9c95u);
    s3_instruction(c, 0x004e9c95u, 1u, 0x59ull, 0x0ull);
    {   /* 004e9c95 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e9c96u, 2u, 0xeeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004e9c86;  /* 004e9c96 JMP 0x4e9c86 */
L_004e9c98: ;
    s3_instruction(c, 0x004e9c98u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 004e9c98 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x004e9c9bu, 1u, 0x5full, 0x0ull);
    {   /* 004e9c9b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004e9c9cu, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 004e9c9c MOV EAX,EBX */
    s3_instruction(c, 0x004e9c9eu, 2u, 0x103ull, 0x0ull);
    {   /* 004e9c9e ADD EAX,dword ptr [ECX] */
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
    s3_instruction(c, 0x004e9ca0u, 1u, 0x5eull, 0x0ull);
    {   /* 004e9ca0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e9ca1u, 1u, 0x5bull, 0x0ull);
    {   /* 004e9ca1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004e9ca2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004e9ca2 LEAVE */
    s3_instruction(c, 0x004e9ca3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e9ca3 RET 0x4 */
}
void fn_004e9d2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e9d2fu, 1u, 0x51ull, 0x0ull);
    {   /* 004e9d2f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9d30u, 1u, 0x56ull, 0x0ull);
    {   /* 004e9d30 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9d31u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004e9d31 MOV ESI,ECX */
    s3_instruction(c, 0x004e9d33u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004e9d33 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004e9d35u, 2u, 0xc085ull, 0x0ull);
    {   /* 004e9d35 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e9d37u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004e9d4e; }  /* 004e9d37 JE 0x4e9d4e */
    s3_instruction(c, 0x004e9d39u, 4u, 0x4244489ull, 0x0ull);
    wr32((c->r[4] + 0x4u), (uint32_t)(c->r[0]));  /* 004e9d39 MOV dword ptr [ESP + 0x4],EAX */
    s3_instruction(c, 0x004e9d3du, 3u, 0xfcc083ull, 0x0ull);
    {   /* 004e9d3d ADD EAX,-0x4 */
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
    s3_instruction(c, 0x004e9d40u, 1u, 0x50ull, 0x0ull);
    {   /* 004e9d40 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9d41u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004e9d41 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004e9d46u, 5u, 0xfff194a2e8ull, 0x0ull);
    {   /* 004e9d46 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4e9d4bu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004e9d4bu);
    s3_instruction(c, 0x004e9d4bu, 3u, 0x2683ull, 0x0ull);
    {   /* 004e9d4b AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004e9d4e: ;
    s3_instruction(c, 0x004e9d4eu, 1u, 0x5eull, 0x0ull);
    {   /* 004e9d4e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e9d4fu, 1u, 0x59ull, 0x0ull);
    {   /* 004e9d4f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e9d50u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004e9d50 RET */
}
void fn_004e9d8b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e9d8bu, 1u, 0x55ull, 0x0ull);
    {   /* 004e9d8b PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9d8cu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 004e9d8c MOV EBP,ESP */
    s3_instruction(c, 0x004e9d8eu, 1u, 0x51ull, 0x0ull);
    {   /* 004e9d8e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9d8fu, 1u, 0x53ull, 0x0ull);
    {   /* 004e9d8f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9d90u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 004e9d90 MOV EBX,ECX */
    s3_instruction(c, 0x004e9d92u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 004e9d92 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x004e9d94u, 2u, 0xc085ull, 0x0ull);
    {   /* 004e9d94 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e9d96u, 1u, 0x56ull, 0x0ull);
    {   /* 004e9d96 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9d97u, 1u, 0x57ull, 0x0ull);
    {   /* 004e9d97 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9d98u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004e9d9f; }  /* 004e9d98 JNE 0x4e9d9f */
    s3_instruction(c, 0x004e9d9au, 3u, 0xfc4521ull, 0x0ull);
    {   /* 004e9d9a AND dword ptr [EBP + -0x4],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e9d9du, 2u, 0x6ebull, 0x0ull);
    goto L_004e9da5;  /* 004e9d9d JMP 0x4e9da5 */
L_004e9d9f: ;
    s3_instruction(c, 0x004e9d9fu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 004e9d9f MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x004e9da2u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 004e9da2 MOV dword ptr [EBP + -0x4],EAX */
L_004e9da5: ;
    s3_instruction(c, 0x004e9da5u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 004e9da5 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004e9da8u, 3u, 0xfffe83ull, 0x0ull);
    {   /* 004e9da8 CMP ESI,-0x1 */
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
    s3_instruction(c, 0x004e9dabu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004e9db0; }  /* 004e9dab JNE 0x4e9db0 */
    s3_instruction(c, 0x004e9dadu, 3u, 0xfc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 004e9dad MOV ESI,dword ptr [EBP + -0x4] */
L_004e9db0: ;
    s3_instruction(c, 0x004e9db0u, 3u, 0xb458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xbu);  /* 004e9db0 LEA EAX,dword ptr [EBP + 0xb] */
    s3_instruction(c, 0x004e9db3u, 1u, 0x50ull, 0x0ull);
    {   /* 004e9db3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9db4u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 004e9db4 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x004e9db7u, 2u, 0x26aull, 0x0ull);
    {   /* 004e9db7 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9db9u, 1u, 0x40ull, 0x0ull);
    {   /* 004e9db9 INC EAX */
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
    s3_instruction(c, 0x004e9dbau, 1u, 0x50ull, 0x0ull);
    {   /* 004e9dba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9dbbu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004e9dbb MOV ECX,EBX */
    s3_instruction(c, 0x004e9dbdu, 5u, 0x252fe8ull, 0x0ull);
    {   /* 004e9dbd CALL 0x4ec2f1 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e9dc2u);
        CALL_FN(004ec2f1);
    }
    s3_verify_return(c, 0x004e9dc2u);
    s3_instruction(c, 0x004e9dc2u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 004e9dc2 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x004e9dc4u, 2u, 0xfe8bull, 0x0ull);
    c->r[7] = c->r[6];  /* 004e9dc4 MOV EDI,ESI */
    s3_instruction(c, 0x004e9dc6u, 7u, 0x8f50c8dull, 0x0ull);
    c->r[1] = (c->r[6] * 8u + 0x8u);  /* 004e9dc6 LEA ECX,dword ptr [ESI*0x8 + 0x8] */
    s3_instruction(c, 0x004e9dcdu, 6u, 0x1ffffffff669ull, 0x0ull);
    c->r[6] = imul2_32_f(c, c->r[6], 0x1fffffffu);  /* 004e9dcd IMUL ESI,ESI,0x1fffffff */
    s3_instruction(c, 0x004e9dd3u, 3u, 0xfc7503ull, 0x0ull);
    {   /* 004e9dd3 ADD ESI,dword ptr [EBP + -0x4] */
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
    s3_instruction(c, 0x004e9dd6u, 3u, 0x3e7c1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0x3u);  /* 004e9dd6 SHL EDI,0x3 */
    s3_instruction(c, 0x004e9dd9u, 3u, 0x3e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x3u);  /* 004e9dd9 SHL ESI,0x3 */
    s3_instruction(c, 0x004e9ddcu, 1u, 0x56ull, 0x0ull);
    {   /* 004e9ddc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9dddu, 3u, 0x7148dull, 0x0ull);
    c->r[2] = (c->r[7] + c->r[0]);  /* 004e9ddd LEA EDX,dword ptr [EDI + EAX*0x1] */
    s3_instruction(c, 0x004e9de0u, 1u, 0x52ull, 0x0ull);
    {   /* 004e9de0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9de1u, 2u, 0xc803ull, 0x0ull);
    {   /* 004e9de1 ADD ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x004e9de3u, 1u, 0x51ull, 0x0ull);
    {   /* 004e9de3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9de4u, 5u, 0x577767e8ull, 0x0ull);
    {   /* 004e9de4 CALL 0xa61550 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e9de9u);
        recomp_call(c, 0xa61550u);
    }
    s3_verify_return(c, 0x004e9de9u);
    s3_instruction(c, 0x004e9de9u, 2u, 0x1b8bull, 0x0ull);
    c->r[3] = rd32(c->r[3]);  /* 004e9de9 MOV EBX,dword ptr [EBX] */
    s3_instruction(c, 0x004e9debu, 3u, 0xcc483ull, 0x0ull);
    {   /* 004e9deb ADD ESP,0xc */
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
    s3_instruction(c, 0x004e9deeu, 3u, 0x1f048dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[3]);  /* 004e9dee LEA EAX,dword ptr [EDI + EBX*0x1] */
    s3_instruction(c, 0x004e9df1u, 1u, 0x5full, 0x0ull);
    {   /* 004e9df1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004e9df2u, 1u, 0x5eull, 0x0ull);
    {   /* 004e9df2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e9df3u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 004e9df3 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x004e9df6u, 1u, 0x5bull, 0x0ull);
    {   /* 004e9df6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004e9df7u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004e9df7 LEAVE */
    s3_instruction(c, 0x004e9df8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e9df8 RET 0x4 */
}
void fn_004e9e4d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e9e4du, 1u, 0x55ull, 0x0ull);
    {   /* 004e9e4d PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9e4eu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 004e9e4e MOV EBP,ESP */
    s3_instruction(c, 0x004e9e50u, 1u, 0x51ull, 0x0ull);
    {   /* 004e9e50 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9e51u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 004e9e51 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x004e9e53u, 2u, 0xc085ull, 0x0ull);
    {   /* 004e9e53 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e9e55u, 1u, 0x53ull, 0x0ull);
    {   /* 004e9e55 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9e56u, 1u, 0x56ull, 0x0ull);
    {   /* 004e9e56 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9e57u, 1u, 0x57ull, 0x0ull);
    {   /* 004e9e57 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9e58u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 004e9e58 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x004e9e5bu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004e9e61; }  /* 004e9e5b JNE 0x4e9e61 */
    s3_instruction(c, 0x004e9e5du, 2u, 0xdb33ull, 0x0ull);
    {   /* 004e9e5d XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e9e5fu, 2u, 0x3ebull, 0x0ull);
    goto L_004e9e64;  /* 004e9e5f JMP 0x4e9e64 */
L_004e9e61: ;
    s3_instruction(c, 0x004e9e61u, 3u, 0xfc588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0xfffffffcu));  /* 004e9e61 MOV EBX,dword ptr [EAX + -0x4] */
L_004e9e64: ;
    s3_instruction(c, 0x004e9e64u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 004e9e64 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004e9e67u, 3u, 0xffff83ull, 0x0ull);
    {   /* 004e9e67 CMP EDI,-0x1 */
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
    s3_instruction(c, 0x004e9e6au, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004e9e6e; }  /* 004e9e6a JNE 0x4e9e6e */
    s3_instruction(c, 0x004e9e6cu, 2u, 0xfb8bull, 0x0ull);
    c->r[7] = c->r[3];  /* 004e9e6c MOV EDI,EBX */
L_004e9e6e: ;
    s3_instruction(c, 0x004e9e6eu, 3u, 0xb458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xbu);  /* 004e9e6e LEA EAX,dword ptr [EBP + 0xb] */
    s3_instruction(c, 0x004e9e71u, 1u, 0x50ull, 0x0ull);
    {   /* 004e9e71 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9e72u, 2u, 0x26aull, 0x0ull);
    {   /* 004e9e72 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9e74u, 3u, 0x1438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x1u);  /* 004e9e74 LEA EAX,dword ptr [EBX + 0x1] */
    s3_instruction(c, 0x004e9e77u, 1u, 0x50ull, 0x0ull);
    {   /* 004e9e77 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9e78u, 5u, 0x2526e8ull, 0x0ull);
    {   /* 004e9e78 CALL 0x4ec3a3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e9e7du);
        CALL_FN(004ec3a3);
    }
    s3_verify_return(c, 0x004e9e7du);
    s3_instruction(c, 0x004e9e7du, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 004e9e7d MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x004e9e80u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004e9e80 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004e9e82u, 3u, 0x7f348dull, 0x0ull);
    c->r[6] = (c->r[7] + c->r[7] * 2u);  /* 004e9e82 LEA ESI,dword ptr [EDI + EDI*0x2] */
    s3_instruction(c, 0x004e9e85u, 3u, 0x5b0c8dull, 0x0ull);
    c->r[1] = (c->r[3] + c->r[3] * 2u);  /* 004e9e85 LEA ECX,dword ptr [EBX + EBX*0x2] */
    s3_instruction(c, 0x004e9e88u, 3u, 0x2e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x2u);  /* 004e9e88 SHL ECX,0x2 */
    s3_instruction(c, 0x004e9e8bu, 3u, 0x2e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x2u);  /* 004e9e8b SHL ESI,0x2 */
    s3_instruction(c, 0x004e9e8eu, 2u, 0xce2bull, 0x0ull);
    {   /* 004e9e8e SUB ECX,ESI */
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
    s3_instruction(c, 0x004e9e90u, 1u, 0x51ull, 0x0ull);
    {   /* 004e9e90 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9e91u, 4u, 0x37f7c8dull, 0x0ull);
    c->r[7] = (c->r[7] + c->r[7] * 2u + 0x3u);  /* 004e9e91 LEA EDI,dword ptr [EDI + EDI*0x2 + 0x3] */
    s3_instruction(c, 0x004e9e95u, 3u, 0x60c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[0]);  /* 004e9e95 LEA ECX,dword ptr [ESI + EAX*0x1] */
    s3_instruction(c, 0x004e9e98u, 3u, 0x2e7c1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0x2u);  /* 004e9e98 SHL EDI,0x2 */
    s3_instruction(c, 0x004e9e9bu, 1u, 0x51ull, 0x0ull);
    {   /* 004e9e9b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9e9cu, 2u, 0xc703ull, 0x0ull);
    {   /* 004e9e9c ADD EAX,EDI */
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
    s3_instruction(c, 0x004e9e9eu, 1u, 0x50ull, 0x0ull);
    {   /* 004e9e9e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9e9fu, 5u, 0x5776ace8ull, 0x0ull);
    {   /* 004e9e9f CALL 0xa61550 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e9ea4u);
        recomp_call(c, 0xa61550u);
    }
    s3_verify_return(c, 0x004e9ea4u);
    s3_instruction(c, 0x004e9ea4u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 004e9ea4 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x004e9ea7u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004e9ea7 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004e9ea9u, 3u, 0x71c8dull, 0x0ull);
    c->r[3] = (c->r[7] + c->r[0]);  /* 004e9ea9 LEA EBX,dword ptr [EDI + EAX*0x1] */
    s3_instruction(c, 0x004e9eacu, 3u, 0xcc483ull, 0x0ull);
    {   /* 004e9eac ADD ESP,0xc */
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
    s3_instruction(c, 0x004e9eafu, 3u, 0x63c8dull, 0x0ull);
    c->r[7] = (c->r[6] + c->r[0]);  /* 004e9eaf LEA EDI,dword ptr [ESI + EAX*0x1] */
L_004e9eb2: ;
    s3_instruction(c, 0x004e9eb2u, 2u, 0xfb3bull, 0x0ull);
    {   /* 004e9eb2 CMP EDI,EBX */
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
    s3_instruction(c, 0x004e9eb4u, 2u, 0xe73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_004e9ec4; }  /* 004e9eb4 JAE 0x4e9ec4 */
    s3_instruction(c, 0x004e9eb6u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 004e9eb6 MOV EAX,EDI */
    s3_instruction(c, 0x004e9eb8u, 1u, 0x50ull, 0x0ull);
    {   /* 004e9eb8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9eb9u, 3u, 0xcc783ull, 0x0ull);
    {   /* 004e9eb9 ADD EDI,0xc */
        uint32_t a_ = c->r[7], b_ = 0xcu;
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
    s3_instruction(c, 0x004e9ebcu, 5u, 0x29dfe8ull, 0x0ull);
    {   /* 004e9ebc CALL 0x4ec8a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e9ec1u);
        CALL_FN(004ec8a0);
    }
    s3_verify_return(c, 0x004e9ec1u);
    s3_instruction(c, 0x004e9ec1u, 1u, 0x59ull, 0x0ull);
    {   /* 004e9ec1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e9ec2u, 2u, 0xeeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004e9eb2;  /* 004e9ec2 JMP 0x4e9eb2 */
L_004e9ec4: ;
    s3_instruction(c, 0x004e9ec4u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 004e9ec4 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x004e9ec7u, 1u, 0x5full, 0x0ull);
    {   /* 004e9ec7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004e9ec8u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004e9ec8 MOV EAX,ESI */
    s3_instruction(c, 0x004e9ecau, 2u, 0x103ull, 0x0ull);
    {   /* 004e9eca ADD EAX,dword ptr [ECX] */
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
    s3_instruction(c, 0x004e9eccu, 1u, 0x5eull, 0x0ull);
    {   /* 004e9ecc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e9ecdu, 1u, 0x5bull, 0x0ull);
    {   /* 004e9ecd POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004e9eceu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004e9ece LEAVE */
    s3_instruction(c, 0x004e9ecfu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e9ecf RET 0x4 */
}
void fn_004e9ed2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e9ed2u, 1u, 0x55ull, 0x0ull);
    {   /* 004e9ed2 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9ed3u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 004e9ed3 MOV EBP,ESP */
    s3_instruction(c, 0x004e9ed5u, 1u, 0x53ull, 0x0ull);
    {   /* 004e9ed5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9ed6u, 1u, 0x56ull, 0x0ull);
    {   /* 004e9ed6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9ed7u, 1u, 0x57ull, 0x0ull);
    {   /* 004e9ed7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9ed8u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 004e9ed8 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004e9edbu, 3u, 0xc5f8dull, 0x0ull);
    c->r[3] = (c->r[7] + 0xcu);  /* 004e9edb LEA EBX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x004e9edeu, 2u, 0xfb3bull, 0x0ull);
    {   /* 004e9ede CMP EDI,EBX */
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
    s3_instruction(c, 0x004e9ee0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004e9ee0 MOV ESI,ECX */
    s3_instruction(c, 0x004e9ee2u, 3u, 0x87d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[7]));  /* 004e9ee2 MOV dword ptr [EBP + 0x8],EDI */
    s3_instruction(c, 0x004e9ee5u, 2u, 0x1173ull, 0x0ull);
    if (!c->eflags_cf) { goto L_004e9ef8; }  /* 004e9ee5 JAE 0x4e9ef8 */
L_004e9ee7: ;
    s3_instruction(c, 0x004e9ee7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 004e9ee7 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004e9eeau, 5u, 0x19e6e8ull, 0x0ull);
    {   /* 004e9eea CALL 0x4eb8d5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e9eefu);
        CALL_FN(004eb8d5);
    }
    s3_verify_return(c, 0x004e9eefu);
    s3_instruction(c, 0x004e9eefu, 4u, 0xc084583ull, 0x0ull);
    {   /* 004e9eef ADD dword ptr [EBP + 0x8],0xc */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0xcu;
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
    s3_instruction(c, 0x004e9ef3u, 3u, 0x85d39ull, 0x0ull);
    {   /* 004e9ef3 CMP dword ptr [EBP + 0x8],EBX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x004e9ef6u, 2u, 0xef72ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_004e9ee7; }  /* 004e9ef6 JB 0x4e9ee7 */
L_004e9ef8: ;
    s3_instruction(c, 0x004e9ef8u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004e9ef8 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004e9efau, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 004e9efa MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x004e9efdu, 3u, 0x490c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[1] * 2u);  /* 004e9efd LEA ECX,dword ptr [ECX + ECX*0x2] */
    s3_instruction(c, 0x004e9f00u, 3u, 0x2e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x2u);  /* 004e9f00 SHL ECX,0x2 */
    s3_instruction(c, 0x004e9f03u, 2u, 0xcf2bull, 0x0ull);
    {   /* 004e9f03 SUB ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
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
    s3_instruction(c, 0x004e9f05u, 4u, 0xf401448dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] + 0xfffffff4u);  /* 004e9f05 LEA EAX,dword ptr [ECX + EAX*0x1 + -0xc] */
    s3_instruction(c, 0x004e9f09u, 2u, 0xc6aull, 0x0ull);
    {   /* 004e9f09 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9f0bu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004e9f0b CDQ */
    s3_instruction(c, 0x004e9f0cu, 1u, 0x59ull, 0x0ull);
    {   /* 004e9f0c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004e9f0du, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x4e9f0du);  /* 004e9f0d IDIV ECX */
    s3_instruction(c, 0x004e9f0fu, 3u, 0x40048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 2u);  /* 004e9f0f LEA EAX,dword ptr [EAX + EAX*0x2] */
    s3_instruction(c, 0x004e9f12u, 3u, 0x2e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 004e9f12 SHL EAX,0x2 */
    s3_instruction(c, 0x004e9f15u, 1u, 0x50ull, 0x0ull);
    {   /* 004e9f15 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9f16u, 1u, 0x53ull, 0x0ull);
    {   /* 004e9f16 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9f17u, 1u, 0x57ull, 0x0ull);
    {   /* 004e9f17 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e9f18u, 5u, 0x577633e8ull, 0x0ull);
    {   /* 004e9f18 CALL 0xa61550 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e9f1du);
        recomp_call(c, 0xa61550u);
    }
    s3_verify_return(c, 0x004e9f1du);
    s3_instruction(c, 0x004e9f1du, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004e9f1d MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004e9f1fu, 3u, 0xcc483ull, 0x0ull);
    {   /* 004e9f1f ADD ESP,0xc */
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
    s3_instruction(c, 0x004e9f22u, 3u, 0xfc48ffull, 0x0ull);
    {   /* 004e9f22 DEC dword ptr [EAX + -0x4] */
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
    s3_instruction(c, 0x004e9f25u, 1u, 0x5full, 0x0ull);
    {   /* 004e9f25 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004e9f26u, 1u, 0x5eull, 0x0ull);
    {   /* 004e9f26 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e9f27u, 1u, 0x5bull, 0x0ull);
    {   /* 004e9f27 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004e9f28u, 1u, 0x5dull, 0x0ull);
    {   /* 004e9f28 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x004e9f29u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e9f29 RET 0x4 */
}
void fn_004ea2e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ea2e5u, 5u, 0xa86e96b8ull, 0x0ull);
    c->r[0] = 0xa86e96u;  /* 004ea2e5 MOV EAX,0xa86e96 */
    s3_instruction(c, 0x004ea2eau, 5u, 0x5768a9e8ull, 0x0ull);
    {   /* 004ea2ea CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ea2efu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004ea2efu);
    s3_instruction(c, 0x004ea2efu, 1u, 0x51ull, 0x0ull);
    {   /* 004ea2ef PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ea2f0u, 6u, 0xbf68c80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf68c8u);  /* 004ea2f0 MOV ECX,dword ptr [0xbf68c8] */
    s3_instruction(c, 0x004ea2f6u, 5u, 0x2544e8ull, 0x0ull);
    {   /* 004ea2f6 CALL 0x4ec83f */
        c->r[4] -= 4; wr32(c->r[4], 0x4ea2fbu);
        CALL_FN(004ec83f);
    }
    s3_verify_return(c, 0x004ea2fbu);
    s3_instruction(c, 0x004ea2fbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004ea2fb MOV ECX,EAX */
    s3_instruction(c, 0x004ea2fdu, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 004ea2fd MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x004ea300u, 2u, 0xc033ull, 0x0ull);
    {   /* 004ea300 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ea302u, 2u, 0xc83bull, 0x0ull);
    {   /* 004ea302 CMP ECX,EAX */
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
    s3_instruction(c, 0x004ea304u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 004ea304 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x004ea307u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ea30e; }  /* 004ea307 JE 0x4ea30e */
    s3_instruction(c, 0x004ea309u, 5u, 0x1022e8ull, 0x0ull);
    {   /* 004ea309 CALL 0x4eb330 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ea30eu);
        CALL_FN(004eb330);
    }
    s3_verify_return(c, 0x004ea30eu);
L_004ea30e: ;
    s3_instruction(c, 0x004ea30eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004ea30e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004ea311u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004ea311 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004ea318u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004ea318 LEAVE */
    s3_instruction(c, 0x004ea319u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004ea319 RET */
}
void fn_004eb330(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004eb330u, 1u, 0x56ull, 0x0ull);
    {   /* 004eb330 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004eb331u, 2u, 0xc6aull, 0x0ull);
    {   /* 004eb331 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004eb333u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004eb333 MOV ESI,ECX */
    s3_instruction(c, 0x004eb335u, 2u, 0x6aull, 0x0ull);
    {   /* 004eb335 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004eb337u, 1u, 0x56ull, 0x0ull);
    {   /* 004eb337 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004eb338u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 004eb338 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x004eb33eu, 5u, 0x575cfde8ull, 0x0ull);
    {   /* 004eb33e CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x4eb343u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x004eb343u);
    s3_instruction(c, 0x004eb343u, 7u, 0xaf33ec0c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf33ecu));  /* 004eb343 MOV dword ptr [ESI + 0xc],0xaf33ec */
    s3_instruction(c, 0x004eb34au, 3u, 0xcc483ull, 0x0ull);
    {   /* 004eb34a ADD ESP,0xc */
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
    s3_instruction(c, 0x004eb34du, 6u, 0xaf33e806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf33e8u));  /* 004eb34d MOV dword ptr [ESI],0xaf33e8 */
    s3_instruction(c, 0x004eb353u, 7u, 0xaf33e40c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf33e4u));  /* 004eb353 MOV dword ptr [ESI + 0xc],0xaf33e4 */
    s3_instruction(c, 0x004eb35au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004eb35a MOV EAX,ESI */
    s3_instruction(c, 0x004eb35cu, 1u, 0x5eull, 0x0ull);
    {   /* 004eb35c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004eb35du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004eb35d RET */
}
void fn_004eb43e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004eb43eu, 1u, 0x56ull, 0x0ull);
    {   /* 004eb43e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004eb43fu, 1u, 0x57ull, 0x0ull);
    {   /* 004eb43f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004eb440u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 004eb440 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x004eb444u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004eb444 MOV ESI,ECX */
    s3_instruction(c, 0x004eb446u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004eb446 MOV ECX,EDI */
    s3_instruction(c, 0x004eb448u, 5u, 0x4b3e8ull, 0x0ull);
    {   /* 004eb448 CALL 0x4eb900 */
        c->r[4] -= 4; wr32(c->r[4], 0x4eb44du);
        CALL_FN(004eb900);
    }
    s3_verify_return(c, 0x004eb44du);
    s3_instruction(c, 0x004eb44du, 4u, 0x47e83ull, 0x0ull);
    {   /* 004eb44d CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x004eb451u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004eb460; }  /* 004eb451 JE 0x4eb460 */
    s3_instruction(c, 0x004eb453u, 2u, 0x6aull, 0x0ull);
    {   /* 004eb453 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004eb455u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004eb455 MOV ECX,ESI */
    s3_instruction(c, 0x004eb457u, 5u, 0xffffcbefe8ull, 0x0ull);
    {   /* 004eb457 CALL 0x4e804b */
        c->r[4] -= 4; wr32(c->r[4], 0x4eb45cu);
        CALL_FN(004e804b);
    }
    s3_verify_return(c, 0x004eb45cu);
    s3_instruction(c, 0x004eb45cu, 4u, 0x46683ull, 0x0ull);
    {   /* 004eb45c AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004eb460: ;
    s3_instruction(c, 0x004eb460u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004eb460 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x004eb463u, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 004eb463 MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x004eb466u, 1u, 0x5full, 0x0ull);
    {   /* 004eb466 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004eb467u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004eb467 MOV EAX,ESI */
    s3_instruction(c, 0x004eb469u, 1u, 0x5eull, 0x0ull);
    {   /* 004eb469 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004eb46au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004eb46a RET 0x4 */
}
void fn_004eb6ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004eb6ecu, 1u, 0x56ull, 0x0ull);
    {   /* 004eb6ec PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004eb6edu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004eb6ed MOV ESI,ECX */
    s3_instruction(c, 0x004eb6efu, 4u, 0x47e83ull, 0x0ull);
    {   /* 004eb6ef CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x004eb6f3u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004eb700; }  /* 004eb6f3 JE 0x4eb700 */
    s3_instruction(c, 0x004eb6f5u, 2u, 0x6aull, 0x0ull);
    {   /* 004eb6f5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004eb6f7u, 5u, 0xffffc920e8ull, 0x0ull);
    {   /* 004eb6f7 CALL 0x4e801c */
        c->r[4] -= 4; wr32(c->r[4], 0x4eb6fcu);
        recomp_call(c, 0x4e801cu);
    }
    s3_verify_return(c, 0x004eb6fcu);
    s3_instruction(c, 0x004eb6fcu, 4u, 0x46683ull, 0x0ull);
    {   /* 004eb6fc AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004eb700: ;
    s3_instruction(c, 0x004eb700u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004eb700 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004eb705u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004eb712; }  /* 004eb705 JE 0x4eb712 */
    s3_instruction(c, 0x004eb707u, 1u, 0x56ull, 0x0ull);
    {   /* 004eb707 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004eb708u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004eb708 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004eb70du, 5u, 0xfff17adbe8ull, 0x0ull);
    {   /* 004eb70d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4eb712u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004eb712u);
L_004eb712: ;
    s3_instruction(c, 0x004eb712u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004eb712 MOV EAX,ESI */
    s3_instruction(c, 0x004eb714u, 1u, 0x5eull, 0x0ull);
    {   /* 004eb714 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004eb715u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004eb715 RET 0x4 */
}
void fn_004eb8d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004eb8d5u, 1u, 0x56ull, 0x0ull);
    {   /* 004eb8d5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004eb8d6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004eb8d6 MOV ESI,ECX */
    s3_instruction(c, 0x004eb8d8u, 4u, 0x47e83ull, 0x0ull);
    {   /* 004eb8d8 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x004eb8dcu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004eb8e9; }  /* 004eb8dc JE 0x4eb8e9 */
    s3_instruction(c, 0x004eb8deu, 2u, 0x6aull, 0x0ull);
    {   /* 004eb8de PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004eb8e0u, 5u, 0xfff3d16be8ull, 0x0ull);
    {   /* 004eb8e0 CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x4eb8e5u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x004eb8e5u);
    s3_instruction(c, 0x004eb8e5u, 4u, 0x46683ull, 0x0ull);
    {   /* 004eb8e5 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004eb8e9: ;
    s3_instruction(c, 0x004eb8e9u, 1u, 0x5eull, 0x0ull);
    {   /* 004eb8e9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004eb8eau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004eb8ea RET */
}
void fn_004eb900(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004eb900u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 004eb900 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x004eb903u, 2u, 0xc085ull, 0x0ull);
    {   /* 004eb903 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004eb905u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004eb91c; }  /* 004eb905 JE 0x4eb91c */
    s3_instruction(c, 0x004eb907u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004eb907 MOV ECX,EAX */
    s3_instruction(c, 0x004eb909u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 004eb909 ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x004eb90cu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 004eb90c NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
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
    s3_instruction(c, 0x004eb90eu, 2u, 0xc91bull, 0x0ull);
    {   /* 004eb90e SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004eb910u, 2u, 0xc823ull, 0x0ull);
    {   /* 004eb910 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004eb912u, 3u, 0x4c183ull, 0x0ull);
    {   /* 004eb912 ADD ECX,0x4 */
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
    s3_instruction(c, 0x004eb915u, 1u, 0x51ull, 0x0ull);
    {   /* 004eb915 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004eb916u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 004eb916 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x4eb91cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004eb91cu);
L_004eb91c: ;
    s3_instruction(c, 0x004eb91cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004eb91c RET */
}
static void body_004ebc99(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x4ebd3du: goto L_004ebd3d;
    default: break;
    }
    s3_instruction(c, 0x004ebc99u, 1u, 0x55ull, 0x0ull);
    {   /* 004ebc99 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ebc9au, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 004ebc9a MOV EBP,ESP */
    s3_instruction(c, 0x004ebc9cu, 1u, 0x51ull, 0x0ull);
    {   /* 004ebc9c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ebc9du, 1u, 0x51ull, 0x0ull);
    {   /* 004ebc9d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ebc9eu, 1u, 0x53ull, 0x0ull);
    {   /* 004ebc9e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ebc9fu, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 004ebc9f MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004ebca2u, 1u, 0x56ull, 0x0ull);
    {   /* 004ebca2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ebca3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004ebca3 MOV ESI,ECX */
    s3_instruction(c, 0x004ebca5u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 004ebca5 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x004ebca8u, 2u, 0xc33bull, 0x0ull);
    {   /* 004ebca8 CMP EAX,EBX */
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
    s3_instruction(c, 0x004ebcaau, 1u, 0x57ull, 0x0ull);
    {   /* 004ebcaa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ebcabu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ebcb7; }  /* 004ebcab JNE 0x4ebcb7 */
    s3_instruction(c, 0x004ebcadu, 4u, 0x47e83ull, 0x0ull);
    {   /* 004ebcad CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x004ebcb1u, 6u, 0x86850full, 0x0ull);
    if (!c->eflags_zf) { goto L_004ebd3d; }  /* 004ebcb1 JNE 0x4ebd3d */
L_004ebcb7: ;
    s3_instruction(c, 0x004ebcb7u, 3u, 0x47e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x4u));  /* 004ebcb7 MOV EDI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004ebcbau, 3u, 0xc75ffull, 0x0ull);
    {   /* 004ebcba PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ebcbdu, 3u, 0x87048dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[0] * 4u);  /* 004ebcbd LEA EAX,dword ptr [EDI + EAX*0x4] */
    s3_instruction(c, 0x004ebcc0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004ebcc0 MOV ECX,ESI */
    s3_instruction(c, 0x004ebcc2u, 3u, 0xf87d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[7]));  /* 004ebcc2 MOV dword ptr [EBP + -0x8],EDI */
    s3_instruction(c, 0x004ebcc5u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 004ebcc5 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x004ebcc8u, 3u, 0x85e89ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[3]));  /* 004ebcc8 MOV dword ptr [ESI + 0x8],EBX */
    s3_instruction(c, 0x004ebccbu, 5u, 0xfff88c2de8ull, 0x0ull);
    {   /* 004ebccb CALL 0x4748fd */
        c->r[4] -= 4; wr32(c->r[4], 0x4ebcd0u);
        CALL_FN(004748fd);
    }
    s3_verify_return(c, 0x004ebcd0u);
    s3_instruction(c, 0x004ebcd0u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 004ebcd0 MOV EAX,EBX */
    s3_instruction(c, 0x004ebcd2u, 3u, 0x2e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 004ebcd2 SHL EAX,0x2 */
    s3_instruction(c, 0x004ebcd5u, 1u, 0x50ull, 0x0ull);
    {   /* 004ebcd5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ebcd6u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004ebcd6 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004ebcdbu, 5u, 0xfff17385e8ull, 0x0ull);
    {   /* 004ebcdb CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ebce0u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x004ebce0u);
    TAIL_FN2(004ebce0); return;
L_004ebd3d: ;
    s3_instruction(c, 0x004ebd3du, 1u, 0x5full, 0x0ull);
    {   /* 004ebd3d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004ebd3eu, 1u, 0x5eull, 0x0ull);
    {   /* 004ebd3e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004ebd3fu, 1u, 0x5bull, 0x0ull);
    {   /* 004ebd3f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004ebd40u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004ebd40 LEAVE */
    s3_instruction(c, 0x004ebd41u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004ebd41 RET 0x8 */
}
void fn_004ebc99(X86 *RECOMP_CTX c) { body_004ebc99(c, 0u); }
void fn_004ebd3d(X86 *RECOMP_CTX c) { body_004ebc99(c, 0x4ebd3du); }
void fn_004ebce0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ebce0u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 004ebce0 MOV EBX,EAX */
    s3_instruction(c, 0x004ebce2u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004ebce2 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004ebce5u, 3u, 0x2e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 004ebce5 SHL EAX,0x2 */
    s3_instruction(c, 0x004ebce8u, 1u, 0x50ull, 0x0ull);
    {   /* 004ebce8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ebce9u, 2u, 0x6aull, 0x0ull);
    {   /* 004ebce9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ebcebu, 1u, 0x53ull, 0x0ull);
    {   /* 004ebceb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ebcecu, 3u, 0x45e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[3]));  /* 004ebcec MOV dword ptr [ESI + 0x4],EBX */
    s3_instruction(c, 0x004ebcefu, 5u, 0x57534ce8ull, 0x0ull);
    {   /* 004ebcef CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ebcf4u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x004ebcf4u);
    s3_instruction(c, 0x004ebcf4u, 3u, 0xcc483ull, 0x0ull);
    {   /* 004ebcf4 ADD ESP,0xc */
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
    s3_instruction(c, 0x004ebcf7u, 2u, 0xff85ull, 0x0ull);
    {   /* 004ebcf7 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ebcf9u, 2u, 0x4274ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(004ebd3d); return; }  /* 004ebcf9 JE 0x4ebd3d */
L_004ebcfb: ;
    s3_instruction(c, 0x004ebcfbu, 3u, 0xfc7d3bull, 0x0ull);
    {   /* 004ebcfb CMP EDI,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ebcfeu, 2u, 0x3073ull, 0x0ull);
    if (!c->eflags_cf) { goto L_004ebd30; }  /* 004ebcfe JAE 0x4ebd30 */
    s3_instruction(c, 0x004ebd00u, 2u, 0x378bull, 0x0ull);
    c->r[6] = rd32(c->r[7]);  /* 004ebd00 MOV ESI,dword ptr [EDI] */
    s3_instruction(c, 0x004ebd02u, 3u, 0x4c783ull, 0x0ull);
    {   /* 004ebd02 ADD EDI,0x4 */
        uint32_t a_ = c->r[7], b_ = 0x4u;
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
    s3_instruction(c, 0x004ebd05u, 2u, 0xf685ull, 0x0ull);
    {   /* 004ebd05 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ebd07u, 2u, 0xf274ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004ebcfb; }  /* 004ebd07 JE 0x4ebcfb */
L_004ebd09: ;
    s3_instruction(c, 0x004ebd09u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 004ebd09 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x004ebd0cu, 2u, 0x56aull, 0x0ull);
    {   /* 004ebd0c PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ebd0eu, 1u, 0x50ull, 0x0ull);
    {   /* 004ebd0e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ebd0fu, 5u, 0x5752f0e8ull, 0x0ull);
    {   /* 004ebd0f CALL 0xa61004 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ebd14u);
        recomp_call(c, 0xa61004u);
    }
    s3_verify_return(c, 0x004ebd14u);
    s3_instruction(c, 0x004ebd14u, 2u, 0xd233ull, 0x0ull);
    {   /* 004ebd14 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ebd16u, 3u, 0x875f7ull, 0x0ull);
    div32(c, (uint32_t)(rd32((c->r[5] + 0x8u))), 0x4ebd16u);  /* 004ebd16 DIV dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004ebd19u, 1u, 0x59ull, 0x0ull);
    {   /* 004ebd19 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ebd1au, 1u, 0x59ull, 0x0ull);
    {   /* 004ebd1a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ebd1bu, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 004ebd1b MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004ebd1eu, 2u, 0xc985ull, 0x0ull);
    {   /* 004ebd1e TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ebd20u, 3u, 0x93048dull, 0x0ull);
    c->r[0] = (c->r[3] + c->r[2] * 4u);  /* 004ebd20 LEA EAX,dword ptr [EBX + EDX*0x4] */
    s3_instruction(c, 0x004ebd23u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 004ebd23 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x004ebd25u, 3u, 0x45689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[2]));  /* 004ebd25 MOV dword ptr [ESI + 0x4],EDX */
    s3_instruction(c, 0x004ebd28u, 2u, 0x3089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 004ebd28 MOV dword ptr [EAX],ESI */
    s3_instruction(c, 0x004ebd2au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004ebd2a MOV ESI,ECX */
    s3_instruction(c, 0x004ebd2cu, 2u, 0xdb75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004ebd09; }  /* 004ebd2c JNE 0x4ebd09 */
    s3_instruction(c, 0x004ebd2eu, 2u, 0xcbebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004ebcfb;  /* 004ebd2e JMP 0x4ebcfb */
L_004ebd30: ;
    s3_instruction(c, 0x004ebd30u, 3u, 0xf875ffull, 0x0ull);
    {   /* 004ebd30 PUSH dword ptr [EBP + -0x8] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ebd33u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004ebd33 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004ebd38u, 5u, 0xfff174b0e8ull, 0x0ull);
    {   /* 004ebd38 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4ebd3du);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004ebd3du);
    TAIL_FN(004ebd3d); return;
}
static void body_004ebdf0(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x4ebe94u: goto L_004ebe94;
    default: break;
    }
    s3_instruction(c, 0x004ebdf0u, 1u, 0x55ull, 0x0ull);
    {   /* 004ebdf0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ebdf1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 004ebdf1 MOV EBP,ESP */
    s3_instruction(c, 0x004ebdf3u, 1u, 0x51ull, 0x0ull);
    {   /* 004ebdf3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ebdf4u, 1u, 0x51ull, 0x0ull);
    {   /* 004ebdf4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ebdf5u, 1u, 0x53ull, 0x0ull);
    {   /* 004ebdf5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ebdf6u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 004ebdf6 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004ebdf9u, 1u, 0x56ull, 0x0ull);
    {   /* 004ebdf9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ebdfau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004ebdfa MOV ESI,ECX */
    s3_instruction(c, 0x004ebdfcu, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 004ebdfc MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x004ebdffu, 2u, 0xc33bull, 0x0ull);
    {   /* 004ebdff CMP EAX,EBX */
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
    s3_instruction(c, 0x004ebe01u, 1u, 0x57ull, 0x0ull);
    {   /* 004ebe01 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ebe02u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ebe0e; }  /* 004ebe02 JNE 0x4ebe0e */
    s3_instruction(c, 0x004ebe04u, 4u, 0x47e83ull, 0x0ull);
    {   /* 004ebe04 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x004ebe08u, 6u, 0x86850full, 0x0ull);
    if (!c->eflags_zf) { goto L_004ebe94; }  /* 004ebe08 JNE 0x4ebe94 */
L_004ebe0e: ;
    s3_instruction(c, 0x004ebe0eu, 3u, 0x47e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x4u));  /* 004ebe0e MOV EDI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004ebe11u, 3u, 0xc75ffull, 0x0ull);
    {   /* 004ebe11 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ebe14u, 3u, 0x87048dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[0] * 4u);  /* 004ebe14 LEA EAX,dword ptr [EDI + EAX*0x4] */
    s3_instruction(c, 0x004ebe17u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004ebe17 MOV ECX,ESI */
    s3_instruction(c, 0x004ebe19u, 3u, 0xf87d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[7]));  /* 004ebe19 MOV dword ptr [EBP + -0x8],EDI */
    s3_instruction(c, 0x004ebe1cu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 004ebe1c MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x004ebe1fu, 3u, 0x85e89ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[3]));  /* 004ebe1f MOV dword ptr [ESI + 0x8],EBX */
    s3_instruction(c, 0x004ebe22u, 5u, 0xfff88bc0e8ull, 0x0ull);
    {   /* 004ebe22 CALL 0x4749e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ebe27u);
        CALL_FN(004749e7);
    }
    s3_verify_return(c, 0x004ebe27u);
    s3_instruction(c, 0x004ebe27u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 004ebe27 MOV EAX,EBX */
    s3_instruction(c, 0x004ebe29u, 3u, 0x2e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 004ebe29 SHL EAX,0x2 */
    s3_instruction(c, 0x004ebe2cu, 1u, 0x50ull, 0x0ull);
    {   /* 004ebe2c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ebe2du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004ebe2d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004ebe32u, 5u, 0xfff1722ee8ull, 0x0ull);
    {   /* 004ebe32 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ebe37u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x004ebe37u);
    TAIL_FN2(004ebe37); return;
L_004ebe94: ;
    s3_instruction(c, 0x004ebe94u, 1u, 0x5full, 0x0ull);
    {   /* 004ebe94 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004ebe95u, 1u, 0x5eull, 0x0ull);
    {   /* 004ebe95 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004ebe96u, 1u, 0x5bull, 0x0ull);
    {   /* 004ebe96 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004ebe97u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004ebe97 LEAVE */
    s3_instruction(c, 0x004ebe98u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004ebe98 RET 0x8 */
}
void fn_004ebdf0(X86 *RECOMP_CTX c) { body_004ebdf0(c, 0u); }
void fn_004ebe94(X86 *RECOMP_CTX c) { body_004ebdf0(c, 0x4ebe94u); }
void fn_004ebe37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ebe37u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 004ebe37 MOV EBX,EAX */
    s3_instruction(c, 0x004ebe39u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004ebe39 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004ebe3cu, 3u, 0x2e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 004ebe3c SHL EAX,0x2 */
    s3_instruction(c, 0x004ebe3fu, 1u, 0x50ull, 0x0ull);
    {   /* 004ebe3f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ebe40u, 2u, 0x6aull, 0x0ull);
    {   /* 004ebe40 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ebe42u, 1u, 0x53ull, 0x0ull);
    {   /* 004ebe42 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ebe43u, 3u, 0x45e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[3]));  /* 004ebe43 MOV dword ptr [ESI + 0x4],EBX */
    s3_instruction(c, 0x004ebe46u, 5u, 0x5751f5e8ull, 0x0ull);
    {   /* 004ebe46 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ebe4bu);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x004ebe4bu);
    s3_instruction(c, 0x004ebe4bu, 3u, 0xcc483ull, 0x0ull);
    {   /* 004ebe4b ADD ESP,0xc */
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
    s3_instruction(c, 0x004ebe4eu, 2u, 0xff85ull, 0x0ull);
    {   /* 004ebe4e TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ebe50u, 2u, 0x4274ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(004ebe94); return; }  /* 004ebe50 JE 0x4ebe94 */
L_004ebe52: ;
    s3_instruction(c, 0x004ebe52u, 3u, 0xfc7d3bull, 0x0ull);
    {   /* 004ebe52 CMP EDI,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ebe55u, 2u, 0x3073ull, 0x0ull);
    if (!c->eflags_cf) { goto L_004ebe87; }  /* 004ebe55 JAE 0x4ebe87 */
    s3_instruction(c, 0x004ebe57u, 2u, 0x378bull, 0x0ull);
    c->r[6] = rd32(c->r[7]);  /* 004ebe57 MOV ESI,dword ptr [EDI] */
    s3_instruction(c, 0x004ebe59u, 3u, 0x4c783ull, 0x0ull);
    {   /* 004ebe59 ADD EDI,0x4 */
        uint32_t a_ = c->r[7], b_ = 0x4u;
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
    s3_instruction(c, 0x004ebe5cu, 2u, 0xf685ull, 0x0ull);
    {   /* 004ebe5c TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ebe5eu, 2u, 0xf274ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004ebe52; }  /* 004ebe5e JE 0x4ebe52 */
L_004ebe60: ;
    s3_instruction(c, 0x004ebe60u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 004ebe60 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x004ebe63u, 2u, 0x56aull, 0x0ull);
    {   /* 004ebe63 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ebe65u, 1u, 0x50ull, 0x0ull);
    {   /* 004ebe65 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ebe66u, 5u, 0x575199e8ull, 0x0ull);
    {   /* 004ebe66 CALL 0xa61004 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ebe6bu);
        recomp_call(c, 0xa61004u);
    }
    s3_verify_return(c, 0x004ebe6bu);
    s3_instruction(c, 0x004ebe6bu, 2u, 0xd233ull, 0x0ull);
    {   /* 004ebe6b XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ebe6du, 3u, 0x875f7ull, 0x0ull);
    div32(c, (uint32_t)(rd32((c->r[5] + 0x8u))), 0x4ebe6du);  /* 004ebe6d DIV dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004ebe70u, 1u, 0x59ull, 0x0ull);
    {   /* 004ebe70 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ebe71u, 1u, 0x59ull, 0x0ull);
    {   /* 004ebe71 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ebe72u, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 004ebe72 MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004ebe75u, 2u, 0xc985ull, 0x0ull);
    {   /* 004ebe75 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ebe77u, 3u, 0x93048dull, 0x0ull);
    c->r[0] = (c->r[3] + c->r[2] * 4u);  /* 004ebe77 LEA EAX,dword ptr [EBX + EDX*0x4] */
    s3_instruction(c, 0x004ebe7au, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 004ebe7a MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x004ebe7cu, 3u, 0x45689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[2]));  /* 004ebe7c MOV dword ptr [ESI + 0x4],EDX */
    s3_instruction(c, 0x004ebe7fu, 2u, 0x3089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 004ebe7f MOV dword ptr [EAX],ESI */
    s3_instruction(c, 0x004ebe81u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004ebe81 MOV ESI,ECX */
    s3_instruction(c, 0x004ebe83u, 2u, 0xdb75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004ebe60; }  /* 004ebe83 JNE 0x4ebe60 */
    s3_instruction(c, 0x004ebe85u, 2u, 0xcbebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004ebe52;  /* 004ebe85 JMP 0x4ebe52 */
L_004ebe87: ;
    s3_instruction(c, 0x004ebe87u, 3u, 0xf875ffull, 0x0ull);
    {   /* 004ebe87 PUSH dword ptr [EBP + -0x8] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ebe8au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004ebe8a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004ebe8fu, 5u, 0xfff17359e8ull, 0x0ull);
    {   /* 004ebe8f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4ebe94u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004ebe94u);
    TAIL_FN(004ebe94); return;
}
void fn_004ebe9b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ebe9bu, 1u, 0x56ull, 0x0ull);
    {   /* 004ebe9b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ebe9cu, 2u, 0x6aull, 0x0ull);
    {   /* 004ebe9c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ebe9eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004ebe9e MOV ESI,ECX */
    s3_instruction(c, 0x004ebea0u, 5u, 0xf6be8ull, 0x0ull);
    {   /* 004ebea0 CALL 0x4ece10 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ebea5u);
        CALL_FN(004ece10);
    }
    s3_verify_return(c, 0x004ebea5u);
    s3_instruction(c, 0x004ebea5u, 1u, 0x59ull, 0x0ull);
    {   /* 004ebea5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ebea6u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 004ebea6 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x004ebeaau, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 004ebeaa MOV EDX,ECX */
    s3_instruction(c, 0x004ebeacu, 3u, 0xf0c183ull, 0x0ull);
    {   /* 004ebeac ADD ECX,-0x10 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x004ebeafu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 004ebeaf NEG EDX */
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
    s3_instruction(c, 0x004ebeb1u, 2u, 0xd21bull, 0x0ull);
    {   /* 004ebeb1 SBB EDX,EDX */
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
    s3_instruction(c, 0x004ebeb3u, 2u, 0xd123ull, 0x0ull);
    {   /* 004ebeb3 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ebeb5u, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 004ebeb5 MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x004ebeb9u, 3u, 0x85089ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[2]));  /* 004ebeb9 MOV dword ptr [EAX + 0x8],EDX */
    s3_instruction(c, 0x004ebebcu, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 004ebebc MOV EDX,ECX */
    s3_instruction(c, 0x004ebebeu, 3u, 0xf0c183ull, 0x0ull);
    {   /* 004ebebe ADD ECX,-0x10 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x004ebec1u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 004ebec1 NEG EDX */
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
    s3_instruction(c, 0x004ebec3u, 2u, 0xd21bull, 0x0ull);
    {   /* 004ebec3 SBB EDX,EDX */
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
    s3_instruction(c, 0x004ebec5u, 2u, 0xd123ull, 0x0ull);
    {   /* 004ebec5 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ebec7u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 004ebec7 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x004ebecau, 3u, 0x846ffull, 0x0ull);
    {   /* 004ebeca INC dword ptr [ESI + 0x8] */
        uint32_t ad_ = (c->r[6] + 0x8u);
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
    s3_instruction(c, 0x004ebecdu, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 004ebecd LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x004ebed0u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004ebed0 NEG EAX */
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
    s3_instruction(c, 0x004ebed2u, 2u, 0xc01bull, 0x0ull);
    {   /* 004ebed2 SBB EAX,EAX */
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
    s3_instruction(c, 0x004ebed4u, 2u, 0xc123ull, 0x0ull);
    {   /* 004ebed4 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ebed6u, 1u, 0x5eull, 0x0ull);
    {   /* 004ebed6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004ebed7u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004ebed7 RET 0x8 */
}
void fn_004ebeda(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ebedau, 1u, 0x56ull, 0x0ull);
    {   /* 004ebeda PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ebedbu, 2u, 0x6aull, 0x0ull);
    {   /* 004ebedb PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ebeddu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004ebedd MOV ESI,ECX */
    s3_instruction(c, 0x004ebedfu, 5u, 0xf98e8ull, 0x0ull);
    {   /* 004ebedf CALL 0x4ece7c */
        c->r[4] -= 4; wr32(c->r[4], 0x4ebee4u);
        CALL_FN(004ece7c);
    }
    s3_verify_return(c, 0x004ebee4u);
    s3_instruction(c, 0x004ebee4u, 1u, 0x59ull, 0x0ull);
    {   /* 004ebee4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ebee5u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 004ebee5 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x004ebee9u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 004ebee9 MOV EDX,ECX */
    s3_instruction(c, 0x004ebeebu, 3u, 0xf0c183ull, 0x0ull);
    {   /* 004ebeeb ADD ECX,-0x10 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x004ebeeeu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 004ebeee NEG EDX */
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
    s3_instruction(c, 0x004ebef0u, 2u, 0xd21bull, 0x0ull);
    {   /* 004ebef0 SBB EDX,EDX */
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
    s3_instruction(c, 0x004ebef2u, 2u, 0xd123ull, 0x0ull);
    {   /* 004ebef2 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ebef4u, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 004ebef4 MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x004ebef8u, 3u, 0x85089ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[2]));  /* 004ebef8 MOV dword ptr [EAX + 0x8],EDX */
    s3_instruction(c, 0x004ebefbu, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 004ebefb MOV EDX,ECX */
    s3_instruction(c, 0x004ebefdu, 3u, 0xf0c183ull, 0x0ull);
    {   /* 004ebefd ADD ECX,-0x10 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x004ebf00u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 004ebf00 NEG EDX */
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
    s3_instruction(c, 0x004ebf02u, 2u, 0xd21bull, 0x0ull);
    {   /* 004ebf02 SBB EDX,EDX */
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
    s3_instruction(c, 0x004ebf04u, 2u, 0xd123ull, 0x0ull);
    {   /* 004ebf04 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ebf06u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 004ebf06 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x004ebf09u, 3u, 0x846ffull, 0x0ull);
    {   /* 004ebf09 INC dword ptr [ESI + 0x8] */
        uint32_t ad_ = (c->r[6] + 0x8u);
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
    s3_instruction(c, 0x004ebf0cu, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 004ebf0c LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x004ebf0fu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004ebf0f NEG EAX */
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
    s3_instruction(c, 0x004ebf11u, 2u, 0xc01bull, 0x0ull);
    {   /* 004ebf11 SBB EAX,EAX */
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
    s3_instruction(c, 0x004ebf13u, 2u, 0xc123ull, 0x0ull);
    {   /* 004ebf13 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ebf15u, 1u, 0x5eull, 0x0ull);
    {   /* 004ebf15 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004ebf16u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004ebf16 RET 0x8 */
}
static void body_004ec1f7(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x4ec2dcu: goto L_004ec2dc;
    default: break;
    }
    s3_instruction(c, 0x004ec1f7u, 1u, 0x55ull, 0x0ull);
    {   /* 004ec1f7 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ec1f8u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 004ec1f8 MOV EBP,ESP */
    s3_instruction(c, 0x004ec1fau, 1u, 0x51ull, 0x0ull);
    {   /* 004ec1fa PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ec1fbu, 1u, 0x53ull, 0x0ull);
    {   /* 004ec1fb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ec1fcu, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 004ec1fc MOV EBX,ECX */
    s3_instruction(c, 0x004ec1feu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 004ec1fe MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x004ec200u, 2u, 0xc085ull, 0x0ull);
    {   /* 004ec200 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ec202u, 1u, 0x56ull, 0x0ull);
    {   /* 004ec202 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ec203u, 1u, 0x57ull, 0x0ull);
    {   /* 004ec203 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ec204u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 004ec204 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x004ec207u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ec20d; }  /* 004ec207 JNE 0x4ec20d */
    s3_instruction(c, 0x004ec209u, 2u, 0xff33ull, 0x0ull);
    {   /* 004ec209 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ec20bu, 2u, 0x3ebull, 0x0ull);
    goto L_004ec210;  /* 004ec20b JMP 0x4ec210 */
L_004ec20d: ;
    s3_instruction(c, 0x004ec20du, 3u, 0xfc788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0xfffffffcu));  /* 004ec20d MOV EDI,dword ptr [EAX + -0x4] */
L_004ec210: ;
    s3_instruction(c, 0x004ec210u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 004ec210 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004ec213u, 2u, 0xf73bull, 0x0ull);
    {   /* 004ec213 CMP ESI,EDI */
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
    s3_instruction(c, 0x004ec215u, 2u, 0x2577ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_004ec23c; }  /* 004ec215 JA 0x4ec23c */
    s3_instruction(c, 0x004ec217u, 3u, 0xf80c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[7] * 8u);  /* 004ec217 LEA ECX,dword ptr [EAX + EDI*0x8] */
    s3_instruction(c, 0x004ec21au, 3u, 0xf03c8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[6] * 8u);  /* 004ec21a LEA EDI,dword ptr [EAX + ESI*0x8] */
    s3_instruction(c, 0x004ec21du, 2u, 0xf93bull, 0x0ull);
    {   /* 004ec21d CMP EDI,ECX */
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
    s3_instruction(c, 0x004ec21fu, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 004ec21f MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x004ec222u, 6u, 0xb7830full, 0x0ull);
    if (!c->eflags_cf) { goto L_004ec2df; }  /* 004ec222 JAE 0x4ec2df */
L_004ec228: ;
    s3_instruction(c, 0x004ec228u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004ec228 MOV ECX,EDI */
    s3_instruction(c, 0x004ec22au, 5u, 0xffffbda4e8ull, 0x0ull);
    {   /* 004ec22a CALL 0x4e7fd3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ec22fu);
        CALL_FN(004e7fd3);
    }
    s3_verify_return(c, 0x004ec22fu);
    s3_instruction(c, 0x004ec22fu, 3u, 0x8c783ull, 0x0ull);
    {   /* 004ec22f ADD EDI,0x8 */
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
    s3_instruction(c, 0x004ec232u, 3u, 0x87d3bull, 0x0ull);
    {   /* 004ec232 CMP EDI,dword ptr [EBP + 0x8] */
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
    s3_instruction(c, 0x004ec235u, 2u, 0xf172ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_004ec228; }  /* 004ec235 JB 0x4ec228 */
    s3_instruction(c, 0x004ec237u, 5u, 0xa3e9ull, 0x0ull);
    goto L_004ec2df;  /* 004ec237 JMP 0x4ec2df */
L_004ec23c: ;
    s3_instruction(c, 0x004ec23cu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004ec23c MOV ECX,EBX */
    s3_instruction(c, 0x004ec23eu, 5u, 0xaf1e8ull, 0x0ull);
    {   /* 004ec23e CALL 0x4ecd34 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ec243u);
        recomp_call(c, 0x4ecd34u);
    }
    s3_verify_return(c, 0x004ec243u);
    s3_instruction(c, 0x004ec243u, 2u, 0xf03bull, 0x0ull);
    {   /* 004ec243 CMP ESI,EAX */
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
    s3_instruction(c, 0x004ec245u, 2u, 0x2c77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_004ec273; }  /* 004ec245 JA 0x4ec273 */
    s3_instruction(c, 0x004ec247u, 4u, 0x20c45f6ull, 0x0ull);
    {   /* 004ec247 TEST byte ptr [EBP + 0xc],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ec24bu, 6u, 0x8e850full, 0x0ull);
    if (!c->eflags_zf) { goto L_004ec2df; }  /* 004ec24b JNE 0x4ec2df */
    s3_instruction(c, 0x004ec251u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 004ec251 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x004ec253u, 3u, 0xf00c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[6] * 8u);  /* 004ec253 LEA ECX,dword ptr [EAX + ESI*0x8] */
    s3_instruction(c, 0x004ec256u, 3u, 0xf8348dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[7] * 8u);  /* 004ec256 LEA ESI,dword ptr [EAX + EDI*0x8] */
    s3_instruction(c, 0x004ec259u, 2u, 0xf13bull, 0x0ull);
    {   /* 004ec259 CMP ESI,ECX */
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
    s3_instruction(c, 0x004ec25bu, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 004ec25b MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x004ec25eu, 2u, 0x7c73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_004ec2dc; }  /* 004ec25e JAE 0x4ec2dc */
L_004ec260: ;
    s3_instruction(c, 0x004ec260u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004ec260 MOV EAX,ESI */
    s3_instruction(c, 0x004ec262u, 1u, 0x50ull, 0x0ull);
    {   /* 004ec262 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ec263u, 3u, 0x8c683ull, 0x0ull);
    {   /* 004ec263 ADD ESI,0x8 */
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
    s3_instruction(c, 0x004ec266u, 5u, 0x625e8ull, 0x0ull);
    {   /* 004ec266 CALL 0x4ec890 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ec26bu);
        CALL_FN(004ec890);
    }
    s3_verify_return(c, 0x004ec26bu);
    s3_instruction(c, 0x004ec26bu, 3u, 0xc753bull, 0x0ull);
    {   /* 004ec26b CMP ESI,dword ptr [EBP + 0xc] */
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
    s3_instruction(c, 0x004ec26eu, 1u, 0x59ull, 0x0ull);
    {   /* 004ec26e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ec26fu, 2u, 0xef72ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_004ec260; }  /* 004ec26f JB 0x4ec260 */
    s3_instruction(c, 0x004ec271u, 2u, 0x69ebull, 0x0ull);
    goto L_004ec2dc;  /* 004ec271 JMP 0x4ec2dc */
L_004ec273: ;
    s3_instruction(c, 0x004ec273u, 7u, 0x4f5048dull, 0x0ull);
    c->r[0] = (c->r[6] * 8u + 0x4u);  /* 004ec273 LEA EAX,dword ptr [ESI*0x8 + 0x4] */
    s3_instruction(c, 0x004ec27au, 1u, 0x50ull, 0x0ull);
    {   /* 004ec27a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ec27bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004ec27b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004ec280u, 5u, 0xfff16de0e8ull, 0x0ull);
    {   /* 004ec280 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ec285u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x004ec285u);
    TAIL_FN2(004ec285); return;
L_004ec2dc: ;
    s3_instruction(c, 0x004ec2dcu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 004ec2dc MOV ESI,dword ptr [EBP + 0x8] */
L_004ec2df: ;
    s3_instruction(c, 0x004ec2dfu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 004ec2df MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x004ec2e1u, 2u, 0xc085ull, 0x0ull);
    {   /* 004ec2e1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ec2e3u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ec2e8; }  /* 004ec2e3 JE 0x4ec2e8 */
    s3_instruction(c, 0x004ec2e5u, 3u, 0xfc7089ull, 0x0ull);
    wr32((c->r[0] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 004ec2e5 MOV dword ptr [EAX + -0x4],ESI */
L_004ec2e8: ;
    s3_instruction(c, 0x004ec2e8u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 004ec2e8 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x004ec2eau, 1u, 0x5full, 0x0ull);
    {   /* 004ec2ea POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004ec2ebu, 1u, 0x5eull, 0x0ull);
    {   /* 004ec2eb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004ec2ecu, 1u, 0x5bull, 0x0ull);
    {   /* 004ec2ec POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004ec2edu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004ec2ed LEAVE */
    s3_instruction(c, 0x004ec2eeu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 004ec2ee RET 0xc */
}
void fn_004ec1f7(X86 *RECOMP_CTX c) { body_004ec1f7(c, 0u); }
void fn_004ec2dc(X86 *RECOMP_CTX c) { body_004ec1f7(c, 0x4ec2dcu); }
void fn_004ec285(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ec285u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004ec285 MOV ESI,EAX */
    s3_instruction(c, 0x004ec287u, 3u, 0x4c683ull, 0x0ull);
    {   /* 004ec287 ADD ESI,0x4 */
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
    s3_instruction(c, 0x004ec28au, 4u, 0x20c45f6ull, 0x0ull);
    {   /* 004ec28a TEST byte ptr [EBP + 0xc],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ec28eu, 2u, 0x1e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ec2ae; }  /* 004ec28e JNE 0x4ec2ae */
    s3_instruction(c, 0x004ec290u, 3u, 0xfe1c8dull, 0x0ull);
    c->r[3] = (c->r[6] + c->r[7] * 8u);  /* 004ec290 LEA EBX,dword ptr [ESI + EDI*0x8] */
    s3_instruction(c, 0x004ec293u, 2u, 0xcebull, 0x0ull);
    goto L_004ec2a1;  /* 004ec293 JMP 0x4ec2a1 */
L_004ec295: ;
    s3_instruction(c, 0x004ec295u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 004ec295 MOV EAX,EBX */
    s3_instruction(c, 0x004ec297u, 1u, 0x50ull, 0x0ull);
    {   /* 004ec297 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ec298u, 3u, 0x8c383ull, 0x0ull);
    {   /* 004ec298 ADD EBX,0x8 */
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
    s3_instruction(c, 0x004ec29bu, 5u, 0x5f0e8ull, 0x0ull);
    {   /* 004ec29b CALL 0x4ec890 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ec2a0u);
        CALL_FN(004ec890);
    }
    s3_verify_return(c, 0x004ec2a0u);
    s3_instruction(c, 0x004ec2a0u, 1u, 0x59ull, 0x0ull);
    {   /* 004ec2a0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_004ec2a1: ;
    s3_instruction(c, 0x004ec2a1u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004ec2a1 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004ec2a4u, 3u, 0xc6048dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[0] * 8u);  /* 004ec2a4 LEA EAX,dword ptr [ESI + EAX*0x8] */
    s3_instruction(c, 0x004ec2a7u, 2u, 0xd83bull, 0x0ull);
    {   /* 004ec2a7 CMP EBX,EAX */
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
    s3_instruction(c, 0x004ec2a9u, 2u, 0xea72ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_004ec295; }  /* 004ec2a9 JB 0x4ec295 */
    s3_instruction(c, 0x004ec2abu, 3u, 0xfc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffffcu));  /* 004ec2ab MOV EBX,dword ptr [EBP + -0x4] */
L_004ec2ae: ;
    s3_instruction(c, 0x004ec2aeu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 004ec2ae MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x004ec2b0u, 2u, 0xc085ull, 0x0ull);
    {   /* 004ec2b0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ec2b2u, 2u, 0x2674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ec2da; }  /* 004ec2b2 JE 0x4ec2da */
    s3_instruction(c, 0x004ec2b4u, 4u, 0x10c45f6ull, 0x0ull);
    {   /* 004ec2b4 TEST byte ptr [EBP + 0xc],0x1 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ec2b8u, 2u, 0x1075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ec2ca; }  /* 004ec2b8 JNE 0x4ec2ca */
    s3_instruction(c, 0x004ec2bau, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004ec2ba MOV ECX,EDI */
    s3_instruction(c, 0x004ec2bcu, 3u, 0x3e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x3u);  /* 004ec2bc SHL ECX,0x3 */
    s3_instruction(c, 0x004ec2bfu, 1u, 0x51ull, 0x0ull);
    {   /* 004ec2bf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ec2c0u, 1u, 0x50ull, 0x0ull);
    {   /* 004ec2c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ec2c1u, 1u, 0x56ull, 0x0ull);
    {   /* 004ec2c1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ec2c2u, 5u, 0x574939e8ull, 0x0ull);
    {   /* 004ec2c2 CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ec2c7u);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x004ec2c7u);
    s3_instruction(c, 0x004ec2c7u, 3u, 0xcc483ull, 0x0ull);
    {   /* 004ec2c7 ADD ESP,0xc */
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
L_004ec2ca: ;
    s3_instruction(c, 0x004ec2cau, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 004ec2ca MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x004ec2ccu, 3u, 0x4e883ull, 0x0ull);
    {   /* 004ec2cc SUB EAX,0x4 */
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
    s3_instruction(c, 0x004ec2cfu, 1u, 0x50ull, 0x0ull);
    {   /* 004ec2cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ec2d0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004ec2d0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004ec2d5u, 5u, 0xfff16f13e8ull, 0x0ull);
    {   /* 004ec2d5 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4ec2dau);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004ec2dau);
L_004ec2da: ;
    s3_instruction(c, 0x004ec2dau, 2u, 0x3389ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[6]));  /* 004ec2da MOV dword ptr [EBX],ESI */
    TAIL_FN(004ec2dc); return;
}
static void body_004ec2f1(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x4ec391u: goto L_004ec391;
    default: break;
    }
    s3_instruction(c, 0x004ec2f1u, 1u, 0x55ull, 0x0ull);
    {   /* 004ec2f1 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ec2f2u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 004ec2f2 MOV EBP,ESP */
    s3_instruction(c, 0x004ec2f4u, 1u, 0x51ull, 0x0ull);
    {   /* 004ec2f4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ec2f5u, 1u, 0x51ull, 0x0ull);
    {   /* 004ec2f5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ec2f6u, 1u, 0x53ull, 0x0ull);
    {   /* 004ec2f6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ec2f7u, 1u, 0x56ull, 0x0ull);
    {   /* 004ec2f7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ec2f8u, 1u, 0x57ull, 0x0ull);
    {   /* 004ec2f8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ec2f9u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004ec2f9 MOV EDI,ECX */
    s3_instruction(c, 0x004ec2fbu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 004ec2fb MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x004ec2fdu, 2u, 0xc085ull, 0x0ull);
    {   /* 004ec2fd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ec2ffu, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ec306; }  /* 004ec2ff JNE 0x4ec306 */
    s3_instruction(c, 0x004ec301u, 3u, 0xfc4521ull, 0x0ull);
    {   /* 004ec301 AND dword ptr [EBP + -0x4],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ec304u, 2u, 0x6ebull, 0x0ull);
    goto L_004ec30c;  /* 004ec304 JMP 0x4ec30c */
L_004ec306: ;
    s3_instruction(c, 0x004ec306u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 004ec306 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x004ec309u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 004ec309 MOV dword ptr [EBP + -0x4],ECX */
L_004ec30c: ;
    s3_instruction(c, 0x004ec30cu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 004ec30c MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004ec30fu, 3u, 0xfc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffffcu));  /* 004ec30f MOV EBX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x004ec312u, 2u, 0xf33bull, 0x0ull);
    {   /* 004ec312 CMP ESI,EBX */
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
    s3_instruction(c, 0x004ec314u, 2u, 0x877ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_004ec31e; }  /* 004ec314 JA 0x4ec31e */
    s3_instruction(c, 0x004ec316u, 3u, 0xf0048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[6] * 8u);  /* 004ec316 LEA EAX,dword ptr [EAX + ESI*0x8] */
    s3_instruction(c, 0x004ec319u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 004ec319 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x004ec31cu, 2u, 0x73ebull, 0x0ull);
    goto L_004ec391;  /* 004ec31c JMP 0x4ec391 */
L_004ec31e: ;
    s3_instruction(c, 0x004ec31eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004ec31e MOV ECX,EDI */
    s3_instruction(c, 0x004ec320u, 5u, 0xa26e8ull, 0x0ull);
    {   /* 004ec320 CALL 0x4ecd4b */
        c->r[4] -= 4; wr32(c->r[4], 0x4ec325u);
        CALL_FN(004ecd4b);
    }
    s3_verify_return(c, 0x004ec325u);
    s3_instruction(c, 0x004ec325u, 2u, 0xf03bull, 0x0ull);
    {   /* 004ec325 CMP ESI,EAX */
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
    s3_instruction(c, 0x004ec327u, 2u, 0x1077ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_004ec339; }  /* 004ec327 JA 0x4ec339 */
    s3_instruction(c, 0x004ec329u, 4u, 0x20c45f6ull, 0x0ull);
    {   /* 004ec329 TEST byte ptr [EBP + 0xc],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ec32du, 2u, 0x6275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ec391; }  /* 004ec32d JNE 0x4ec391 */
    s3_instruction(c, 0x004ec32fu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 004ec32f MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x004ec331u, 3u, 0xd8048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[3] * 8u);  /* 004ec331 LEA EAX,dword ptr [EAX + EBX*0x8] */
    s3_instruction(c, 0x004ec334u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 004ec334 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x004ec337u, 2u, 0x58ebull, 0x0ull);
    goto L_004ec391;  /* 004ec337 JMP 0x4ec391 */
L_004ec339: ;
    s3_instruction(c, 0x004ec339u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004ec339 MOV EAX,ESI */
    s3_instruction(c, 0x004ec33bu, 3u, 0x3e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x3u);  /* 004ec33b SHL EAX,0x3 */
    s3_instruction(c, 0x004ec33eu, 3u, 0x4c083ull, 0x0ull);
    {   /* 004ec33e ADD EAX,0x4 */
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
    s3_instruction(c, 0x004ec341u, 5u, 0xbf0b00bbull, 0x0ull);
    c->r[3] = 0xbf0b00u;  /* 004ec341 MOV EBX,0xbf0b00 */
    s3_instruction(c, 0x004ec346u, 1u, 0x50ull, 0x0ull);
    {   /* 004ec346 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ec347u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004ec347 MOV ECX,EBX */
    s3_instruction(c, 0x004ec349u, 5u, 0xfff16d17e8ull, 0x0ull);
    {   /* 004ec349 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ec34eu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x004ec34eu);
    TAIL_FN2(004ec34e); return;
L_004ec391: ;
    s3_instruction(c, 0x004ec391u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 004ec391 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x004ec393u, 2u, 0xc085ull, 0x0ull);
    {   /* 004ec393 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ec395u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ec39a; }  /* 004ec395 JE 0x4ec39a */
    s3_instruction(c, 0x004ec397u, 3u, 0xfc7089ull, 0x0ull);
    wr32((c->r[0] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 004ec397 MOV dword ptr [EAX + -0x4],ESI */
L_004ec39a: ;
    s3_instruction(c, 0x004ec39au, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 004ec39a MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x004ec39cu, 1u, 0x5full, 0x0ull);
    {   /* 004ec39c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004ec39du, 1u, 0x5eull, 0x0ull);
    {   /* 004ec39d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004ec39eu, 1u, 0x5bull, 0x0ull);
    {   /* 004ec39e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004ec39fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004ec39f LEAVE */
    s3_instruction(c, 0x004ec3a0u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 004ec3a0 RET 0xc */
}
void fn_004ec2f1(X86 *RECOMP_CTX c) { body_004ec2f1(c, 0u); }
void fn_004ec391(X86 *RECOMP_CTX c) { body_004ec2f1(c, 0x4ec391u); }
void fn_004ec34e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ec34eu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004ec34e MOV ESI,EAX */
    s3_instruction(c, 0x004ec350u, 3u, 0x4c683ull, 0x0ull);
    {   /* 004ec350 ADD ESI,0x4 */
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
    s3_instruction(c, 0x004ec353u, 4u, 0x20c45f6ull, 0x0ull);
    {   /* 004ec353 TEST byte ptr [EBP + 0xc],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ec357u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ec362; }  /* 004ec357 JNE 0x4ec362 */
    s3_instruction(c, 0x004ec359u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 004ec359 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x004ec35cu, 3u, 0xc6048dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[0] * 8u);  /* 004ec35c LEA EAX,dword ptr [ESI + EAX*0x8] */
    s3_instruction(c, 0x004ec35fu, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 004ec35f MOV dword ptr [EBP + -0x8],EAX */
L_004ec362: ;
    s3_instruction(c, 0x004ec362u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 004ec362 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x004ec364u, 2u, 0xc085ull, 0x0ull);
    {   /* 004ec364 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ec366u, 2u, 0x2474ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ec38c; }  /* 004ec366 JE 0x4ec38c */
    s3_instruction(c, 0x004ec368u, 4u, 0x10c45f6ull, 0x0ull);
    {   /* 004ec368 TEST byte ptr [EBP + 0xc],0x1 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ec36cu, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ec37f; }  /* 004ec36c JNE 0x4ec37f */
    s3_instruction(c, 0x004ec36eu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 004ec36e MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x004ec371u, 3u, 0x3e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x3u);  /* 004ec371 SHL ECX,0x3 */
    s3_instruction(c, 0x004ec374u, 1u, 0x51ull, 0x0ull);
    {   /* 004ec374 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ec375u, 1u, 0x50ull, 0x0ull);
    {   /* 004ec375 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ec376u, 1u, 0x56ull, 0x0ull);
    {   /* 004ec376 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ec377u, 5u, 0x574884e8ull, 0x0ull);
    {   /* 004ec377 CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ec37cu);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x004ec37cu);
    s3_instruction(c, 0x004ec37cu, 3u, 0xcc483ull, 0x0ull);
    {   /* 004ec37c ADD ESP,0xc */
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
L_004ec37f: ;
    s3_instruction(c, 0x004ec37fu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 004ec37f MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x004ec381u, 3u, 0x4e883ull, 0x0ull);
    {   /* 004ec381 SUB EAX,0x4 */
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
    s3_instruction(c, 0x004ec384u, 1u, 0x50ull, 0x0ull);
    {   /* 004ec384 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ec385u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004ec385 MOV ECX,EBX */
    s3_instruction(c, 0x004ec387u, 5u, 0xfff16e61e8ull, 0x0ull);
    {   /* 004ec387 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4ec38cu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004ec38cu);
L_004ec38c: ;
    s3_instruction(c, 0x004ec38cu, 2u, 0x3789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[6]));  /* 004ec38c MOV dword ptr [EDI],ESI */
    s3_instruction(c, 0x004ec38eu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 004ec38e MOV ESI,dword ptr [EBP + 0x8] */
    TAIL_FN(004ec391); return;
}
static void body_004ec3a3(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x4ec4a2u: goto L_004ec4a2;
    default: break;
    }
    s3_instruction(c, 0x004ec3a3u, 1u, 0x55ull, 0x0ull);
    {   /* 004ec3a3 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ec3a4u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 004ec3a4 MOV EBP,ESP */
    s3_instruction(c, 0x004ec3a6u, 1u, 0x51ull, 0x0ull);
    {   /* 004ec3a6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ec3a7u, 1u, 0x51ull, 0x0ull);
    {   /* 004ec3a7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ec3a8u, 1u, 0x53ull, 0x0ull);
    {   /* 004ec3a8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ec3a9u, 1u, 0x56ull, 0x0ull);
    {   /* 004ec3a9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ec3aau, 1u, 0x57ull, 0x0ull);
    {   /* 004ec3aa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ec3abu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004ec3ab MOV EDI,ECX */
    s3_instruction(c, 0x004ec3adu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 004ec3ad MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x004ec3afu, 2u, 0xc085ull, 0x0ull);
    {   /* 004ec3af TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ec3b1u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 004ec3b1 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x004ec3b4u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ec3ba; }  /* 004ec3b4 JNE 0x4ec3ba */
    s3_instruction(c, 0x004ec3b6u, 2u, 0xf633ull, 0x0ull);
    {   /* 004ec3b6 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ec3b8u, 2u, 0x3ebull, 0x0ull);
    goto L_004ec3bd;  /* 004ec3b8 JMP 0x4ec3bd */
L_004ec3ba: ;
    s3_instruction(c, 0x004ec3bau, 3u, 0xfc708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0xfffffffcu));  /* 004ec3ba MOV ESI,dword ptr [EAX + -0x4] */
L_004ec3bd: ;
    s3_instruction(c, 0x004ec3bdu, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 004ec3bd MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004ec3c0u, 2u, 0xde3bull, 0x0ull);
    {   /* 004ec3c0 CMP EBX,ESI */
        uint32_t a_ = c->r[3], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ec3c2u, 2u, 0x2b77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_004ec3ef; }  /* 004ec3c2 JA 0x4ec3ef */
    s3_instruction(c, 0x004ec3c4u, 3u, 0x760c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[6] * 2u);  /* 004ec3c4 LEA ECX,dword ptr [ESI + ESI*0x2] */
    s3_instruction(c, 0x004ec3c7u, 3u, 0x5b148dull, 0x0ull);
    c->r[2] = (c->r[3] + c->r[3] * 2u);  /* 004ec3c7 LEA EDX,dword ptr [EBX + EBX*0x2] */
    s3_instruction(c, 0x004ec3cau, 3u, 0x880c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[1] * 4u);  /* 004ec3ca LEA ECX,dword ptr [EAX + ECX*0x4] */
    s3_instruction(c, 0x004ec3cdu, 3u, 0x90348dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[2] * 4u);  /* 004ec3cd LEA ESI,dword ptr [EAX + EDX*0x4] */
    s3_instruction(c, 0x004ec3d0u, 2u, 0xf13bull, 0x0ull);
    {   /* 004ec3d0 CMP ESI,ECX */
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
    s3_instruction(c, 0x004ec3d2u, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 004ec3d2 MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x004ec3d5u, 6u, 0xca830full, 0x0ull);
    if (!c->eflags_cf) { goto L_004ec4a5; }  /* 004ec3d5 JAE 0x4ec4a5 */
L_004ec3db: ;
    s3_instruction(c, 0x004ec3dbu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004ec3db MOV ECX,ESI */
    s3_instruction(c, 0x004ec3ddu, 5u, 0xfffff4f3e8ull, 0x0ull);
    {   /* 004ec3dd CALL 0x4eb8d5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ec3e2u);
        CALL_FN(004eb8d5);
    }
    s3_verify_return(c, 0x004ec3e2u);
    s3_instruction(c, 0x004ec3e2u, 3u, 0xcc683ull, 0x0ull);
    {   /* 004ec3e2 ADD ESI,0xc */
        uint32_t a_ = c->r[6], b_ = 0xcu;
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
    s3_instruction(c, 0x004ec3e5u, 3u, 0xc753bull, 0x0ull);
    {   /* 004ec3e5 CMP ESI,dword ptr [EBP + 0xc] */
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
    s3_instruction(c, 0x004ec3e8u, 2u, 0xf172ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_004ec3db; }  /* 004ec3e8 JB 0x4ec3db */
    s3_instruction(c, 0x004ec3eau, 5u, 0xb6e9ull, 0x0ull);
    goto L_004ec4a5;  /* 004ec3ea JMP 0x4ec4a5 */
L_004ec3ef: ;
    s3_instruction(c, 0x004ec3efu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004ec3ef MOV ECX,EDI */
    s3_instruction(c, 0x004ec3f1u, 5u, 0x96ce8ull, 0x0ull);
    {   /* 004ec3f1 CALL 0x4ecd62 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ec3f6u);
        CALL_FN(004ecd62);
    }
    s3_verify_return(c, 0x004ec3f6u);
    s3_instruction(c, 0x004ec3f6u, 2u, 0xd83bull, 0x0ull);
    {   /* 004ec3f6 CMP EBX,EAX */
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
    s3_instruction(c, 0x004ec3f8u, 2u, 0x2e77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_004ec428; }  /* 004ec3f8 JA 0x4ec428 */
    s3_instruction(c, 0x004ec3fau, 4u, 0x20c45f6ull, 0x0ull);
    {   /* 004ec3fa TEST byte ptr [EBP + 0xc],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ec3feu, 6u, 0xa1850full, 0x0ull);
    if (!c->eflags_zf) { goto L_004ec4a5; }  /* 004ec3fe JNE 0x4ec4a5 */
    s3_instruction(c, 0x004ec404u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 004ec404 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x004ec406u, 3u, 0x5b0c8dull, 0x0ull);
    c->r[1] = (c->r[3] + c->r[3] * 2u);  /* 004ec406 LEA ECX,dword ptr [EBX + EBX*0x2] */
    s3_instruction(c, 0x004ec409u, 3u, 0x883c8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[1] * 4u);  /* 004ec409 LEA EDI,dword ptr [EAX + ECX*0x4] */
    s3_instruction(c, 0x004ec40cu, 3u, 0x760c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[6] * 2u);  /* 004ec40c LEA ECX,dword ptr [ESI + ESI*0x2] */
    s3_instruction(c, 0x004ec40fu, 3u, 0x88348dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[1] * 4u);  /* 004ec40f LEA ESI,dword ptr [EAX + ECX*0x4] */
L_004ec412: ;
    s3_instruction(c, 0x004ec412u, 2u, 0xf73bull, 0x0ull);
    {   /* 004ec412 CMP ESI,EDI */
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
    s3_instruction(c, 0x004ec414u, 6u, 0x88830full, 0x0ull);
    if (!c->eflags_cf) { goto L_004ec4a2; }  /* 004ec414 JAE 0x4ec4a2 */
    s3_instruction(c, 0x004ec41au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004ec41a MOV EAX,ESI */
    s3_instruction(c, 0x004ec41cu, 1u, 0x50ull, 0x0ull);
    {   /* 004ec41c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ec41du, 3u, 0xcc683ull, 0x0ull);
    {   /* 004ec41d ADD ESI,0xc */
        uint32_t a_ = c->r[6], b_ = 0xcu;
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
    s3_instruction(c, 0x004ec420u, 5u, 0x47be8ull, 0x0ull);
    {   /* 004ec420 CALL 0x4ec8a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ec425u);
        CALL_FN(004ec8a0);
    }
    s3_verify_return(c, 0x004ec425u);
    s3_instruction(c, 0x004ec425u, 1u, 0x59ull, 0x0ull);
    {   /* 004ec425 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ec426u, 2u, 0xeaebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004ec412;  /* 004ec426 JMP 0x4ec412 */
L_004ec428: ;
    s3_instruction(c, 0x004ec428u, 3u, 0x5b3c8dull, 0x0ull);
    c->r[7] = (c->r[3] + c->r[3] * 2u);  /* 004ec428 LEA EDI,dword ptr [EBX + EBX*0x2] */
    s3_instruction(c, 0x004ec42bu, 3u, 0x2e7c1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0x2u);  /* 004ec42b SHL EDI,0x2 */
    s3_instruction(c, 0x004ec42eu, 3u, 0x4478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x4u);  /* 004ec42e LEA EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x004ec431u, 1u, 0x50ull, 0x0ull);
    {   /* 004ec431 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ec432u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004ec432 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004ec437u, 5u, 0xfff16c29e8ull, 0x0ull);
    {   /* 004ec437 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ec43cu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x004ec43cu);
    TAIL_FN2(004ec43c); return;
L_004ec4a2: ;
    s3_instruction(c, 0x004ec4a2u, 3u, 0xfc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 004ec4a2 MOV EDI,dword ptr [EBP + -0x4] */
L_004ec4a5: ;
    s3_instruction(c, 0x004ec4a5u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 004ec4a5 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x004ec4a7u, 2u, 0xc085ull, 0x0ull);
    {   /* 004ec4a7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ec4a9u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ec4ae; }  /* 004ec4a9 JE 0x4ec4ae */
    s3_instruction(c, 0x004ec4abu, 3u, 0xfc5889ull, 0x0ull);
    wr32((c->r[0] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 004ec4ab MOV dword ptr [EAX + -0x4],EBX */
L_004ec4ae: ;
    s3_instruction(c, 0x004ec4aeu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 004ec4ae MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x004ec4b0u, 1u, 0x5full, 0x0ull);
    {   /* 004ec4b0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004ec4b1u, 1u, 0x5eull, 0x0ull);
    {   /* 004ec4b1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004ec4b2u, 1u, 0x5bull, 0x0ull);
    {   /* 004ec4b2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004ec4b3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004ec4b3 LEAVE */
    s3_instruction(c, 0x004ec4b4u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 004ec4b4 RET 0xc */
}
void fn_004ec3a3(X86 *RECOMP_CTX c) { body_004ec3a3(c, 0u); }
void fn_004ec4a2(X86 *RECOMP_CTX c) { body_004ec3a3(c, 0x4ec4a2u); }
void fn_004ec43c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ec43cu, 3u, 0x4c083ull, 0x0ull);
    {   /* 004ec43c ADD EAX,0x4 */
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
    s3_instruction(c, 0x004ec43fu, 4u, 0x20c45f6ull, 0x0ull);
    {   /* 004ec43f TEST byte ptr [EBP + 0xc],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ec443u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 004ec443 MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x004ec446u, 2u, 0x2575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ec46d; }  /* 004ec446 JNE 0x4ec46d */
    s3_instruction(c, 0x004ec448u, 3u, 0x760c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[6] * 2u);  /* 004ec448 LEA ECX,dword ptr [ESI + ESI*0x2] */
    s3_instruction(c, 0x004ec44bu, 3u, 0x880c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[1] * 4u);  /* 004ec44b LEA ECX,dword ptr [EAX + ECX*0x4] */
    s3_instruction(c, 0x004ec44eu, 2u, 0xf803ull, 0x0ull);
    {   /* 004ec44e ADD EDI,EAX */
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
    s3_instruction(c, 0x004ec450u, 2u, 0xcf3bull, 0x0ull);
    {   /* 004ec450 CMP ECX,EDI */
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
    s3_instruction(c, 0x004ec452u, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 004ec452 MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x004ec455u, 2u, 0x1673ull, 0x0ull);
    if (!c->eflags_cf) { goto L_004ec46d; }  /* 004ec455 JAE 0x4ec46d */
L_004ec457: ;
    s3_instruction(c, 0x004ec457u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004ec457 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004ec45au, 4u, 0xc084583ull, 0x0ull);
    {   /* 004ec45a ADD dword ptr [EBP + 0x8],0xc */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0xcu;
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
    s3_instruction(c, 0x004ec45eu, 1u, 0x50ull, 0x0ull);
    {   /* 004ec45e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ec45fu, 5u, 0x43ce8ull, 0x0ull);
    {   /* 004ec45f CALL 0x4ec8a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ec464u);
        CALL_FN(004ec8a0);
    }
    s3_verify_return(c, 0x004ec464u);
    s3_instruction(c, 0x004ec464u, 3u, 0x87d39ull, 0x0ull);
    {   /* 004ec464 CMP dword ptr [EBP + 0x8],EDI */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x004ec467u, 1u, 0x59ull, 0x0ull);
    {   /* 004ec467 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ec468u, 2u, 0xed72ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_004ec457; }  /* 004ec468 JB 0x4ec457 */
    s3_instruction(c, 0x004ec46au, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 004ec46a MOV EAX,dword ptr [EBP + -0x8] */
L_004ec46d: ;
    s3_instruction(c, 0x004ec46du, 3u, 0xfc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 004ec46d MOV EDI,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x004ec470u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 004ec470 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x004ec472u, 2u, 0xc985ull, 0x0ull);
    {   /* 004ec472 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ec474u, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ec4a0; }  /* 004ec474 JE 0x4ec4a0 */
    s3_instruction(c, 0x004ec476u, 4u, 0x10c45f6ull, 0x0ull);
    {   /* 004ec476 TEST byte ptr [EBP + 0xc],0x1 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ec47au, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ec48d; }  /* 004ec47a JNE 0x4ec48d */
    s3_instruction(c, 0x004ec47cu, 3u, 0x76148dull, 0x0ull);
    c->r[2] = (c->r[6] + c->r[6] * 2u);  /* 004ec47c LEA EDX,dword ptr [ESI + ESI*0x2] */
    s3_instruction(c, 0x004ec47fu, 3u, 0x2e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x2u);  /* 004ec47f SHL EDX,0x2 */
    s3_instruction(c, 0x004ec482u, 1u, 0x52ull, 0x0ull);
    {   /* 004ec482 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ec483u, 1u, 0x51ull, 0x0ull);
    {   /* 004ec483 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ec484u, 1u, 0x50ull, 0x0ull);
    {   /* 004ec484 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ec485u, 5u, 0x574776e8ull, 0x0ull);
    {   /* 004ec485 CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ec48au);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x004ec48au);
    s3_instruction(c, 0x004ec48au, 3u, 0xcc483ull, 0x0ull);
    {   /* 004ec48a ADD ESP,0xc */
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
L_004ec48d: ;
    s3_instruction(c, 0x004ec48du, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 004ec48d MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x004ec48fu, 3u, 0x4e883ull, 0x0ull);
    {   /* 004ec48f SUB EAX,0x4 */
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
    s3_instruction(c, 0x004ec492u, 1u, 0x50ull, 0x0ull);
    {   /* 004ec492 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ec493u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004ec493 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004ec498u, 5u, 0xfff16d50e8ull, 0x0ull);
    {   /* 004ec498 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4ec49du);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004ec49du);
    s3_instruction(c, 0x004ec49du, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 004ec49d MOV EAX,dword ptr [EBP + -0x8] */
L_004ec4a0: ;
    s3_instruction(c, 0x004ec4a0u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 004ec4a0 MOV dword ptr [EDI],EAX */
    TAIL_FN(004ec4a2); return;
}
void fn_004ec606(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ec606u, 5u, 0xa86f90b8ull, 0x0ull);
    c->r[0] = 0xa86f90u;  /* 004ec606 MOV EAX,0xa86f90 */
    s3_instruction(c, 0x004ec60bu, 5u, 0x574588e8ull, 0x0ull);
    {   /* 004ec60b CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ec610u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004ec610u);
    s3_instruction(c, 0x004ec610u, 1u, 0x51ull, 0x0ull);
    {   /* 004ec610 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ec611u, 1u, 0x56ull, 0x0ull);
    {   /* 004ec611 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ec612u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004ec612 MOV ESI,ECX */
    s3_instruction(c, 0x004ec614u, 1u, 0x57ull, 0x0ull);
    {   /* 004ec614 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ec615u, 3u, 0xc7e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xcu);  /* 004ec615 LEA EDI,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004ec618u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004ec618 MOV ECX,EDI */
    s3_instruction(c, 0x004ec61au, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 004ec61a MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x004ec61du, 5u, 0xfff16b44e8ull, 0x0ull);
    {   /* 004ec61d CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ec622u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x004ec622u);
    s3_instruction(c, 0x004ec622u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004ec622 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ec626u, 4u, 0x147e83ull, 0x0ull);
    {   /* 004ec626 CMP dword ptr [ESI + 0x14],0x0 */
        uint32_t ad_ = (c->r[6] + 0x14u);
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
    s3_instruction(c, 0x004ec62au, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ec63a; }  /* 004ec62a JNE 0x4ec63a */
    s3_instruction(c, 0x004ec62cu, 2u, 0x106aull, 0x0ull);
    {   /* 004ec62c PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ec62eu, 2u, 0x106aull, 0x0ull);
    {   /* 004ec62e PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ec630u, 5u, 0xfff16b61e8ull, 0x0ull);
    {   /* 004ec630 CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ec635u);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x004ec635u);
    s3_instruction(c, 0x004ec635u, 1u, 0x59ull, 0x0ull);
    {   /* 004ec635 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ec636u, 1u, 0x59ull, 0x0ull);
    {   /* 004ec636 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ec637u, 3u, 0x144689ull, 0x0ull);
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[0]));  /* 004ec637 MOV dword ptr [ESI + 0x14],EAX */
L_004ec63a: ;
    s3_instruction(c, 0x004ec63au, 3u, 0x14468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x14u));  /* 004ec63a MOV EAX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x004ec63du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004ec63d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004ec63fu, 3u, 0x144e89ull, 0x0ull);
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[1]));  /* 004ec63f MOV dword ptr [ESI + 0x14],ECX */
    s3_instruction(c, 0x004ec642u, 3u, 0x44fffull, 0x0ull);
    {   /* 004ec642 DEC dword ptr [EDI + 0x4] */
        uint32_t ad_ = (c->r[7] + 0x4u);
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
    s3_instruction(c, 0x004ec645u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ec64a; }  /* 004ec645 JNE 0x4ec64a */
    s3_instruction(c, 0x004ec647u, 3u, 0x2783ull, 0x0ull);
    {   /* 004ec647 AND dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004ec64a: ;
    s3_instruction(c, 0x004ec64au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004ec64a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004ec64du, 1u, 0x5full, 0x0ull);
    {   /* 004ec64d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004ec64eu, 1u, 0x5eull, 0x0ull);
    {   /* 004ec64e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004ec64fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004ec64f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004ec656u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004ec656 LEAVE */
    s3_instruction(c, 0x004ec657u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004ec657 RET */
}
void fn_004ec6a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ec6a9u, 5u, 0xa86fb8b8ull, 0x0ull);
    c->r[0] = 0xa86fb8u;  /* 004ec6a9 MOV EAX,0xa86fb8 */
    s3_instruction(c, 0x004ec6aeu, 5u, 0x5744e5e8ull, 0x0ull);
    {   /* 004ec6ae CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ec6b3u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004ec6b3u);
    s3_instruction(c, 0x004ec6b3u, 1u, 0x51ull, 0x0ull);
    {   /* 004ec6b3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ec6b4u, 1u, 0x56ull, 0x0ull);
    {   /* 004ec6b4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ec6b5u, 1u, 0x57ull, 0x0ull);
    {   /* 004ec6b5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ec6b6u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004ec6b6 MOV EDI,ECX */
    s3_instruction(c, 0x004ec6b8u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 004ec6b8 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x004ec6bbu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004ec6bb MOV ECX,ESI */
    s3_instruction(c, 0x004ec6bdu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 004ec6bd MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x004ec6c0u, 5u, 0xfff16aa1e8ull, 0x0ull);
    {   /* 004ec6c0 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ec6c5u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x004ec6c5u);
    s3_instruction(c, 0x004ec6c5u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004ec6c5 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ec6c9u, 3u, 0x14c783ull, 0x0ull);
    {   /* 004ec6c9 ADD EDI,0x14 */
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
    s3_instruction(c, 0x004ec6ccu, 3u, 0x3f83ull, 0x0ull);
    {   /* 004ec6cc CMP dword ptr [EDI],0x0 */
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
    s3_instruction(c, 0x004ec6cfu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ec6de; }  /* 004ec6cf JNE 0x4ec6de */
    s3_instruction(c, 0x004ec6d1u, 2u, 0x106aull, 0x0ull);
    {   /* 004ec6d1 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ec6d3u, 2u, 0x146aull, 0x0ull);
    {   /* 004ec6d3 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ec6d5u, 5u, 0xfff16abce8ull, 0x0ull);
    {   /* 004ec6d5 CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ec6dau);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x004ec6dau);
    s3_instruction(c, 0x004ec6dau, 1u, 0x59ull, 0x0ull);
    {   /* 004ec6da POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ec6dbu, 1u, 0x59ull, 0x0ull);
    {   /* 004ec6db POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ec6dcu, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 004ec6dc MOV dword ptr [EDI],EAX */
L_004ec6de: ;
    s3_instruction(c, 0x004ec6deu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 004ec6de MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x004ec6e0u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004ec6e0 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004ec6e2u, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 004ec6e2 MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x004ec6e4u, 3u, 0x44effull, 0x0ull);
    {   /* 004ec6e4 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x004ec6e7u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ec6ec; }  /* 004ec6e7 JNE 0x4ec6ec */
    s3_instruction(c, 0x004ec6e9u, 3u, 0x2683ull, 0x0ull);
    {   /* 004ec6e9 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004ec6ec: ;
    s3_instruction(c, 0x004ec6ecu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004ec6ec MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004ec6efu, 1u, 0x5full, 0x0ull);
    {   /* 004ec6ef POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004ec6f0u, 1u, 0x5eull, 0x0ull);
    {   /* 004ec6f0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004ec6f1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004ec6f1 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004ec6f8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004ec6f8 LEAVE */
    s3_instruction(c, 0x004ec6f9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004ec6f9 RET */
}
void fn_004ec83f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ec83fu, 5u, 0xa8701cb8ull, 0x0ull);
    c->r[0] = 0xa8701cu;  /* 004ec83f MOV EAX,0xa8701c */
    s3_instruction(c, 0x004ec844u, 5u, 0x57434fe8ull, 0x0ull);
    {   /* 004ec844 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ec849u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004ec849u);
    s3_instruction(c, 0x004ec849u, 1u, 0x51ull, 0x0ull);
    {   /* 004ec849 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ec84au, 1u, 0x56ull, 0x0ull);
    {   /* 004ec84a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ec84bu, 1u, 0x57ull, 0x0ull);
    {   /* 004ec84b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ec84cu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004ec84c MOV EDI,ECX */
    s3_instruction(c, 0x004ec84eu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 004ec84e LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x004ec851u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004ec851 MOV ECX,ESI */
    s3_instruction(c, 0x004ec853u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 004ec853 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x004ec856u, 5u, 0xfff1690be8ull, 0x0ull);
    {   /* 004ec856 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ec85bu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x004ec85bu);
    s3_instruction(c, 0x004ec85bu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004ec85b AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ec85fu, 3u, 0x14c783ull, 0x0ull);
    {   /* 004ec85f ADD EDI,0x14 */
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
    s3_instruction(c, 0x004ec862u, 3u, 0x3f83ull, 0x0ull);
    {   /* 004ec862 CMP dword ptr [EDI],0x0 */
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
    s3_instruction(c, 0x004ec865u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ec874; }  /* 004ec865 JNE 0x4ec874 */
    s3_instruction(c, 0x004ec867u, 2u, 0x106aull, 0x0ull);
    {   /* 004ec867 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ec869u, 2u, 0x246aull, 0x0ull);
    {   /* 004ec869 PUSH 0x24 */
        uint32_t v_ = 0x24u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ec86bu, 5u, 0xfff16926e8ull, 0x0ull);
    {   /* 004ec86b CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ec870u);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x004ec870u);
    s3_instruction(c, 0x004ec870u, 1u, 0x59ull, 0x0ull);
    {   /* 004ec870 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ec871u, 1u, 0x59ull, 0x0ull);
    {   /* 004ec871 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ec872u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 004ec872 MOV dword ptr [EDI],EAX */
L_004ec874: ;
    s3_instruction(c, 0x004ec874u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 004ec874 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x004ec876u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004ec876 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004ec878u, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 004ec878 MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x004ec87au, 3u, 0x44effull, 0x0ull);
    {   /* 004ec87a DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x004ec87du, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ec882; }  /* 004ec87d JNE 0x4ec882 */
    s3_instruction(c, 0x004ec87fu, 3u, 0x2683ull, 0x0ull);
    {   /* 004ec87f AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004ec882: ;
    s3_instruction(c, 0x004ec882u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004ec882 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004ec885u, 1u, 0x5full, 0x0ull);
    {   /* 004ec885 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004ec886u, 1u, 0x5eull, 0x0ull);
    {   /* 004ec886 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004ec887u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004ec887 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004ec88eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004ec88e LEAVE */
    s3_instruction(c, 0x004ec88fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004ec88f RET */
}
void fn_004ec890(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ec890u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 004ec890 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x004ec894u, 2u, 0xc085ull, 0x0ull);
    {   /* 004ec894 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ec896u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ec89d; }  /* 004ec896 JE 0x4ec89d */
    s3_instruction(c, 0x004ec898u, 4u, 0x46083ull, 0x0ull);
    {   /* 004ec898 AND dword ptr [EAX + 0x4],0x0 */
        uint32_t ad_ = (c->r[0] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ec89cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004ec89c RET */
L_004ec89d: ;
    s3_instruction(c, 0x004ec89du, 2u, 0xc033ull, 0x0ull);
    {   /* 004ec89d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ec89fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004ec89f RET */
}
void fn_004ec8a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ec8a0u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 004ec8a0 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x004ec8a4u, 2u, 0xc085ull, 0x0ull);
    {   /* 004ec8a4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ec8a6u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ec8ad; }  /* 004ec8a6 JE 0x4ec8ad */
    s3_instruction(c, 0x004ec8a8u, 4u, 0x46083ull, 0x0ull);
    {   /* 004ec8a8 AND dword ptr [EAX + 0x4],0x0 */
        uint32_t ad_ = (c->r[0] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ec8acu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004ec8ac RET */
L_004ec8ad: ;
    s3_instruction(c, 0x004ec8adu, 2u, 0xc033ull, 0x0ull);
    {   /* 004ec8ad XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ec8afu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004ec8af RET */
}
void fn_004ecd4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ecd4bu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 004ecd4b MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x004ecd4du, 2u, 0xc085ull, 0x0ull);
    {   /* 004ecd4d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ecd4fu, 2u, 0x175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ecd52; }  /* 004ecd4f JNE 0x4ecd52 */
    s3_instruction(c, 0x004ecd51u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004ecd51 RET */
L_004ecd52: ;
    s3_instruction(c, 0x004ecd52u, 3u, 0xf8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffff8u));  /* 004ecd52 MOV EAX,dword ptr [EAX + -0x8] */
    s3_instruction(c, 0x004ecd55u, 2u, 0xc085ull, 0x0ull);
    {   /* 004ecd55 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ecd57u, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004ecd5b; }  /* 004ecd57 JGE 0x4ecd5b */
    s3_instruction(c, 0x004ecd59u, 2u, 0xd0f7ull, 0x0ull);
    c->r[0] = ~c->r[0];  /* 004ecd59 NOT EAX */
L_004ecd5b: ;
    s3_instruction(c, 0x004ecd5bu, 3u, 0xfcc083ull, 0x0ull);
    {   /* 004ecd5b ADD EAX,-0x4 */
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
    s3_instruction(c, 0x004ecd5eu, 3u, 0x3e8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x3u);  /* 004ecd5e SHR EAX,0x3 */
    s3_instruction(c, 0x004ecd61u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004ecd61 RET */
}
void fn_004ecd62(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ecd62u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 004ecd62 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x004ecd64u, 2u, 0xc085ull, 0x0ull);
    {   /* 004ecd64 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ecd66u, 2u, 0x175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ecd69; }  /* 004ecd66 JNE 0x4ecd69 */
    s3_instruction(c, 0x004ecd68u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004ecd68 RET */
L_004ecd69: ;
    s3_instruction(c, 0x004ecd69u, 3u, 0xf8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffff8u));  /* 004ecd69 MOV EAX,dword ptr [EAX + -0x8] */
    s3_instruction(c, 0x004ecd6cu, 2u, 0xc085ull, 0x0ull);
    {   /* 004ecd6c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ecd6eu, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004ecd72; }  /* 004ecd6e JGE 0x4ecd72 */
    s3_instruction(c, 0x004ecd70u, 2u, 0xd0f7ull, 0x0ull);
    c->r[0] = ~c->r[0];  /* 004ecd70 NOT EAX */
L_004ecd72: ;
    s3_instruction(c, 0x004ecd72u, 2u, 0xc6aull, 0x0ull);
    {   /* 004ecd72 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ecd74u, 3u, 0xfcc083ull, 0x0ull);
    {   /* 004ecd74 ADD EAX,-0x4 */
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
    s3_instruction(c, 0x004ecd77u, 2u, 0xd233ull, 0x0ull);
    {   /* 004ecd77 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ecd79u, 1u, 0x59ull, 0x0ull);
    {   /* 004ecd79 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ecd7au, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x4ecd7au);  /* 004ecd7a DIV ECX */
    s3_instruction(c, 0x004ecd7cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004ecd7c RET */
}
void fn_004ece10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ece10u, 5u, 0xa87046b8ull, 0x0ull);
    c->r[0] = 0xa87046u;  /* 004ece10 MOV EAX,0xa87046 */
    s3_instruction(c, 0x004ece15u, 5u, 0x573d7ee8ull, 0x0ull);
    {   /* 004ece15 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ece1au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004ece1au);
    s3_instruction(c, 0x004ece1au, 1u, 0x51ull, 0x0ull);
    {   /* 004ece1a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ece1bu, 6u, 0xbf6ba80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6ba8u);  /* 004ece1b MOV ECX,dword ptr [0xbf6ba8] */
    s3_instruction(c, 0x004ece21u, 5u, 0x8eae8ull, 0x0ull);
    {   /* 004ece21 CALL 0x4ed710 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ece26u);
        recomp_call(c, 0x4ed710u);
    }
    s3_verify_return(c, 0x004ece26u);
    s3_instruction(c, 0x004ece26u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004ece26 MOV ECX,EAX */
    s3_instruction(c, 0x004ece28u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 004ece28 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x004ece2bu, 2u, 0xc033ull, 0x0ull);
    {   /* 004ece2b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ece2du, 2u, 0xc83bull, 0x0ull);
    {   /* 004ece2d CMP ECX,EAX */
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
    s3_instruction(c, 0x004ece2fu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 004ece2f MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x004ece32u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ece39; }  /* 004ece32 JE 0x4ece39 */
    s3_instruction(c, 0x004ece34u, 5u, 0x408e8ull, 0x0ull);
    {   /* 004ece34 CALL 0x4ed241 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ece39u);
        recomp_call(c, 0x4ed241u);
    }
    s3_verify_return(c, 0x004ece39u);
L_004ece39: ;
    s3_instruction(c, 0x004ece39u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004ece39 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004ece3cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004ece3c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004ece43u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004ece43 LEAVE */
    s3_instruction(c, 0x004ece44u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004ece44 RET */
}
void fn_004ece7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ece7cu, 5u, 0xa8705ab8ull, 0x0ull);
    c->r[0] = 0xa8705au;  /* 004ece7c MOV EAX,0xa8705a */
    s3_instruction(c, 0x004ece81u, 5u, 0x573d12e8ull, 0x0ull);
    {   /* 004ece81 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ece86u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004ece86u);
    s3_instruction(c, 0x004ece86u, 1u, 0x51ull, 0x0ull);
    {   /* 004ece86 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ece87u, 6u, 0xbf6ba40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6ba4u);  /* 004ece87 MOV ECX,dword ptr [0xbf6ba4] */
    s3_instruction(c, 0x004ece8du, 5u, 0x8cfe8ull, 0x0ull);
    {   /* 004ece8d CALL 0x4ed761 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ece92u);
        recomp_call(c, 0x4ed761u);
    }
    s3_verify_return(c, 0x004ece92u);
    s3_instruction(c, 0x004ece92u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004ece92 MOV ECX,EAX */
    s3_instruction(c, 0x004ece94u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 004ece94 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x004ece97u, 2u, 0xc033ull, 0x0ull);
    {   /* 004ece97 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ece99u, 2u, 0xc83bull, 0x0ull);
    {   /* 004ece99 CMP ECX,EAX */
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
    s3_instruction(c, 0x004ece9bu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 004ece9b MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x004ece9eu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ecea5; }  /* 004ece9e JE 0x4ecea5 */
    s3_instruction(c, 0x004ecea0u, 5u, 0x3ece8ull, 0x0ull);
    {   /* 004ecea0 CALL 0x4ed291 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ecea5u);
        recomp_call(c, 0x4ed291u);
    }
    s3_verify_return(c, 0x004ecea5u);
L_004ecea5: ;
    s3_instruction(c, 0x004ecea5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004ecea5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004ecea8u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004ecea8 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004eceafu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004eceaf LEAVE */
    s3_instruction(c, 0x004eceb0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004eceb0 RET */
}
void fn_004edc29(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004edc29u, 5u, 0xa87178b8ull, 0x0ull);
    c->r[0] = 0xa87178u;  /* 004edc29 MOV EAX,0xa87178 */
    s3_instruction(c, 0x004edc2eu, 5u, 0x572f65e8ull, 0x0ull);
    {   /* 004edc2e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4edc33u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004edc33u);
    s3_instruction(c, 0x004edc33u, 3u, 0xcec83ull, 0x0ull);
    {   /* 004edc33 SUB ESP,0xc */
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
    s3_instruction(c, 0x004edc36u, 1u, 0x53ull, 0x0ull);
    {   /* 004edc36 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004edc37u, 1u, 0x56ull, 0x0ull);
    {   /* 004edc37 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004edc38u, 1u, 0x57ull, 0x0ull);
    {   /* 004edc38 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004edc39u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004edc39 MOV EDI,ECX */
    s3_instruction(c, 0x004edc3bu, 4u, 0x1587f83ull, 0x0ull);
    {   /* 004edc3b CMP dword ptr [EDI + 0x58],0x1 */
        uint32_t ad_ = (c->r[7] + 0x58u);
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
    s3_instruction(c, 0x004edc3fu, 6u, 0xcb860full, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_004edd10; }  /* 004edc3f JBE 0x4edd10 */
    s3_instruction(c, 0x004edc45u, 5u, 0xbec20ca1ull, 0x0ull);
    c->r[0] = rd32(0xbec20cu);  /* 004edc45 MOV EAX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x004edc4au, 6u, 0x88808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x88u));  /* 004edc4a MOV EAX,dword ptr [EAX + 0x88] */
    s3_instruction(c, 0x004edc50u, 2u, 0xc085ull, 0x0ull);
    {   /* 004edc50 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004edc52u, 6u, 0xb8840full, 0x0ull);
    if (c->eflags_zf) { goto L_004edd10; }  /* 004edc52 JE 0x4edd10 */
    s3_instruction(c, 0x004edc58u, 3u, 0x64478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x64u));  /* 004edc58 MOV EAX,dword ptr [EDI + 0x64] */
    s3_instruction(c, 0x004edc5bu, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 004edc5b LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x004edc5eu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004edc5e NEG EAX */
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
    s3_instruction(c, 0x004edc60u, 2u, 0xc01bull, 0x0ull);
    {   /* 004edc60 SBB EAX,EAX */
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
    s3_instruction(c, 0x004edc62u, 2u, 0xc123ull, 0x0ull);
    {   /* 004edc62 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004edc64u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004edc64 MOV ECX,EAX */
    s3_instruction(c, 0x004edc66u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 004edc66 ADD EAX,-0x8 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff8u;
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
    s3_instruction(c, 0x004edc69u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 004edc69 NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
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
    s3_instruction(c, 0x004edc6bu, 2u, 0xc91bull, 0x0ull);
    {   /* 004edc6b SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004edc6du, 2u, 0xc823ull, 0x0ull);
    {   /* 004edc6d AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004edc6fu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 004edc6f MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x004edc72u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 004edc72 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004edc75u, 5u, 0xffff262ce8ull, 0x0ull);
    {   /* 004edc75 CALL 0x4e02a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x4edc7au);
        recomp_call(c, 0x4e02a6u);
    }
    s3_verify_return(c, 0x004edc7au);
    s3_instruction(c, 0x004edc7au, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004edc7a AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004edc7eu, 2u, 0x6aull, 0x0ull);
    {   /* 004edc7e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004edc80u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 004edc80 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004edc83u, 1u, 0x50ull, 0x0ull);
    {   /* 004edc83 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004edc84u, 3u, 0x504f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x50u);  /* 004edc84 LEA ECX,dword ptr [EDI + 0x50] */
    s3_instruction(c, 0x004edc87u, 5u, 0xffff2886e8ull, 0x0ull);
    {   /* 004edc87 CALL 0x4e0512 */
        c->r[4] -= 4; wr32(c->r[4], 0x4edc8cu);
        recomp_call(c, 0x4e0512u);
    }
    s3_verify_return(c, 0x004edc8cu);
    s3_instruction(c, 0x004edc8cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004edc8c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004edc90u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 004edc90 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004edc93u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004edc93 MOV ESI,EAX */
    s3_instruction(c, 0x004edc95u, 5u, 0xffff2629e8ull, 0x0ull);
    {   /* 004edc95 CALL 0x4e02c3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4edc9au);
        recomp_call(c, 0x4e02c3u);
    }
    s3_verify_return(c, 0x004edc9au);
    s3_instruction(c, 0x004edc9au, 2u, 0xf685ull, 0x0ull);
    {   /* 004edc9a TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004edc9cu, 2u, 0x7274ull, 0x0ull);
    if (c->eflags_zf) { goto L_004edd10; }  /* 004edc9c JE 0x4edd10 */
    s3_instruction(c, 0x004edc9eu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 004edc9e MOV dword ptr [EBP + -0x10],ESI */
L_004edca1: ;
    s3_instruction(c, 0x004edca1u, 4u, 0x87d83ull, 0x0ull);
    {   /* 004edca1 CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x004edca5u, 2u, 0x1a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004edcc1; }  /* 004edca5 JNE 0x4edcc1 */
    s3_instruction(c, 0x004edca7u, 3u, 0x60773bull, 0x0ull);
    {   /* 004edca7 CMP ESI,dword ptr [EDI + 0x60] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[7] + 0x60u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004edcaau, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004edcb1; }  /* 004edcaa JNE 0x4edcb1 */
    s3_instruction(c, 0x004edcacu, 3u, 0x5c778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x5cu));  /* 004edcac MOV ESI,dword ptr [EDI + 0x5c] */
    s3_instruction(c, 0x004edcafu, 2u, 0x35ebull, 0x0ull);
    goto L_004edce6;  /* 004edcaf JMP 0x4edce6 */
L_004edcb1: ;
    s3_instruction(c, 0x004edcb1u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004edcb1 MOV EAX,ESI */
    s3_instruction(c, 0x004edcb3u, 3u, 0xf0c683ull, 0x0ull);
    {   /* 004edcb3 ADD ESI,-0x10 */
        uint32_t a_ = c->r[6], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x004edcb6u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004edcb6 NEG EAX */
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
    s3_instruction(c, 0x004edcb8u, 2u, 0xc01bull, 0x0ull);
    {   /* 004edcb8 SBB EAX,EAX */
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
    s3_instruction(c, 0x004edcbau, 2u, 0xc623ull, 0x0ull);
    {   /* 004edcba AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004edcbcu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 004edcbc MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x004edcbfu, 2u, 0x18ebull, 0x0ull);
    goto L_004edcd9;  /* 004edcbf JMP 0x4edcd9 */
L_004edcc1: ;
    s3_instruction(c, 0x004edcc1u, 3u, 0x5c773bull, 0x0ull);
    {   /* 004edcc1 CMP ESI,dword ptr [EDI + 0x5c] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[7] + 0x5cu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004edcc4u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004edccb; }  /* 004edcc4 JNE 0x4edccb */
    s3_instruction(c, 0x004edcc6u, 3u, 0x60778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x60u));  /* 004edcc6 MOV ESI,dword ptr [EDI + 0x60] */
    s3_instruction(c, 0x004edcc9u, 2u, 0x1bebull, 0x0ull);
    goto L_004edce6;  /* 004edcc9 JMP 0x4edce6 */
L_004edccb: ;
    s3_instruction(c, 0x004edccbu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004edccb MOV EAX,ESI */
    s3_instruction(c, 0x004edccdu, 3u, 0xf0c683ull, 0x0ull);
    {   /* 004edccd ADD ESI,-0x10 */
        uint32_t a_ = c->r[6], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x004edcd0u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004edcd0 NEG EAX */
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
    s3_instruction(c, 0x004edcd2u, 2u, 0xc01bull, 0x0ull);
    {   /* 004edcd2 SBB EAX,EAX */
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
    s3_instruction(c, 0x004edcd4u, 2u, 0xc623ull, 0x0ull);
    {   /* 004edcd4 AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004edcd6u, 3u, 0x8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 004edcd6 MOV EAX,dword ptr [EAX + 0x8] */
L_004edcd9: ;
    s3_instruction(c, 0x004edcd9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004edcd9 MOV ECX,EAX */
    s3_instruction(c, 0x004edcdbu, 3u, 0x10c083ull, 0x0ull);
    {   /* 004edcdb ADD EAX,0x10 */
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
    s3_instruction(c, 0x004edcdeu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 004edcde NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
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
    s3_instruction(c, 0x004edce0u, 2u, 0xc91bull, 0x0ull);
    {   /* 004edce0 SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004edce2u, 2u, 0xc823ull, 0x0ull);
    {   /* 004edce2 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004edce4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004edce4 MOV ESI,ECX */
L_004edce6: ;
    s3_instruction(c, 0x004edce6u, 3u, 0xf0753bull, 0x0ull);
    {   /* 004edce6 CMP ESI,dword ptr [EBP + -0x10] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xfffffff0u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004edce9u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004edd10; }  /* 004edce9 JE 0x4edd10 */
    s3_instruction(c, 0x004edcebu, 3u, 0x45e8bull, 0x0ull);
    c->r[3] = rd32((c->r[6] + 0x4u));  /* 004edceb MOV EBX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004edceeu, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 004edcee MOV EAX,EBX */
    s3_instruction(c, 0x004edcf0u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004edcf0 NEG EAX */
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
    s3_instruction(c, 0x004edcf2u, 3u, 0x44b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x4u);  /* 004edcf2 LEA ECX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x004edcf5u, 2u, 0xc01bull, 0x0ull);
    {   /* 004edcf5 SBB EAX,EAX */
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
    s3_instruction(c, 0x004edcf7u, 2u, 0xc123ull, 0x0ull);
    {   /* 004edcf7 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004edcf9u, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 004edcf9 MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x004edcffu, 1u, 0x50ull, 0x0ull);
    {   /* 004edcff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004edd00u, 5u, 0x4f555fe8ull, 0x0ull);
    {   /* 004edd00 CALL 0x9e3264 */
        c->r[4] -= 4; wr32(c->r[4], 0x4edd05u);
        recomp_call(c, 0x9e3264u);
    }
    s3_verify_return(c, 0x004edd05u);
    s3_instruction(c, 0x004edd05u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004edd05 MOV ECX,EBX */
    s3_instruction(c, 0x004edd07u, 5u, 0xffff23f5e8ull, 0x0ull);
    {   /* 004edd07 CALL 0x4e0101 */
        c->r[4] -= 4; wr32(c->r[4], 0x4edd0cu);
        CALL_FN(004e0101);
    }
    s3_verify_return(c, 0x004edd0cu);
    s3_instruction(c, 0x004edd0cu, 2u, 0xc085ull, 0x0ull);
    {   /* 004edd0c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004edd0eu, 2u, 0x9174ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004edca1; }  /* 004edd0e JE 0x4edca1 */
L_004edd10: ;
    s3_instruction(c, 0x004edd10u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004edd10 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004edd13u, 1u, 0x5full, 0x0ull);
    {   /* 004edd13 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004edd14u, 1u, 0x5eull, 0x0ull);
    {   /* 004edd14 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004edd15u, 1u, 0x5bull, 0x0ull);
    {   /* 004edd15 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004edd16u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004edd16 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004edd1du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004edd1d LEAVE */
    s3_instruction(c, 0x004edd1eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004edd1e RET 0x4 */
}
void fn_004edd21(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004edd21u, 5u, 0x800b2444f6ull, 0x0ull);
    {   /* 004edd21 TEST byte ptr [ESP + 0xb],0x80 */
        uint32_t r_ = (rd8((c->r[4] + 0xbu)) & 0x80u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004edd26u, 1u, 0x56ull, 0x0ull);
    {   /* 004edd26 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004edd27u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004edd27 MOV ESI,ECX */
    s3_instruction(c, 0x004edd29u, 2u, 0x7475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004edd9f; }  /* 004edd29 JNE 0x4edd9f */
    s3_instruction(c, 0x004edd2bu, 5u, 0x908247c83ull, 0x0ull);
    {   /* 004edd2b CMP dword ptr [ESP + 0x8],0x9 */
        uint32_t ad_ = (c->r[4] + 0x8u);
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
    s3_instruction(c, 0x004edd30u, 2u, 0x5774ull, 0x0ull);
    if (c->eflags_zf) { goto L_004edd89; }  /* 004edd30 JE 0x4edd89 */
    s3_instruction(c, 0x004edd32u, 5u, 0xd08247c83ull, 0x0ull);
    {   /* 004edd32 CMP dword ptr [ESP + 0x8],0xd */
        uint32_t ad_ = (c->r[4] + 0x8u);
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
    s3_instruction(c, 0x004edd37u, 2u, 0x2e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004edd67; }  /* 004edd37 JE 0x4edd67 */
    s3_instruction(c, 0x004edd39u, 5u, 0x1b08247c83ull, 0x0ull);
    {   /* 004edd39 CMP dword ptr [ESP + 0x8],0x1b */
        uint32_t ad_ = (c->r[4] + 0x8u);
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
    s3_instruction(c, 0x004edd3eu, 2u, 0x5f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004edd9f; }  /* 004edd3e JNE 0x4edd9f */
    s3_instruction(c, 0x004edd40u, 3u, 0xfcc683ull, 0x0ull);
    {   /* 004edd40 ADD ESI,-0x4 */
        uint32_t a_ = c->r[6], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x004edd43u, 2u, 0x26aull, 0x0ull);
    {   /* 004edd43 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004edd45u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004edd45 MOV ECX,ESI */
    s3_instruction(c, 0x004edd47u, 5u, 0x4f29cfe8ull, 0x0ull);
    {   /* 004edd47 CALL 0x9e071b */
        c->r[4] -= 4; wr32(c->r[4], 0x4edd4cu);
        CALL_FN(009e071b);
    }
    s3_verify_return(c, 0x004edd4cu);
    s3_instruction(c, 0x004edd4cu, 2u, 0xc085ull, 0x0ull);
    {   /* 004edd4c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004edd4eu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004edd5c; }  /* 004edd4e JE 0x4edd5c */
    s3_instruction(c, 0x004edd50u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 004edd50 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x004edd53u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 004edd53 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x004edd55u, 3u, 0x2050ffull, 0x0ull);
    {   /* 004edd55 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x4edd58u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004edd58u);
    s3_instruction(c, 0x004edd58u, 2u, 0xc085ull, 0x0ull);
    {   /* 004edd58 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004edd5au, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004edd9f; }  /* 004edd5a JE 0x4edd9f */
L_004edd5c: ;
    s3_instruction(c, 0x004edd5cu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004edd5c MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004edd5eu, 2u, 0x26aull, 0x0ull);
    {   /* 004edd5e PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_004edd60: ;
    s3_instruction(c, 0x004edd60u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004edd60 MOV ECX,ESI */
    s3_instruction(c, 0x004edd62u, 3u, 0x3450ffull, 0x0ull);
    {   /* 004edd62 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x4edd65u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004edd65u);
    s3_instruction(c, 0x004edd65u, 2u, 0x38ebull, 0x0ull);
    goto L_004edd9f;  /* 004edd65 JMP 0x4edd9f */
L_004edd67: ;
    s3_instruction(c, 0x004edd67u, 3u, 0xfcc683ull, 0x0ull);
    {   /* 004edd67 ADD ESI,-0x4 */
        uint32_t a_ = c->r[6], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x004edd6au, 2u, 0x16aull, 0x0ull);
    {   /* 004edd6a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004edd6cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004edd6c MOV ECX,ESI */
    s3_instruction(c, 0x004edd6eu, 5u, 0x4f29a8e8ull, 0x0ull);
    {   /* 004edd6e CALL 0x9e071b */
        c->r[4] -= 4; wr32(c->r[4], 0x4edd73u);
        CALL_FN(009e071b);
    }
    s3_verify_return(c, 0x004edd73u);
    s3_instruction(c, 0x004edd73u, 2u, 0xc085ull, 0x0ull);
    {   /* 004edd73 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004edd75u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004edd83; }  /* 004edd75 JE 0x4edd83 */
    s3_instruction(c, 0x004edd77u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 004edd77 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x004edd7au, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 004edd7a MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x004edd7cu, 3u, 0x2050ffull, 0x0ull);
    {   /* 004edd7c CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x4edd7fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004edd7fu);
    s3_instruction(c, 0x004edd7fu, 2u, 0xc085ull, 0x0ull);
    {   /* 004edd7f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004edd81u, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004edd9f; }  /* 004edd81 JE 0x4edd9f */
L_004edd83: ;
    s3_instruction(c, 0x004edd83u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004edd83 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004edd85u, 2u, 0x16aull, 0x0ull);
    {   /* 004edd85 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004edd87u, 2u, 0xd7ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004edd60;  /* 004edd87 JMP 0x4edd60 */
L_004edd89: ;
    s3_instruction(c, 0x004edd89u, 6u, 0xbec33c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec33cu);  /* 004edd89 MOV ECX,dword ptr [0xbec33c] */
    s3_instruction(c, 0x004edd8fu, 2u, 0x106aull, 0x0ull);
    {   /* 004edd8f PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004edd91u, 5u, 0xac4c4e8ull, 0x0ull);
    {   /* 004edd91 CALL 0x59a25a */
        c->r[4] -= 4; wr32(c->r[4], 0x4edd96u);
        recomp_call(c, 0x59a25au);
    }
    s3_verify_return(c, 0x004edd96u);
    s3_instruction(c, 0x004edd96u, 1u, 0x50ull, 0x0ull);
    {   /* 004edd96 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004edd97u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 004edd97 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x004edd9au, 5u, 0xfffffe8ae8ull, 0x0ull);
    {   /* 004edd9a CALL 0x4edc29 */
        c->r[4] -= 4; wr32(c->r[4], 0x4edd9fu);
        CALL_FN(004edc29);
    }
    s3_verify_return(c, 0x004edd9fu);
L_004edd9f: ;
    s3_instruction(c, 0x004edd9fu, 1u, 0x5eull, 0x0ull);
    {   /* 004edd9f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004edda0u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004edda0 RET 0x8 */
}
