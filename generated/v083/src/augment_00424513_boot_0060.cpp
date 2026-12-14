#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00602a46(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00602a46u, 1u, 0x56ull, 0x0ull);
    {   /* 00602a46 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602a47u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00602a47 MOV ESI,ECX */
    s3_instruction(c, 0x00602a49u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 00602a49 CALL 0x602a6a */
        c->r[4] -= 4; wr32(c->r[4], 0x602a4eu);
        CALL_FN(00602a6a);
    }
    s3_verify_return(c, 0x00602a4eu);
    s3_instruction(c, 0x00602a4eu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00602a4e TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00602a53u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00602a63; }  /* 00602a53 JE 0x602a63 */
    s3_instruction(c, 0x00602a55u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00602a55 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00602a58u, 1u, 0x50ull, 0x0ull);
    {   /* 00602a58 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602a59u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00602a59 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00602a5eu, 5u, 0xffe0078ae8ull, 0x0ull);
    {   /* 00602a5e CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x602a63u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00602a63u);
L_00602a63: ;
    s3_instruction(c, 0x00602a63u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00602a63 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00602a66u, 1u, 0x5eull, 0x0ull);
    {   /* 00602a66 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00602a67u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00602a67 RET 0x4 */
}
void fn_00602a6a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00602a6au, 5u, 0xa9867fb8ull, 0x0ull);
    c->r[0] = 0xa9867fu;  /* 00602a6a MOV EAX,0xa9867f */
    s3_instruction(c, 0x00602a6fu, 5u, 0x45e124e8ull, 0x0ull);
    {   /* 00602a6f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x602a74u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00602a74u);
    s3_instruction(c, 0x00602a74u, 1u, 0x51ull, 0x0ull);
    {   /* 00602a74 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602a75u, 1u, 0x56ull, 0x0ull);
    {   /* 00602a75 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602a76u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00602a76 MOV ESI,ECX */
    s3_instruction(c, 0x00602a78u, 7u, 0xaf6e3cf846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xaf6e3cu));  /* 00602a78 MOV dword ptr [ESI + -0x8],0xaf6e3c */
    s3_instruction(c, 0x00602a7fu, 7u, 0xaf6df0fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xaf6df0u));  /* 00602a7f MOV dword ptr [ESI + -0x4],0xaf6df0 */
    s3_instruction(c, 0x00602a86u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00602a86 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00602a89u, 6u, 0xaf6dec06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf6decu));  /* 00602a89 MOV dword ptr [ESI],0xaf6dec */
    s3_instruction(c, 0x00602a8fu, 2u, 0x26aull, 0x0ull);
    {   /* 00602a8f PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602a91u, 1u, 0x58ull, 0x0ull);
    {   /* 00602a91 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00602a92u, 5u, 0x4145c668ull, 0x0ull);
    {   /* 00602a92 PUSH 0x4145c6 */
        uint32_t v_ = 0x4145c6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602a97u, 1u, 0x50ull, 0x0ull);
    {   /* 00602a97 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602a98u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00602a98 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00602a9bu, 2u, 0x46aull, 0x0ull);
    {   /* 00602a9b PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602a9du, 6u, 0xe0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xe0u);  /* 00602a9d LEA EAX,dword ptr [ESI + 0xe0] */
    s3_instruction(c, 0x00602aa3u, 1u, 0x50ull, 0x0ull);
    {   /* 00602aa3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602aa4u, 5u, 0x45e5efe8ull, 0x0ull);
    {   /* 00602aa4 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x602aa9u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00602aa9u);
    s3_instruction(c, 0x00602aa9u, 6u, 0xd8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xd8u));  /* 00602aa9 MOV EAX,dword ptr [ESI + 0xd8] */
    s3_instruction(c, 0x00602aafu, 2u, 0xc085ull, 0x0ull);
    {   /* 00602aaf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00602ab1u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00602ab1 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00602ab5u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00602abd; }  /* 00602ab5 JE 0x602abd */
    s3_instruction(c, 0x00602ab7u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00602ab7 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00602ab9u, 1u, 0x50ull, 0x0ull);
    {   /* 00602ab9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602abau, 3u, 0x851ffull, 0x0ull);
    {   /* 00602aba CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x602abdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00602abdu);
L_00602abd: ;
    s3_instruction(c, 0x00602abdu, 7u, 0xbeda502583ull, 0x0ull);
    {   /* 00602abd AND dword ptr [0xbeda50],0x0 */
        uint32_t ad_ = 0xbeda50u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00602ac4u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00602ac4 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00602ac8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00602ac8 MOV ECX,ESI */
    s3_instruction(c, 0x00602acau, 5u, 0xfff1ce22e8ull, 0x0ull);
    {   /* 00602aca CALL 0x51f8f1 */
        c->r[4] -= 4; wr32(c->r[4], 0x602acfu);
        recomp_call(c, 0x51f8f1u);
    }
    s3_verify_return(c, 0x00602acfu);
    s3_instruction(c, 0x00602acfu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00602acf MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00602ad2u, 1u, 0x5eull, 0x0ull);
    {   /* 00602ad2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00602ad3u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00602ad3 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00602adau, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00602ada LEAVE */
    s3_instruction(c, 0x00602adbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00602adb RET */
}
void fn_00602adc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00602adcu, 5u, 0xa9891fb8ull, 0x0ull);
    c->r[0] = 0xa9891fu;  /* 00602adc MOV EAX,0xa9891f */
    s3_instruction(c, 0x00602ae1u, 5u, 0x45e0b2e8ull, 0x0ull);
    {   /* 00602ae1 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x602ae6u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00602ae6u);
    s3_instruction(c, 0x00602ae6u, 6u, 0x100ec81ull, 0x0ull);
    {   /* 00602ae6 SUB ESP,0x100 */
        uint32_t a_ = c->r[4], b_ = 0x100u;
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
    s3_instruction(c, 0x00602aecu, 1u, 0x53ull, 0x0ull);
    {   /* 00602aec PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602aedu, 1u, 0x56ull, 0x0ull);
    {   /* 00602aed PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602aeeu, 1u, 0x57ull, 0x0ull);
    {   /* 00602aee PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602aefu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00602aef LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00602af2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00602af2 MOV ESI,ECX */
    s3_instruction(c, 0x00602af4u, 1u, 0x50ull, 0x0ull);
    {   /* 00602af4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602af5u, 3u, 0xb47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[6]));  /* 00602af5 MOV dword ptr [EBP + -0x4c],ESI */
    s3_instruction(c, 0x00602af8u, 5u, 0xffe2314fe8ull, 0x0ull);
    {   /* 00602af8 CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x602afdu);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x00602afdu);
    s3_instruction(c, 0x00602afdu, 6u, 0xd48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xd4u));  /* 00602afd MOV ECX,dword ptr [ESI + 0xd4] */
    s3_instruction(c, 0x00602b03u, 6u, 0x190818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x190u));  /* 00602b03 MOV EAX,dword ptr [ECX + 0x190] */
    s3_instruction(c, 0x00602b09u, 6u, 0x2acc069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x2acu);  /* 00602b09 IMUL EAX,EAX,0x2ac */
    s3_instruction(c, 0x00602b0fu, 6u, 0x1948103ull, 0x0ull);
    {   /* 00602b0f ADD EAX,dword ptr [ECX + 0x194] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0x194u));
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
    s3_instruction(c, 0x00602b15u, 2u, 0xff33ull, 0x0ull);
    {   /* 00602b15 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00602b17u, 3u, 0xec7d39ull, 0x0ull);
    {   /* 00602b17 CMP dword ptr [EBP + -0x14],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x00602b1au, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00602b1a MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00602b1du, 3u, 0xb04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[0]));  /* 00602b1d MOV dword ptr [EBP + -0x50],EAX */
    s3_instruction(c, 0x00602b20u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00602b2c; }  /* 00602b20 JNE 0x602b2c */
    s3_instruction(c, 0x00602b22u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00602b22 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602b27u, 5u, 0x45d2b8e8ull, 0x0ull);
    {   /* 00602b27 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x602b2cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00602b2cu);
L_00602b2c: ;
    s3_instruction(c, 0x00602b2cu, 6u, 0xe4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xe4u));  /* 00602b2c MOV EAX,dword ptr [ESI + 0xe4] */
    s3_instruction(c, 0x00602b32u, 3u, 0xec5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffecu));  /* 00602b32 MOV EBX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00602b35u, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 00602b35 MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x00602b37u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00602b37 NEG EAX */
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
    s3_instruction(c, 0x00602b39u, 2u, 0xc01bull, 0x0ull);
    {   /* 00602b39 SBB EAX,EAX */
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
    s3_instruction(c, 0x00602b3bu, 5u, 0x30ffff0068ull, 0x0ull);
    {   /* 00602b3b PUSH 0x30ffff00 */
        uint32_t v_ = 0x30ffff00u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602b40u, 3u, 0x24e083ull, 0x0ull);
    {   /* 00602b40 AND EAX,0x24 */
        uint32_t r_ = (c->r[0] & 0x24u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00602b43u, 3u, 0x70c083ull, 0x0ull);
    {   /* 00602b43 ADD EAX,0x70 */
        uint32_t a_ = c->r[0], b_ = 0x70u;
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
    s3_instruction(c, 0x00602b46u, 1u, 0x50ull, 0x0ull);
    {   /* 00602b46 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602b47u, 5u, 0xb768ull, 0x0ull);
    {   /* 00602b47 PUSH 0xb7 */
        uint32_t v_ = 0xb7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602b4cu, 1u, 0x57ull, 0x0ull);
    {   /* 00602b4c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602b4du, 1u, 0x57ull, 0x0ull);
    {   /* 00602b4d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602b4eu, 1u, 0x53ull, 0x0ull);
    {   /* 00602b4e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602b4fu, 6u, 0x8c91ffull, 0x0ull);
    {   /* 00602b4f CALL dword ptr [ECX + 0x8c] */
        uint32_t t_ = rd32((c->r[1] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x602b55u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00602b55u);
    s3_instruction(c, 0x00602b55u, 2u, 0xc73bull, 0x0ull);
    {   /* 00602b55 CMP EAX,EDI */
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
    s3_instruction(c, 0x00602b57u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00602b65; }  /* 00602b57 JGE 0x602b65 */
    s3_instruction(c, 0x00602b59u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00602b59 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602b5eu, 1u, 0x53ull, 0x0ull);
    {   /* 00602b5e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602b5fu, 1u, 0x50ull, 0x0ull);
    {   /* 00602b5f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602b60u, 5u, 0x45d28de8ull, 0x0ull);
    {   /* 00602b60 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x602b65u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00602b65u);
L_00602b65: ;
    s3_instruction(c, 0x00602b65u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 00602b65 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00602b68u, 5u, 0x52a68ull, 0x0ull);
    {   /* 00602b68 PUSH 0x52a */
        uint32_t v_ = 0x52au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602b6du, 1u, 0x50ull, 0x0ull);
    {   /* 00602b6d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602b6eu, 5u, 0x19bc92e8ull, 0x0ull);
    {   /* 00602b6e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x602b73u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00602b73u);
    s3_instruction(c, 0x00602b73u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00602b73 MOV ECX,EAX */
    s3_instruction(c, 0x00602b75u, 5u, 0xffe036fce8ull, 0x0ull);
    {   /* 00602b75 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x602b7au);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00602b7au);
    s3_instruction(c, 0x00602b7au, 6u, 0xe4be39ull, 0x0ull);
    {   /* 00602b7a CMP dword ptr [ESI + 0xe4],EDI */
        uint32_t ad_ = (c->r[6] + 0xe4u);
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
    s3_instruction(c, 0x00602b80u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00602b80 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00602b84u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00602b9c; }  /* 00602b84 JE 0x602b9c */
    s3_instruction(c, 0x00602b86u, 5u, 0xaf1e1cbeull, 0x0ull);
    c->r[6] = 0xaf1e1cu;  /* 00602b86 MOV ESI,0xaf1e1c */
    s3_instruction(c, 0x00602b8bu, 1u, 0x56ull, 0x0ull);
    {   /* 00602b8b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602b8cu, 5u, 0x45e456e8ull, 0x0ull);
    {   /* 00602b8c CALL 0xa60fe7 */
        c->r[4] -= 4; wr32(c->r[4], 0x602b91u);
        recomp_call(c, 0xa60fe7u);
    }
    s3_verify_return(c, 0x00602b91u);
    s3_instruction(c, 0x00602b91u, 1u, 0x59ull, 0x0ull);
    {   /* 00602b91 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00602b92u, 1u, 0x50ull, 0x0ull);
    {   /* 00602b92 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602b93u, 1u, 0x56ull, 0x0ull);
    {   /* 00602b93 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602b94u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00602b94 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00602b97u, 5u, 0xffe8c3b5e8ull, 0x0ull);
    {   /* 00602b97 CALL 0x48ef51 */
        c->r[4] -= 4; wr32(c->r[4], 0x602b9cu);
        recomp_call(c, 0x48ef51u);
    }
    s3_verify_return(c, 0x00602b9cu);
L_00602b9c: ;
    s3_instruction(c, 0x00602b9cu, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 00602b9c MOV EBX,0xbf6300 */
    s3_instruction(c, 0x00602ba1u, 1u, 0x53ull, 0x0ull);
    {   /* 00602ba1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602ba2u, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 00602ba2 LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00602ba8u, 5u, 0xffe003d8e8ull, 0x0ull);
    {   /* 00602ba8 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x602badu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00602badu);
    s3_instruction(c, 0x00602badu, 1u, 0x53ull, 0x0ull);
    {   /* 00602bad PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602baeu, 6u, 0xffffff348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff34u);  /* 00602bae LEA ECX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x00602bb4u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00602bb4 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00602bb8u, 5u, 0xffe003c8e8ull, 0x0ull);
    {   /* 00602bb8 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x602bbdu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00602bbdu);
    s3_instruction(c, 0x00602bbdu, 1u, 0x57ull, 0x0ull);
    {   /* 00602bbd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602bbeu, 1u, 0x57ull, 0x0ull);
    {   /* 00602bbe PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602bbfu, 6u, 0xffffff44858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff44u);  /* 00602bbf LEA EAX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00602bc5u, 1u, 0x50ull, 0x0ull);
    {   /* 00602bc5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602bc6u, 6u, 0xffffff34858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff34u);  /* 00602bc6 LEA EAX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x00602bccu, 1u, 0x50ull, 0x0ull);
    {   /* 00602bcc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602bcdu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00602bcd LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00602bd0u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00602bd0 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00602bd4u, 5u, 0xffe11ab3e8ull, 0x0ull);
    {   /* 00602bd4 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x602bd9u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x00602bd9u);
    s3_instruction(c, 0x00602bd9u, 1u, 0x51ull, 0x0ull);
    {   /* 00602bd9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602bdau, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00602bda MOV ECX,ESP */
    s3_instruction(c, 0x00602bdcu, 3u, 0xa86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[4]));  /* 00602bdc MOV dword ptr [EBP + -0x58],ESP */
    s3_instruction(c, 0x00602bdfu, 1u, 0x50ull, 0x0ull);
    {   /* 00602bdf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602be0u, 5u, 0xffe0079de8ull, 0x0ull);
    {   /* 00602be0 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x602be5u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00602be5u);
    s3_instruction(c, 0x00602be5u, 6u, 0xffffff04858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff04u);  /* 00602be5 LEA EAX,dword ptr [EBP + -0xfc] */
    s3_instruction(c, 0x00602bebu, 1u, 0x50ull, 0x0ull);
    {   /* 00602beb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602becu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00602bec MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00602bf0u, 5u, 0xffe0387de8ull, 0x0ull);
    {   /* 00602bf0 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x602bf5u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00602bf5u);
    s3_instruction(c, 0x00602bf5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00602bf5 MOV ECX,EAX */
    s3_instruction(c, 0x00602bf7u, 5u, 0xffdffa84e8ull, 0x0ull);
    {   /* 00602bf7 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x602bfcu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00602bfcu);
    s3_instruction(c, 0x00602bfcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00602bfc MOV ECX,EAX */
    s3_instruction(c, 0x00602bfeu, 5u, 0xffe00e90e8ull, 0x0ull);
    {   /* 00602bfe CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x602c03u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00602c03u);
    s3_instruction(c, 0x00602c03u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00602c03 MOV ECX,EAX */
    s3_instruction(c, 0x00602c05u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00602c05 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00602c09u, 5u, 0xffe006a4e8ull, 0x0ull);
    {   /* 00602c09 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x602c0eu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00602c0eu);
    s3_instruction(c, 0x00602c0eu, 2u, 0xc73bull, 0x0ull);
    {   /* 00602c0e CMP EAX,EDI */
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
    s3_instruction(c, 0x00602c10u, 6u, 0xffffff748589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff74u), (uint32_t)(c->r[0]));  /* 00602c10 MOV dword ptr [EBP + -0x8c],EAX */
    s3_instruction(c, 0x00602c16u, 6u, 0xffffff7cbd89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff7cu), (uint32_t)(c->r[7]));  /* 00602c16 MOV dword ptr [EBP + -0x84],EDI */
    s3_instruction(c, 0x00602c1cu, 2u, 0x2374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00602c41; }  /* 00602c1c JE 0x602c41 */
    s3_instruction(c, 0x00602c1eu, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 00602c1e LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00602c24u, 1u, 0x50ull, 0x0ull);
    {   /* 00602c24 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602c25u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00602c25 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00602c2bu, 5u, 0xffe1b8f7e8ull, 0x0ull);
    {   /* 00602c2b CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x602c30u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00602c30u);
    s3_instruction(c, 0x00602c30u, 2u, 0xc73bull, 0x0ull);
    {   /* 00602c30 CMP EAX,EDI */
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
    s3_instruction(c, 0x00602c32u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00602c41; }  /* 00602c32 JGE 0x602c41 */
    s3_instruction(c, 0x00602c34u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00602c34 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00602c39u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00602c41; }  /* 00602c39 JE 0x602c41 */
    s3_instruction(c, 0x00602c3bu, 1u, 0x50ull, 0x0ull);
    {   /* 00602c3b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602c3cu, 5u, 0x45d1a3e8ull, 0x0ull);
    {   /* 00602c3c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x602c41u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00602c41u);
L_00602c41: ;
    s3_instruction(c, 0x00602c41u, 6u, 0xffffff04858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff04u);  /* 00602c41 LEA EAX,dword ptr [EBP + -0xfc] */
    s3_instruction(c, 0x00602c47u, 1u, 0x50ull, 0x0ull);
    {   /* 00602c47 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602c48u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00602c48 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00602c4cu, 5u, 0xffdffccce8ull, 0x0ull);
    {   /* 00602c4c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x602c51u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00602c51u);
    s3_instruction(c, 0x00602c51u, 2u, 0xc73bull, 0x0ull);
    {   /* 00602c51 CMP EAX,EDI */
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
    s3_instruction(c, 0x00602c53u, 1u, 0x59ull, 0x0ull);
    {   /* 00602c53 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00602c54u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00602c5c; }  /* 00602c54 JGE 0x602c5c */
    s3_instruction(c, 0x00602c56u, 1u, 0x50ull, 0x0ull);
    {   /* 00602c56 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602c57u, 5u, 0x45d188e8ull, 0x0ull);
    {   /* 00602c57 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x602c5cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00602c5cu);
L_00602c5c: ;
    s3_instruction(c, 0x00602c5cu, 6u, 0xffffff34858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff34u);  /* 00602c5c LEA EAX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x00602c62u, 1u, 0x50ull, 0x0ull);
    {   /* 00602c62 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602c63u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00602c63 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00602c67u, 5u, 0xffdffcb1e8ull, 0x0ull);
    {   /* 00602c67 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x602c6cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00602c6cu);
    s3_instruction(c, 0x00602c6cu, 2u, 0xc73bull, 0x0ull);
    {   /* 00602c6c CMP EAX,EDI */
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
    s3_instruction(c, 0x00602c6eu, 1u, 0x59ull, 0x0ull);
    {   /* 00602c6e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00602c6fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00602c77; }  /* 00602c6f JGE 0x602c77 */
    s3_instruction(c, 0x00602c71u, 1u, 0x50ull, 0x0ull);
    {   /* 00602c71 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602c72u, 5u, 0x45d16de8ull, 0x0ull);
    {   /* 00602c72 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x602c77u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00602c77u);
L_00602c77: ;
    s3_instruction(c, 0x00602c77u, 6u, 0xffffff44858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff44u);  /* 00602c77 LEA EAX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00602c7du, 1u, 0x50ull, 0x0ull);
    {   /* 00602c7d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602c7eu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00602c7e MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00602c82u, 5u, 0xffdffc96e8ull, 0x0ull);
    {   /* 00602c82 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x602c87u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00602c87u);
    s3_instruction(c, 0x00602c87u, 2u, 0xc73bull, 0x0ull);
    {   /* 00602c87 CMP EAX,EDI */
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
    s3_instruction(c, 0x00602c89u, 1u, 0x59ull, 0x0ull);
    {   /* 00602c89 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00602c8au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00602c92; }  /* 00602c8a JGE 0x602c92 */
    s3_instruction(c, 0x00602c8cu, 1u, 0x50ull, 0x0ull);
    {   /* 00602c8c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602c8du, 5u, 0x45d152e8ull, 0x0ull);
    {   /* 00602c8d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x602c92u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00602c92u);
L_00602c92: ;
    s3_instruction(c, 0x00602c92u, 1u, 0x53ull, 0x0ull);
    {   /* 00602c92 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602c93u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00602c93 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00602c96u, 5u, 0xffe002eae8ull, 0x0ull);
    {   /* 00602c96 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x602c9bu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00602c9bu);
    s3_instruction(c, 0x00602c9bu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00602c9b MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00602c9eu, 2u, 0xc73bull, 0x0ull);
    {   /* 00602c9e CMP EAX,EDI */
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
    s3_instruction(c, 0x00602ca0u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00602ca0 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00602ca4u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00602cb3; }  /* 00602ca4 JNE 0x602cb3 */
    s3_instruction(c, 0x00602ca6u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00602ca6 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602cabu, 5u, 0x45d134e8ull, 0x0ull);
    {   /* 00602cab CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x602cb0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00602cb0u);
    s3_instruction(c, 0x00602cb0u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00602cb0 MOV EAX,dword ptr [EBP + -0x14] */
L_00602cb3: ;
    s3_instruction(c, 0x00602cb3u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00602cb3 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00602cb5u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00602cb5 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00602cb8u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00602cb8 MOV EDI,ESP */
    s3_instruction(c, 0x00602cbau, 6u, 0xffffff7cb5ffull, 0x0ull);
    {   /* 00602cba PUSH dword ptr [EBP + -0x84] */
        uint32_t v_ = rd32((c->r[5] + 0xffffff7cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602cc0u, 3u, 0xcc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffccu);  /* 00602cc0 LEA ESI,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00602cc3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00602cc3 MOVSD */
    s3_instruction(c, 0x00602cc4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00602cc4 MOVSD */
    s3_instruction(c, 0x00602cc5u, 2u, 0x6aull, 0x0ull);
    {   /* 00602cc5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602cc7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00602cc7 MOVSD */
    s3_instruction(c, 0x00602cc8u, 2u, 0x6aull, 0x0ull);
    {   /* 00602cc8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602ccau, 1u, 0x50ull, 0x0ull);
    {   /* 00602cca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602ccbu, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00602ccb MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00602cceu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00602cce MOVSD */
    s3_instruction(c, 0x00602ccfu, 6u, 0x8091ffull, 0x0ull);
    {   /* 00602ccf CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x602cd5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00602cd5u);
    s3_instruction(c, 0x00602cd5u, 2u, 0xc085ull, 0x0ull);
    {   /* 00602cd5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00602cd7u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00602ce7; }  /* 00602cd7 JGE 0x602ce7 */
    s3_instruction(c, 0x00602cd9u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00602cd9 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602cdeu, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00602cde PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602ce1u, 1u, 0x50ull, 0x0ull);
    {   /* 00602ce1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602ce2u, 5u, 0x45d10be8ull, 0x0ull);
    {   /* 00602ce2 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x602ce7u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00602ce7u);
L_00602ce7: ;
    s3_instruction(c, 0x00602ce7u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00602ce7 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00602ceau, 1u, 0x50ull, 0x0ull);
    {   /* 00602cea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602cebu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00602ceb MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00602cefu, 5u, 0xffdffc29e8ull, 0x0ull);
    {   /* 00602cef CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x602cf4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00602cf4u);
    s3_instruction(c, 0x00602cf4u, 2u, 0xc085ull, 0x0ull);
    {   /* 00602cf4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00602cf6u, 1u, 0x59ull, 0x0ull);
    {   /* 00602cf6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00602cf7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00602cff; }  /* 00602cf7 JGE 0x602cff */
    s3_instruction(c, 0x00602cf9u, 1u, 0x50ull, 0x0ull);
    {   /* 00602cf9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602cfau, 5u, 0x45d0e5e8ull, 0x0ull);
    {   /* 00602cfa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x602cffu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00602cffu);
L_00602cff: ;
    s3_instruction(c, 0x00602cffu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00602cff LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00602d02u, 2u, 0x16aull, 0x0ull);
    {   /* 00602d02 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602d04u, 1u, 0x50ull, 0x0ull);
    {   /* 00602d04 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602d05u, 5u, 0x3879fde8ull, 0x0ull);
    {   /* 00602d05 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x602d0au);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x00602d0au);
    s3_instruction(c, 0x00602d0au, 3u, 0xb0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffb0u));  /* 00602d0a MOV ESI,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00602d0du, 3u, 0x3d76ffull, 0x0ull);
    {   /* 00602d0d PUSH dword ptr [ESI + 0x3d] */
        uint32_t v_ = rd32((c->r[6] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602d10u, 3u, 0x39468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x39u);  /* 00602d10 LEA EAX,dword ptr [ESI + 0x39] */
    s3_instruction(c, 0x00602d13u, 1u, 0x50ull, 0x0ull);
    {   /* 00602d13 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602d14u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00602d14 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00602d18u, 3u, 0xa84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[0]));  /* 00602d18 MOV dword ptr [EBP + -0x58],EAX */
    s3_instruction(c, 0x00602d1bu, 5u, 0xffe719bde8ull, 0x0ull);
    {   /* 00602d1b CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x602d20u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x00602d20u);
    s3_instruction(c, 0x00602d20u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 00602d20 MOVSX EAX,AX */
    s3_instruction(c, 0x00602d23u, 1u, 0x50ull, 0x0ull);
    {   /* 00602d23 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602d24u, 5u, 0xffea4ac6e8ull, 0x0ull);
    {   /* 00602d24 CALL 0x4a77ef */
        c->r[4] -= 4; wr32(c->r[4], 0x602d29u);
        recomp_call(c, 0x4a77efu);
    }
    s3_verify_return(c, 0x00602d29u);
    s3_instruction(c, 0x00602d29u, 4u, 0xa46583ull, 0x0ull);
    {   /* 00602d29 AND dword ptr [EBP + -0x5c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffa4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00602d2du, 3u, 0x14c483ull, 0x0ull);
    {   /* 00602d2d ADD ESP,0x14 */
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
    s3_instruction(c, 0x00602d30u, 2u, 0xff6aull, 0x0ull);
    {   /* 00602d30 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602d32u, 1u, 0x50ull, 0x0ull);
    {   /* 00602d32 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602d33u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00602d33 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00602d36u, 5u, 0xffe118dce8ull, 0x0ull);
    {   /* 00602d36 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x602d3bu);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x00602d3bu);
    s3_instruction(c, 0x00602d3bu, 1u, 0x53ull, 0x0ull);
    {   /* 00602d3b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602d3cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00602d3c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00602d3fu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00602d3f MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00602d43u, 5u, 0xffe0023de8ull, 0x0ull);
    {   /* 00602d43 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x602d48u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00602d48u);
    s3_instruction(c, 0x00602d48u, 1u, 0x53ull, 0x0ull);
    {   /* 00602d48 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602d49u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00602d49 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00602d4cu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00602d4c MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00602d50u, 5u, 0xffe00230e8ull, 0x0ull);
    {   /* 00602d50 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x602d55u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00602d55u);
    s3_instruction(c, 0x00602d55u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00602d55 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00602d58u, 1u, 0x50ull, 0x0ull);
    {   /* 00602d58 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602d59u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00602d59 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00602d5cu, 1u, 0x50ull, 0x0ull);
    {   /* 00602d5c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602d5du, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00602d5d LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00602d60u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00602d60 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00602d64u, 5u, 0xffe2573ce8ull, 0x0ull);
    {   /* 00602d64 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x602d69u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00602d69u);
    s3_instruction(c, 0x00602d69u, 1u, 0x50ull, 0x0ull);
    {   /* 00602d69 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602d6au, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00602d6a LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00602d6du, 5u, 0xffe254b4e8ull, 0x0ull);
    {   /* 00602d6d CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x602d72u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00602d72u);
    s3_instruction(c, 0x00602d72u, 1u, 0x51ull, 0x0ull);
    {   /* 00602d72 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602d73u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00602d73 MOV ECX,ESP */
    s3_instruction(c, 0x00602d75u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00602d75 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00602d78u, 1u, 0x50ull, 0x0ull);
    {   /* 00602d78 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602d79u, 5u, 0xffe22d5fe8ull, 0x0ull);
    {   /* 00602d79 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x602d7eu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00602d7eu);
    s3_instruction(c, 0x00602d7eu, 2u, 0x16aull, 0x0ull);
    {   /* 00602d7e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602d80u, 2u, 0x2e6aull, 0x0ull);
    {   /* 00602d80 PUSH 0x2e */
        uint32_t v_ = 0x2eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602d82u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00602d82 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00602d85u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00602d85 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00602d89u, 5u, 0xffe117e8e8ull, 0x0ull);
    {   /* 00602d89 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x602d8eu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00602d8eu);
    s3_instruction(c, 0x00602d8eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00602d8e MOV ECX,EAX */
    s3_instruction(c, 0x00602d90u, 5u, 0xffe24a18e8ull, 0x0ull);
    {   /* 00602d90 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x602d95u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00602d95u);
    s3_instruction(c, 0x00602d95u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00602d95 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00602d98u, 1u, 0x50ull, 0x0ull);
    {   /* 00602d98 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602d99u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00602d99 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00602d9du, 5u, 0xffdffb7be8ull, 0x0ull);
    {   /* 00602d9d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x602da2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00602da2u);
    s3_instruction(c, 0x00602da2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00602da2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00602da4u, 1u, 0x59ull, 0x0ull);
    {   /* 00602da4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00602da5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00602dad; }  /* 00602da5 JGE 0x602dad */
    s3_instruction(c, 0x00602da7u, 1u, 0x50ull, 0x0ull);
    {   /* 00602da7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602da8u, 5u, 0x45d037e8ull, 0x0ull);
    {   /* 00602da8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x602dadu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00602dadu);
L_00602dad: ;
    s3_instruction(c, 0x00602dadu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00602dad LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00602db0u, 1u, 0x50ull, 0x0ull);
    {   /* 00602db0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602db1u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00602db1 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00602db5u, 5u, 0xffdffb63e8ull, 0x0ull);
    {   /* 00602db5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x602dbau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00602dbau);
    s3_instruction(c, 0x00602dbau, 2u, 0xc085ull, 0x0ull);
    {   /* 00602dba TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00602dbcu, 1u, 0x59ull, 0x0ull);
    {   /* 00602dbc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00602dbdu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00602dc5; }  /* 00602dbd JGE 0x602dc5 */
    s3_instruction(c, 0x00602dbfu, 1u, 0x50ull, 0x0ull);
    {   /* 00602dbf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602dc0u, 5u, 0x45d01fe8ull, 0x0ull);
    {   /* 00602dc0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x602dc5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00602dc5u);
L_00602dc5: ;
    s3_instruction(c, 0x00602dc5u, 2u, 0x206aull, 0x0ull);
    {   /* 00602dc5 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602dc7u, 1u, 0x58ull, 0x0ull);
    {   /* 00602dc7 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00602dc8u, 5u, 0x45e3c3e8ull, 0x0ull);
    {   /* 00602dc8 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x602dcdu);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00602dcdu);
    s3_instruction(c, 0x00602dcdu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00602dcd MOV EDI,ESP */
    s3_instruction(c, 0x00602dcfu, 3u, 0x3576ffull, 0x0ull);
    {   /* 00602dcf PUSH dword ptr [ESI + 0x35] */
        uint32_t v_ = rd32((c->r[6] + 0x35u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602dd2u, 3u, 0x33468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x33u);  /* 00602dd2 LEA EAX,dword ptr [ESI + 0x33] */
    s3_instruction(c, 0x00602dd5u, 1u, 0x50ull, 0x0ull);
    {   /* 00602dd5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602dd6u, 5u, 0xffe71882e8ull, 0x0ull);
    {   /* 00602dd6 CALL 0x47465d */
        c->r[4] -= 4; wr32(c->r[4], 0x602ddbu);
        recomp_call(c, 0x47465du);
    }
    s3_verify_return(c, 0x00602ddbu);
    s3_instruction(c, 0x00602ddbu, 2u, 0xa6aull, 0x0ull);
    {   /* 00602ddb PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602dddu, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 00602ddd MOVZX EAX,AL */
    s3_instruction(c, 0x00602de0u, 1u, 0x57ull, 0x0ull);
    {   /* 00602de0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602de1u, 1u, 0x50ull, 0x0ull);
    {   /* 00602de1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602de2u, 5u, 0x45e3d8e8ull, 0x0ull);
    {   /* 00602de2 CALL 0xa611bf */
        c->r[4] -= 4; wr32(c->r[4], 0x602de7u);
        recomp_call(c, 0xa611bfu);
    }
    s3_verify_return(c, 0x00602de7u);
    s3_instruction(c, 0x00602de7u, 3u, 0x14c483ull, 0x0ull);
    {   /* 00602de7 ADD ESP,0x14 */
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
    s3_instruction(c, 0x00602deau, 1u, 0x53ull, 0x0ull);
    {   /* 00602dea PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602debu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00602deb LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00602deeu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00602dee MOV EDI,EAX */
    s3_instruction(c, 0x00602df0u, 5u, 0xffe00190e8ull, 0x0ull);
    {   /* 00602df0 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x602df5u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00602df5u);
    s3_instruction(c, 0x00602df5u, 1u, 0x53ull, 0x0ull);
    {   /* 00602df5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602df6u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00602df6 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00602df9u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00602df9 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x00602dfdu, 5u, 0xffe00183e8ull, 0x0ull);
    {   /* 00602dfd CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x602e02u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00602e02u);
    s3_instruction(c, 0x00602e02u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00602e02 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00602e05u, 1u, 0x50ull, 0x0ull);
    {   /* 00602e05 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602e06u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00602e06 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00602e09u, 1u, 0x50ull, 0x0ull);
    {   /* 00602e09 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602e0au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00602e0a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00602e0du, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00602e0d MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00602e11u, 5u, 0xffe2568fe8ull, 0x0ull);
    {   /* 00602e11 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x602e16u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00602e16u);
    s3_instruction(c, 0x00602e16u, 1u, 0x50ull, 0x0ull);
    {   /* 00602e16 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602e17u, 1u, 0x51ull, 0x0ull);
    {   /* 00602e17 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602e18u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00602e18 MOV ECX,ESP */
    s3_instruction(c, 0x00602e1au, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00602e1a MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00602e1du, 1u, 0x57ull, 0x0ull);
    {   /* 00602e1d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602e1eu, 5u, 0xffe0055fe8ull, 0x0ull);
    {   /* 00602e1e CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x602e23u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00602e23u);
    s3_instruction(c, 0x00602e23u, 2u, 0x136aull, 0x0ull);
    {   /* 00602e23 PUSH 0x13 */
        uint32_t v_ = 0x13u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602e25u, 2u, 0x2e6aull, 0x0ull);
    {   /* 00602e25 PUSH 0x2e */
        uint32_t v_ = 0x2eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602e27u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00602e27 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00602e2au, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00602e2a MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00602e2eu, 5u, 0xffe11743e8ull, 0x0ull);
    {   /* 00602e2e CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x602e33u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00602e33u);
    s3_instruction(c, 0x00602e33u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00602e33 MOV ECX,EAX */
    s3_instruction(c, 0x00602e35u, 5u, 0xffe24973e8ull, 0x0ull);
    {   /* 00602e35 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x602e3au);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00602e3au);
    s3_instruction(c, 0x00602e3au, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00602e3a LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00602e3du, 1u, 0x50ull, 0x0ull);
    {   /* 00602e3d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602e3eu, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00602e3e MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x00602e42u, 5u, 0xffdffad6e8ull, 0x0ull);
    {   /* 00602e42 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x602e47u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00602e47u);
    s3_instruction(c, 0x00602e47u, 2u, 0xc085ull, 0x0ull);
    {   /* 00602e47 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00602e49u, 1u, 0x59ull, 0x0ull);
    {   /* 00602e49 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00602e4au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00602e52; }  /* 00602e4a JGE 0x602e52 */
    s3_instruction(c, 0x00602e4cu, 1u, 0x50ull, 0x0ull);
    {   /* 00602e4c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602e4du, 5u, 0x45cf92e8ull, 0x0ull);
    {   /* 00602e4d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x602e52u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00602e52u);
L_00602e52: ;
    s3_instruction(c, 0x00602e52u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00602e52 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00602e55u, 1u, 0x50ull, 0x0ull);
    {   /* 00602e55 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602e56u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00602e56 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00602e5au, 5u, 0xffdffabee8ull, 0x0ull);
    {   /* 00602e5a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x602e5fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00602e5fu);
    s3_instruction(c, 0x00602e5fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00602e5f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00602e61u, 1u, 0x59ull, 0x0ull);
    {   /* 00602e61 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00602e62u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00602e6a; }  /* 00602e62 JGE 0x602e6a */
    s3_instruction(c, 0x00602e64u, 1u, 0x50ull, 0x0ull);
    {   /* 00602e64 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602e65u, 5u, 0x45cf7ae8ull, 0x0ull);
    {   /* 00602e65 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x602e6au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00602e6au);
L_00602e6a: ;
    s3_instruction(c, 0x00602e6au, 2u, 0x206aull, 0x0ull);
    {   /* 00602e6a PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602e6cu, 1u, 0x58ull, 0x0ull);
    {   /* 00602e6c POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00602e6du, 5u, 0x45e31ee8ull, 0x0ull);
    {   /* 00602e6d CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x602e72u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00602e72u);
    s3_instruction(c, 0x00602e72u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00602e72 MOV EDI,ESP */
    s3_instruction(c, 0x00602e74u, 6u, 0xa1b6ffull, 0x0ull);
    {   /* 00602e74 PUSH dword ptr [ESI + 0xa1] */
        uint32_t v_ = rd32((c->r[6] + 0xa1u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602e7au, 6u, 0x9d868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x9du);  /* 00602e7a LEA EAX,dword ptr [ESI + 0x9d] */
    s3_instruction(c, 0x00602e80u, 1u, 0x50ull, 0x0ull);
    {   /* 00602e80 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602e81u, 5u, 0xffe71857e8ull, 0x0ull);
    {   /* 00602e81 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x602e86u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x00602e86u);
    s3_instruction(c, 0x00602e86u, 2u, 0xa6aull, 0x0ull);
    {   /* 00602e86 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602e88u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 00602e88 MOVSX EAX,AX */
    s3_instruction(c, 0x00602e8bu, 1u, 0x57ull, 0x0ull);
    {   /* 00602e8b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602e8cu, 1u, 0x50ull, 0x0ull);
    {   /* 00602e8c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602e8du, 5u, 0x45e32de8ull, 0x0ull);
    {   /* 00602e8d CALL 0xa611bf */
        c->r[4] -= 4; wr32(c->r[4], 0x602e92u);
        recomp_call(c, 0xa611bfu);
    }
    s3_verify_return(c, 0x00602e92u);
    s3_instruction(c, 0x00602e92u, 3u, 0x14c483ull, 0x0ull);
    {   /* 00602e92 ADD ESP,0x14 */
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
    s3_instruction(c, 0x00602e95u, 1u, 0x53ull, 0x0ull);
    {   /* 00602e95 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602e96u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00602e96 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00602e99u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00602e99 MOV EDI,EAX */
    s3_instruction(c, 0x00602e9bu, 5u, 0xffe000e5e8ull, 0x0ull);
    {   /* 00602e9b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x602ea0u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00602ea0u);
    s3_instruction(c, 0x00602ea0u, 1u, 0x53ull, 0x0ull);
    {   /* 00602ea0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602ea1u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00602ea1 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00602ea4u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 00602ea4 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00602ea8u, 5u, 0xffe000d8e8ull, 0x0ull);
    {   /* 00602ea8 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x602eadu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00602eadu);
    s3_instruction(c, 0x00602eadu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00602ead LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00602eb0u, 1u, 0x50ull, 0x0ull);
    {   /* 00602eb0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602eb1u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00602eb1 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00602eb4u, 1u, 0x50ull, 0x0ull);
    {   /* 00602eb4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602eb5u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00602eb5 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00602eb8u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00602eb8 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00602ebcu, 5u, 0xffe255e4e8ull, 0x0ull);
    {   /* 00602ebc CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x602ec1u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00602ec1u);
    s3_instruction(c, 0x00602ec1u, 1u, 0x50ull, 0x0ull);
    {   /* 00602ec1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602ec2u, 1u, 0x51ull, 0x0ull);
    {   /* 00602ec2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602ec3u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00602ec3 MOV ECX,ESP */
    s3_instruction(c, 0x00602ec5u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00602ec5 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00602ec8u, 1u, 0x57ull, 0x0ull);
    {   /* 00602ec8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602ec9u, 5u, 0xffe004b4e8ull, 0x0ull);
    {   /* 00602ec9 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x602eceu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00602eceu);
    s3_instruction(c, 0x00602eceu, 2u, 0x136aull, 0x0ull);
    {   /* 00602ece PUSH 0x13 */
        uint32_t v_ = 0x13u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602ed0u, 5u, 0x88bfull, 0x0ull);
    c->r[7] = 0x88u;  /* 00602ed0 MOV EDI,0x88 */
    s3_instruction(c, 0x00602ed5u, 1u, 0x57ull, 0x0ull);
    {   /* 00602ed5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602ed6u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00602ed6 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00602ed9u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00602ed9 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00602eddu, 5u, 0xffe11694e8ull, 0x0ull);
    {   /* 00602edd CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x602ee2u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00602ee2u);
    s3_instruction(c, 0x00602ee2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00602ee2 MOV ECX,EAX */
    s3_instruction(c, 0x00602ee4u, 5u, 0xffe248c4e8ull, 0x0ull);
    {   /* 00602ee4 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x602ee9u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00602ee9u);
    s3_instruction(c, 0x00602ee9u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00602ee9 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00602eecu, 1u, 0x50ull, 0x0ull);
    {   /* 00602eec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602eedu, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 00602eed MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00602ef1u, 5u, 0xffdffa27e8ull, 0x0ull);
    {   /* 00602ef1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x602ef6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00602ef6u);
    s3_instruction(c, 0x00602ef6u, 2u, 0xc085ull, 0x0ull);
    {   /* 00602ef6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00602ef8u, 1u, 0x59ull, 0x0ull);
    {   /* 00602ef8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00602ef9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00602f01; }  /* 00602ef9 JGE 0x602f01 */
    s3_instruction(c, 0x00602efbu, 1u, 0x50ull, 0x0ull);
    {   /* 00602efb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602efcu, 5u, 0x45cee3e8ull, 0x0ull);
    {   /* 00602efc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x602f01u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00602f01u);
L_00602f01: ;
    s3_instruction(c, 0x00602f01u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00602f01 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00602f04u, 1u, 0x50ull, 0x0ull);
    {   /* 00602f04 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602f05u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00602f05 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00602f09u, 5u, 0xffdffa0fe8ull, 0x0ull);
    {   /* 00602f09 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x602f0eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00602f0eu);
    s3_instruction(c, 0x00602f0eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00602f0e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00602f10u, 1u, 0x59ull, 0x0ull);
    {   /* 00602f10 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00602f11u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00602f19; }  /* 00602f11 JGE 0x602f19 */
    s3_instruction(c, 0x00602f13u, 1u, 0x50ull, 0x0ull);
    {   /* 00602f13 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602f14u, 5u, 0x45cecbe8ull, 0x0ull);
    {   /* 00602f14 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x602f19u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00602f19u);
L_00602f19: ;
    s3_instruction(c, 0x00602f19u, 2u, 0x206aull, 0x0ull);
    {   /* 00602f19 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602f1bu, 1u, 0x58ull, 0x0ull);
    {   /* 00602f1b POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00602f1cu, 5u, 0x45e26fe8ull, 0x0ull);
    {   /* 00602f1c CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x602f21u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00602f21u);
    s3_instruction(c, 0x00602f21u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 00602f21 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x00602f24u, 3u, 0x4576ffull, 0x0ull);
    {   /* 00602f24 PUSH dword ptr [ESI + 0x45] */
        uint32_t v_ = rd32((c->r[6] + 0x45u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602f27u, 3u, 0x41468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x41u);  /* 00602f27 LEA EAX,dword ptr [ESI + 0x41] */
    s3_instruction(c, 0x00602f2au, 1u, 0x50ull, 0x0ull);
    {   /* 00602f2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602f2bu, 5u, 0xffe717ade8ull, 0x0ull);
    {   /* 00602f2b CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x602f30u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x00602f30u);
    s3_instruction(c, 0x00602f30u, 2u, 0xa6aull, 0x0ull);
    {   /* 00602f30 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602f32u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00602f32 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602f35u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 00602f35 MOVSX EAX,AX */
    s3_instruction(c, 0x00602f38u, 1u, 0x50ull, 0x0ull);
    {   /* 00602f38 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602f39u, 5u, 0x45e281e8ull, 0x0ull);
    {   /* 00602f39 CALL 0xa611bf */
        c->r[4] -= 4; wr32(c->r[4], 0x602f3eu);
        recomp_call(c, 0xa611bfu);
    }
    s3_verify_return(c, 0x00602f3eu);
    s3_instruction(c, 0x00602f3eu, 3u, 0x14c483ull, 0x0ull);
    {   /* 00602f3e ADD ESP,0x14 */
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
    s3_instruction(c, 0x00602f41u, 1u, 0x53ull, 0x0ull);
    {   /* 00602f41 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602f42u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00602f42 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00602f45u, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 00602f45 MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x00602f48u, 5u, 0xffe00038e8ull, 0x0ull);
    {   /* 00602f48 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x602f4du);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00602f4du);
    s3_instruction(c, 0x00602f4du, 1u, 0x53ull, 0x0ull);
    {   /* 00602f4d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602f4eu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00602f4e LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00602f51u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00602f51 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00602f55u, 5u, 0xffe0002be8ull, 0x0ull);
    {   /* 00602f55 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x602f5au);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00602f5au);
    s3_instruction(c, 0x00602f5au, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00602f5a LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00602f5du, 1u, 0x50ull, 0x0ull);
    {   /* 00602f5d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602f5eu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00602f5e LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00602f61u, 1u, 0x50ull, 0x0ull);
    {   /* 00602f61 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602f62u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00602f62 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00602f65u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00602f65 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00602f69u, 5u, 0xffe25537e8ull, 0x0ull);
    {   /* 00602f69 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x602f6eu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00602f6eu);
    s3_instruction(c, 0x00602f6eu, 1u, 0x50ull, 0x0ull);
    {   /* 00602f6e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602f6fu, 1u, 0x51ull, 0x0ull);
    {   /* 00602f6f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602f70u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00602f70 MOV ECX,ESP */
    s3_instruction(c, 0x00602f72u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00602f72 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00602f75u, 3u, 0xc875ffull, 0x0ull);
    {   /* 00602f75 PUSH dword ptr [EBP + -0x38] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602f78u, 5u, 0xffe00405e8ull, 0x0ull);
    {   /* 00602f78 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x602f7du);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00602f7du);
    s3_instruction(c, 0x00602f7du, 2u, 0x256aull, 0x0ull);
    {   /* 00602f7d PUSH 0x25 */
        uint32_t v_ = 0x25u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602f7fu, 2u, 0x2e6aull, 0x0ull);
    {   /* 00602f7f PUSH 0x2e */
        uint32_t v_ = 0x2eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602f81u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00602f81 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00602f84u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00602f84 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00602f88u, 5u, 0xffe115e9e8ull, 0x0ull);
    {   /* 00602f88 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x602f8du);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00602f8du);
    s3_instruction(c, 0x00602f8du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00602f8d MOV ECX,EAX */
    s3_instruction(c, 0x00602f8fu, 5u, 0xffe24819e8ull, 0x0ull);
    {   /* 00602f8f CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x602f94u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00602f94u);
    s3_instruction(c, 0x00602f94u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00602f94 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00602f97u, 1u, 0x50ull, 0x0ull);
    {   /* 00602f97 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602f98u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00602f98 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00602f9cu, 5u, 0xffdff97ce8ull, 0x0ull);
    {   /* 00602f9c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x602fa1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00602fa1u);
    s3_instruction(c, 0x00602fa1u, 2u, 0xc085ull, 0x0ull);
    {   /* 00602fa1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00602fa3u, 1u, 0x59ull, 0x0ull);
    {   /* 00602fa3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00602fa4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00602fac; }  /* 00602fa4 JGE 0x602fac */
    s3_instruction(c, 0x00602fa6u, 1u, 0x50ull, 0x0ull);
    {   /* 00602fa6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602fa7u, 5u, 0x45ce38e8ull, 0x0ull);
    {   /* 00602fa7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x602facu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00602facu);
L_00602fac: ;
    s3_instruction(c, 0x00602facu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00602fac LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00602fafu, 1u, 0x50ull, 0x0ull);
    {   /* 00602faf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602fb0u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00602fb0 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00602fb4u, 5u, 0xffdff964e8ull, 0x0ull);
    {   /* 00602fb4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x602fb9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00602fb9u);
    s3_instruction(c, 0x00602fb9u, 2u, 0xc085ull, 0x0ull);
    {   /* 00602fb9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00602fbbu, 1u, 0x59ull, 0x0ull);
    {   /* 00602fbb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00602fbcu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00602fc4; }  /* 00602fbc JGE 0x602fc4 */
    s3_instruction(c, 0x00602fbeu, 1u, 0x50ull, 0x0ull);
    {   /* 00602fbe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602fbfu, 5u, 0x45ce20e8ull, 0x0ull);
    {   /* 00602fbf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x602fc4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00602fc4u);
L_00602fc4: ;
    s3_instruction(c, 0x00602fc4u, 2u, 0x206aull, 0x0ull);
    {   /* 00602fc4 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602fc6u, 1u, 0x58ull, 0x0ull);
    {   /* 00602fc6 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00602fc7u, 5u, 0x45e1c4e8ull, 0x0ull);
    {   /* 00602fc7 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x602fccu);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00602fccu);
    s3_instruction(c, 0x00602fccu, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 00602fcc MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x00602fcfu, 3u, 0x5576ffull, 0x0ull);
    {   /* 00602fcf PUSH dword ptr [ESI + 0x55] */
        uint32_t v_ = rd32((c->r[6] + 0x55u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602fd2u, 3u, 0x51468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x51u);  /* 00602fd2 LEA EAX,dword ptr [ESI + 0x51] */
    s3_instruction(c, 0x00602fd5u, 1u, 0x50ull, 0x0ull);
    {   /* 00602fd5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602fd6u, 5u, 0xffe71702e8ull, 0x0ull);
    {   /* 00602fd6 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x602fdbu);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x00602fdbu);
    s3_instruction(c, 0x00602fdbu, 2u, 0xa6aull, 0x0ull);
    {   /* 00602fdb PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602fddu, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00602fdd PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602fe0u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 00602fe0 MOVSX EAX,AX */
    s3_instruction(c, 0x00602fe3u, 1u, 0x50ull, 0x0ull);
    {   /* 00602fe3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602fe4u, 5u, 0x45e1d6e8ull, 0x0ull);
    {   /* 00602fe4 CALL 0xa611bf */
        c->r[4] -= 4; wr32(c->r[4], 0x602fe9u);
        recomp_call(c, 0xa611bfu);
    }
    s3_verify_return(c, 0x00602fe9u);
    s3_instruction(c, 0x00602fe9u, 3u, 0x14c483ull, 0x0ull);
    {   /* 00602fe9 ADD ESP,0x14 */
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
    s3_instruction(c, 0x00602fecu, 1u, 0x53ull, 0x0ull);
    {   /* 00602fec PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602fedu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00602fed LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00602ff0u, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 00602ff0 MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x00602ff3u, 5u, 0xffdfff8de8ull, 0x0ull);
    {   /* 00602ff3 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x602ff8u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00602ff8u);
    s3_instruction(c, 0x00602ff8u, 1u, 0x53ull, 0x0ull);
    {   /* 00602ff8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602ff9u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00602ff9 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00602ffcu, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00602ffc MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x00603000u, 5u, 0xffdfff80e8ull, 0x0ull);
    {   /* 00603000 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x603005u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00603005u);
    s3_instruction(c, 0x00603005u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00603005 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00603008u, 1u, 0x50ull, 0x0ull);
    {   /* 00603008 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603009u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00603009 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0060300cu, 1u, 0x50ull, 0x0ull);
    {   /* 0060300c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060300du, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0060300d LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00603010u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 00603010 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x00603014u, 5u, 0xffe2548ce8ull, 0x0ull);
    {   /* 00603014 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x603019u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00603019u);
    s3_instruction(c, 0x00603019u, 1u, 0x50ull, 0x0ull);
    {   /* 00603019 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060301au, 1u, 0x51ull, 0x0ull);
    {   /* 0060301a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060301bu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0060301b MOV ECX,ESP */
    s3_instruction(c, 0x0060301du, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0060301d MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00603020u, 3u, 0xc875ffull, 0x0ull);
    {   /* 00603020 PUSH dword ptr [EBP + -0x38] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603023u, 5u, 0xffe0035ae8ull, 0x0ull);
    {   /* 00603023 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x603028u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00603028u);
    s3_instruction(c, 0x00603028u, 2u, 0x256aull, 0x0ull);
    {   /* 00603028 PUSH 0x25 */
        uint32_t v_ = 0x25u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060302au, 1u, 0x57ull, 0x0ull);
    {   /* 0060302a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060302bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0060302b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0060302eu, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 0060302e MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x00603032u, 5u, 0xffe1153fe8ull, 0x0ull);
    {   /* 00603032 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x603037u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00603037u);
    s3_instruction(c, 0x00603037u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00603037 MOV ECX,EAX */
    s3_instruction(c, 0x00603039u, 5u, 0xffe2476fe8ull, 0x0ull);
    {   /* 00603039 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x60303eu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x0060303eu);
    s3_instruction(c, 0x0060303eu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0060303e LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00603041u, 1u, 0x50ull, 0x0ull);
    {   /* 00603041 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603042u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00603042 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x00603046u, 5u, 0xffdff8d2e8ull, 0x0ull);
    {   /* 00603046 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x60304bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0060304bu);
    s3_instruction(c, 0x0060304bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0060304b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060304du, 1u, 0x59ull, 0x0ull);
    {   /* 0060304d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0060304eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00603056; }  /* 0060304e JGE 0x603056 */
    s3_instruction(c, 0x00603050u, 1u, 0x50ull, 0x0ull);
    {   /* 00603050 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603051u, 5u, 0x45cd8ee8ull, 0x0ull);
    {   /* 00603051 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x603056u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00603056u);
L_00603056: ;
    s3_instruction(c, 0x00603056u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00603056 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00603059u, 1u, 0x50ull, 0x0ull);
    {   /* 00603059 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060305au, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0060305a MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0060305eu, 5u, 0xffdff8bae8ull, 0x0ull);
    {   /* 0060305e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x603063u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00603063u);
    s3_instruction(c, 0x00603063u, 2u, 0xc085ull, 0x0ull);
    {   /* 00603063 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00603065u, 1u, 0x59ull, 0x0ull);
    {   /* 00603065 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00603066u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0060306e; }  /* 00603066 JGE 0x60306e */
    s3_instruction(c, 0x00603068u, 1u, 0x50ull, 0x0ull);
    {   /* 00603068 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603069u, 5u, 0x45cd76e8ull, 0x0ull);
    {   /* 00603069 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x60306eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0060306eu);
L_0060306e: ;
    s3_instruction(c, 0x0060306eu, 2u, 0x206aull, 0x0ull);
    {   /* 0060306e PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603070u, 1u, 0x58ull, 0x0ull);
    {   /* 00603070 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00603071u, 5u, 0x45e11ae8ull, 0x0ull);
    {   /* 00603071 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x603076u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00603076u);
    s3_instruction(c, 0x00603076u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 00603076 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x00603079u, 3u, 0x4d76ffull, 0x0ull);
    {   /* 00603079 PUSH dword ptr [ESI + 0x4d] */
        uint32_t v_ = rd32((c->r[6] + 0x4du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060307cu, 3u, 0x49468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x49u);  /* 0060307c LEA EAX,dword ptr [ESI + 0x49] */
    s3_instruction(c, 0x0060307fu, 1u, 0x50ull, 0x0ull);
    {   /* 0060307f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603080u, 5u, 0xffe71658e8ull, 0x0ull);
    {   /* 00603080 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x603085u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x00603085u);
    s3_instruction(c, 0x00603085u, 2u, 0xa6aull, 0x0ull);
    {   /* 00603085 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603087u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00603087 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060308au, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 0060308a MOVSX EAX,AX */
    s3_instruction(c, 0x0060308du, 1u, 0x50ull, 0x0ull);
    {   /* 0060308d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060308eu, 5u, 0x45e12ce8ull, 0x0ull);
    {   /* 0060308e CALL 0xa611bf */
        c->r[4] -= 4; wr32(c->r[4], 0x603093u);
        recomp_call(c, 0xa611bfu);
    }
    s3_verify_return(c, 0x00603093u);
    s3_instruction(c, 0x00603093u, 3u, 0x14c483ull, 0x0ull);
    {   /* 00603093 ADD ESP,0x14 */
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
    s3_instruction(c, 0x00603096u, 1u, 0x53ull, 0x0ull);
    {   /* 00603096 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603097u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00603097 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0060309au, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 0060309a MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x0060309du, 5u, 0xffdffee3e8ull, 0x0ull);
    {   /* 0060309d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030a2u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006030a2u);
    s3_instruction(c, 0x006030a2u, 1u, 0x53ull, 0x0ull);
    {   /* 006030a2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006030a3u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 006030a3 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x006030a6u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 006030a6 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x006030aau, 5u, 0xffdffed6e8ull, 0x0ull);
    {   /* 006030aa CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030afu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006030afu);
    s3_instruction(c, 0x006030afu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 006030af LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006030b2u, 1u, 0x50ull, 0x0ull);
    {   /* 006030b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006030b3u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 006030b3 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x006030b6u, 1u, 0x50ull, 0x0ull);
    {   /* 006030b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006030b7u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006030b7 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006030bau, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 006030ba MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x006030beu, 5u, 0xffe253e2e8ull, 0x0ull);
    {   /* 006030be CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030c3u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x006030c3u);
    s3_instruction(c, 0x006030c3u, 1u, 0x50ull, 0x0ull);
    {   /* 006030c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006030c4u, 1u, 0x51ull, 0x0ull);
    {   /* 006030c4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006030c5u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006030c5 MOV ECX,ESP */
    s3_instruction(c, 0x006030c7u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 006030c7 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x006030cau, 3u, 0xc875ffull, 0x0ull);
    {   /* 006030ca PUSH dword ptr [EBP + -0x38] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006030cdu, 5u, 0xffe002b0e8ull, 0x0ull);
    {   /* 006030cd CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030d2u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x006030d2u);
    s3_instruction(c, 0x006030d2u, 2u, 0x376aull, 0x0ull);
    {   /* 006030d2 PUSH 0x37 */
        uint32_t v_ = 0x37u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006030d4u, 2u, 0x2e6aull, 0x0ull);
    {   /* 006030d4 PUSH 0x2e */
        uint32_t v_ = 0x2eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006030d6u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 006030d6 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006030d9u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 006030d9 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x006030ddu, 5u, 0xffe11494e8ull, 0x0ull);
    {   /* 006030dd CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030e2u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006030e2u);
    s3_instruction(c, 0x006030e2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006030e2 MOV ECX,EAX */
    s3_instruction(c, 0x006030e4u, 5u, 0xffe246c4e8ull, 0x0ull);
    {   /* 006030e4 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x6030e9u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x006030e9u);
    s3_instruction(c, 0x006030e9u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 006030e9 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x006030ecu, 1u, 0x50ull, 0x0ull);
    {   /* 006030ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006030edu, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 006030ed MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x006030f1u, 5u, 0xffdff827e8ull, 0x0ull);
    {   /* 006030f1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6030f6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006030f6u);
    s3_instruction(c, 0x006030f6u, 2u, 0xc085ull, 0x0ull);
    {   /* 006030f6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006030f8u, 1u, 0x59ull, 0x0ull);
    {   /* 006030f8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006030f9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00603101; }  /* 006030f9 JGE 0x603101 */
    s3_instruction(c, 0x006030fbu, 1u, 0x50ull, 0x0ull);
    {   /* 006030fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006030fcu, 5u, 0x45cce3e8ull, 0x0ull);
    {   /* 006030fc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x603101u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00603101u);
L_00603101: ;
    s3_instruction(c, 0x00603101u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00603101 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00603104u, 1u, 0x50ull, 0x0ull);
    {   /* 00603104 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603105u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00603105 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00603109u, 5u, 0xffdff80fe8ull, 0x0ull);
    {   /* 00603109 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x60310eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0060310eu);
    s3_instruction(c, 0x0060310eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0060310e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00603110u, 1u, 0x59ull, 0x0ull);
    {   /* 00603110 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00603111u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00603119; }  /* 00603111 JGE 0x603119 */
    s3_instruction(c, 0x00603113u, 1u, 0x50ull, 0x0ull);
    {   /* 00603113 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603114u, 5u, 0x45cccbe8ull, 0x0ull);
    {   /* 00603114 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x603119u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00603119u);
L_00603119: ;
    s3_instruction(c, 0x00603119u, 2u, 0x206aull, 0x0ull);
    {   /* 00603119 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060311bu, 1u, 0x58ull, 0x0ull);
    {   /* 0060311b POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0060311cu, 5u, 0x45e06fe8ull, 0x0ull);
    {   /* 0060311c CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x603121u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00603121u);
    s3_instruction(c, 0x00603121u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 00603121 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x00603124u, 3u, 0x5d76ffull, 0x0ull);
    {   /* 00603124 PUSH dword ptr [ESI + 0x5d] */
        uint32_t v_ = rd32((c->r[6] + 0x5du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603127u, 3u, 0x59c683ull, 0x0ull);
    {   /* 00603127 ADD ESI,0x59 */
        uint32_t a_ = c->r[6], b_ = 0x59u;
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
    s3_instruction(c, 0x0060312au, 1u, 0x56ull, 0x0ull);
    {   /* 0060312a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060312bu, 5u, 0xffe715ade8ull, 0x0ull);
    {   /* 0060312b CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x603130u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x00603130u);
    s3_instruction(c, 0x00603130u, 2u, 0xa6aull, 0x0ull);
    {   /* 00603130 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603132u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00603132 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603135u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 00603135 MOVSX EAX,AX */
    s3_instruction(c, 0x00603138u, 1u, 0x50ull, 0x0ull);
    {   /* 00603138 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603139u, 5u, 0x45e081e8ull, 0x0ull);
    {   /* 00603139 CALL 0xa611bf */
        c->r[4] -= 4; wr32(c->r[4], 0x60313eu);
        recomp_call(c, 0xa611bfu);
    }
    s3_verify_return(c, 0x0060313eu);
    s3_instruction(c, 0x0060313eu, 3u, 0x14c483ull, 0x0ull);
    {   /* 0060313e ADD ESP,0x14 */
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
    s3_instruction(c, 0x00603141u, 1u, 0x53ull, 0x0ull);
    {   /* 00603141 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603142u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00603142 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00603145u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00603145 MOV ESI,EAX */
    s3_instruction(c, 0x00603147u, 5u, 0xffdffe39e8ull, 0x0ull);
    {   /* 00603147 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x60314cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0060314cu);
    s3_instruction(c, 0x0060314cu, 1u, 0x53ull, 0x0ull);
    {   /* 0060314c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060314du, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0060314d LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00603150u, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 00603150 MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x00603154u, 5u, 0xffdffe2ce8ull, 0x0ull);
    {   /* 00603154 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x603159u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00603159u);
    s3_instruction(c, 0x00603159u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00603159 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0060315cu, 1u, 0x50ull, 0x0ull);
    {   /* 0060315c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060315du, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0060315d LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00603160u, 1u, 0x50ull, 0x0ull);
    {   /* 00603160 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603161u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00603161 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00603164u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 00603164 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x00603168u, 5u, 0xffe25338e8ull, 0x0ull);
    {   /* 00603168 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x60316du);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x0060316du);
    s3_instruction(c, 0x0060316du, 1u, 0x50ull, 0x0ull);
    {   /* 0060316d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060316eu, 1u, 0x51ull, 0x0ull);
    {   /* 0060316e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060316fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0060316f MOV ECX,ESP */
    s3_instruction(c, 0x00603171u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00603171 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00603174u, 1u, 0x56ull, 0x0ull);
    {   /* 00603174 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603175u, 5u, 0xffe00208e8ull, 0x0ull);
    {   /* 00603175 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x60317au);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0060317au);
    s3_instruction(c, 0x0060317au, 2u, 0x376aull, 0x0ull);
    {   /* 0060317a PUSH 0x37 */
        uint32_t v_ = 0x37u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060317cu, 1u, 0x57ull, 0x0ull);
    {   /* 0060317c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060317du, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0060317d LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00603180u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 00603180 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x00603184u, 5u, 0xffe113ede8ull, 0x0ull);
    {   /* 00603184 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x603189u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00603189u);
    s3_instruction(c, 0x00603189u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00603189 MOV ECX,EAX */
    s3_instruction(c, 0x0060318bu, 5u, 0xffe2461de8ull, 0x0ull);
    {   /* 0060318b CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x603190u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00603190u);
    s3_instruction(c, 0x00603190u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00603190 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00603193u, 1u, 0x50ull, 0x0ull);
    {   /* 00603193 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603194u, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 00603194 MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x00603198u, 5u, 0xffdff780e8ull, 0x0ull);
    {   /* 00603198 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x60319du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0060319du);
    s3_instruction(c, 0x0060319du, 2u, 0xc085ull, 0x0ull);
    {   /* 0060319d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060319fu, 1u, 0x59ull, 0x0ull);
    {   /* 0060319f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006031a0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006031a8; }  /* 006031a0 JGE 0x6031a8 */
    s3_instruction(c, 0x006031a2u, 1u, 0x50ull, 0x0ull);
    {   /* 006031a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006031a3u, 5u, 0x45cc3ce8ull, 0x0ull);
    {   /* 006031a3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6031a8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006031a8u);
L_006031a8: ;
    s3_instruction(c, 0x006031a8u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 006031a8 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006031abu, 1u, 0x50ull, 0x0ull);
    {   /* 006031ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006031acu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 006031ac MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x006031b0u, 5u, 0xffdff768e8ull, 0x0ull);
    {   /* 006031b0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6031b5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006031b5u);
    s3_instruction(c, 0x006031b5u, 2u, 0xc085ull, 0x0ull);
    {   /* 006031b5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006031b7u, 1u, 0x59ull, 0x0ull);
    {   /* 006031b7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006031b8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006031c0; }  /* 006031b8 JGE 0x6031c0 */
    s3_instruction(c, 0x006031bau, 1u, 0x50ull, 0x0ull);
    {   /* 006031ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006031bbu, 5u, 0x45cc24e8ull, 0x0ull);
    {   /* 006031bb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6031c0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006031c0u);
L_006031c0: ;
    s3_instruction(c, 0x006031c0u, 3u, 0xb4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb4u));  /* 006031c0 MOV EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006031c3u, 7u, 0xe4b883ull, 0x0ull);
    {   /* 006031c3 CMP dword ptr [EAX + 0xe4],0x0 */
        uint32_t ad_ = (c->r[0] + 0xe4u);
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
    s3_instruction(c, 0x006031cau, 6u, 0x93850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00603263; }  /* 006031ca JNE 0x603263 */
    s3_instruction(c, 0x006031d0u, 1u, 0x53ull, 0x0ull);
    {   /* 006031d0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006031d1u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 006031d1 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006031d4u, 5u, 0xffdffdace8ull, 0x0ull);
    {   /* 006031d4 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6031d9u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006031d9u);
    s3_instruction(c, 0x006031d9u, 1u, 0x53ull, 0x0ull);
    {   /* 006031d9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006031dau, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 006031da LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x006031ddu, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 006031dd MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x006031e1u, 5u, 0xffdffd9fe8ull, 0x0ull);
    {   /* 006031e1 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6031e6u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006031e6u);
    s3_instruction(c, 0x006031e6u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 006031e6 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006031e9u, 1u, 0x50ull, 0x0ull);
    {   /* 006031e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006031eau, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 006031ea LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x006031edu, 1u, 0x50ull, 0x0ull);
    {   /* 006031ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006031eeu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006031ee LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006031f1u, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 006031f1 MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x006031f5u, 5u, 0xffe252abe8ull, 0x0ull);
    {   /* 006031f5 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6031fau);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x006031fau);
    s3_instruction(c, 0x006031fau, 1u, 0x50ull, 0x0ull);
    {   /* 006031fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006031fbu, 1u, 0x51ull, 0x0ull);
    {   /* 006031fb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006031fcu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006031fc MOV EAX,ESP */
    s3_instruction(c, 0x006031feu, 3u, 0xa86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[4]));  /* 006031fe MOV dword ptr [EBP + -0x58],ESP */
    s3_instruction(c, 0x00603201u, 5u, 0xba068ull, 0x0ull);
    {   /* 00603201 PUSH 0xba0 */
        uint32_t v_ = 0xba0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603206u, 1u, 0x50ull, 0x0ull);
    {   /* 00603206 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603207u, 5u, 0x19b5f9e8ull, 0x0ull);
    {   /* 00603207 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x60320cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0060320cu);
    s3_instruction(c, 0x0060320cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0060320c MOV ECX,EAX */
    s3_instruction(c, 0x0060320eu, 5u, 0xffe0307fe8ull, 0x0ull);
    {   /* 0060320e CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x603213u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00603213u);
    s3_instruction(c, 0x00603213u, 2u, 0x636aull, 0x0ull);
    {   /* 00603213 PUSH 0x63 */
        uint32_t v_ = 0x63u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603215u, 2u, 0x246aull, 0x0ull);
    {   /* 00603215 PUSH 0x24 */
        uint32_t v_ = 0x24u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603217u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00603217 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0060321au, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 0060321a MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x0060321eu, 5u, 0xffe11353e8ull, 0x0ull);
    {   /* 0060321e CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x603223u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00603223u);
    s3_instruction(c, 0x00603223u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00603223 MOV ECX,EAX */
    s3_instruction(c, 0x00603225u, 5u, 0xffe24583e8ull, 0x0ull);
    {   /* 00603225 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x60322au);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x0060322au);
    s3_instruction(c, 0x0060322au, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0060322a LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0060322du, 1u, 0x50ull, 0x0ull);
    {   /* 0060322d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060322eu, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 0060322e MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x00603232u, 5u, 0xffdff6e6e8ull, 0x0ull);
    {   /* 00603232 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x603237u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00603237u);
    s3_instruction(c, 0x00603237u, 2u, 0xc085ull, 0x0ull);
    {   /* 00603237 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00603239u, 1u, 0x59ull, 0x0ull);
    {   /* 00603239 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0060323au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00603242; }  /* 0060323a JGE 0x603242 */
    s3_instruction(c, 0x0060323cu, 1u, 0x50ull, 0x0ull);
    {   /* 0060323c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060323du, 5u, 0x45cba2e8ull, 0x0ull);
    {   /* 0060323d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x603242u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00603242u);
L_00603242: ;
    s3_instruction(c, 0x00603242u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00603242 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00603245u, 1u, 0x50ull, 0x0ull);
    {   /* 00603245 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603246u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00603246 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0060324au, 5u, 0xffdff6cee8ull, 0x0ull);
    {   /* 0060324a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x60324fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0060324fu);
    s3_instruction(c, 0x0060324fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0060324f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00603251u, 1u, 0x59ull, 0x0ull);
    {   /* 00603251 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00603252u, 6u, 0xadd8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00603d35; }  /* 00603252 JGE 0x603d35 */
    s3_instruction(c, 0x00603258u, 1u, 0x50ull, 0x0ull);
    {   /* 00603258 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603259u, 5u, 0x45cb86e8ull, 0x0ull);
    {   /* 00603259 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x60325eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0060325eu);
    s3_instruction(c, 0x0060325eu, 5u, 0xad2e9ull, 0x0ull);
    goto L_00603d35;  /* 0060325e JMP 0x603d35 */
L_00603263: ;
    s3_instruction(c, 0x00603263u, 6u, 0xd8b08bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0xd8u));  /* 00603263 MOV ESI,dword ptr [EAX + 0xd8] */
    s3_instruction(c, 0x00603269u, 6u, 0xd4808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xd4u));  /* 00603269 MOV EAX,dword ptr [EAX + 0xd4] */
    s3_instruction(c, 0x0060326fu, 3u, 0x4e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x4u);  /* 0060326f SHL ESI,0x4 */
    s3_instruction(c, 0x00603272u, 6u, 0x198b003ull, 0x0ull);
    {   /* 00603272 ADD ESI,dword ptr [EAX + 0x198] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[0] + 0x198u));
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
    s3_instruction(c, 0x00603278u, 4u, 0xe06583ull, 0x0ull);
    {   /* 00603278 AND dword ptr [EBP + -0x20],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060327cu, 3u, 0xb47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[6]));  /* 0060327c MOV dword ptr [EBP + -0x4c],ESI */
    s3_instruction(c, 0x0060327fu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0060327f LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00603282u, 5u, 0xba168ull, 0x0ull);
    {   /* 00603282 PUSH 0xba1 */
        uint32_t v_ = 0xba1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603287u, 1u, 0x50ull, 0x0ull);
    {   /* 00603287 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603288u, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 00603288 MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x0060328cu, 5u, 0x19b574e8ull, 0x0ull);
    {   /* 0060328c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x603291u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00603291u);
    s3_instruction(c, 0x00603291u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00603291 MOV ECX,EAX */
    s3_instruction(c, 0x00603293u, 5u, 0xffe02fdee8ull, 0x0ull);
    {   /* 00603293 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x603298u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00603298u);
    s3_instruction(c, 0x00603298u, 2u, 0x36ffull, 0x0ull);
    {   /* 00603298 PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060329au, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0060329a MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0060329cu, 1u, 0x50ull, 0x0ull);
    {   /* 0060329c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060329du, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0060329d LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006032a0u, 1u, 0x50ull, 0x0ull);
    {   /* 006032a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006032a1u, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 006032a1 MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x006032a5u, 5u, 0xffe13577e8ull, 0x0ull);
    {   /* 006032a5 CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x6032aau);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x006032aau);
    s3_instruction(c, 0x006032aau, 3u, 0xcc483ull, 0x0ull);
    {   /* 006032aa ADD ESP,0xc */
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
    s3_instruction(c, 0x006032adu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006032ad LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006032b0u, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 006032b0 MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x006032b4u, 5u, 0xffdff3a5e8ull, 0x0ull);
    {   /* 006032b4 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x6032b9u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x006032b9u);
    s3_instruction(c, 0x006032b9u, 1u, 0x53ull, 0x0ull);
    {   /* 006032b9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006032bau, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 006032ba LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x006032bdu, 5u, 0xffdffcc3e8ull, 0x0ull);
    {   /* 006032bd CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6032c2u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006032c2u);
    s3_instruction(c, 0x006032c2u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 006032c2 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x006032c5u, 1u, 0x50ull, 0x0ull);
    {   /* 006032c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006032c6u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 006032c6 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006032c9u, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 006032c9 MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x006032cdu, 5u, 0xffe113bae8ull, 0x0ull);
    {   /* 006032cd CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x6032d2u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x006032d2u);
    s3_instruction(c, 0x006032d2u, 1u, 0x51ull, 0x0ull);
    {   /* 006032d2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006032d3u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006032d3 MOV ECX,ESP */
    s3_instruction(c, 0x006032d5u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 006032d5 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x006032d8u, 1u, 0x50ull, 0x0ull);
    {   /* 006032d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006032d9u, 5u, 0xffe000a4e8ull, 0x0ull);
    {   /* 006032d9 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x6032deu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x006032deu);
    s3_instruction(c, 0x006032deu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006032de LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006032e1u, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 006032e1 MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x006032e5u, 5u, 0xffe251bee8ull, 0x0ull);
    {   /* 006032e5 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x6032eau);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x006032eau);
    s3_instruction(c, 0x006032eau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006032ea MOV ECX,EAX */
    s3_instruction(c, 0x006032ecu, 5u, 0xffe2453de8ull, 0x0ull);
    {   /* 006032ec CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x6032f1u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x006032f1u);
    s3_instruction(c, 0x006032f1u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 006032f1 MOV EDI,EAX */
    s3_instruction(c, 0x006032f3u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 006032f3 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x006032f6u, 1u, 0x50ull, 0x0ull);
    {   /* 006032f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006032f7u, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 006032f7 MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x006032fbu, 5u, 0xffdff61de8ull, 0x0ull);
    {   /* 006032fb CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x603300u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00603300u);
    s3_instruction(c, 0x00603300u, 2u, 0xc085ull, 0x0ull);
    {   /* 00603300 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00603302u, 1u, 0x59ull, 0x0ull);
    {   /* 00603302 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00603303u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0060330b; }  /* 00603303 JGE 0x60330b */
    s3_instruction(c, 0x00603305u, 1u, 0x50ull, 0x0ull);
    {   /* 00603305 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603306u, 5u, 0x45cad9e8ull, 0x0ull);
    {   /* 00603306 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x60330bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0060330bu);
L_0060330b: ;
    s3_instruction(c, 0x0060330bu, 1u, 0x53ull, 0x0ull);
    {   /* 0060330b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060330cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0060330c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0060330fu, 5u, 0xffdffc71e8ull, 0x0ull);
    {   /* 0060330f CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x603314u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00603314u);
    s3_instruction(c, 0x00603314u, 1u, 0x53ull, 0x0ull);
    {   /* 00603314 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603315u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00603315 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00603318u, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 00603318 MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x0060331cu, 5u, 0xffdffc64e8ull, 0x0ull);
    {   /* 0060331c CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x603321u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00603321u);
    s3_instruction(c, 0x00603321u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00603321 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00603324u, 1u, 0x50ull, 0x0ull);
    {   /* 00603324 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603325u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00603325 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00603328u, 1u, 0x50ull, 0x0ull);
    {   /* 00603328 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603329u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00603329 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0060332cu, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 0060332c MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x00603330u, 5u, 0xffe25170e8ull, 0x0ull);
    {   /* 00603330 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x603335u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00603335u);
    s3_instruction(c, 0x00603335u, 1u, 0x50ull, 0x0ull);
    {   /* 00603335 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603336u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00603336 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00603339u, 5u, 0xffe1134ee8ull, 0x0ull);
    {   /* 00603339 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x60333eu);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x0060333eu);
    s3_instruction(c, 0x0060333eu, 1u, 0x51ull, 0x0ull);
    {   /* 0060333e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060333fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0060333f MOV ECX,ESP */
    s3_instruction(c, 0x00603341u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00603341 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00603344u, 1u, 0x50ull, 0x0ull);
    {   /* 00603344 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603345u, 5u, 0xffe00038e8ull, 0x0ull);
    {   /* 00603345 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x60334au);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0060334au);
    s3_instruction(c, 0x0060334au, 2u, 0x636aull, 0x0ull);
    {   /* 0060334a PUSH 0x63 */
        uint32_t v_ = 0x63u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060334cu, 2u, 0x736aull, 0x0ull);
    {   /* 0060334c PUSH 0x73 */
        uint32_t v_ = 0x73u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060334eu, 1u, 0x58ull, 0x0ull);
    {   /* 0060334e POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0060334fu, 2u, 0xc72bull, 0x0ull);
    {   /* 0060334f SUB EAX,EDI */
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
    s3_instruction(c, 0x00603351u, 1u, 0x50ull, 0x0ull);
    {   /* 00603351 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603352u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00603352 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00603355u, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 00603355 MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x00603359u, 5u, 0xffe11218e8ull, 0x0ull);
    {   /* 00603359 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x60335eu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0060335eu);
    s3_instruction(c, 0x0060335eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0060335e MOV ECX,EAX */
    s3_instruction(c, 0x00603360u, 5u, 0xffe24448e8ull, 0x0ull);
    {   /* 00603360 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x603365u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00603365u);
    s3_instruction(c, 0x00603365u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00603365 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00603368u, 1u, 0x50ull, 0x0ull);
    {   /* 00603368 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603369u, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 00603369 MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x0060336du, 5u, 0xffdff5abe8ull, 0x0ull);
    {   /* 0060336d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x603372u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00603372u);
    s3_instruction(c, 0x00603372u, 2u, 0xc085ull, 0x0ull);
    {   /* 00603372 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00603374u, 1u, 0x59ull, 0x0ull);
    {   /* 00603374 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00603375u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0060337d; }  /* 00603375 JGE 0x60337d */
    s3_instruction(c, 0x00603377u, 1u, 0x50ull, 0x0ull);
    {   /* 00603377 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603378u, 5u, 0x45ca67e8ull, 0x0ull);
    {   /* 00603378 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x60337du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0060337du);
L_0060337d: ;
    s3_instruction(c, 0x0060337du, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0060337d LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00603380u, 1u, 0x50ull, 0x0ull);
    {   /* 00603380 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603381u, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 00603381 MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x00603385u, 5u, 0xffdff593e8ull, 0x0ull);
    {   /* 00603385 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x60338au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0060338au);
    s3_instruction(c, 0x0060338au, 2u, 0xc085ull, 0x0ull);
    {   /* 0060338a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060338cu, 1u, 0x59ull, 0x0ull);
    {   /* 0060338c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0060338du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00603395; }  /* 0060338d JGE 0x603395 */
    s3_instruction(c, 0x0060338fu, 1u, 0x50ull, 0x0ull);
    {   /* 0060338f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603390u, 5u, 0x45ca4fe8ull, 0x0ull);
    {   /* 00603390 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x603395u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00603395u);
L_00603395: ;
    s3_instruction(c, 0x00603395u, 2u, 0x206aull, 0x0ull);
    {   /* 00603395 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603397u, 1u, 0x58ull, 0x0ull);
    {   /* 00603397 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00603398u, 5u, 0x45ddf3e8ull, 0x0ull);
    {   /* 00603398 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x60339du);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x0060339du);
    s3_instruction(c, 0x0060339du, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0060339d MOV EDI,ESP */
    s3_instruction(c, 0x0060339fu, 3u, 0x476ffull, 0x0ull);
    {   /* 0060339f PUSH dword ptr [ESI + 0x4] */
        uint32_t v_ = rd32((c->r[6] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006033a2u, 5u, 0x45e68ce8ull, 0x0ull);
    {   /* 006033a2 CALL 0xa61a33 */
        c->r[4] -= 4; wr32(c->r[4], 0x6033a7u);
        recomp_call(c, 0xa61a33u);
    }
    s3_verify_return(c, 0x006033a7u);
    s3_instruction(c, 0x006033a7u, 2u, 0xa6aull, 0x0ull);
    {   /* 006033a7 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006033a9u, 1u, 0x57ull, 0x0ull);
    {   /* 006033a9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006033aau, 1u, 0x50ull, 0x0ull);
    {   /* 006033aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006033abu, 5u, 0x45de0fe8ull, 0x0ull);
    {   /* 006033ab CALL 0xa611bf */
        c->r[4] -= 4; wr32(c->r[4], 0x6033b0u);
        recomp_call(c, 0xa611bfu);
    }
    s3_verify_return(c, 0x006033b0u);
    s3_instruction(c, 0x006033b0u, 3u, 0x10c483ull, 0x0ull);
    {   /* 006033b0 ADD ESP,0x10 */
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
    s3_instruction(c, 0x006033b3u, 1u, 0x53ull, 0x0ull);
    {   /* 006033b3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006033b4u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 006033b4 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x006033b7u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 006033b7 MOV EDI,EAX */
    s3_instruction(c, 0x006033b9u, 5u, 0xffdffbc7e8ull, 0x0ull);
    {   /* 006033b9 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6033beu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006033beu);
    s3_instruction(c, 0x006033beu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 006033be LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x006033c1u, 1u, 0x50ull, 0x0ull);
    {   /* 006033c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006033c2u, 1u, 0x51ull, 0x0ull);
    {   /* 006033c2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006033c3u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006033c3 MOV ECX,ESP */
    s3_instruction(c, 0x006033c5u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 006033c5 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x006033c8u, 1u, 0x57ull, 0x0ull);
    {   /* 006033c8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006033c9u, 4u, 0x2cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2cu));  /* 006033c9 MOV byte ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x006033cdu, 5u, 0xffdfffb0e8ull, 0x0ull);
    {   /* 006033cd CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x6033d2u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x006033d2u);
    s3_instruction(c, 0x006033d2u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006033d2 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006033d5u, 4u, 0x2cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2cu));  /* 006033d5 MOV byte ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x006033d9u, 5u, 0xffe250cae8ull, 0x0ull);
    {   /* 006033d9 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x6033deu);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x006033deu);
    s3_instruction(c, 0x006033deu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006033de MOV ECX,EAX */
    s3_instruction(c, 0x006033e0u, 5u, 0xffe24449e8ull, 0x0ull);
    {   /* 006033e0 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x6033e5u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x006033e5u);
    s3_instruction(c, 0x006033e5u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 006033e5 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x006033e8u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 006033e8 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x006033ebu, 1u, 0x50ull, 0x0ull);
    {   /* 006033eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006033ecu, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 006033ec MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x006033f0u, 5u, 0xffdff528e8ull, 0x0ull);
    {   /* 006033f0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6033f5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006033f5u);
    s3_instruction(c, 0x006033f5u, 2u, 0xc085ull, 0x0ull);
    {   /* 006033f5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006033f7u, 1u, 0x59ull, 0x0ull);
    {   /* 006033f7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006033f8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00603400; }  /* 006033f8 JGE 0x603400 */
    s3_instruction(c, 0x006033fau, 1u, 0x50ull, 0x0ull);
    {   /* 006033fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006033fbu, 5u, 0x45c9e4e8ull, 0x0ull);
    {   /* 006033fb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x603400u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00603400u);
L_00603400: ;
    s3_instruction(c, 0x00603400u, 1u, 0x53ull, 0x0ull);
    {   /* 00603400 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603401u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00603401 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00603404u, 5u, 0xffdffb7ce8ull, 0x0ull);
    {   /* 00603404 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x603409u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00603409u);
    s3_instruction(c, 0x00603409u, 1u, 0x53ull, 0x0ull);
    {   /* 00603409 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060340au, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0060340a LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0060340du, 4u, 0x2efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2eu));  /* 0060340d MOV byte ptr [EBP + -0x4],0x2e */
    s3_instruction(c, 0x00603411u, 5u, 0xffdffb6fe8ull, 0x0ull);
    {   /* 00603411 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x603416u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00603416u);
    s3_instruction(c, 0x00603416u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00603416 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00603419u, 1u, 0x50ull, 0x0ull);
    {   /* 00603419 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060341au, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0060341a LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0060341du, 1u, 0x50ull, 0x0ull);
    {   /* 0060341d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060341eu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0060341e LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00603421u, 4u, 0x2ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2fu));  /* 00603421 MOV byte ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x00603425u, 5u, 0xffe2507be8ull, 0x0ull);
    {   /* 00603425 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x60342au);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x0060342au);
    s3_instruction(c, 0x0060342au, 1u, 0x50ull, 0x0ull);
    {   /* 0060342a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060342bu, 1u, 0x51ull, 0x0ull);
    {   /* 0060342b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060342cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0060342c MOV ECX,ESP */
    s3_instruction(c, 0x0060342eu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0060342e MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00603431u, 1u, 0x57ull, 0x0ull);
    {   /* 00603431 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603432u, 5u, 0xffdfff4be8ull, 0x0ull);
    {   /* 00603432 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x603437u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00603437u);
    s3_instruction(c, 0x00603437u, 5u, 0xa5b8ull, 0x0ull);
    c->r[0] = 0xa5u;  /* 00603437 MOV EAX,0xa5 */
    s3_instruction(c, 0x0060343cu, 3u, 0xe8452bull, 0x0ull);
    {   /* 0060343c SUB EAX,dword ptr [EBP + -0x18] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffe8u));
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
    s3_instruction(c, 0x0060343fu, 2u, 0x636aull, 0x0ull);
    {   /* 0060343f PUSH 0x63 */
        uint32_t v_ = 0x63u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603441u, 1u, 0x50ull, 0x0ull);
    {   /* 00603441 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603442u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00603442 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00603445u, 4u, 0x2ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2fu));  /* 00603445 MOV byte ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x00603449u, 5u, 0xffe11128e8ull, 0x0ull);
    {   /* 00603449 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x60344eu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0060344eu);
    s3_instruction(c, 0x0060344eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0060344e MOV ECX,EAX */
    s3_instruction(c, 0x00603450u, 5u, 0xffe24358e8ull, 0x0ull);
    {   /* 00603450 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x603455u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00603455u);
    s3_instruction(c, 0x00603455u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00603455 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00603458u, 1u, 0x50ull, 0x0ull);
    {   /* 00603458 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603459u, 4u, 0x2efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2eu));  /* 00603459 MOV byte ptr [EBP + -0x4],0x2e */
    s3_instruction(c, 0x0060345du, 5u, 0xffdff4bbe8ull, 0x0ull);
    {   /* 0060345d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x603462u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00603462u);
    s3_instruction(c, 0x00603462u, 2u, 0xc085ull, 0x0ull);
    {   /* 00603462 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00603464u, 1u, 0x59ull, 0x0ull);
    {   /* 00603464 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00603465u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0060346d; }  /* 00603465 JGE 0x60346d */
    s3_instruction(c, 0x00603467u, 1u, 0x50ull, 0x0ull);
    {   /* 00603467 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603468u, 5u, 0x45c977e8ull, 0x0ull);
    {   /* 00603468 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x60346du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0060346du);
L_0060346d: ;
    s3_instruction(c, 0x0060346du, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0060346d LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00603470u, 1u, 0x50ull, 0x0ull);
    {   /* 00603470 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603471u, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 00603471 MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x00603475u, 5u, 0xffdff4a3e8ull, 0x0ull);
    {   /* 00603475 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x60347au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0060347au);
    s3_instruction(c, 0x0060347au, 2u, 0xff33ull, 0x0ull);
    {   /* 0060347a XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060347cu, 2u, 0xc73bull, 0x0ull);
    {   /* 0060347c CMP EAX,EDI */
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
    s3_instruction(c, 0x0060347eu, 1u, 0x59ull, 0x0ull);
    {   /* 0060347e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0060347fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00603487; }  /* 0060347f JGE 0x603487 */
    s3_instruction(c, 0x00603481u, 1u, 0x50ull, 0x0ull);
    {   /* 00603481 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603482u, 5u, 0x45c95de8ull, 0x0ull);
    {   /* 00603482 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x603487u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00603487u);
L_00603487: ;
    s3_instruction(c, 0x00603487u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 00603487 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0060348au, 2u, 0xf73bull, 0x0ull);
    {   /* 0060348a CMP ESI,EDI */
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
    s3_instruction(c, 0x0060348cu, 2u, 0x77eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00603495; }  /* 0060348c JLE 0x603495 */
    s3_instruction(c, 0x0060348eu, 5u, 0xaf6eacbeull, 0x0ull);
    c->r[6] = 0xaf6eacu;  /* 0060348e MOV ESI,0xaf6eac */
    s3_instruction(c, 0x00603493u, 2u, 0xcebull, 0x0ull);
    goto L_006034a1;  /* 00603493 JMP 0x6034a1 */
L_00603495: ;
    s3_instruction(c, 0x00603495u, 5u, 0xaf6ea0beull, 0x0ull);
    c->r[6] = 0xaf6ea0u;  /* 00603495 MOV ESI,0xaf6ea0 */
    s3_instruction(c, 0x0060349au, 2u, 0x57cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_006034a1; }  /* 0060349a JL 0x6034a1 */
    s3_instruction(c, 0x0060349cu, 5u, 0xaf6e94beull, 0x0ull);
    c->r[6] = 0xaf6e94u;  /* 0060349c MOV ESI,0xaf6e94 */
L_006034a1: ;
    s3_instruction(c, 0x006034a1u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 006034a1 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006034a4u, 5u, 0xba368ull, 0x0ull);
    {   /* 006034a4 PUSH 0xba3 */
        uint32_t v_ = 0xba3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006034a9u, 1u, 0x50ull, 0x0ull);
    {   /* 006034a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006034aau, 5u, 0x19b356e8ull, 0x0ull);
    {   /* 006034aa CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6034afu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006034afu);
    s3_instruction(c, 0x006034afu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006034af MOV ECX,EAX */
    s3_instruction(c, 0x006034b1u, 5u, 0xffe02dc0e8ull, 0x0ull);
    {   /* 006034b1 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x6034b6u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x006034b6u);
    s3_instruction(c, 0x006034b6u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006034b6 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006034b8u, 1u, 0x56ull, 0x0ull);
    {   /* 006034b8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006034b9u, 1u, 0x50ull, 0x0ull);
    {   /* 006034b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006034bau, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 006034ba LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006034bdu, 1u, 0x50ull, 0x0ull);
    {   /* 006034bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006034beu, 4u, 0x31fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x31u));  /* 006034be MOV byte ptr [EBP + -0x4],0x31 */
    s3_instruction(c, 0x006034c2u, 5u, 0xffe1335ae8ull, 0x0ull);
    {   /* 006034c2 CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x6034c7u);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x006034c7u);
    s3_instruction(c, 0x006034c7u, 3u, 0xcc483ull, 0x0ull);
    {   /* 006034c7 ADD ESP,0xc */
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
    s3_instruction(c, 0x006034cau, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006034ca LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006034cdu, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 006034cd MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x006034d1u, 5u, 0xffdff188e8ull, 0x0ull);
    {   /* 006034d1 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x6034d6u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x006034d6u);
    s3_instruction(c, 0x006034d6u, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 006034d6 MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x006034dcu, 6u, 0xffffff64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 006034dc LEA EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x006034e2u, 1u, 0x50ull, 0x0ull);
    {   /* 006034e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006034e3u, 2u, 0xd6ffull, 0x0ull);
    {   /* 006034e3 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x6034e5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006034e5u);
    s3_instruction(c, 0x006034e5u, 6u, 0xffffff64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 006034e5 LEA EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x006034ebu, 1u, 0x53ull, 0x0ull);
    {   /* 006034eb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006034ecu, 1u, 0x50ull, 0x0ull);
    {   /* 006034ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006034edu, 5u, 0xffdff69ae8ull, 0x0ull);
    {   /* 006034ed CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6034f2u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006034f2u);
    s3_instruction(c, 0x006034f2u, 2u, 0xc73bull, 0x0ull);
    {   /* 006034f2 CMP EAX,EDI */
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
    s3_instruction(c, 0x006034f4u, 1u, 0x59ull, 0x0ull);
    {   /* 006034f4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006034f5u, 1u, 0x59ull, 0x0ull);
    {   /* 006034f5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006034f6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006034fe; }  /* 006034f6 JGE 0x6034fe */
    s3_instruction(c, 0x006034f8u, 1u, 0x50ull, 0x0ull);
    {   /* 006034f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006034f9u, 5u, 0x45c8e6e8ull, 0x0ull);
    {   /* 006034f9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6034feu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006034feu);
L_006034fe: ;
    s3_instruction(c, 0x006034feu, 6u, 0xffffff54858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff54u);  /* 006034fe LEA EAX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00603504u, 1u, 0x50ull, 0x0ull);
    {   /* 00603504 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603505u, 4u, 0x32fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x32u));  /* 00603505 MOV byte ptr [EBP + -0x4],0x32 */
    s3_instruction(c, 0x00603509u, 2u, 0xd6ffull, 0x0ull);
    {   /* 00603509 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x60350bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0060350bu);
    s3_instruction(c, 0x0060350bu, 6u, 0xffffff54858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff54u);  /* 0060350b LEA EAX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00603511u, 1u, 0x53ull, 0x0ull);
    {   /* 00603511 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603512u, 1u, 0x50ull, 0x0ull);
    {   /* 00603512 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603513u, 5u, 0xffdff674e8ull, 0x0ull);
    {   /* 00603513 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x603518u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00603518u);
    s3_instruction(c, 0x00603518u, 2u, 0xc73bull, 0x0ull);
    {   /* 00603518 CMP EAX,EDI */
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
    s3_instruction(c, 0x0060351au, 1u, 0x59ull, 0x0ull);
    {   /* 0060351a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0060351bu, 1u, 0x59ull, 0x0ull);
    {   /* 0060351b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0060351cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00603524; }  /* 0060351c JGE 0x603524 */
    s3_instruction(c, 0x0060351eu, 1u, 0x50ull, 0x0ull);
    {   /* 0060351e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060351fu, 5u, 0x45c8c0e8ull, 0x0ull);
    {   /* 0060351f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x603524u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00603524u);
L_00603524: ;
    s3_instruction(c, 0x00603524u, 1u, 0x57ull, 0x0ull);
    {   /* 00603524 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603525u, 1u, 0x57ull, 0x0ull);
    {   /* 00603525 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603526u, 6u, 0xffffff64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 00603526 LEA EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x0060352cu, 1u, 0x50ull, 0x0ull);
    {   /* 0060352c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060352du, 6u, 0xffffff54858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff54u);  /* 0060352d LEA EAX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00603533u, 1u, 0x50ull, 0x0ull);
    {   /* 00603533 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603534u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00603534 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00603537u, 4u, 0x33fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x33u));  /* 00603537 MOV byte ptr [EBP + -0x4],0x33 */
    s3_instruction(c, 0x0060353bu, 5u, 0xffe1114ce8ull, 0x0ull);
    {   /* 0060353b CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x603540u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x00603540u);
    s3_instruction(c, 0x00603540u, 1u, 0x51ull, 0x0ull);
    {   /* 00603540 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603541u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00603541 MOV ECX,ESP */
    s3_instruction(c, 0x00603543u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00603543 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00603546u, 1u, 0x50ull, 0x0ull);
    {   /* 00603546 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603547u, 5u, 0xffdffe36e8ull, 0x0ull);
    {   /* 00603547 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x60354cu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0060354cu);
    s3_instruction(c, 0x0060354cu, 6u, 0xffffff24858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff24u);  /* 0060354c LEA EAX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x00603552u, 1u, 0x50ull, 0x0ull);
    {   /* 00603552 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603553u, 4u, 0x33fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x33u));  /* 00603553 MOV byte ptr [EBP + -0x4],0x33 */
    s3_instruction(c, 0x00603557u, 5u, 0xffe02f16e8ull, 0x0ull);
    {   /* 00603557 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x60355cu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0060355cu);
    s3_instruction(c, 0x0060355cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0060355c MOV ECX,EAX */
    s3_instruction(c, 0x0060355eu, 5u, 0xffdff11de8ull, 0x0ull);
    {   /* 0060355e CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x603563u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00603563u);
    s3_instruction(c, 0x00603563u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00603563 MOV ECX,EAX */
    s3_instruction(c, 0x00603565u, 5u, 0xffe00529e8ull, 0x0ull);
    {   /* 00603565 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x60356au);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0060356au);
    s3_instruction(c, 0x0060356au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0060356a MOV ECX,EAX */
    s3_instruction(c, 0x0060356cu, 4u, 0x35fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x35u));  /* 0060356c MOV byte ptr [EBP + -0x4],0x35 */
    s3_instruction(c, 0x00603570u, 5u, 0xffdffd3de8ull, 0x0ull);
    {   /* 00603570 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x603575u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00603575u);
    s3_instruction(c, 0x00603575u, 2u, 0xc73bull, 0x0ull);
    {   /* 00603575 CMP EAX,EDI */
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
    s3_instruction(c, 0x00603577u, 6u, 0xffffff788589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff78u), (uint32_t)(c->r[0]));  /* 00603577 MOV dword ptr [EBP + -0x88],EAX */
    s3_instruction(c, 0x0060357du, 3u, 0xac7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[7]));  /* 0060357d MOV dword ptr [EBP + -0x54],EDI */
    s3_instruction(c, 0x00603580u, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_006035a2; }  /* 00603580 JE 0x6035a2 */
    s3_instruction(c, 0x00603582u, 6u, 0xffffff78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff78u);  /* 00603582 LEA EAX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00603588u, 1u, 0x50ull, 0x0ull);
    {   /* 00603588 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603589u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00603589 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0060358cu, 5u, 0xffe1af96e8ull, 0x0ull);
    {   /* 0060358c CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x603591u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00603591u);
    s3_instruction(c, 0x00603591u, 2u, 0xc73bull, 0x0ull);
    {   /* 00603591 CMP EAX,EDI */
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
    s3_instruction(c, 0x00603593u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006035a2; }  /* 00603593 JGE 0x6035a2 */
    s3_instruction(c, 0x00603595u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00603595 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0060359au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006035a2; }  /* 0060359a JE 0x6035a2 */
    s3_instruction(c, 0x0060359cu, 1u, 0x50ull, 0x0ull);
    {   /* 0060359c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060359du, 5u, 0x45c842e8ull, 0x0ull);
    {   /* 0060359d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6035a2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006035a2u);
L_006035a2: ;
    s3_instruction(c, 0x006035a2u, 6u, 0xffffff24858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff24u);  /* 006035a2 LEA EAX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x006035a8u, 1u, 0x50ull, 0x0ull);
    {   /* 006035a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006035a9u, 4u, 0x39fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x39u));  /* 006035a9 MOV byte ptr [EBP + -0x4],0x39 */
    s3_instruction(c, 0x006035adu, 5u, 0xffdff36be8ull, 0x0ull);
    {   /* 006035ad CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6035b2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006035b2u);
    s3_instruction(c, 0x006035b2u, 2u, 0xc73bull, 0x0ull);
    {   /* 006035b2 CMP EAX,EDI */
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
    s3_instruction(c, 0x006035b4u, 1u, 0x59ull, 0x0ull);
    {   /* 006035b4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006035b5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006035bd; }  /* 006035b5 JGE 0x6035bd */
    s3_instruction(c, 0x006035b7u, 1u, 0x50ull, 0x0ull);
    {   /* 006035b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006035b8u, 5u, 0x45c827e8ull, 0x0ull);
    {   /* 006035b8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6035bdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006035bdu);
L_006035bd: ;
    s3_instruction(c, 0x006035bdu, 6u, 0xffffff54858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff54u);  /* 006035bd LEA EAX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x006035c3u, 1u, 0x50ull, 0x0ull);
    {   /* 006035c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006035c4u, 4u, 0x38fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x38u));  /* 006035c4 MOV byte ptr [EBP + -0x4],0x38 */
    s3_instruction(c, 0x006035c8u, 5u, 0xffdff350e8ull, 0x0ull);
    {   /* 006035c8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6035cdu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006035cdu);
    s3_instruction(c, 0x006035cdu, 2u, 0xc73bull, 0x0ull);
    {   /* 006035cd CMP EAX,EDI */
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
    s3_instruction(c, 0x006035cfu, 1u, 0x59ull, 0x0ull);
    {   /* 006035cf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006035d0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006035d8; }  /* 006035d0 JGE 0x6035d8 */
    s3_instruction(c, 0x006035d2u, 1u, 0x50ull, 0x0ull);
    {   /* 006035d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006035d3u, 5u, 0x45c80ce8ull, 0x0ull);
    {   /* 006035d3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6035d8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006035d8u);
L_006035d8: ;
    s3_instruction(c, 0x006035d8u, 6u, 0xffffff64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 006035d8 LEA EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x006035deu, 1u, 0x50ull, 0x0ull);
    {   /* 006035de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006035dfu, 4u, 0x37fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x37u));  /* 006035df MOV byte ptr [EBP + -0x4],0x37 */
    s3_instruction(c, 0x006035e3u, 5u, 0xffdff335e8ull, 0x0ull);
    {   /* 006035e3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6035e8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006035e8u);
    s3_instruction(c, 0x006035e8u, 2u, 0xc73bull, 0x0ull);
    {   /* 006035e8 CMP EAX,EDI */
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
    s3_instruction(c, 0x006035eau, 1u, 0x59ull, 0x0ull);
    {   /* 006035ea POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006035ebu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006035f3; }  /* 006035eb JGE 0x6035f3 */
    s3_instruction(c, 0x006035edu, 1u, 0x50ull, 0x0ull);
    {   /* 006035ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006035eeu, 5u, 0x45c7f1e8ull, 0x0ull);
    {   /* 006035ee CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6035f3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006035f3u);
L_006035f3: ;
    s3_instruction(c, 0x006035f3u, 2u, 0x36aull, 0x0ull);
    {   /* 006035f3 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006035f5u, 5u, 0xff68ull, 0x0ull);
    {   /* 006035f5 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006035fau, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 006035fa LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x006035fdu, 5u, 0xffdff9a9e8ull, 0x0ull);
    {   /* 006035fd CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x603602u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00603602u);
    s3_instruction(c, 0x00603602u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00603602 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00603605u, 2u, 0xcf3bull, 0x0ull);
    {   /* 00603605 CMP ECX,EDI */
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
    s3_instruction(c, 0x00603607u, 4u, 0x3afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3au));  /* 00603607 MOV byte ptr [EBP + -0x4],0x3a */
    s3_instruction(c, 0x0060360bu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0060361a; }  /* 0060360b JNE 0x60361a */
    s3_instruction(c, 0x0060360du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0060360d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603612u, 5u, 0x45c7cde8ull, 0x0ull);
    {   /* 00603612 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x603617u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00603617u);
    s3_instruction(c, 0x00603617u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00603617 MOV ECX,dword ptr [EBP + -0x14] */
L_0060361a: ;
    s3_instruction(c, 0x0060361au, 3u, 0xb4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb4u));  /* 0060361a MOV EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0060361du, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0060361d MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00603620u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 00603620 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x00603622u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00603622 NEG EAX */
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
    s3_instruction(c, 0x00603624u, 2u, 0xc01bull, 0x0ull);
    {   /* 00603624 SBB EAX,EAX */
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
    s3_instruction(c, 0x00603626u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00603626 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00603629u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00603629 MOV EDI,ESP */
    s3_instruction(c, 0x0060362bu, 3u, 0xac75ffull, 0x0ull);
    {   /* 0060362b PUSH dword ptr [EBP + -0x54] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffacu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060362eu, 3u, 0xcc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffccu);  /* 0060362e LEA ESI,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00603631u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00603631 MOVSD */
    s3_instruction(c, 0x00603632u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00603632 MOVSD */
    s3_instruction(c, 0x00603633u, 3u, 0xfce083ull, 0x0ull);
    {   /* 00603633 AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00603636u, 3u, 0x69c083ull, 0x0ull);
    {   /* 00603636 ADD EAX,0x69 */
        uint32_t a_ = c->r[0], b_ = 0x69u;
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
    s3_instruction(c, 0x00603639u, 1u, 0x50ull, 0x0ull);
    {   /* 00603639 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060363au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0060363a MOVSD */
    s3_instruction(c, 0x0060363bu, 5u, 0xaa68ull, 0x0ull);
    {   /* 0060363b PUSH 0xaa */
        uint32_t v_ = 0xaau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603640u, 1u, 0x51ull, 0x0ull);
    {   /* 00603640 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603641u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 00603641 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x00603644u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00603644 MOVSD */
    s3_instruction(c, 0x00603645u, 6u, 0x8092ffull, 0x0ull);
    {   /* 00603645 CALL dword ptr [EDX + 0x80] */
        uint32_t t_ = rd32((c->r[2] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x60364bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0060364bu);
    s3_instruction(c, 0x0060364bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0060364b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060364du, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0060365d; }  /* 0060364d JGE 0x60365d */
    s3_instruction(c, 0x0060364fu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0060364f PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603654u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00603654 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603657u, 1u, 0x50ull, 0x0ull);
    {   /* 00603657 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603658u, 5u, 0x45c795e8ull, 0x0ull);
    {   /* 00603658 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x60365du);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0060365du);
L_0060365d: ;
    s3_instruction(c, 0x0060365du, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0060365d LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00603660u, 1u, 0x50ull, 0x0ull);
    {   /* 00603660 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603661u, 4u, 0x37fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x37u));  /* 00603661 MOV byte ptr [EBP + -0x4],0x37 */
    s3_instruction(c, 0x00603665u, 5u, 0xffdff2b3e8ull, 0x0ull);
    {   /* 00603665 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x60366au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0060366au);
    s3_instruction(c, 0x0060366au, 2u, 0xc085ull, 0x0ull);
    {   /* 0060366a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060366cu, 1u, 0x59ull, 0x0ull);
    {   /* 0060366c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0060366du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00603675; }  /* 0060366d JGE 0x603675 */
    s3_instruction(c, 0x0060366fu, 1u, 0x50ull, 0x0ull);
    {   /* 0060366f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603670u, 5u, 0x45c76fe8ull, 0x0ull);
    {   /* 00603670 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x603675u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00603675u);
L_00603675: ;
    s3_instruction(c, 0x00603675u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00603675 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00603678u, 5u, 0xba168ull, 0x0ull);
    {   /* 00603678 PUSH 0xba1 */
        uint32_t v_ = 0xba1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060367du, 1u, 0x50ull, 0x0ull);
    {   /* 0060367d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060367eu, 5u, 0x19b182e8ull, 0x0ull);
    {   /* 0060367e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x603683u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00603683u);
    s3_instruction(c, 0x00603683u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00603683 MOV ECX,EAX */
    s3_instruction(c, 0x00603685u, 5u, 0xffe02bece8ull, 0x0ull);
    {   /* 00603685 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x60368au);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0060368au);
    s3_instruction(c, 0x0060368au, 3u, 0xb44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb4u));  /* 0060368a MOV ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0060368du, 3u, 0x871ffull, 0x0ull);
    {   /* 0060368d PUSH dword ptr [ECX + 0x8] */
        uint32_t v_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603690u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00603690 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00603692u, 1u, 0x50ull, 0x0ull);
    {   /* 00603692 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603693u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00603693 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00603696u, 1u, 0x50ull, 0x0ull);
    {   /* 00603696 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603697u, 4u, 0x3bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3bu));  /* 00603697 MOV byte ptr [EBP + -0x4],0x3b */
    s3_instruction(c, 0x0060369bu, 5u, 0xffe13181e8ull, 0x0ull);
    {   /* 0060369b CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x6036a0u);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x006036a0u);
    s3_instruction(c, 0x006036a0u, 3u, 0xcc483ull, 0x0ull);
    {   /* 006036a0 ADD ESP,0xc */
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
    s3_instruction(c, 0x006036a3u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006036a3 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006036a6u, 4u, 0x37fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x37u));  /* 006036a6 MOV byte ptr [EBP + -0x4],0x37 */
    s3_instruction(c, 0x006036aau, 5u, 0xffdfefafe8ull, 0x0ull);
    {   /* 006036aa CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x6036afu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x006036afu);
    s3_instruction(c, 0x006036afu, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 006036af MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x006036b5u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 006036b5 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x006036b8u, 1u, 0x50ull, 0x0ull);
    {   /* 006036b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006036b9u, 2u, 0xd6ffull, 0x0ull);
    {   /* 006036b9 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x6036bbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006036bbu);
    s3_instruction(c, 0x006036bbu, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 006036bb LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x006036beu, 1u, 0x53ull, 0x0ull);
    {   /* 006036be PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006036bfu, 1u, 0x50ull, 0x0ull);
    {   /* 006036bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006036c0u, 5u, 0xffdff4c7e8ull, 0x0ull);
    {   /* 006036c0 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6036c5u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006036c5u);
    s3_instruction(c, 0x006036c5u, 2u, 0xc085ull, 0x0ull);
    {   /* 006036c5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006036c7u, 1u, 0x59ull, 0x0ull);
    {   /* 006036c7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006036c8u, 1u, 0x59ull, 0x0ull);
    {   /* 006036c8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006036c9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006036d1; }  /* 006036c9 JGE 0x6036d1 */
    s3_instruction(c, 0x006036cbu, 1u, 0x50ull, 0x0ull);
    {   /* 006036cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006036ccu, 5u, 0x45c713e8ull, 0x0ull);
    {   /* 006036cc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6036d1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006036d1u);
L_006036d1: ;
    s3_instruction(c, 0x006036d1u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 006036d1 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x006036d4u, 1u, 0x50ull, 0x0ull);
    {   /* 006036d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006036d5u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 006036d5 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006036d8u, 4u, 0x3cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3cu));  /* 006036d8 MOV byte ptr [EBP + -0x4],0x3c */
    s3_instruction(c, 0x006036dcu, 5u, 0xffe10fabe8ull, 0x0ull);
    {   /* 006036dc CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x6036e1u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x006036e1u);
    s3_instruction(c, 0x006036e1u, 1u, 0x51ull, 0x0ull);
    {   /* 006036e1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006036e2u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006036e2 MOV ECX,ESP */
    s3_instruction(c, 0x006036e4u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 006036e4 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x006036e7u, 1u, 0x50ull, 0x0ull);
    {   /* 006036e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006036e8u, 5u, 0xffdffc95e8ull, 0x0ull);
    {   /* 006036e8 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x6036edu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x006036edu);
    s3_instruction(c, 0x006036edu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006036ed LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006036f0u, 4u, 0x3cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3cu));  /* 006036f0 MOV byte ptr [EBP + -0x4],0x3c */
    s3_instruction(c, 0x006036f4u, 5u, 0xffe24dafe8ull, 0x0ull);
    {   /* 006036f4 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x6036f9u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x006036f9u);
    s3_instruction(c, 0x006036f9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006036f9 MOV ECX,EAX */
    s3_instruction(c, 0x006036fbu, 5u, 0xffe2412ee8ull, 0x0ull);
    {   /* 006036fb CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x603700u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x00603700u);
    s3_instruction(c, 0x00603700u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00603700 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00603703u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00603703 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00603706u, 1u, 0x50ull, 0x0ull);
    {   /* 00603706 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603707u, 4u, 0x37fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x37u));  /* 00603707 MOV byte ptr [EBP + -0x4],0x37 */
    s3_instruction(c, 0x0060370bu, 5u, 0xffdff20de8ull, 0x0ull);
    {   /* 0060370b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x603710u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00603710u);
    s3_instruction(c, 0x00603710u, 2u, 0xc085ull, 0x0ull);
    {   /* 00603710 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00603712u, 1u, 0x59ull, 0x0ull);
    {   /* 00603712 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00603713u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0060371b; }  /* 00603713 JGE 0x60371b */
    s3_instruction(c, 0x00603715u, 1u, 0x50ull, 0x0ull);
    {   /* 00603715 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603716u, 5u, 0x45c6c9e8ull, 0x0ull);
    {   /* 00603716 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x60371bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0060371bu);
L_0060371b: ;
    s3_instruction(c, 0x0060371bu, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 0060371b LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x0060371eu, 1u, 0x50ull, 0x0ull);
    {   /* 0060371e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060371fu, 2u, 0xd6ffull, 0x0ull);
    {   /* 0060371f CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x603721u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00603721u);
    s3_instruction(c, 0x00603721u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 00603721 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00603724u, 1u, 0x53ull, 0x0ull);
    {   /* 00603724 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603725u, 1u, 0x50ull, 0x0ull);
    {   /* 00603725 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603726u, 5u, 0xffdff461e8ull, 0x0ull);
    {   /* 00603726 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x60372bu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0060372bu);
    s3_instruction(c, 0x0060372bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0060372b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060372du, 1u, 0x59ull, 0x0ull);
    {   /* 0060372d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0060372eu, 1u, 0x59ull, 0x0ull);
    {   /* 0060372e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0060372fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00603737; }  /* 0060372f JGE 0x603737 */
    s3_instruction(c, 0x00603731u, 1u, 0x50ull, 0x0ull);
    {   /* 00603731 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603732u, 5u, 0x45c6ade8ull, 0x0ull);
    {   /* 00603732 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x603737u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00603737u);
L_00603737: ;
    s3_instruction(c, 0x00603737u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00603737 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x0060373au, 1u, 0x50ull, 0x0ull);
    {   /* 0060373a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060373bu, 4u, 0x3efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3eu));  /* 0060373b MOV byte ptr [EBP + -0x4],0x3e */
    s3_instruction(c, 0x0060373fu, 2u, 0xd6ffull, 0x0ull);
    {   /* 0060373f CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x603741u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00603741u);
    s3_instruction(c, 0x00603741u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00603741 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00603744u, 1u, 0x53ull, 0x0ull);
    {   /* 00603744 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603745u, 1u, 0x50ull, 0x0ull);
    {   /* 00603745 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603746u, 5u, 0xffdff441e8ull, 0x0ull);
    {   /* 00603746 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x60374bu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0060374bu);
    s3_instruction(c, 0x0060374bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0060374b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060374du, 1u, 0x59ull, 0x0ull);
    {   /* 0060374d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0060374eu, 1u, 0x59ull, 0x0ull);
    {   /* 0060374e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0060374fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00603757; }  /* 0060374f JGE 0x603757 */
    s3_instruction(c, 0x00603751u, 1u, 0x50ull, 0x0ull);
    {   /* 00603751 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603752u, 5u, 0x45c68de8ull, 0x0ull);
    {   /* 00603752 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x603757u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00603757u);
L_00603757: ;
    s3_instruction(c, 0x00603757u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 00603757 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x0060375au, 1u, 0x50ull, 0x0ull);
    {   /* 0060375a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060375bu, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 0060375b LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x0060375eu, 1u, 0x50ull, 0x0ull);
    {   /* 0060375e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060375fu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0060375f LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00603762u, 4u, 0x3ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3fu));  /* 00603762 MOV byte ptr [EBP + -0x4],0x3f */
    s3_instruction(c, 0x00603766u, 5u, 0xffe24d3ae8ull, 0x0ull);
    {   /* 00603766 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x60376bu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x0060376bu);
    s3_instruction(c, 0x0060376bu, 1u, 0x50ull, 0x0ull);
    {   /* 0060376b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060376cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0060376c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0060376fu, 5u, 0xffe10f18e8ull, 0x0ull);
    {   /* 0060376f CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x603774u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x00603774u);
    s3_instruction(c, 0x00603774u, 1u, 0x51ull, 0x0ull);
    {   /* 00603774 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603775u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00603775 MOV ECX,ESP */
    s3_instruction(c, 0x00603777u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00603777 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0060377au, 1u, 0x50ull, 0x0ull);
    {   /* 0060377a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060377bu, 5u, 0xffdffc02e8ull, 0x0ull);
    {   /* 0060377b CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x603780u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00603780u);
    s3_instruction(c, 0x00603780u, 5u, 0x87bfull, 0x0ull);
    c->r[7] = 0x87u;  /* 00603780 MOV EDI,0x87 */
    s3_instruction(c, 0x00603785u, 1u, 0x57ull, 0x0ull);
    {   /* 00603785 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603786u, 2u, 0x736aull, 0x0ull);
    {   /* 00603786 PUSH 0x73 */
        uint32_t v_ = 0x73u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603788u, 1u, 0x58ull, 0x0ull);
    {   /* 00603788 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00603789u, 3u, 0xe8452bull, 0x0ull);
    {   /* 00603789 SUB EAX,dword ptr [EBP + -0x18] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffe8u));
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
    s3_instruction(c, 0x0060378cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0060378c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0060378fu, 1u, 0x50ull, 0x0ull);
    {   /* 0060378f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603790u, 4u, 0x3ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3fu));  /* 00603790 MOV byte ptr [EBP + -0x4],0x3f */
    s3_instruction(c, 0x00603794u, 5u, 0xffe10ddde8ull, 0x0ull);
    {   /* 00603794 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x603799u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00603799u);
    s3_instruction(c, 0x00603799u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00603799 MOV ECX,EAX */
    s3_instruction(c, 0x0060379bu, 5u, 0xffe2400de8ull, 0x0ull);
    {   /* 0060379b CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x6037a0u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x006037a0u);
    s3_instruction(c, 0x006037a0u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 006037a0 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x006037a3u, 1u, 0x50ull, 0x0ull);
    {   /* 006037a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006037a4u, 4u, 0x3efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3eu));  /* 006037a4 MOV byte ptr [EBP + -0x4],0x3e */
    s3_instruction(c, 0x006037a8u, 5u, 0xffdff170e8ull, 0x0ull);
    {   /* 006037a8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6037adu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006037adu);
    s3_instruction(c, 0x006037adu, 2u, 0xc085ull, 0x0ull);
    {   /* 006037ad TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006037afu, 1u, 0x59ull, 0x0ull);
    {   /* 006037af POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006037b0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006037b8; }  /* 006037b0 JGE 0x6037b8 */
    s3_instruction(c, 0x006037b2u, 1u, 0x50ull, 0x0ull);
    {   /* 006037b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006037b3u, 5u, 0x45c62ce8ull, 0x0ull);
    {   /* 006037b3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6037b8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006037b8u);
L_006037b8: ;
    s3_instruction(c, 0x006037b8u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 006037b8 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x006037bbu, 1u, 0x50ull, 0x0ull);
    {   /* 006037bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006037bcu, 4u, 0x37fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x37u));  /* 006037bc MOV byte ptr [EBP + -0x4],0x37 */
    s3_instruction(c, 0x006037c0u, 5u, 0xffdff158e8ull, 0x0ull);
    {   /* 006037c0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6037c5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006037c5u);
    s3_instruction(c, 0x006037c5u, 2u, 0xc085ull, 0x0ull);
    {   /* 006037c5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006037c7u, 1u, 0x59ull, 0x0ull);
    {   /* 006037c7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006037c8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006037d0; }  /* 006037c8 JGE 0x6037d0 */
    s3_instruction(c, 0x006037cau, 1u, 0x50ull, 0x0ull);
    {   /* 006037ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006037cbu, 5u, 0x45c614e8ull, 0x0ull);
    {   /* 006037cb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6037d0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006037d0u);
L_006037d0: ;
    s3_instruction(c, 0x006037d0u, 2u, 0x206aull, 0x0ull);
    {   /* 006037d0 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006037d2u, 1u, 0x58ull, 0x0ull);
    {   /* 006037d2 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x006037d3u, 5u, 0x45d9b8e8ull, 0x0ull);
    {   /* 006037d3 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x6037d8u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x006037d8u);
    s3_instruction(c, 0x006037d8u, 3u, 0xb4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb4u));  /* 006037d8 MOV EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006037dbu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 006037db MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x006037deu, 3u, 0xc70ffull, 0x0ull);
    {   /* 006037de PUSH dword ptr [EAX + 0xc] */
        uint32_t v_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006037e1u, 5u, 0x45e24de8ull, 0x0ull);
    {   /* 006037e1 CALL 0xa61a33 */
        c->r[4] -= 4; wr32(c->r[4], 0x6037e6u);
        recomp_call(c, 0xa61a33u);
    }
    s3_verify_return(c, 0x006037e6u);
    s3_instruction(c, 0x006037e6u, 2u, 0xa6aull, 0x0ull);
    {   /* 006037e6 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006037e8u, 3u, 0xe875ffull, 0x0ull);
    {   /* 006037e8 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006037ebu, 1u, 0x50ull, 0x0ull);
    {   /* 006037eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006037ecu, 5u, 0x45d9cee8ull, 0x0ull);
    {   /* 006037ec CALL 0xa611bf */
        c->r[4] -= 4; wr32(c->r[4], 0x6037f1u);
        recomp_call(c, 0xa611bfu);
    }
    s3_verify_return(c, 0x006037f1u);
    s3_instruction(c, 0x006037f1u, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 006037f1 MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x006037f4u, 3u, 0x10c483ull, 0x0ull);
    {   /* 006037f4 ADD ESP,0x10 */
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
    s3_instruction(c, 0x006037f7u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 006037f7 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x006037fau, 1u, 0x50ull, 0x0ull);
    {   /* 006037fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006037fbu, 2u, 0xd6ffull, 0x0ull);
    {   /* 006037fb CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x6037fdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006037fdu);
    s3_instruction(c, 0x006037fdu, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 006037fd LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00603800u, 1u, 0x53ull, 0x0ull);
    {   /* 00603800 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603801u, 1u, 0x50ull, 0x0ull);
    {   /* 00603801 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603802u, 5u, 0xffdff385e8ull, 0x0ull);
    {   /* 00603802 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x603807u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00603807u);
    s3_instruction(c, 0x00603807u, 2u, 0xc085ull, 0x0ull);
    {   /* 00603807 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00603809u, 1u, 0x59ull, 0x0ull);
    {   /* 00603809 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0060380au, 1u, 0x59ull, 0x0ull);
    {   /* 0060380a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0060380bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00603813; }  /* 0060380b JGE 0x603813 */
    s3_instruction(c, 0x0060380du, 1u, 0x50ull, 0x0ull);
    {   /* 0060380d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060380eu, 5u, 0x45c5d1e8ull, 0x0ull);
    {   /* 0060380e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x603813u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00603813u);
L_00603813: ;
    s3_instruction(c, 0x00603813u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 00603813 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00603816u, 1u, 0x50ull, 0x0ull);
    {   /* 00603816 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603817u, 1u, 0x51ull, 0x0ull);
    {   /* 00603817 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603818u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00603818 MOV ECX,ESP */
    s3_instruction(c, 0x0060381au, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0060381a MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0060381du, 3u, 0xc875ffull, 0x0ull);
    {   /* 0060381d PUSH dword ptr [EBP + -0x38] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603820u, 4u, 0x41fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x41u));  /* 00603820 MOV byte ptr [EBP + -0x4],0x41 */
    s3_instruction(c, 0x00603824u, 5u, 0xffdffb59e8ull, 0x0ull);
    {   /* 00603824 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x603829u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00603829u);
    s3_instruction(c, 0x00603829u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00603829 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0060382cu, 4u, 0x41fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x41u));  /* 0060382c MOV byte ptr [EBP + -0x4],0x41 */
    s3_instruction(c, 0x00603830u, 5u, 0xffe24c73e8ull, 0x0ull);
    {   /* 00603830 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x603835u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x00603835u);
    s3_instruction(c, 0x00603835u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00603835 MOV ECX,EAX */
    s3_instruction(c, 0x00603837u, 5u, 0xffe23ff2e8ull, 0x0ull);
    {   /* 00603837 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x60383cu);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x0060383cu);
    s3_instruction(c, 0x0060383cu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0060383c MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0060383fu, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 0060383f LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00603842u, 1u, 0x50ull, 0x0ull);
    {   /* 00603842 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603843u, 4u, 0x37fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x37u));  /* 00603843 MOV byte ptr [EBP + -0x4],0x37 */
    s3_instruction(c, 0x00603847u, 5u, 0xffdff0d1e8ull, 0x0ull);
    {   /* 00603847 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x60384cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0060384cu);
    s3_instruction(c, 0x0060384cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0060384c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060384eu, 1u, 0x59ull, 0x0ull);
    {   /* 0060384e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0060384fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00603857; }  /* 0060384f JGE 0x603857 */
    s3_instruction(c, 0x00603851u, 1u, 0x50ull, 0x0ull);
    {   /* 00603851 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603852u, 5u, 0x45c58de8ull, 0x0ull);
    {   /* 00603852 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x603857u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00603857u);
L_00603857: ;
    s3_instruction(c, 0x00603857u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00603857 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x0060385au, 1u, 0x50ull, 0x0ull);
    {   /* 0060385a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060385bu, 2u, 0xd6ffull, 0x0ull);
    {   /* 0060385b CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x60385du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0060385du);
    s3_instruction(c, 0x0060385du, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 0060385d LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00603860u, 1u, 0x53ull, 0x0ull);
    {   /* 00603860 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603861u, 1u, 0x50ull, 0x0ull);
    {   /* 00603861 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603862u, 5u, 0xffdff325e8ull, 0x0ull);
    {   /* 00603862 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x603867u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00603867u);
    s3_instruction(c, 0x00603867u, 2u, 0xc085ull, 0x0ull);
    {   /* 00603867 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00603869u, 1u, 0x59ull, 0x0ull);
    {   /* 00603869 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0060386au, 1u, 0x59ull, 0x0ull);
    {   /* 0060386a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0060386bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00603873; }  /* 0060386b JGE 0x603873 */
    s3_instruction(c, 0x0060386du, 1u, 0x50ull, 0x0ull);
    {   /* 0060386d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060386eu, 5u, 0x45c571e8ull, 0x0ull);
    {   /* 0060386e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x603873u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00603873u);
L_00603873: ;
    s3_instruction(c, 0x00603873u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 00603873 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00603876u, 1u, 0x50ull, 0x0ull);
    {   /* 00603876 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603877u, 4u, 0x43fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x43u));  /* 00603877 MOV byte ptr [EBP + -0x4],0x43 */
    s3_instruction(c, 0x0060387bu, 2u, 0xd6ffull, 0x0ull);
    {   /* 0060387b CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x60387du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0060387du);
    s3_instruction(c, 0x0060387du, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 0060387d LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00603880u, 1u, 0x53ull, 0x0ull);
    {   /* 00603880 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603881u, 1u, 0x50ull, 0x0ull);
    {   /* 00603881 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603882u, 5u, 0xffdff305e8ull, 0x0ull);
    {   /* 00603882 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x603887u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00603887u);
    s3_instruction(c, 0x00603887u, 2u, 0xc085ull, 0x0ull);
    {   /* 00603887 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00603889u, 1u, 0x59ull, 0x0ull);
    {   /* 00603889 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0060388au, 1u, 0x59ull, 0x0ull);
    {   /* 0060388a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0060388bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00603893; }  /* 0060388b JGE 0x603893 */
    s3_instruction(c, 0x0060388du, 1u, 0x50ull, 0x0ull);
    {   /* 0060388d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060388eu, 5u, 0x45c551e8ull, 0x0ull);
    {   /* 0060388e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x603893u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00603893u);
L_00603893: ;
    s3_instruction(c, 0x00603893u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00603893 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00603896u, 1u, 0x50ull, 0x0ull);
    {   /* 00603896 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603897u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 00603897 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x0060389au, 1u, 0x50ull, 0x0ull);
    {   /* 0060389a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060389bu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0060389b LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0060389eu, 4u, 0x44fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x44u));  /* 0060389e MOV byte ptr [EBP + -0x4],0x44 */
    s3_instruction(c, 0x006038a2u, 5u, 0xffe24bfee8ull, 0x0ull);
    {   /* 006038a2 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6038a7u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x006038a7u);
    s3_instruction(c, 0x006038a7u, 1u, 0x50ull, 0x0ull);
    {   /* 006038a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006038a8u, 1u, 0x51ull, 0x0ull);
    {   /* 006038a8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006038a9u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006038a9 MOV ECX,ESP */
    s3_instruction(c, 0x006038abu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 006038ab MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x006038aeu, 3u, 0xc875ffull, 0x0ull);
    {   /* 006038ae PUSH dword ptr [EBP + -0x38] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006038b1u, 5u, 0xffdffacce8ull, 0x0ull);
    {   /* 006038b1 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x6038b6u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x006038b6u);
    s3_instruction(c, 0x006038b6u, 5u, 0xa5b8ull, 0x0ull);
    c->r[0] = 0xa5u;  /* 006038b6 MOV EAX,0xa5 */
    s3_instruction(c, 0x006038bbu, 3u, 0xe8452bull, 0x0ull);
    {   /* 006038bb SUB EAX,dword ptr [EBP + -0x18] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffe8u));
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
    s3_instruction(c, 0x006038beu, 1u, 0x57ull, 0x0ull);
    {   /* 006038be PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006038bfu, 1u, 0x50ull, 0x0ull);
    {   /* 006038bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006038c0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 006038c0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006038c3u, 4u, 0x44fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x44u));  /* 006038c3 MOV byte ptr [EBP + -0x4],0x44 */
    s3_instruction(c, 0x006038c7u, 5u, 0xffe10caae8ull, 0x0ull);
    {   /* 006038c7 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6038ccu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006038ccu);
    s3_instruction(c, 0x006038ccu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006038cc MOV ECX,EAX */
    s3_instruction(c, 0x006038ceu, 5u, 0xffe23edae8ull, 0x0ull);
    {   /* 006038ce CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x6038d3u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x006038d3u);
    s3_instruction(c, 0x006038d3u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 006038d3 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x006038d6u, 1u, 0x50ull, 0x0ull);
    {   /* 006038d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006038d7u, 4u, 0x43fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x43u));  /* 006038d7 MOV byte ptr [EBP + -0x4],0x43 */
    s3_instruction(c, 0x006038dbu, 5u, 0xffdff03de8ull, 0x0ull);
    {   /* 006038db CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6038e0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006038e0u);
    s3_instruction(c, 0x006038e0u, 2u, 0xc085ull, 0x0ull);
    {   /* 006038e0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006038e2u, 1u, 0x59ull, 0x0ull);
    {   /* 006038e2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006038e3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006038eb; }  /* 006038e3 JGE 0x6038eb */
    s3_instruction(c, 0x006038e5u, 1u, 0x50ull, 0x0ull);
    {   /* 006038e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006038e6u, 5u, 0x45c4f9e8ull, 0x0ull);
    {   /* 006038e6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6038ebu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006038ebu);
L_006038eb: ;
    s3_instruction(c, 0x006038ebu, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 006038eb LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x006038eeu, 1u, 0x50ull, 0x0ull);
    {   /* 006038ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006038efu, 4u, 0x37fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x37u));  /* 006038ef MOV byte ptr [EBP + -0x4],0x37 */
    s3_instruction(c, 0x006038f3u, 5u, 0xffdff025e8ull, 0x0ull);
    {   /* 006038f3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6038f8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006038f8u);
    s3_instruction(c, 0x006038f8u, 2u, 0xff33ull, 0x0ull);
    {   /* 006038f8 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006038fau, 2u, 0xc73bull, 0x0ull);
    {   /* 006038fa CMP EAX,EDI */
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
    s3_instruction(c, 0x006038fcu, 1u, 0x59ull, 0x0ull);
    {   /* 006038fc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006038fdu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00603905; }  /* 006038fd JGE 0x603905 */
    s3_instruction(c, 0x006038ffu, 1u, 0x50ull, 0x0ull);
    {   /* 006038ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603900u, 5u, 0x45c4dfe8ull, 0x0ull);
    {   /* 00603900 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x603905u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00603905u);
L_00603905: ;
    s3_instruction(c, 0x00603905u, 2u, 0xff6aull, 0x0ull);
    {   /* 00603905 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603907u, 5u, 0xaf6e8c68ull, 0x0ull);
    {   /* 00603907 PUSH 0xaf6e8c */
        uint32_t v_ = 0xaf6e8cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060390cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0060390c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0060390fu, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 0060390f MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x00603912u, 5u, 0xffe18755e8ull, 0x0ull);
    {   /* 00603912 CALL 0x41c06c */
        c->r[4] -= 4; wr32(c->r[4], 0x603917u);
        recomp_call(c, 0x41c06cu);
    }
    s3_verify_return(c, 0x00603917u);
    s3_instruction(c, 0x00603917u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00603917 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0060391au, 5u, 0xba368ull, 0x0ull);
    {   /* 0060391a PUSH 0xba3 */
        uint32_t v_ = 0xba3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060391fu, 1u, 0x50ull, 0x0ull);
    {   /* 0060391f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603920u, 4u, 0x46fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x46u));  /* 00603920 MOV byte ptr [EBP + -0x4],0x46 */
    s3_instruction(c, 0x00603924u, 5u, 0x19aedce8ull, 0x0ull);
    {   /* 00603924 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x603929u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00603929u);
    s3_instruction(c, 0x00603929u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00603929 MOV ECX,EAX */
    s3_instruction(c, 0x0060392bu, 5u, 0xffe02946e8ull, 0x0ull);
    {   /* 0060392b CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x603930u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00603930u);
    s3_instruction(c, 0x00603930u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00603930 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00603933u, 1u, 0x51ull, 0x0ull);
    {   /* 00603933 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603934u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00603934 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00603937u, 1u, 0x51ull, 0x0ull);
    {   /* 00603937 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603938u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00603938 MOV ECX,EAX */
    s3_instruction(c, 0x0060393au, 4u, 0x47fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x47u));  /* 0060393a MOV byte ptr [EBP + -0x4],0x47 */
    s3_instruction(c, 0x0060393eu, 5u, 0xffe8b2b3e8ull, 0x0ull);
    {   /* 0060393e CALL 0x48ebf6 */
        c->r[4] -= 4; wr32(c->r[4], 0x603943u);
        recomp_call(c, 0x48ebf6u);
    }
    s3_verify_return(c, 0x00603943u);
    s3_instruction(c, 0x00603943u, 1u, 0x50ull, 0x0ull);
    {   /* 00603943 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603944u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00603944 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00603947u, 4u, 0x48fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x48u));  /* 00603947 MOV byte ptr [EBP + -0x4],0x48 */
    s3_instruction(c, 0x0060394bu, 5u, 0xffe19643e8ull, 0x0ull);
    {   /* 0060394b CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x603950u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00603950u);
    s3_instruction(c, 0x00603950u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00603950 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00603953u, 4u, 0x47fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x47u));  /* 00603953 MOV byte ptr [EBP + -0x4],0x47 */
    s3_instruction(c, 0x00603957u, 5u, 0xffdfed02e8ull, 0x0ull);
    {   /* 00603957 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x60395cu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0060395cu);
    s3_instruction(c, 0x0060395cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0060395c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0060395fu, 4u, 0x46fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x46u));  /* 0060395f MOV byte ptr [EBP + -0x4],0x46 */
    s3_instruction(c, 0x00603963u, 5u, 0xffdfecf6e8ull, 0x0ull);
    {   /* 00603963 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x603968u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00603968u);
    s3_instruction(c, 0x00603968u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00603968 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0060396bu, 4u, 0x37fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x37u));  /* 0060396b MOV byte ptr [EBP + -0x4],0x37 */
    s3_instruction(c, 0x0060396fu, 5u, 0xffdfeceae8ull, 0x0ull);
    {   /* 0060396f CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x603974u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00603974u);
    s3_instruction(c, 0x00603974u, 3u, 0xb0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb0u));  /* 00603974 MOV EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00603977u, 3u, 0x3d70ffull, 0x0ull);
    {   /* 00603977 PUSH dword ptr [EAX + 0x3d] */
        uint32_t v_ = rd32((c->r[0] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060397au, 3u, 0xa875ffull, 0x0ull);
    {   /* 0060397a PUSH dword ptr [EBP + -0x58] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffa8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060397du, 5u, 0xffe70d5be8ull, 0x0ull);
    {   /* 0060397d CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x603982u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x00603982u);
    s3_instruction(c, 0x00603982u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 00603982 MOVSX EAX,AX */
    s3_instruction(c, 0x00603985u, 1u, 0x59ull, 0x0ull);
    {   /* 00603985 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00603986u, 1u, 0x59ull, 0x0ull);
    {   /* 00603986 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00603987u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00603987 CDQ */
    s3_instruction(c, 0x00603988u, 5u, 0x3e8b9ull, 0x0ull);
    c->r[1] = 0x3e8u;  /* 00603988 MOV ECX,0x3e8 */
    s3_instruction(c, 0x0060398du, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x60398du);  /* 0060398d IDIV ECX */
    s3_instruction(c, 0x0060398fu, 2u, 0x646aull, 0x0ull);
    {   /* 0060398f PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603991u, 1u, 0x59ull, 0x0ull);
    {   /* 00603991 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00603992u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00603992 MOV EAX,EDX */
    s3_instruction(c, 0x00603994u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00603994 CDQ */
    s3_instruction(c, 0x00603995u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x603995u);  /* 00603995 IDIV ECX */
    s3_instruction(c, 0x00603997u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00603997 MOV ECX,EAX */
    s3_instruction(c, 0x00603999u, 3u, 0x5e983ull, 0x0ull);
    {   /* 00603999 SUB ECX,0x5 */
        uint32_t a_ = c->r[1], b_ = 0x5u;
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
    s3_instruction(c, 0x0060399cu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0060399c NEG ECX */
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
    s3_instruction(c, 0x0060399eu, 2u, 0xc91bull, 0x0ull);
    {   /* 0060399e SBB ECX,ECX */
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
    s3_instruction(c, 0x006039a0u, 2u, 0xc823ull, 0x0ull);
    {   /* 006039a0 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006039a2u, 1u, 0x51ull, 0x0ull);
    {   /* 006039a2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006039a3u, 5u, 0xaf6e8468ull, 0x0ull);
    {   /* 006039a3 PUSH 0xaf6e84 */
        uint32_t v_ = 0xaf6e84u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006039a8u, 3u, 0xe075ffull, 0x0ull);
    {   /* 006039a8 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006039abu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 006039ab LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006039aeu, 1u, 0x50ull, 0x0ull);
    {   /* 006039ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006039afu, 5u, 0xffe12e6de8ull, 0x0ull);
    {   /* 006039af CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x6039b4u);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x006039b4u);
    s3_instruction(c, 0x006039b4u, 3u, 0x10c483ull, 0x0ull);
    {   /* 006039b4 ADD ESP,0x10 */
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
    s3_instruction(c, 0x006039b7u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 006039b7 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x006039bau, 1u, 0x50ull, 0x0ull);
    {   /* 006039ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006039bbu, 2u, 0xd6ffull, 0x0ull);
    {   /* 006039bb CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x6039bdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006039bdu);
    s3_instruction(c, 0x006039bdu, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 006039bd LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x006039c0u, 1u, 0x53ull, 0x0ull);
    {   /* 006039c0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006039c1u, 1u, 0x50ull, 0x0ull);
    {   /* 006039c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006039c2u, 5u, 0xffdff1c5e8ull, 0x0ull);
    {   /* 006039c2 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6039c7u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006039c7u);
    s3_instruction(c, 0x006039c7u, 2u, 0xc73bull, 0x0ull);
    {   /* 006039c7 CMP EAX,EDI */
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
    s3_instruction(c, 0x006039c9u, 1u, 0x59ull, 0x0ull);
    {   /* 006039c9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006039cau, 1u, 0x59ull, 0x0ull);
    {   /* 006039ca POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006039cbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006039d3; }  /* 006039cb JGE 0x6039d3 */
    s3_instruction(c, 0x006039cdu, 1u, 0x50ull, 0x0ull);
    {   /* 006039cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006039ceu, 5u, 0x45c411e8ull, 0x0ull);
    {   /* 006039ce CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6039d3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006039d3u);
L_006039d3: ;
    s3_instruction(c, 0x006039d3u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 006039d3 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x006039d6u, 1u, 0x50ull, 0x0ull);
    {   /* 006039d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006039d7u, 4u, 0x49fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x49u));  /* 006039d7 MOV byte ptr [EBP + -0x4],0x49 */
    s3_instruction(c, 0x006039dbu, 2u, 0xd6ffull, 0x0ull);
    {   /* 006039db CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x6039ddu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006039ddu);
    s3_instruction(c, 0x006039ddu, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 006039dd LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x006039e0u, 1u, 0x53ull, 0x0ull);
    {   /* 006039e0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006039e1u, 1u, 0x50ull, 0x0ull);
    {   /* 006039e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006039e2u, 5u, 0xffdff1a5e8ull, 0x0ull);
    {   /* 006039e2 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6039e7u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006039e7u);
    s3_instruction(c, 0x006039e7u, 2u, 0xc73bull, 0x0ull);
    {   /* 006039e7 CMP EAX,EDI */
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
    s3_instruction(c, 0x006039e9u, 1u, 0x59ull, 0x0ull);
    {   /* 006039e9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006039eau, 1u, 0x59ull, 0x0ull);
    {   /* 006039ea POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006039ebu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006039f3; }  /* 006039eb JGE 0x6039f3 */
    s3_instruction(c, 0x006039edu, 1u, 0x50ull, 0x0ull);
    {   /* 006039ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006039eeu, 5u, 0x45c3f1e8ull, 0x0ull);
    {   /* 006039ee CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6039f3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006039f3u);
L_006039f3: ;
    s3_instruction(c, 0x006039f3u, 1u, 0x57ull, 0x0ull);
    {   /* 006039f3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006039f4u, 1u, 0x57ull, 0x0ull);
    {   /* 006039f4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006039f5u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 006039f5 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x006039f8u, 1u, 0x50ull, 0x0ull);
    {   /* 006039f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006039f9u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 006039f9 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x006039fcu, 1u, 0x50ull, 0x0ull);
    {   /* 006039fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006039fdu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 006039fd LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00603a00u, 4u, 0x4afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4au));  /* 00603a00 MOV byte ptr [EBP + -0x4],0x4a */
    s3_instruction(c, 0x00603a04u, 5u, 0xffe10c83e8ull, 0x0ull);
    {   /* 00603a04 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x603a09u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x00603a09u);
    s3_instruction(c, 0x00603a09u, 1u, 0x51ull, 0x0ull);
    {   /* 00603a09 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603a0au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00603a0a MOV ECX,ESP */
    s3_instruction(c, 0x00603a0cu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00603a0c MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00603a0fu, 1u, 0x50ull, 0x0ull);
    {   /* 00603a0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603a10u, 5u, 0xffdff96de8ull, 0x0ull);
    {   /* 00603a10 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x603a15u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00603a15u);
    s3_instruction(c, 0x00603a15u, 6u, 0xffffff14858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff14u);  /* 00603a15 LEA EAX,dword ptr [EBP + -0xec] */
    s3_instruction(c, 0x00603a1bu, 1u, 0x50ull, 0x0ull);
    {   /* 00603a1b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603a1cu, 4u, 0x4afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4au));  /* 00603a1c MOV byte ptr [EBP + -0x4],0x4a */
    s3_instruction(c, 0x00603a20u, 5u, 0xffe02a4de8ull, 0x0ull);
    {   /* 00603a20 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x603a25u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00603a25u);
    s3_instruction(c, 0x00603a25u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00603a25 MOV ECX,EAX */
    s3_instruction(c, 0x00603a27u, 5u, 0xffdfec54e8ull, 0x0ull);
    {   /* 00603a27 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x603a2cu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00603a2cu);
    s3_instruction(c, 0x00603a2cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00603a2c MOV ECX,EAX */
    s3_instruction(c, 0x00603a2eu, 5u, 0xffe00060e8ull, 0x0ull);
    {   /* 00603a2e CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x603a33u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00603a33u);
    s3_instruction(c, 0x00603a33u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00603a33 MOV ECX,EAX */
    s3_instruction(c, 0x00603a35u, 4u, 0x4cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4cu));  /* 00603a35 MOV byte ptr [EBP + -0x4],0x4c */
    s3_instruction(c, 0x00603a39u, 5u, 0xffdff874e8ull, 0x0ull);
    {   /* 00603a39 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x603a3eu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00603a3eu);
    s3_instruction(c, 0x00603a3eu, 2u, 0xc73bull, 0x0ull);
    {   /* 00603a3e CMP EAX,EDI */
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
    s3_instruction(c, 0x00603a40u, 3u, 0xa84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[0]));  /* 00603a40 MOV dword ptr [EBP + -0x58],EAX */
    s3_instruction(c, 0x00603a43u, 3u, 0xdc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[7]));  /* 00603a43 MOV dword ptr [EBP + -0x24],EDI */
    s3_instruction(c, 0x00603a46u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00603a65; }  /* 00603a46 JE 0x603a65 */
    s3_instruction(c, 0x00603a48u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00603a48 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00603a4bu, 1u, 0x50ull, 0x0ull);
    {   /* 00603a4b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603a4cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00603a4c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00603a4fu, 5u, 0xffe1aad3e8ull, 0x0ull);
    {   /* 00603a4f CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x603a54u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00603a54u);
    s3_instruction(c, 0x00603a54u, 2u, 0xc73bull, 0x0ull);
    {   /* 00603a54 CMP EAX,EDI */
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
    s3_instruction(c, 0x00603a56u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00603a65; }  /* 00603a56 JGE 0x603a65 */
    s3_instruction(c, 0x00603a58u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00603a58 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00603a5du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00603a65; }  /* 00603a5d JE 0x603a65 */
    s3_instruction(c, 0x00603a5fu, 1u, 0x50ull, 0x0ull);
    {   /* 00603a5f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603a60u, 5u, 0x45c37fe8ull, 0x0ull);
    {   /* 00603a60 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x603a65u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00603a65u);
L_00603a65: ;
    s3_instruction(c, 0x00603a65u, 6u, 0xffffff14858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff14u);  /* 00603a65 LEA EAX,dword ptr [EBP + -0xec] */
    s3_instruction(c, 0x00603a6bu, 1u, 0x50ull, 0x0ull);
    {   /* 00603a6b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603a6cu, 4u, 0x50fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x50u));  /* 00603a6c MOV byte ptr [EBP + -0x4],0x50 */
    s3_instruction(c, 0x00603a70u, 5u, 0xffdfeea8e8ull, 0x0ull);
    {   /* 00603a70 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x603a75u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00603a75u);
    s3_instruction(c, 0x00603a75u, 2u, 0xc73bull, 0x0ull);
    {   /* 00603a75 CMP EAX,EDI */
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
    s3_instruction(c, 0x00603a77u, 1u, 0x59ull, 0x0ull);
    {   /* 00603a77 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00603a78u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00603a80; }  /* 00603a78 JGE 0x603a80 */
    s3_instruction(c, 0x00603a7au, 1u, 0x50ull, 0x0ull);
    {   /* 00603a7a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603a7bu, 5u, 0x45c364e8ull, 0x0ull);
    {   /* 00603a7b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x603a80u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00603a80u);
L_00603a80: ;
    s3_instruction(c, 0x00603a80u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 00603a80 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00603a83u, 1u, 0x50ull, 0x0ull);
    {   /* 00603a83 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603a84u, 4u, 0x4ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4fu));  /* 00603a84 MOV byte ptr [EBP + -0x4],0x4f */
    s3_instruction(c, 0x00603a88u, 5u, 0xffdfee90e8ull, 0x0ull);
    {   /* 00603a88 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x603a8du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00603a8du);
    s3_instruction(c, 0x00603a8du, 2u, 0xc73bull, 0x0ull);
    {   /* 00603a8d CMP EAX,EDI */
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
    s3_instruction(c, 0x00603a8fu, 1u, 0x59ull, 0x0ull);
    {   /* 00603a8f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00603a90u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00603a98; }  /* 00603a90 JGE 0x603a98 */
    s3_instruction(c, 0x00603a92u, 1u, 0x50ull, 0x0ull);
    {   /* 00603a92 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603a93u, 5u, 0x45c34ce8ull, 0x0ull);
    {   /* 00603a93 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x603a98u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00603a98u);
L_00603a98: ;
    s3_instruction(c, 0x00603a98u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00603a98 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00603a9bu, 1u, 0x50ull, 0x0ull);
    {   /* 00603a9b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603a9cu, 4u, 0x4efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4eu));  /* 00603a9c MOV byte ptr [EBP + -0x4],0x4e */
    s3_instruction(c, 0x00603aa0u, 5u, 0xffdfee78e8ull, 0x0ull);
    {   /* 00603aa0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x603aa5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00603aa5u);
    s3_instruction(c, 0x00603aa5u, 2u, 0xc73bull, 0x0ull);
    {   /* 00603aa5 CMP EAX,EDI */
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
    s3_instruction(c, 0x00603aa7u, 1u, 0x59ull, 0x0ull);
    {   /* 00603aa7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00603aa8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00603ab0; }  /* 00603aa8 JGE 0x603ab0 */
    s3_instruction(c, 0x00603aaau, 1u, 0x50ull, 0x0ull);
    {   /* 00603aaa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603aabu, 5u, 0x45c334e8ull, 0x0ull);
    {   /* 00603aab CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x603ab0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00603ab0u);
L_00603ab0: ;
    s3_instruction(c, 0x00603ab0u, 2u, 0x36aull, 0x0ull);
    {   /* 00603ab0 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603ab2u, 5u, 0xff68ull, 0x0ull);
    {   /* 00603ab2 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603ab7u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00603ab7 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00603abau, 5u, 0xffdff4ece8ull, 0x0ull);
    {   /* 00603aba CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x603abfu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00603abfu);
    s3_instruction(c, 0x00603abfu, 3u, 0xdc7d39ull, 0x0ull);
    {   /* 00603abf CMP dword ptr [EBP + -0x24],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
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
    s3_instruction(c, 0x00603ac2u, 4u, 0x51fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x51u));  /* 00603ac2 MOV byte ptr [EBP + -0x4],0x51 */
    s3_instruction(c, 0x00603ac6u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00603ad2; }  /* 00603ac6 JNE 0x603ad2 */
    s3_instruction(c, 0x00603ac8u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00603ac8 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603acdu, 5u, 0x45c312e8ull, 0x0ull);
    {   /* 00603acd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x603ad2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00603ad2u);
L_00603ad2: ;
    s3_instruction(c, 0x00603ad2u, 3u, 0xec7d39ull, 0x0ull);
    {   /* 00603ad2 CMP dword ptr [EBP + -0x14],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x00603ad5u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00603ae1; }  /* 00603ad5 JNE 0x603ae1 */
    s3_instruction(c, 0x00603ad7u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00603ad7 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603adcu, 5u, 0x45c303e8ull, 0x0ull);
    {   /* 00603adc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x603ae1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00603ae1u);
L_00603ae1: ;
    s3_instruction(c, 0x00603ae1u, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 00603ae1 MOV ESI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00603ae4u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00603ae4 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00603ae7u, 3u, 0xb07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[6]));  /* 00603ae7 MOV dword ptr [EBP + -0x50],ESI */
    s3_instruction(c, 0x00603aeau, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00603aea MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00603aedu, 5u, 0xffe07e2ee8ull, 0x0ull);
    {   /* 00603aed CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x603af2u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x00603af2u);
    s3_instruction(c, 0x00603af2u, 2u, 0x536aull, 0x0ull);
    {   /* 00603af2 PUSH 0x53 */
        uint32_t v_ = 0x53u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603af4u, 1u, 0x59ull, 0x0ull);
    {   /* 00603af4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00603af5u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00603af5 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00603af8u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00603af8 MOV EDI,ESP */
    s3_instruction(c, 0x00603afau, 3u, 0xf075ffull, 0x0ull);
    {   /* 00603afa PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603afdu, 2u, 0xc82bull, 0x0ull);
    {   /* 00603afd SUB ECX,EAX */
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
    s3_instruction(c, 0x00603affu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00603aff MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00603b01u, 3u, 0xcc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffccu);  /* 00603b01 LEA ESI,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00603b04u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00603b04 MOVSD */
    s3_instruction(c, 0x00603b05u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00603b05 MOVSD */
    s3_instruction(c, 0x00603b06u, 2u, 0x786aull, 0x0ull);
    {   /* 00603b06 PUSH 0x78 */
        uint32_t v_ = 0x78u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603b08u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00603b08 MOVSD */
    s3_instruction(c, 0x00603b09u, 1u, 0x51ull, 0x0ull);
    {   /* 00603b09 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603b0au, 3u, 0xb075ffull, 0x0ull);
    {   /* 00603b0a PUSH dword ptr [EBP + -0x50] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603b0du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00603b0d MOVSD */
    s3_instruction(c, 0x00603b0eu, 6u, 0x8090ffull, 0x0ull);
    {   /* 00603b0e CALL dword ptr [EAX + 0x80] */
        uint32_t t_ = rd32((c->r[0] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x603b14u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00603b14u);
    s3_instruction(c, 0x00603b14u, 2u, 0xc085ull, 0x0ull);
    {   /* 00603b14 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00603b16u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00603b26; }  /* 00603b16 JGE 0x603b26 */
    s3_instruction(c, 0x00603b18u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00603b18 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603b1du, 3u, 0xb075ffull, 0x0ull);
    {   /* 00603b1d PUSH dword ptr [EBP + -0x50] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603b20u, 1u, 0x50ull, 0x0ull);
    {   /* 00603b20 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603b21u, 5u, 0x45c2cce8ull, 0x0ull);
    {   /* 00603b21 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x603b26u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00603b26u);
L_00603b26: ;
    s3_instruction(c, 0x00603b26u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00603b26 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00603b29u, 1u, 0x50ull, 0x0ull);
    {   /* 00603b29 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603b2au, 4u, 0x4efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4eu));  /* 00603b2a MOV byte ptr [EBP + -0x4],0x4e */
    s3_instruction(c, 0x00603b2eu, 5u, 0xffdfedeae8ull, 0x0ull);
    {   /* 00603b2e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x603b33u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00603b33u);
    s3_instruction(c, 0x00603b33u, 2u, 0xff33ull, 0x0ull);
    {   /* 00603b33 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00603b35u, 2u, 0xc73bull, 0x0ull);
    {   /* 00603b35 CMP EAX,EDI */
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
    s3_instruction(c, 0x00603b37u, 1u, 0x59ull, 0x0ull);
    {   /* 00603b37 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00603b38u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00603b40; }  /* 00603b38 JGE 0x603b40 */
    s3_instruction(c, 0x00603b3au, 1u, 0x50ull, 0x0ull);
    {   /* 00603b3a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603b3bu, 5u, 0x45c2a4e8ull, 0x0ull);
    {   /* 00603b3b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x603b40u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00603b40u);
L_00603b40: ;
    s3_instruction(c, 0x00603b40u, 3u, 0xb4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb4u));  /* 00603b40 MOV EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00603b43u, 3u, 0xc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 00603b43 MOV EAX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00603b46u, 2u, 0xc73bull, 0x0ull);
    {   /* 00603b46 CMP EAX,EDI */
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
    s3_instruction(c, 0x00603b48u, 2u, 0x77eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00603b51; }  /* 00603b48 JLE 0x603b51 */
    s3_instruction(c, 0x00603b4au, 5u, 0xaf6eacbeull, 0x0ull);
    c->r[6] = 0xaf6eacu;  /* 00603b4a MOV ESI,0xaf6eac */
    s3_instruction(c, 0x00603b4fu, 2u, 0xcebull, 0x0ull);
    goto L_00603b5d;  /* 00603b4f JMP 0x603b5d */
L_00603b51: ;
    s3_instruction(c, 0x00603b51u, 5u, 0xaf6ea0beull, 0x0ull);
    c->r[6] = 0xaf6ea0u;  /* 00603b51 MOV ESI,0xaf6ea0 */
    s3_instruction(c, 0x00603b56u, 2u, 0x57cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00603b5d; }  /* 00603b56 JL 0x603b5d */
    s3_instruction(c, 0x00603b58u, 5u, 0xaf6e94beull, 0x0ull);
    c->r[6] = 0xaf6e94u;  /* 00603b58 MOV ESI,0xaf6e94 */
L_00603b5d: ;
    s3_instruction(c, 0x00603b5du, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00603b5d LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00603b60u, 5u, 0xba368ull, 0x0ull);
    {   /* 00603b60 PUSH 0xba3 */
        uint32_t v_ = 0xba3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603b65u, 1u, 0x50ull, 0x0ull);
    {   /* 00603b65 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603b66u, 5u, 0x19ac9ae8ull, 0x0ull);
    {   /* 00603b66 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x603b6bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00603b6bu);
    s3_instruction(c, 0x00603b6bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00603b6b MOV ECX,EAX */
    s3_instruction(c, 0x00603b6du, 5u, 0xffe02704e8ull, 0x0ull);
    {   /* 00603b6d CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x603b72u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00603b72u);
    s3_instruction(c, 0x00603b72u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00603b72 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00603b74u, 1u, 0x56ull, 0x0ull);
    {   /* 00603b74 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603b75u, 1u, 0x50ull, 0x0ull);
    {   /* 00603b75 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603b76u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00603b76 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00603b79u, 1u, 0x50ull, 0x0ull);
    {   /* 00603b79 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603b7au, 4u, 0x52fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x52u));  /* 00603b7a MOV byte ptr [EBP + -0x4],0x52 */
    s3_instruction(c, 0x00603b7eu, 5u, 0xffe12c9ee8ull, 0x0ull);
    {   /* 00603b7e CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x603b83u);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x00603b83u);
    s3_instruction(c, 0x00603b83u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00603b83 ADD ESP,0xc */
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
    s3_instruction(c, 0x00603b86u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00603b86 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00603b89u, 4u, 0x4efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4eu));  /* 00603b89 MOV byte ptr [EBP + -0x4],0x4e */
    s3_instruction(c, 0x00603b8du, 5u, 0xffdfeacce8ull, 0x0ull);
    {   /* 00603b8d CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x603b92u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00603b92u);
    s3_instruction(c, 0x00603b92u, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 00603b92 MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x00603b98u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00603b98 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00603b9bu, 1u, 0x50ull, 0x0ull);
    {   /* 00603b9b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603b9cu, 2u, 0xd6ffull, 0x0ull);
    {   /* 00603b9c CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x603b9eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00603b9eu);
    s3_instruction(c, 0x00603b9eu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00603b9e LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00603ba1u, 1u, 0x53ull, 0x0ull);
    {   /* 00603ba1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603ba2u, 1u, 0x50ull, 0x0ull);
    {   /* 00603ba2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603ba3u, 5u, 0xffdfefe4e8ull, 0x0ull);
    {   /* 00603ba3 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x603ba8u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00603ba8u);
    s3_instruction(c, 0x00603ba8u, 2u, 0xc73bull, 0x0ull);
    {   /* 00603ba8 CMP EAX,EDI */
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
    s3_instruction(c, 0x00603baau, 1u, 0x59ull, 0x0ull);
    {   /* 00603baa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00603babu, 1u, 0x59ull, 0x0ull);
    {   /* 00603bab POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00603bacu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00603bb4; }  /* 00603bac JGE 0x603bb4 */
    s3_instruction(c, 0x00603baeu, 1u, 0x50ull, 0x0ull);
    {   /* 00603bae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603bafu, 5u, 0x45c230e8ull, 0x0ull);
    {   /* 00603baf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x603bb4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00603bb4u);
L_00603bb4: ;
    s3_instruction(c, 0x00603bb4u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00603bb4 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00603bb7u, 1u, 0x50ull, 0x0ull);
    {   /* 00603bb7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603bb8u, 4u, 0x53fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x53u));  /* 00603bb8 MOV byte ptr [EBP + -0x4],0x53 */
    s3_instruction(c, 0x00603bbcu, 2u, 0xd6ffull, 0x0ull);
    {   /* 00603bbc CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x603bbeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00603bbeu);
    s3_instruction(c, 0x00603bbeu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00603bbe LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00603bc1u, 1u, 0x53ull, 0x0ull);
    {   /* 00603bc1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603bc2u, 1u, 0x50ull, 0x0ull);
    {   /* 00603bc2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603bc3u, 5u, 0xffdfefc4e8ull, 0x0ull);
    {   /* 00603bc3 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x603bc8u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00603bc8u);
    s3_instruction(c, 0x00603bc8u, 2u, 0xc73bull, 0x0ull);
    {   /* 00603bc8 CMP EAX,EDI */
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
    s3_instruction(c, 0x00603bcau, 1u, 0x59ull, 0x0ull);
    {   /* 00603bca POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00603bcbu, 1u, 0x59ull, 0x0ull);
    {   /* 00603bcb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00603bccu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00603bd4; }  /* 00603bcc JGE 0x603bd4 */
    s3_instruction(c, 0x00603bceu, 1u, 0x50ull, 0x0ull);
    {   /* 00603bce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603bcfu, 5u, 0x45c210e8ull, 0x0ull);
    {   /* 00603bcf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x603bd4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00603bd4u);
L_00603bd4: ;
    s3_instruction(c, 0x00603bd4u, 1u, 0x57ull, 0x0ull);
    {   /* 00603bd4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603bd5u, 1u, 0x57ull, 0x0ull);
    {   /* 00603bd5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603bd6u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00603bd6 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00603bd9u, 1u, 0x50ull, 0x0ull);
    {   /* 00603bd9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603bdau, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00603bda LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00603bddu, 1u, 0x50ull, 0x0ull);
    {   /* 00603bdd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603bdeu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00603bde LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00603be1u, 4u, 0x54fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x54u));  /* 00603be1 MOV byte ptr [EBP + -0x4],0x54 */
    s3_instruction(c, 0x00603be5u, 5u, 0xffe10aa2e8ull, 0x0ull);
    {   /* 00603be5 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x603beau);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x00603beau);
    s3_instruction(c, 0x00603beau, 1u, 0x51ull, 0x0ull);
    {   /* 00603bea PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603bebu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00603beb MOV ECX,ESP */
    s3_instruction(c, 0x00603bedu, 3u, 0xb06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[4]));  /* 00603bed MOV dword ptr [EBP + -0x50],ESP */
    s3_instruction(c, 0x00603bf0u, 1u, 0x50ull, 0x0ull);
    {   /* 00603bf0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603bf1u, 5u, 0xffdff78ce8ull, 0x0ull);
    {   /* 00603bf1 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x603bf6u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00603bf6u);
    s3_instruction(c, 0x00603bf6u, 6u, 0xfffffef4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffef4u);  /* 00603bf6 LEA EAX,dword ptr [EBP + -0x10c] */
    s3_instruction(c, 0x00603bfcu, 1u, 0x50ull, 0x0ull);
    {   /* 00603bfc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603bfdu, 4u, 0x54fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x54u));  /* 00603bfd MOV byte ptr [EBP + -0x4],0x54 */
    s3_instruction(c, 0x00603c01u, 5u, 0xffe0286ce8ull, 0x0ull);
    {   /* 00603c01 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x603c06u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00603c06u);
    s3_instruction(c, 0x00603c06u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00603c06 MOV ECX,EAX */
    s3_instruction(c, 0x00603c08u, 5u, 0xffdfea73e8ull, 0x0ull);
    {   /* 00603c08 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x603c0du);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00603c0du);
    s3_instruction(c, 0x00603c0du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00603c0d MOV ECX,EAX */
    s3_instruction(c, 0x00603c0fu, 5u, 0xffdffe7fe8ull, 0x0ull);
    {   /* 00603c0f CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x603c14u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00603c14u);
    s3_instruction(c, 0x00603c14u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00603c14 MOV ECX,EAX */
    s3_instruction(c, 0x00603c16u, 4u, 0x56fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x56u));  /* 00603c16 MOV byte ptr [EBP + -0x4],0x56 */
    s3_instruction(c, 0x00603c1au, 5u, 0xffdff693e8ull, 0x0ull);
    {   /* 00603c1a CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x603c1fu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00603c1fu);
    s3_instruction(c, 0x00603c1fu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00603c1f MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00603c22u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00603c22 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00603c25u, 1u, 0x50ull, 0x0ull);
    {   /* 00603c25 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603c26u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00603c26 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00603c29u, 5u, 0xffe1a8f9e8ull, 0x0ull);
    {   /* 00603c29 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x603c2eu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00603c2eu);
    s3_instruction(c, 0x00603c2eu, 2u, 0xc73bull, 0x0ull);
    {   /* 00603c2e CMP EAX,EDI */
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
    s3_instruction(c, 0x00603c30u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00603c3f; }  /* 00603c30 JGE 0x603c3f */
    s3_instruction(c, 0x00603c32u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00603c32 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00603c37u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00603c3f; }  /* 00603c37 JE 0x603c3f */
    s3_instruction(c, 0x00603c39u, 1u, 0x50ull, 0x0ull);
    {   /* 00603c39 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603c3au, 5u, 0x45c1a5e8ull, 0x0ull);
    {   /* 00603c3a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x603c3fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00603c3fu);
L_00603c3f: ;
    s3_instruction(c, 0x00603c3fu, 6u, 0xfffffef4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffef4u);  /* 00603c3f LEA EAX,dword ptr [EBP + -0x10c] */
    s3_instruction(c, 0x00603c45u, 1u, 0x50ull, 0x0ull);
    {   /* 00603c45 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603c46u, 4u, 0x54fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x54u));  /* 00603c46 MOV byte ptr [EBP + -0x4],0x54 */
    s3_instruction(c, 0x00603c4au, 5u, 0xffdfeccee8ull, 0x0ull);
    {   /* 00603c4a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x603c4fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00603c4fu);
    s3_instruction(c, 0x00603c4fu, 2u, 0xc73bull, 0x0ull);
    {   /* 00603c4f CMP EAX,EDI */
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
    s3_instruction(c, 0x00603c51u, 1u, 0x59ull, 0x0ull);
    {   /* 00603c51 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00603c52u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00603c5a; }  /* 00603c52 JGE 0x603c5a */
    s3_instruction(c, 0x00603c54u, 1u, 0x50ull, 0x0ull);
    {   /* 00603c54 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603c55u, 5u, 0x45c18ae8ull, 0x0ull);
    {   /* 00603c55 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x603c5au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00603c5au);
L_00603c5a: ;
    s3_instruction(c, 0x00603c5au, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00603c5a LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00603c5du, 1u, 0x50ull, 0x0ull);
    {   /* 00603c5d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603c5eu, 4u, 0x53fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x53u));  /* 00603c5e MOV byte ptr [EBP + -0x4],0x53 */
    s3_instruction(c, 0x00603c62u, 5u, 0xffdfecb6e8ull, 0x0ull);
    {   /* 00603c62 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x603c67u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00603c67u);
    s3_instruction(c, 0x00603c67u, 2u, 0xc73bull, 0x0ull);
    {   /* 00603c67 CMP EAX,EDI */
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
    s3_instruction(c, 0x00603c69u, 1u, 0x59ull, 0x0ull);
    {   /* 00603c69 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00603c6au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00603c72; }  /* 00603c6a JGE 0x603c72 */
    s3_instruction(c, 0x00603c6cu, 1u, 0x50ull, 0x0ull);
    {   /* 00603c6c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603c6du, 5u, 0x45c172e8ull, 0x0ull);
    {   /* 00603c6d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x603c72u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00603c72u);
L_00603c72: ;
    s3_instruction(c, 0x00603c72u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00603c72 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00603c75u, 1u, 0x50ull, 0x0ull);
    {   /* 00603c75 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603c76u, 4u, 0x4efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4eu));  /* 00603c76 MOV byte ptr [EBP + -0x4],0x4e */
    s3_instruction(c, 0x00603c7au, 5u, 0xffdfec9ee8ull, 0x0ull);
    {   /* 00603c7a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x603c7fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00603c7fu);
    s3_instruction(c, 0x00603c7fu, 2u, 0xc73bull, 0x0ull);
    {   /* 00603c7f CMP EAX,EDI */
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
    s3_instruction(c, 0x00603c81u, 1u, 0x59ull, 0x0ull);
    {   /* 00603c81 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00603c82u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00603c8a; }  /* 00603c82 JGE 0x603c8a */
    s3_instruction(c, 0x00603c84u, 1u, 0x50ull, 0x0ull);
    {   /* 00603c84 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603c85u, 5u, 0x45c15ae8ull, 0x0ull);
    {   /* 00603c85 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x603c8au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00603c8au);
L_00603c8a: ;
    s3_instruction(c, 0x00603c8au, 2u, 0x36aull, 0x0ull);
    {   /* 00603c8a PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603c8cu, 5u, 0xff68ull, 0x0ull);
    {   /* 00603c8c PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603c91u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00603c91 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00603c94u, 5u, 0xffdff312e8ull, 0x0ull);
    {   /* 00603c94 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x603c99u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00603c99u);
    s3_instruction(c, 0x00603c99u, 3u, 0xec7d39ull, 0x0ull);
    {   /* 00603c99 CMP dword ptr [EBP + -0x14],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x00603c9cu, 4u, 0x57fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x57u));  /* 00603c9c MOV byte ptr [EBP + -0x4],0x57 */
    s3_instruction(c, 0x00603ca0u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00603cac; }  /* 00603ca0 JNE 0x603cac */
    s3_instruction(c, 0x00603ca2u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00603ca2 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603ca7u, 5u, 0x45c138e8ull, 0x0ull);
    {   /* 00603ca7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x603cacu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00603cacu);
L_00603cac: ;
    s3_instruction(c, 0x00603cacu, 3u, 0xb4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb4u));  /* 00603cac MOV EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00603cafu, 3u, 0xc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 00603caf MOV EAX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00603cb2u, 3u, 0xec5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffecu));  /* 00603cb2 MOV EBX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00603cb5u, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 00603cb5 MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x00603cb7u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00603cb7 NEG EAX */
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
    s3_instruction(c, 0x00603cb9u, 2u, 0xc01bull, 0x0ull);
    {   /* 00603cb9 SBB EAX,EAX */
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
    s3_instruction(c, 0x00603cbbu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00603cbb SUB ESP,0x10 */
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
    s3_instruction(c, 0x00603cbeu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00603cbe MOV EDI,ESP */
    s3_instruction(c, 0x00603cc0u, 3u, 0xac75ffull, 0x0ull);
    {   /* 00603cc0 PUSH dword ptr [EBP + -0x54] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffacu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603cc3u, 3u, 0xcc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffccu);  /* 00603cc3 LEA ESI,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00603cc6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00603cc6 MOVSD */
    s3_instruction(c, 0x00603cc7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00603cc7 MOVSD */
    s3_instruction(c, 0x00603cc8u, 3u, 0xfce083ull, 0x0ull);
    {   /* 00603cc8 AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00603ccbu, 5u, 0x8d05ull, 0x0ull);
    {   /* 00603ccb ADD EAX,0x8d */
        uint32_t a_ = c->r[0], b_ = 0x8du;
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
    s3_instruction(c, 0x00603cd0u, 1u, 0x50ull, 0x0ull);
    {   /* 00603cd0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603cd1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00603cd1 MOVSD */
    s3_instruction(c, 0x00603cd2u, 5u, 0xaa68ull, 0x0ull);
    {   /* 00603cd2 PUSH 0xaa */
        uint32_t v_ = 0xaau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603cd7u, 1u, 0x53ull, 0x0ull);
    {   /* 00603cd7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603cd8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00603cd8 MOVSD */
    s3_instruction(c, 0x00603cd9u, 6u, 0x8091ffull, 0x0ull);
    {   /* 00603cd9 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x603cdfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00603cdfu);
    s3_instruction(c, 0x00603cdfu, 2u, 0xc085ull, 0x0ull);
    {   /* 00603cdf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00603ce1u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00603cef; }  /* 00603ce1 JGE 0x603cef */
    s3_instruction(c, 0x00603ce3u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00603ce3 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603ce8u, 1u, 0x53ull, 0x0ull);
    {   /* 00603ce8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603ce9u, 1u, 0x50ull, 0x0ull);
    {   /* 00603ce9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603ceau, 5u, 0x45c103e8ull, 0x0ull);
    {   /* 00603cea CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x603cefu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00603cefu);
L_00603cef: ;
    s3_instruction(c, 0x00603cefu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00603cef LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00603cf2u, 1u, 0x50ull, 0x0ull);
    {   /* 00603cf2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603cf3u, 4u, 0x4efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4eu));  /* 00603cf3 MOV byte ptr [EBP + -0x4],0x4e */
    s3_instruction(c, 0x00603cf7u, 5u, 0xffdfec21e8ull, 0x0ull);
    {   /* 00603cf7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x603cfcu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00603cfcu);
    s3_instruction(c, 0x00603cfcu, 2u, 0xc085ull, 0x0ull);
    {   /* 00603cfc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00603cfeu, 1u, 0x59ull, 0x0ull);
    {   /* 00603cfe POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00603cffu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00603d07; }  /* 00603cff JGE 0x603d07 */
    s3_instruction(c, 0x00603d01u, 1u, 0x50ull, 0x0ull);
    {   /* 00603d01 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603d02u, 5u, 0x45c0dde8ull, 0x0ull);
    {   /* 00603d02 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x603d07u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00603d07u);
L_00603d07: ;
    s3_instruction(c, 0x00603d07u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00603d07 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00603d0au, 2u, 0xc085ull, 0x0ull);
    {   /* 00603d0a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00603d0cu, 4u, 0x37fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x37u));  /* 00603d0c MOV byte ptr [EBP + -0x4],0x37 */
    s3_instruction(c, 0x00603d10u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00603d18; }  /* 00603d10 JE 0x603d18 */
    s3_instruction(c, 0x00603d12u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00603d12 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00603d14u, 1u, 0x50ull, 0x0ull);
    {   /* 00603d14 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603d15u, 3u, 0x851ffull, 0x0ull);
    {   /* 00603d15 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x603d18u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00603d18u);
L_00603d18: ;
    s3_instruction(c, 0x00603d18u, 3u, 0xac458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffacu));  /* 00603d18 MOV EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00603d1bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00603d1b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00603d1du, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 00603d1d MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x00603d21u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00603d29; }  /* 00603d21 JE 0x603d29 */
    s3_instruction(c, 0x00603d23u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00603d23 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00603d25u, 1u, 0x50ull, 0x0ull);
    {   /* 00603d25 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603d26u, 3u, 0x851ffull, 0x0ull);
    {   /* 00603d26 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x603d29u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00603d29u);
L_00603d29: ;
    s3_instruction(c, 0x00603d29u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00603d29 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00603d2cu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00603d2c MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00603d30u, 5u, 0xffdfe929e8ull, 0x0ull);
    {   /* 00603d30 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x603d35u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00603d35u);
L_00603d35: ;
    s3_instruction(c, 0x00603d35u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00603d35 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00603d38u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00603d38 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00603d3cu, 5u, 0xffe0259ee8ull, 0x0ull);
    {   /* 00603d3c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x603d41u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00603d41u);
    s3_instruction(c, 0x00603d41u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00603d41 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00603d44u, 2u, 0xc085ull, 0x0ull);
    {   /* 00603d44 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00603d46u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00603d46 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00603d4au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00603d52; }  /* 00603d4a JE 0x603d52 */
    s3_instruction(c, 0x00603d4cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00603d4c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00603d4eu, 1u, 0x50ull, 0x0ull);
    {   /* 00603d4e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603d4fu, 3u, 0x851ffull, 0x0ull);
    {   /* 00603d4f CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x603d52u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00603d52u);
L_00603d52: ;
    s3_instruction(c, 0x00603d52u, 6u, 0xffffff7c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff7cu));  /* 00603d52 MOV EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00603d58u, 2u, 0xc085ull, 0x0ull);
    {   /* 00603d58 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00603d5au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00603d5a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00603d5eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00603d66; }  /* 00603d5e JE 0x603d66 */
    s3_instruction(c, 0x00603d60u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00603d60 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00603d62u, 1u, 0x50ull, 0x0ull);
    {   /* 00603d62 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603d63u, 3u, 0x851ffull, 0x0ull);
    {   /* 00603d63 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x603d66u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00603d66u);
L_00603d66: ;
    s3_instruction(c, 0x00603d66u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00603d66 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00603d6au, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00603d6a LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00603d6du, 5u, 0xffdfe8ece8ull, 0x0ull);
    {   /* 00603d6d CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x603d72u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00603d72u);
    s3_instruction(c, 0x00603d72u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00603d72 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00603d75u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00603d75 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00603d79u, 2u, 0xc085ull, 0x0ull);
    {   /* 00603d79 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00603d7bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00603d83; }  /* 00603d7b JE 0x603d83 */
    s3_instruction(c, 0x00603d7du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00603d7d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00603d7fu, 1u, 0x50ull, 0x0ull);
    {   /* 00603d7f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603d80u, 3u, 0x851ffull, 0x0ull);
    {   /* 00603d80 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x603d83u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00603d83u);
L_00603d83: ;
    s3_instruction(c, 0x00603d83u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00603d83 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00603d86u, 6u, 0xfffffee8a58dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xfffffee8u);  /* 00603d86 LEA ESP,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x00603d8cu, 1u, 0x5full, 0x0ull);
    {   /* 00603d8c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00603d8du, 1u, 0x5eull, 0x0ull);
    {   /* 00603d8d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00603d8eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00603d8e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00603d95u, 1u, 0x5bull, 0x0ull);
    {   /* 00603d95 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00603d96u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00603d96 LEAVE */
    s3_instruction(c, 0x00603d97u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00603d97 RET 0x4 */
}
void fn_00603dbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00603dbcu, 5u, 0xa9896cb8ull, 0x0ull);
    c->r[0] = 0xa9896cu;  /* 00603dbc MOV EAX,0xa9896c */
    s3_instruction(c, 0x00603dc1u, 5u, 0x45cdd2e8ull, 0x0ull);
    {   /* 00603dc1 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x603dc6u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00603dc6u);
    s3_instruction(c, 0x00603dc6u, 3u, 0x34ec83ull, 0x0ull);
    {   /* 00603dc6 SUB ESP,0x34 */
        uint32_t a_ = c->r[4], b_ = 0x34u;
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
    s3_instruction(c, 0x00603dc9u, 1u, 0x53ull, 0x0ull);
    {   /* 00603dc9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603dcau, 1u, 0x56ull, 0x0ull);
    {   /* 00603dca PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603dcbu, 1u, 0x57ull, 0x0ull);
    {   /* 00603dcb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603dccu, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00603dcc MOV EBX,ECX */
    s3_instruction(c, 0x00603dceu, 2u, 0xff33ull, 0x0ull);
    {   /* 00603dce XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00603dd0u, 6u, 0xdcbb39ull, 0x0ull);
    {   /* 00603dd0 CMP dword ptr [EBX + 0xdc],EDI */
        uint32_t ad_ = (c->r[3] + 0xdcu);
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
    s3_instruction(c, 0x00603dd6u, 6u, 0x1d5850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00603fb1; }  /* 00603dd6 JNE 0x603fb1 */
    s3_instruction(c, 0x00603ddcu, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00603ddc MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00603ddfu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00603ddf LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00603de2u, 5u, 0xba268ull, 0x0ull);
    {   /* 00603de2 PUSH 0xba2 */
        uint32_t v_ = 0xba2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603de7u, 1u, 0x50ull, 0x0ull);
    {   /* 00603de7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603de8u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00603de8 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00603debu, 5u, 0x19aa15e8ull, 0x0ull);
    {   /* 00603deb CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x603df0u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00603df0u);
    s3_instruction(c, 0x00603df0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00603df0 MOV ECX,EAX */
    s3_instruction(c, 0x00603df2u, 5u, 0xffe0247fe8ull, 0x0ull);
    {   /* 00603df2 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x603df7u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00603df7u);
    s3_instruction(c, 0x00603df7u, 6u, 0xe48b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xe4u));  /* 00603df7 MOV ECX,dword ptr [EBX + 0xe4] */
    s3_instruction(c, 0x00603dfdu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00603dfd MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00603dffu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00603dff NEG ECX */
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
    s3_instruction(c, 0x00603e01u, 2u, 0xc91bull, 0x0ull);
    {   /* 00603e01 SBB ECX,ECX */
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
    s3_instruction(c, 0x00603e03u, 3u, 0x2e183ull, 0x0ull);
    {   /* 00603e03 AND ECX,0x2 */
        uint32_t r_ = (c->r[1] & 0x2u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00603e06u, 1u, 0x51ull, 0x0ull);
    {   /* 00603e06 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603e07u, 1u, 0x50ull, 0x0ull);
    {   /* 00603e07 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603e08u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00603e08 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00603e0bu, 1u, 0x50ull, 0x0ull);
    {   /* 00603e0b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603e0cu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00603e0c MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00603e10u, 5u, 0xffe12a0ce8ull, 0x0ull);
    {   /* 00603e10 CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x603e15u);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x00603e15u);
    s3_instruction(c, 0x00603e15u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00603e15 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00603e19u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00603e19 ADD ESP,0xc */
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
    s3_instruction(c, 0x00603e1cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00603e1c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00603e1fu, 5u, 0xffdfe83ae8ull, 0x0ull);
    {   /* 00603e1f CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x603e24u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00603e24u);
    s3_instruction(c, 0x00603e24u, 1u, 0x57ull, 0x0ull);
    {   /* 00603e24 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603e25u, 5u, 0xff68ull, 0x0ull);
    {   /* 00603e25 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603e2au, 2u, 0xff6aull, 0x0ull);
    {   /* 00603e2a PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603e2cu, 1u, 0x51ull, 0x0ull);
    {   /* 00603e2c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603e2du, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00603e2d MOV EAX,ESP */
    s3_instruction(c, 0x00603e2fu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00603e2f MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00603e32u, 1u, 0x50ull, 0x0ull);
    {   /* 00603e32 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603e33u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00603e33 MOV ECX,EBX */
    s3_instruction(c, 0x00603e35u, 5u, 0xffe227cae8ull, 0x0ull);
    {   /* 00603e35 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x603e3au);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x00603e3au);
    s3_instruction(c, 0x00603e3au, 2u, 0xe76aull, 0x0ull);
    {   /* 00603e3a PUSH -0x19 */
        uint32_t v_ = 0xffffffe7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603e3cu, 2u, 0xec6aull, 0x0ull);
    {   /* 00603e3c PUSH -0x14 */
        uint32_t v_ = 0xffffffecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603e3eu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00603e3e LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00603e41u, 1u, 0x50ull, 0x0ull);
    {   /* 00603e41 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603e42u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00603e42 MOV ECX,EBX */
    s3_instruction(c, 0x00603e44u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00603e44 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00603e48u, 5u, 0xffe227b7e8ull, 0x0ull);
    {   /* 00603e48 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x603e4du);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x00603e4du);
    s3_instruction(c, 0x00603e4du, 1u, 0x51ull, 0x0ull);
    {   /* 00603e4d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603e4eu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00603e4e MOV ECX,ESP */
    s3_instruction(c, 0x00603e50u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 00603e50 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x00603e53u, 1u, 0x50ull, 0x0ull);
    {   /* 00603e53 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603e54u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00603e54 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00603e58u, 5u, 0xffe25067e8ull, 0x0ull);
    {   /* 00603e58 CALL 0x428ec4 */
        c->r[4] -= 4; wr32(c->r[4], 0x603e5du);
        recomp_call(c, 0x428ec4u);
    }
    s3_verify_return(c, 0x00603e5du);
    s3_instruction(c, 0x00603e5du, 1u, 0x57ull, 0x0ull);
    {   /* 00603e5d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603e5eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00603e5e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00603e61u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00603e61 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00603e65u, 5u, 0xffe10822e8ull, 0x0ull);
    {   /* 00603e65 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x603e6au);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x00603e6au);
    s3_instruction(c, 0x00603e6au, 1u, 0x50ull, 0x0ull);
    {   /* 00603e6a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603e6bu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00603e6b LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00603e6eu, 1u, 0x50ull, 0x0ull);
    {   /* 00603e6e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603e6fu, 5u, 0xffe3a9fbe8ull, 0x0ull);
    {   /* 00603e6f CALL 0x43e86f */
        c->r[4] -= 4; wr32(c->r[4], 0x603e74u);
        recomp_call(c, 0x43e86fu);
    }
    s3_verify_return(c, 0x00603e74u);
    s3_instruction(c, 0x00603e74u, 3u, 0x28c483ull, 0x0ull);
    {   /* 00603e74 ADD ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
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
    s3_instruction(c, 0x00603e77u, 2u, 0x30ffull, 0x0ull);
    {   /* 00603e77 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603e79u, 6u, 0xe0b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0xe0u);  /* 00603e79 LEA ESI,dword ptr [EBX + 0xe0] */
    s3_instruction(c, 0x00603e7fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00603e7f MOV ECX,ESI */
    s3_instruction(c, 0x00603e81u, 5u, 0xffe2488ce8ull, 0x0ull);
    {   /* 00603e81 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x603e86u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x00603e86u);
    s3_instruction(c, 0x00603e86u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00603e86 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00603e89u, 2u, 0xc73bull, 0x0ull);
    {   /* 00603e89 CMP EAX,EDI */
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
    s3_instruction(c, 0x00603e8bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00603e93; }  /* 00603e8b JE 0x603e93 */
    s3_instruction(c, 0x00603e8du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00603e8d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00603e8fu, 1u, 0x50ull, 0x0ull);
    {   /* 00603e8f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603e90u, 3u, 0x851ffull, 0x0ull);
    {   /* 00603e90 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x603e93u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00603e93u);
L_00603e93: ;
    s3_instruction(c, 0x00603e93u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00603e93 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00603e96u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00603e96 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00603e9au, 2u, 0xc73bull, 0x0ull);
    {   /* 00603e9a CMP EAX,EDI */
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
    s3_instruction(c, 0x00603e9cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00603ea4; }  /* 00603e9c JE 0x603ea4 */
    s3_instruction(c, 0x00603e9eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00603e9e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00603ea0u, 1u, 0x50ull, 0x0ull);
    {   /* 00603ea0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603ea1u, 3u, 0x851ffull, 0x0ull);
    {   /* 00603ea1 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x603ea4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00603ea4u);
L_00603ea4: ;
    s3_instruction(c, 0x00603ea4u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00603ea4 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00603ea7u, 1u, 0x50ull, 0x0ull);
    {   /* 00603ea7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603ea8u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 00603ea8 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x603eaeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00603eaeu);
    s3_instruction(c, 0x00603eaeu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00603eae LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00603eb1u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00603eb1 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603eb6u, 1u, 0x50ull, 0x0ull);
    {   /* 00603eb6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603eb7u, 5u, 0xffdfecd0e8ull, 0x0ull);
    {   /* 00603eb7 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x603ebcu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00603ebcu);
    s3_instruction(c, 0x00603ebcu, 2u, 0xc73bull, 0x0ull);
    {   /* 00603ebc CMP EAX,EDI */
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
    s3_instruction(c, 0x00603ebeu, 1u, 0x59ull, 0x0ull);
    {   /* 00603ebe POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00603ebfu, 1u, 0x59ull, 0x0ull);
    {   /* 00603ebf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00603ec0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00603ec8; }  /* 00603ec0 JGE 0x603ec8 */
    s3_instruction(c, 0x00603ec2u, 1u, 0x50ull, 0x0ull);
    {   /* 00603ec2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603ec3u, 5u, 0x45bf1ce8ull, 0x0ull);
    {   /* 00603ec3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x603ec8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00603ec8u);
L_00603ec8: ;
    s3_instruction(c, 0x00603ec8u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00603ec8 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00603ecbu, 1u, 0x50ull, 0x0ull);
    {   /* 00603ecb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603eccu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00603ecc MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00603ed0u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 00603ed0 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x603ed6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00603ed6u);
    s3_instruction(c, 0x00603ed6u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00603ed6 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00603ed9u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00603ed9 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603edeu, 1u, 0x50ull, 0x0ull);
    {   /* 00603ede PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603edfu, 5u, 0xffdfeca8e8ull, 0x0ull);
    {   /* 00603edf CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x603ee4u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00603ee4u);
    s3_instruction(c, 0x00603ee4u, 2u, 0xc73bull, 0x0ull);
    {   /* 00603ee4 CMP EAX,EDI */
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
    s3_instruction(c, 0x00603ee6u, 1u, 0x59ull, 0x0ull);
    {   /* 00603ee6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00603ee7u, 1u, 0x59ull, 0x0ull);
    {   /* 00603ee7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00603ee8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00603ef0; }  /* 00603ee8 JGE 0x603ef0 */
    s3_instruction(c, 0x00603eeau, 1u, 0x50ull, 0x0ull);
    {   /* 00603eea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603eebu, 5u, 0x45bef4e8ull, 0x0ull);
    {   /* 00603eeb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x603ef0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00603ef0u);
L_00603ef0: ;
    s3_instruction(c, 0x00603ef0u, 2u, 0x3e39ull, 0x0ull);
    {   /* 00603ef0 CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x00603ef2u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00603ef2 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00603ef6u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00603f02; }  /* 00603ef6 JNE 0x603f02 */
    s3_instruction(c, 0x00603ef8u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00603ef8 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603efdu, 5u, 0x45bee2e8ull, 0x0ull);
    {   /* 00603efd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x603f02u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00603f02u);
L_00603f02: ;
    s3_instruction(c, 0x00603f02u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00603f02 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00603f04u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00603f04 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00603f07u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00603f07 MOV EDI,ESP */
    s3_instruction(c, 0x00603f09u, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 00603f09 LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00603f0cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00603f0c MOVSD */
    s3_instruction(c, 0x00603f0du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00603f0d MOVSD */
    s3_instruction(c, 0x00603f0eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00603f0e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00603f10u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00603f10 MOVSD */
    s3_instruction(c, 0x00603f11u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00603f11 MOVSD */
    s3_instruction(c, 0x00603f12u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00603f12 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00603f15u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00603f15 MOV EDI,ESP */
    s3_instruction(c, 0x00603f17u, 3u, 0xd0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd0u);  /* 00603f17 LEA ESI,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00603f1au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00603f1a MOVSD */
    s3_instruction(c, 0x00603f1bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00603f1b MOVSD */
    s3_instruction(c, 0x00603f1cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00603f1c MOVSD */
    s3_instruction(c, 0x00603f1du, 2u, 0x6aull, 0x0ull);
    {   /* 00603f1d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603f1fu, 1u, 0x50ull, 0x0ull);
    {   /* 00603f1f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603f20u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00603f20 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00603f23u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00603f23 MOVSD */
    s3_instruction(c, 0x00603f24u, 6u, 0x11091ffull, 0x0ull);
    {   /* 00603f24 CALL dword ptr [ECX + 0x110] */
        uint32_t t_ = rd32((c->r[1] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x603f2au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00603f2au);
    s3_instruction(c, 0x00603f2au, 2u, 0xc085ull, 0x0ull);
    {   /* 00603f2a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00603f2cu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00603f3c; }  /* 00603f2c JGE 0x603f3c */
    s3_instruction(c, 0x00603f2eu, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00603f2e PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603f33u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00603f33 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603f36u, 1u, 0x50ull, 0x0ull);
    {   /* 00603f36 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603f37u, 5u, 0x45beb6e8ull, 0x0ull);
    {   /* 00603f37 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x603f3cu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00603f3cu);
L_00603f3c: ;
    s3_instruction(c, 0x00603f3cu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00603f3c LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00603f3fu, 1u, 0x50ull, 0x0ull);
    {   /* 00603f3f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603f40u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00603f40 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00603f44u, 5u, 0xffdfe9d4e8ull, 0x0ull);
    {   /* 00603f44 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x603f49u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00603f49u);
    s3_instruction(c, 0x00603f49u, 2u, 0xc085ull, 0x0ull);
    {   /* 00603f49 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00603f4bu, 1u, 0x59ull, 0x0ull);
    {   /* 00603f4b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00603f4cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00603f54; }  /* 00603f4c JGE 0x603f54 */
    s3_instruction(c, 0x00603f4eu, 1u, 0x50ull, 0x0ull);
    {   /* 00603f4e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603f4fu, 5u, 0x45be90e8ull, 0x0ull);
    {   /* 00603f4f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x603f54u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00603f54u);
L_00603f54: ;
    s3_instruction(c, 0x00603f54u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00603f54 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00603f58u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00603f58 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00603f5bu, 1u, 0x50ull, 0x0ull);
    {   /* 00603f5b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603f5cu, 5u, 0xffdfe9bce8ull, 0x0ull);
    {   /* 00603f5c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x603f61u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00603f61u);
    s3_instruction(c, 0x00603f61u, 2u, 0xc085ull, 0x0ull);
    {   /* 00603f61 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00603f63u, 1u, 0x59ull, 0x0ull);
    {   /* 00603f63 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00603f64u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00603f6c; }  /* 00603f64 JGE 0x603f6c */
    s3_instruction(c, 0x00603f66u, 1u, 0x50ull, 0x0ull);
    {   /* 00603f66 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603f67u, 5u, 0x45be78e8ull, 0x0ull);
    {   /* 00603f67 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x603f6cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00603f6cu);
L_00603f6c: ;
    s3_instruction(c, 0x00603f6cu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00603f6c LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00603f6fu, 5u, 0x4d768ull, 0x0ull);
    {   /* 00603f6f PUSH 0x4d7 */
        uint32_t v_ = 0x4d7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603f74u, 1u, 0x50ull, 0x0ull);
    {   /* 00603f74 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603f75u, 10u, 0x1000000dc83c7ull, 0x0ull);
    wr32((c->r[3] + 0xdcu), (uint32_t)(0x1u));  /* 00603f75 MOV dword ptr [EBX + 0xdc],0x1 */
    s3_instruction(c, 0x00603f7fu, 5u, 0x19a881e8ull, 0x0ull);
    {   /* 00603f7f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x603f84u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00603f84u);
    s3_instruction(c, 0x00603f84u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00603f84 MOV ECX,EAX */
    s3_instruction(c, 0x00603f86u, 5u, 0xffe022ebe8ull, 0x0ull);
    {   /* 00603f86 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x603f8bu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00603f8bu);
    s3_instruction(c, 0x00603f8bu, 2u, 0x30ffull, 0x0ull);
    {   /* 00603f8b PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603f8du, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00603f8d MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00603f91u, 5u, 0x3855f2e8ull, 0x0ull);
    {   /* 00603f91 CALL 0x989588 */
        c->r[4] -= 4; wr32(c->r[4], 0x603f96u);
        recomp_call(c, 0x989588u);
    }
    s3_verify_return(c, 0x00603f96u);
    s3_instruction(c, 0x00603f96u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00603f96 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00603f9au, 1u, 0x59ull, 0x0ull);
    {   /* 00603f9a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00603f9bu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00603f9b LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00603f9eu, 5u, 0xffdfe6bbe8ull, 0x0ull);
    {   /* 00603f9e CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x603fa3u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00603fa3u);
    s3_instruction(c, 0x00603fa3u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00603fa3 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00603fa7u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00603fa7 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00603faau, 5u, 0xffdfe6afe8ull, 0x0ull);
    {   /* 00603faa CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x603fafu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00603fafu);
    s3_instruction(c, 0x00603fafu, 2u, 0x30ebull, 0x0ull);
    goto L_00603fe1;  /* 00603faf JMP 0x603fe1 */
L_00603fb1: ;
    s3_instruction(c, 0x00603fb1u, 6u, 0xe0bb39ull, 0x0ull);
    {   /* 00603fb1 CMP dword ptr [EBX + 0xe0],EDI */
        uint32_t ad_ = (c->r[3] + 0xe0u);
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
    s3_instruction(c, 0x00603fb7u, 6u, 0xe0b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0xe0u);  /* 00603fb7 LEA ESI,dword ptr [EBX + 0xe0] */
    s3_instruction(c, 0x00603fbdu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00603fc9; }  /* 00603fbd JNE 0x603fc9 */
    s3_instruction(c, 0x00603fbfu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00603fbf PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603fc4u, 5u, 0x45be1be8ull, 0x0ull);
    {   /* 00603fc4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x603fc9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00603fc9u);
L_00603fc9: ;
    s3_instruction(c, 0x00603fc9u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00603fc9 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00603fcbu, 5u, 0xffe3fe66e8ull, 0x0ull);
    {   /* 00603fcb CALL 0x443e36 */
        c->r[4] -= 4; wr32(c->r[4], 0x603fd0u);
        recomp_call(c, 0x443e36u);
    }
    s3_verify_return(c, 0x00603fd0u);
    s3_instruction(c, 0x00603fd0u, 2u, 0xc085ull, 0x0ull);
    {   /* 00603fd0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00603fd2u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00603fe1; }  /* 00603fd2 JNE 0x603fe1 */
    s3_instruction(c, 0x00603fd4u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00603fd4 MOV ECX,EBX */
    s3_instruction(c, 0x00603fd6u, 5u, 0xfff1c007e8ull, 0x0ull);
    {   /* 00603fd6 CALL 0x51ffe2 */
        c->r[4] -= 4; wr32(c->r[4], 0x603fdbu);
        recomp_call(c, 0x51ffe2u);
    }
    s3_verify_return(c, 0x00603fdbu);
    s3_instruction(c, 0x00603fdbu, 6u, 0xdcbb89ull, 0x0ull);
    wr32((c->r[3] + 0xdcu), (uint32_t)(c->r[7]));  /* 00603fdb MOV dword ptr [EBX + 0xdc],EDI */
L_00603fe1: ;
    s3_instruction(c, 0x00603fe1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00603fe1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00603fe4u, 1u, 0x5full, 0x0ull);
    {   /* 00603fe4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00603fe5u, 1u, 0x5eull, 0x0ull);
    {   /* 00603fe5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00603fe6u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00603fe6 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00603fedu, 1u, 0x5bull, 0x0ull);
    {   /* 00603fed POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00603feeu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00603fee LEAVE */
    s3_instruction(c, 0x00603fefu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00603fef RET */
}
