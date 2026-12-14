#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_009d5ce4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d5ce4u, 1u, 0x55ull, 0x0ull);
    {   /* 009d5ce4 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5ce5u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 009d5ce5 MOV EBP,ESP */
    s3_instruction(c, 0x009d5ce7u, 1u, 0x53ull, 0x0ull);
    {   /* 009d5ce7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5ce8u, 1u, 0x56ull, 0x0ull);
    {   /* 009d5ce8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5ce9u, 1u, 0x57ull, 0x0ull);
    {   /* 009d5ce9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5ceau, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 009d5cea MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009d5cedu, 2u, 0xf633ull, 0x0ull);
    {   /* 009d5ced XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d5cefu, 3u, 0x587739ull, 0x0ull);
    {   /* 009d5cef CMP dword ptr [EDI + 0x58],ESI */
        uint32_t ad_ = (c->r[7] + 0x58u);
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
    s3_instruction(c, 0x009d5cf2u, 6u, 0xe3850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009d5ddb; }  /* 009d5cf2 JNE 0x9d5ddb */
    s3_instruction(c, 0x009d5cf8u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 009d5cf8 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x009d5cfbu, 5u, 0xfa2dull, 0x0ull);
    {   /* 009d5cfb SUB EAX,0xfa */
        uint32_t a_ = c->r[0], b_ = 0xfau;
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
    s3_instruction(c, 0x009d5d00u, 2u, 0x7374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d5d75; }  /* 009d5d00 JE 0x9d5d75 */
    s3_instruction(c, 0x009d5d02u, 1u, 0x48ull, 0x0ull);
    {   /* 009d5d02 DEC EAX */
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
    s3_instruction(c, 0x009d5d03u, 2u, 0x5f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d5d64; }  /* 009d5d03 JE 0x9d5d64 */
    s3_instruction(c, 0x009d5d05u, 1u, 0x48ull, 0x0ull);
    {   /* 009d5d05 DEC EAX */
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
    s3_instruction(c, 0x009d5d06u, 6u, 0xcf850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009d5ddb; }  /* 009d5d06 JNE 0x9d5ddb */
    s3_instruction(c, 0x009d5d0cu, 3u, 0x14478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x14u));  /* 009d5d0c MOV EAX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x009d5d0fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009d5d0f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009d5d11u, 3u, 0x1c558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x1cu);  /* 009d5d11 LEA EDX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x009d5d14u, 1u, 0x52ull, 0x0ull);
    {   /* 009d5d14 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5d15u, 1u, 0x50ull, 0x0ull);
    {   /* 009d5d15 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5d16u, 3u, 0x7851ffull, 0x0ull);
    {   /* 009d5d16 CALL dword ptr [ECX + 0x78] */
        uint32_t t_ = rd32((c->r[1] + 0x78u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d5d19u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d5d19u);
    s3_instruction(c, 0x009d5d19u, 1u, 0x56ull, 0x0ull);
    {   /* 009d5d19 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5d1au, 1u, 0x56ull, 0x0ull);
    {   /* 009d5d1a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5d1bu, 1u, 0x56ull, 0x0ull);
    {   /* 009d5d1b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5d1cu, 1u, 0x56ull, 0x0ull);
    {   /* 009d5d1c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5d1du, 2u, 0xff6aull, 0x0ull);
    {   /* 009d5d1d PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5d1fu, 3u, 0x1c75ffull, 0x0ull);
    {   /* 009d5d1f PUSH dword ptr [EBP + 0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5d22u, 1u, 0x56ull, 0x0ull);
    {   /* 009d5d22 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5d23u, 1u, 0x56ull, 0x0ull);
    {   /* 009d5d23 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5d24u, 6u, 0xbf03d415ffull, 0x0ull);
    {   /* 009d5d24 CALL dword ptr [0xbf03d4] */
        uint32_t t_ = rd32(0xbf03d4u);
        c->r[4] -= 4; wr32(c->r[4], 0x9d5d2au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d5d2au);
    s3_instruction(c, 0x009d5d2au, 3u, 0x3c083ull, 0x0ull);
    {   /* 009d5d2a ADD EAX,0x3 */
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
    s3_instruction(c, 0x009d5d2du, 3u, 0xfce083ull, 0x0ull);
    {   /* 009d5d2d AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d5d30u, 5u, 0x8b45be8ull, 0x0ull);
    {   /* 009d5d30 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d5d35u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x009d5d35u);
    s3_instruction(c, 0x009d5d35u, 2u, 0xdc8bull, 0x0ull);
    c->r[3] = c->r[4];  /* 009d5d35 MOV EBX,ESP */
    s3_instruction(c, 0x009d5d37u, 1u, 0x56ull, 0x0ull);
    {   /* 009d5d37 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5d38u, 1u, 0x56ull, 0x0ull);
    {   /* 009d5d38 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5d39u, 5u, 0x3fffffff68ull, 0x0ull);
    {   /* 009d5d39 PUSH 0x3fffffff */
        uint32_t v_ = 0x3fffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5d3eu, 1u, 0x53ull, 0x0ull);
    {   /* 009d5d3e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5d3fu, 2u, 0xff6aull, 0x0ull);
    {   /* 009d5d3f PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5d41u, 3u, 0x1c75ffull, 0x0ull);
    {   /* 009d5d41 PUSH dword ptr [EBP + 0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5d44u, 1u, 0x56ull, 0x0ull);
    {   /* 009d5d44 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5d45u, 1u, 0x56ull, 0x0ull);
    {   /* 009d5d45 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5d46u, 6u, 0xbf03d415ffull, 0x0ull);
    {   /* 009d5d46 CALL dword ptr [0xbf03d4] */
        uint32_t t_ = rd32(0xbf03d4u);
        c->r[4] -= 4; wr32(c->r[4], 0x9d5d4cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d5d4cu);
    s3_instruction(c, 0x009d5d4cu, 6u, 0xfffffa40878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xfffffa40u));  /* 009d5d4c MOV EAX,dword ptr [EDI + -0x5c0] */
    s3_instruction(c, 0x009d5d52u, 6u, 0xfffffa408f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xfffffa40u);  /* 009d5d52 LEA ECX,dword ptr [EDI + -0x5c0] */
    s3_instruction(c, 0x009d5d58u, 1u, 0x53ull, 0x0ull);
    {   /* 009d5d58 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5d59u, 3u, 0x3850ffull, 0x0ull);
    {   /* 009d5d59 CALL dword ptr [EAX + 0x38] */
        uint32_t t_ = rd32((c->r[0] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d5d5cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d5d5cu);
    s3_instruction(c, 0x009d5d5cu, 3u, 0x607789ull, 0x0ull);
    wr32((c->r[7] + 0x60u), (uint32_t)(c->r[6]));  /* 009d5d5c MOV dword ptr [EDI + 0x60],ESI */
    s3_instruction(c, 0x009d5d5fu, 3u, 0x647789ull, 0x0ull);
    wr32((c->r[7] + 0x64u), (uint32_t)(c->r[6]));  /* 009d5d5f MOV dword ptr [EDI + 0x64],ESI */
    s3_instruction(c, 0x009d5d62u, 2u, 0x77ebull, 0x0ull);
    goto L_009d5ddb;  /* 009d5d62 JMP 0x9d5ddb */
L_009d5d64: ;
    s3_instruction(c, 0x009d5d64u, 3u, 0x1c458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x1cu));  /* 009d5d64 MOV EAX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x009d5d67u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 009d5d67 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x009d5d69u, 3u, 0x8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 009d5d69 MOV EAX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x009d5d6cu, 5u, 0x100c766ull, 0x0ull);
    wr16(c->r[0], (uint16_t)(0x1u));  /* 009d5d6c MOV word ptr [EAX],0x1 */
    s3_instruction(c, 0x009d5d71u, 2u, 0xc033ull, 0x0ull);
    {   /* 009d5d71 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d5d73u, 2u, 0x6bebull, 0x0ull);
    goto L_009d5de0;  /* 009d5d73 JMP 0x9d5de0 */
L_009d5d75: ;
    s3_instruction(c, 0x009d5d75u, 7u, 0x16047c7ull, 0x0ull);
    wr32((c->r[7] + 0x60u), (uint32_t)(0x1u));  /* 009d5d75 MOV dword ptr [EDI + 0x60],0x1 */
    s3_instruction(c, 0x009d5d7cu, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 009d5d7c CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x9d5d82u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d5d82u);
    s3_instruction(c, 0x009d5d82u, 3u, 0x644789ull, 0x0ull);
    wr32((c->r[7] + 0x64u), (uint32_t)(c->r[0]));  /* 009d5d82 MOV dword ptr [EDI + 0x64],EAX */
    s3_instruction(c, 0x009d5d85u, 3u, 0x1c5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x1cu));  /* 009d5d85 MOV EBX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x009d5d88u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 009d5d88 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x009d5d8au, 3u, 0x58408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x58u));  /* 009d5d8a MOV EAX,dword ptr [EAX + 0x58] */
    s3_instruction(c, 0x009d5d8du, 3u, 0x8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 009d5d8d MOV EAX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x009d5d90u, 1u, 0x56ull, 0x0ull);
    {   /* 009d5d90 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5d91u, 1u, 0x56ull, 0x0ull);
    {   /* 009d5d91 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5d92u, 1u, 0x56ull, 0x0ull);
    {   /* 009d5d92 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5d93u, 1u, 0x56ull, 0x0ull);
    {   /* 009d5d93 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5d94u, 2u, 0xff6aull, 0x0ull);
    {   /* 009d5d94 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5d96u, 1u, 0x50ull, 0x0ull);
    {   /* 009d5d96 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5d97u, 1u, 0x56ull, 0x0ull);
    {   /* 009d5d97 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5d98u, 1u, 0x56ull, 0x0ull);
    {   /* 009d5d98 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5d99u, 6u, 0xbf03d415ffull, 0x0ull);
    {   /* 009d5d99 CALL dword ptr [0xbf03d4] */
        uint32_t t_ = rd32(0xbf03d4u);
        c->r[4] -= 4; wr32(c->r[4], 0x9d5d9fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d5d9fu);
    s3_instruction(c, 0x009d5d9fu, 3u, 0x3c083ull, 0x0ull);
    {   /* 009d5d9f ADD EAX,0x3 */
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
    s3_instruction(c, 0x009d5da2u, 3u, 0xfce083ull, 0x0ull);
    {   /* 009d5da2 AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d5da5u, 5u, 0x8b3e6e8ull, 0x0ull);
    {   /* 009d5da5 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d5daau);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x009d5daau);
    s3_instruction(c, 0x009d5daau, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 009d5daa MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x009d5dacu, 3u, 0x58408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x58u));  /* 009d5dac MOV EAX,dword ptr [EAX + 0x58] */
    s3_instruction(c, 0x009d5dafu, 3u, 0x1c6589ull, 0x0ull);
    wr32((c->r[5] + 0x1cu), (uint32_t)(c->r[4]));  /* 009d5daf MOV dword ptr [EBP + 0x1c],ESP */
    s3_instruction(c, 0x009d5db2u, 1u, 0x56ull, 0x0ull);
    {   /* 009d5db2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5db3u, 1u, 0x56ull, 0x0ull);
    {   /* 009d5db3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5db4u, 5u, 0x3fffffff68ull, 0x0ull);
    {   /* 009d5db4 PUSH 0x3fffffff */
        uint32_t v_ = 0x3fffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5db9u, 3u, 0x1c75ffull, 0x0ull);
    {   /* 009d5db9 PUSH dword ptr [EBP + 0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5dbcu, 2u, 0xff6aull, 0x0ull);
    {   /* 009d5dbc PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5dbeu, 3u, 0x870ffull, 0x0ull);
    {   /* 009d5dbe PUSH dword ptr [EAX + 0x8] */
        uint32_t v_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5dc1u, 1u, 0x56ull, 0x0ull);
    {   /* 009d5dc1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5dc2u, 1u, 0x56ull, 0x0ull);
    {   /* 009d5dc2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5dc3u, 6u, 0xbf03d415ffull, 0x0ull);
    {   /* 009d5dc3 CALL dword ptr [0xbf03d4] */
        uint32_t t_ = rd32(0xbf03d4u);
        c->r[4] -= 4; wr32(c->r[4], 0x9d5dc9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d5dc9u);
    s3_instruction(c, 0x009d5dc9u, 3u, 0x1c75ffull, 0x0ull);
    {   /* 009d5dc9 PUSH dword ptr [EBP + 0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5dccu, 6u, 0xfffffa40878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xfffffa40u));  /* 009d5dcc MOV EAX,dword ptr [EDI + -0x5c0] */
    s3_instruction(c, 0x009d5dd2u, 6u, 0xfffffa408f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xfffffa40u);  /* 009d5dd2 LEA ECX,dword ptr [EDI + -0x5c0] */
    s3_instruction(c, 0x009d5dd8u, 3u, 0x3c50ffull, 0x0ull);
    {   /* 009d5dd8 CALL dword ptr [EAX + 0x3c] */
        uint32_t t_ = rd32((c->r[0] + 0x3cu));
        c->r[4] -= 4; wr32(c->r[4], 0x9d5ddbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d5ddbu);
L_009d5ddb: ;
    s3_instruction(c, 0x009d5ddbu, 5u, 0x80020003b8ull, 0x0ull);
    c->r[0] = 0x80020003u;  /* 009d5ddb MOV EAX,0x80020003 */
L_009d5de0: ;
    s3_instruction(c, 0x009d5de0u, 3u, 0xf4658dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xfffffff4u);  /* 009d5de0 LEA ESP,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009d5de3u, 1u, 0x5full, 0x0ull);
    {   /* 009d5de3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009d5de4u, 1u, 0x5eull, 0x0ull);
    {   /* 009d5de4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009d5de5u, 1u, 0x5bull, 0x0ull);
    {   /* 009d5de5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009d5de6u, 1u, 0x5dull, 0x0ull);
    {   /* 009d5de6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x009d5de7u, 3u, 0x24c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 40u; recomp_return(c); return;  /* 009d5de7 RET 0x24 */
}
