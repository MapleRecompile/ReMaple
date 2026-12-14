#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a54b90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a54b90u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00a54b90 MOV EAX,ECX */
    s3_instruction(c, 0x00a54b92u, 6u, 0xb4105c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xb4105cu));  /* 00a54b92 MOV dword ptr [EAX],0xb4105c */
    s3_instruction(c, 0x00a54b98u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a54b98 RET */
}
void fn_00a54bc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a54bc0u, 6u, 0xb4105c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb4105cu));  /* 00a54bc0 MOV dword ptr [ECX],0xb4105c */
    s3_instruction(c, 0x00a54bc6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a54bc6 RET */
}
void fn_00a54bd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a54bd0u, 6u, 0x9b8ec81ull, 0x0ull);
    {   /* 00a54bd0 SUB ESP,0x9b8 */
        uint32_t a_ = c->r[4], b_ = 0x9b8u;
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
    s3_instruction(c, 0x00a54bd6u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a54bd6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a54bd8u, 1u, 0x53ull, 0x0ull);
    {   /* 00a54bd8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a54bd9u, 4u, 0x9244489ull, 0x0ull);
    wr32((c->r[4] + 0x9u), (uint32_t)(c->r[0]));  /* 00a54bd9 MOV dword ptr [ESP + 0x9],EAX */
    s3_instruction(c, 0x00a54bddu, 1u, 0x56ull, 0x0ull);
    {   /* 00a54bdd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a54bdeu, 4u, 0x11244489ull, 0x0ull);
    wr32((c->r[4] + 0x11u), (uint32_t)(c->r[0]));  /* 00a54bde MOV dword ptr [ESP + 0x11],EAX */
    s3_instruction(c, 0x00a54be2u, 4u, 0x8244c89ull, 0x0ull);
    wr32((c->r[4] + 0x8u), (uint32_t)(c->r[1]));  /* 00a54be2 MOV dword ptr [ESP + 0x8],ECX */
    s3_instruction(c, 0x00a54be6u, 4u, 0x15244489ull, 0x0ull);
    wr32((c->r[4] + 0x15u), (uint32_t)(c->r[0]));  /* 00a54be6 MOV dword ptr [ESP + 0x15],EAX */
    s3_instruction(c, 0x00a54beau, 1u, 0x57ull, 0x0ull);
    {   /* 00a54bea PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a54bebu, 5u, 0x1d24448966ull, 0x0ull);
    wr16((c->r[4] + 0x1du), (uint16_t)((uint16_t)c->r[0]));  /* 00a54beb MOV word ptr [ESP + 0x1d],AX */
    s3_instruction(c, 0x00a54bf0u, 5u, 0x10b9ull, 0x0ull);
    c->r[1] = 0x10u;  /* 00a54bf0 MOV ECX,0x10 */
    s3_instruction(c, 0x00a54bf5u, 4u, 0x28247c8dull, 0x0ull);
    c->r[7] = (c->r[4] + 0x28u);  /* 00a54bf5 LEA EDI,dword ptr [ESP + 0x28] */
    s3_instruction(c, 0x00a54bf9u, 4u, 0x2824548dull, 0x0ull);
    c->r[2] = (c->r[4] + 0x28u);  /* 00a54bf9 LEA EDX,dword ptr [ESP + 0x28] */
    s3_instruction(c, 0x00a54bfdu, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 00a54bfd STOSD.REP */
    s3_instruction(c, 0x00a54bffu, 4u, 0x6c244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x6cu);  /* 00a54bff LEA ECX,dword ptr [ESP + 0x6c] */
    s3_instruction(c, 0x00a54c03u, 1u, 0x52ull, 0x0ull);
    {   /* 00a54c03 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a54c04u, 5u, 0x142444c6ull, 0x0ull);
    wr8((c->r[4] + 0x14u), (uint8_t)(0x0u));  /* 00a54c04 MOV byte ptr [ESP + 0x14],0x0 */
    s3_instruction(c, 0x00a54c09u, 4u, 0x23244488ull, 0x0ull);
    wr8((c->r[4] + 0x23u), (uint8_t)((uint8_t)c->r[0]));  /* 00a54c09 MOV byte ptr [ESP + 0x23],AL */
    s3_instruction(c, 0x00a54c0du, 4u, 0x70244488ull, 0x0ull);
    wr8((c->r[4] + 0x70u), (uint8_t)((uint8_t)c->r[0]));  /* 00a54c0d MOV byte ptr [ESP + 0x70],AL */
    s3_instruction(c, 0x00a54c11u, 5u, 0x372c2444c6ull, 0x0ull);
    wr8((c->r[4] + 0x2cu), (uint8_t)(0x37u));  /* 00a54c11 MOV byte ptr [ESP + 0x2c],0x37 */
    s3_instruction(c, 0x00a54c16u, 4u, 0x30244c89ull, 0x0ull);
    wr32((c->r[4] + 0x30u), (uint32_t)(c->r[1]));  /* 00a54c16 MOV dword ptr [ESP + 0x30],ECX */
    s3_instruction(c, 0x00a54c1au, 7u, 0x100342444c766ull, 0x0ull);
    wr16((c->r[4] + 0x34u), (uint16_t)(0x100u));  /* 00a54c1a MOV word ptr [ESP + 0x34],0x100 */
    s3_instruction(c, 0x00a54c21u, 5u, 0x160ae8ull, 0x0ull);
    {   /* 00a54c21 CALL 0xa56230 */
        c->r[4] -= 4; wr32(c->r[4], 0xa54c26u);
        recomp_call(c, 0xa56230u);
    }
    s3_verify_return(c, 0x00a54c26u);
    s3_instruction(c, 0x00a54c26u, 4u, 0x6c24448aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[4] + 0x6cu))) & 0xffu);  /* 00a54c26 MOV AL,byte ptr [ESP + 0x6c] */
    s3_instruction(c, 0x00a54c2au, 2u, 0xdb33ull, 0x0ull);
    {   /* 00a54c2a XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a54c2cu, 2u, 0xc084ull, 0x0ull);
    {   /* 00a54c2c TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a54c2eu, 6u, 0xd3860full, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00a54d07; }  /* 00a54c2e JBE 0xa54d07 */
L_00a54c34: ;
    s3_instruction(c, 0x00a54c34u, 5u, 0x10b9ull, 0x0ull);
    c->r[1] = 0x10u;  /* 00a54c34 MOV ECX,0x10 */
    s3_instruction(c, 0x00a54c39u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a54c39 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a54c3bu, 4u, 0x28247c8dull, 0x0ull);
    c->r[7] = (c->r[4] + 0x28u);  /* 00a54c3b LEA EDI,dword ptr [ESP + 0x28] */
    s3_instruction(c, 0x00a54c3fu, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 00a54c3f STOSD.REP */
    s3_instruction(c, 0x00a54c41u, 4u, 0x2824448dull, 0x0ull);
    c->r[0] = (c->r[4] + 0x28u);  /* 00a54c41 LEA EAX,dword ptr [ESP + 0x28] */
    s3_instruction(c, 0x00a54c45u, 5u, 0x32282444c6ull, 0x0ull);
    wr8((c->r[4] + 0x28u), (uint8_t)(0x32u));  /* 00a54c45 MOV byte ptr [ESP + 0x28],0x32 */
    s3_instruction(c, 0x00a54c4au, 1u, 0x50ull, 0x0ull);
    {   /* 00a54c4a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a54c4bu, 4u, 0x5c245c88ull, 0x0ull);
    wr8((c->r[4] + 0x5cu), (uint8_t)((uint8_t)c->r[3]));  /* 00a54c4b MOV byte ptr [ESP + 0x5c],BL */
    s3_instruction(c, 0x00a54c4fu, 5u, 0x15dce8ull, 0x0ull);
    {   /* 00a54c4f CALL 0xa56230 */
        c->r[4] -= 4; wr32(c->r[4], 0xa54c54u);
        recomp_call(c, 0xa56230u);
    }
    s3_verify_return(c, 0x00a54c54u);
    s3_instruction(c, 0x00a54c54u, 2u, 0xc084ull, 0x0ull);
    {   /* 00a54c54 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a54c56u, 2u, 0x6a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a54cc2; }  /* 00a54c56 JNE 0xa54cc2 */
    s3_instruction(c, 0x00a54c58u, 5u, 0x10b9ull, 0x0ull);
    c->r[1] = 0x10u;  /* 00a54c58 MOV ECX,0x10 */
    s3_instruction(c, 0x00a54c5du, 2u, 0xc033ull, 0x0ull);
    {   /* 00a54c5d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a54c5fu, 4u, 0x28247c8dull, 0x0ull);
    c->r[7] = (c->r[4] + 0x28u);  /* 00a54c5f LEA EDI,dword ptr [ESP + 0x28] */
    s3_instruction(c, 0x00a54c63u, 4u, 0x3224548dull, 0x0ull);
    c->r[2] = (c->r[4] + 0x32u);  /* 00a54c63 LEA EDX,dword ptr [ESP + 0x32] */
    s3_instruction(c, 0x00a54c67u, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 00a54c67 STOSD.REP */
    s3_instruction(c, 0x00a54c69u, 5u, 0xaf21e4bfull, 0x0ull);
    c->r[7] = 0xaf21e4u;  /* 00a54c69 MOV EDI,0xaf21e4 */
    s3_instruction(c, 0x00a54c6eu, 3u, 0xffc983ull, 0x0ull);
    {   /* 00a54c6e OR ECX,0xffffffff */
        uint32_t r_ = (c->r[1] | 0xffffffffu) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a54c71u, 2u, 0xaef2ull, 0x0ull);
    repne_scasb(c);  /* 00a54c71 SCASB.REPNE */
    s3_instruction(c, 0x00a54c73u, 2u, 0xd1f7ull, 0x0ull);
    c->r[1] = ~c->r[1];  /* 00a54c73 NOT ECX */
    s3_instruction(c, 0x00a54c75u, 2u, 0xf92bull, 0x0ull);
    {   /* 00a54c75 SUB EDI,ECX */
        uint32_t a_ = c->r[7], b_ = c->r[1];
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
    s3_instruction(c, 0x00a54c77u, 5u, 0x33282444c6ull, 0x0ull);
    wr8((c->r[4] + 0x28u), (uint8_t)(0x33u));  /* 00a54c77 MOV byte ptr [ESP + 0x28],0x33 */
    s3_instruction(c, 0x00a54c7cu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00a54c7c MOV EAX,ECX */
    s3_instruction(c, 0x00a54c7eu, 2u, 0xf78bull, 0x0ull);
    c->r[6] = c->r[7];  /* 00a54c7e MOV ESI,EDI */
    s3_instruction(c, 0x00a54c80u, 2u, 0xfa8bull, 0x0ull);
    c->r[7] = c->r[2];  /* 00a54c80 MOV EDI,EDX */
    s3_instruction(c, 0x00a54c82u, 4u, 0x58245c88ull, 0x0ull);
    wr8((c->r[4] + 0x58u), (uint8_t)((uint8_t)c->r[3]));  /* 00a54c82 MOV byte ptr [ESP + 0x58],BL */
    s3_instruction(c, 0x00a54c86u, 3u, 0x2e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x2u);  /* 00a54c86 SHR ECX,0x2 */
    s3_instruction(c, 0x00a54c89u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 00a54c89 MOVSD.REP */
    s3_instruction(c, 0x00a54c8bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a54c8b MOV ECX,EAX */
    s3_instruction(c, 0x00a54c8du, 2u, 0xc033ull, 0x0ull);
    {   /* 00a54c8d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a54c8fu, 3u, 0x3e183ull, 0x0ull);
    {   /* 00a54c8f AND ECX,0x3 */
        uint32_t r_ = (c->r[1] & 0x3u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a54c92u, 4u, 0x2824548dull, 0x0ull);
    c->r[2] = (c->r[4] + 0x28u);  /* 00a54c92 LEA EDX,dword ptr [ESP + 0x28] */
    s3_instruction(c, 0x00a54c96u, 2u, 0xa4f3ull, 0x0ull);
    rep_movsb(c);  /* 00a54c96 MOVSB.REP */
    s3_instruction(c, 0x00a54c98u, 5u, 0x96b9ull, 0x0ull);
    c->r[1] = 0x96u;  /* 00a54c98 MOV ECX,0x96 */
    s3_instruction(c, 0x00a54c9du, 7u, 0x16c24bc8dull, 0x0ull);
    c->r[7] = (c->r[4] + 0x16cu);  /* 00a54c9d LEA EDI,dword ptr [ESP + 0x16c] */
    s3_instruction(c, 0x00a54ca4u, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 00a54ca4 STOSD.REP */
    s3_instruction(c, 0x00a54ca6u, 7u, 0x16c248c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x16cu);  /* 00a54ca6 LEA ECX,dword ptr [ESP + 0x16c] */
    s3_instruction(c, 0x00a54cadu, 1u, 0x52ull, 0x0ull);
    {   /* 00a54cad PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a54caeu, 4u, 0x30244c89ull, 0x0ull);
    wr32((c->r[4] + 0x30u), (uint32_t)(c->r[1]));  /* 00a54cae MOV dword ptr [ESP + 0x30],ECX */
    s3_instruction(c, 0x00a54cb2u, 7u, 0x258342444c766ull, 0x0ull);
    wr16((c->r[4] + 0x34u), (uint16_t)(0x258u));  /* 00a54cb2 MOV word ptr [ESP + 0x34],0x258 */
    s3_instruction(c, 0x00a54cb9u, 5u, 0x1572e8ull, 0x0ull);
    {   /* 00a54cb9 CALL 0xa56230 */
        c->r[4] -= 4; wr32(c->r[4], 0xa54cbeu);
        recomp_call(c, 0xa56230u);
    }
    s3_verify_return(c, 0x00a54cbeu);
    s3_instruction(c, 0x00a54cbeu, 2u, 0xc084ull, 0x0ull);
    {   /* 00a54cbe TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a54cc0u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a54cd6; }  /* 00a54cc0 JE 0xa54cd6 */
L_00a54cc2: ;
    s3_instruction(c, 0x00a54cc2u, 4u, 0x6c24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x6cu));  /* 00a54cc2 MOV EAX,dword ptr [ESP + 0x6c] */
    s3_instruction(c, 0x00a54cc6u, 1u, 0x43ull, 0x0ull);
    {   /* 00a54cc6 INC EBX */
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
    s3_instruction(c, 0x00a54cc7u, 5u, 0xff25ull, 0x0ull);
    {   /* 00a54cc7 AND EAX,0xff */
        uint32_t r_ = (c->r[0] & 0xffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a54cccu, 2u, 0xd83bull, 0x0ull);
    {   /* 00a54ccc CMP EBX,EAX */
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
    s3_instruction(c, 0x00a54cceu, 6u, 0xffffff608c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00a54c34; }  /* 00a54cce JL 0xa54c34 */
    s3_instruction(c, 0x00a54cd4u, 2u, 0x31ebull, 0x0ull);
    goto L_00a54d07;  /* 00a54cd4 JMP 0xa54d07 */
L_00a54cd6: ;
    s3_instruction(c, 0x00a54cd6u, 7u, 0x17424848aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[4] + 0x174u))) & 0xffu);  /* 00a54cd6 MOV AL,byte ptr [ESP + 0x174] */
    s3_instruction(c, 0x00a54cddu, 2u, 0xfe3cull, 0x0ull);
    {   /* 00a54cdd CMP AL,0xfe */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0xfeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a54cdfu, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a54ce5; }  /* 00a54cdf JE 0xa54ce5 */
    s3_instruction(c, 0x00a54ce1u, 2u, 0xff3cull, 0x0ull);
    {   /* 00a54ce1 CMP AL,0xff */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0xffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a54ce3u, 2u, 0x1a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a54cff; }  /* 00a54ce3 JNE 0xa54cff */
L_00a54ce5: ;
    s3_instruction(c, 0x00a54ce5u, 7u, 0x16c248c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x16cu));  /* 00a54ce5 MOV ECX,dword ptr [ESP + 0x16c] */
    s3_instruction(c, 0x00a54cecu, 8u, 0x17024948b66ull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffff0000u) | ((rd16((c->r[4] + 0x170u))) & 0xffffu);  /* 00a54cec MOV DX,word ptr [ESP + 0x170] */
    s3_instruction(c, 0x00a54cf4u, 4u, 0x10244c89ull, 0x0ull);
    wr32((c->r[4] + 0x10u), (uint32_t)(c->r[1]));  /* 00a54cf4 MOV dword ptr [ESP + 0x10],ECX */
    s3_instruction(c, 0x00a54cf8u, 5u, 0x1424548966ull, 0x0ull);
    wr16((c->r[4] + 0x14u), (uint16_t)((uint16_t)c->r[2]));  /* 00a54cf8 MOV word ptr [ESP + 0x14],DX */
    s3_instruction(c, 0x00a54cfdu, 2u, 0x8ebull, 0x0ull);
    goto L_00a54d07;  /* 00a54cfd JMP 0xa54d07 */
L_00a54cff: ;
    s3_instruction(c, 0x00a54cffu, 2u, 0xc084ull, 0x0ull);
    {   /* 00a54cff TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a54d01u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a54d07; }  /* 00a54d01 JE 0xa54d07 */
    s3_instruction(c, 0x00a54d03u, 4u, 0x10244488ull, 0x0ull);
    wr8((c->r[4] + 0x10u), (uint8_t)((uint8_t)c->r[0]));  /* 00a54d03 MOV byte ptr [ESP + 0x10],AL */
L_00a54d07: ;
    s3_instruction(c, 0x00a54d07u, 7u, 0x3c424848dull, 0x0ull);
    c->r[0] = (c->r[4] + 0x3c4u);  /* 00a54d07 LEA EAX,dword ptr [ESP + 0x3c4] */
    s3_instruction(c, 0x00a54d0eu, 5u, 0x20068ull, 0x0ull);
    {   /* 00a54d0e PUSH 0x200 */
        uint32_t v_ = 0x200u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a54d13u, 1u, 0x50ull, 0x0ull);
    {   /* 00a54d13 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a54d14u, 6u, 0xaf008815ffull, 0x0ull);
    {   /* 00a54d14 CALL dword ptr [0xaf0088] */
        uint32_t t_ = rd32(0xaf0088u);
        c->r[4] -= 4; wr32(c->r[4], 0xa54d1au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a54d1au);
    s3_instruction(c, 0x00a54d1au, 7u, 0x7c4248c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x7c4u);  /* 00a54d1a LEA ECX,dword ptr [ESP + 0x7c4] */
    s3_instruction(c, 0x00a54d21u, 5u, 0x20068ull, 0x0ull);
    {   /* 00a54d21 PUSH 0x200 */
        uint32_t v_ = 0x200u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a54d26u, 4u, 0x6c24548dull, 0x0ull);
    c->r[2] = (c->r[4] + 0x6cu);  /* 00a54d26 LEA EDX,dword ptr [ESP + 0x6c] */
    s3_instruction(c, 0x00a54d2au, 1u, 0x51ull, 0x0ull);
    {   /* 00a54d2a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a54d2bu, 4u, 0x2c24448dull, 0x0ull);
    c->r[0] = (c->r[4] + 0x2cu);  /* 00a54d2b LEA EAX,dword ptr [ESP + 0x2c] */
    s3_instruction(c, 0x00a54d2fu, 1u, 0x52ull, 0x0ull);
    {   /* 00a54d2f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a54d30u, 4u, 0x2c244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x2cu);  /* 00a54d30 LEA ECX,dword ptr [ESP + 0x2c] */
    s3_instruction(c, 0x00a54d34u, 1u, 0x50ull, 0x0ull);
    {   /* 00a54d34 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a54d35u, 1u, 0x51ull, 0x0ull);
    {   /* 00a54d35 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a54d36u, 7u, 0x5d824948dull, 0x0ull);
    c->r[2] = (c->r[4] + 0x5d8u);  /* 00a54d36 LEA EDX,dword ptr [ESP + 0x5d8] */
    s3_instruction(c, 0x00a54d3du, 5u, 0x20068ull, 0x0ull);
    {   /* 00a54d3d PUSH 0x200 */
        uint32_t v_ = 0x200u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a54d42u, 7u, 0x3dc24848dull, 0x0ull);
    c->r[0] = (c->r[4] + 0x3dcu);  /* 00a54d42 LEA EAX,dword ptr [ESP + 0x3dc] */
    s3_instruction(c, 0x00a54d49u, 1u, 0x52ull, 0x0ull);
    {   /* 00a54d49 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a54d4au, 1u, 0x50ull, 0x0ull);
    {   /* 00a54d4a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a54d4bu, 8u, 0x3e72484c6ull, 0x0ull);
    wr8((c->r[4] + 0x3e7u), (uint8_t)(0x0u));  /* 00a54d4b MOV byte ptr [ESP + 0x3e7],0x0 */
    s3_instruction(c, 0x00a54d53u, 6u, 0xaf008415ffull, 0x0ull);
    {   /* 00a54d53 CALL dword ptr [0xaf0084] */
        uint32_t t_ = rd32(0xaf0084u);
        c->r[4] -= 4; wr32(c->r[4], 0xa54d59u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a54d59u);
    s3_instruction(c, 0x00a54d59u, 3u, 0x1f883ull, 0x0ull);
    {   /* 00a54d59 CMP EAX,0x1 */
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
    s3_instruction(c, 0x00a54d5cu, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a54d66; }  /* 00a54d5c JNE 0xa54d66 */
    s3_instruction(c, 0x00a54d5eu, 4u, 0x20244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x20u));  /* 00a54d5e MOV ECX,dword ptr [ESP + 0x20] */
    s3_instruction(c, 0x00a54d62u, 4u, 0x16244c89ull, 0x0ull);
    wr32((c->r[4] + 0x16u), (uint32_t)(c->r[1]));  /* 00a54d62 MOV dword ptr [ESP + 0x16],ECX */
L_00a54d66: ;
    s3_instruction(c, 0x00a54d66u, 2u, 0xd233ull, 0x0ull);
    {   /* 00a54d66 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a54d68u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a54d68 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a54d6au, 4u, 0x10244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x10u);  /* 00a54d6a LEA ECX,dword ptr [ESP + 0x10] */
L_00a54d6e: ;
    s3_instruction(c, 0x00a54d6eu, 3u, 0x3708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x3u);  /* 00a54d6e LEA ESI,dword ptr [EAX + 0x3] */
    s3_instruction(c, 0x00a54d71u, 4u, 0x31af0f66ull, 0x0ull);
    c->r[6] = (c->r[6] & 0xffff0000u) | ((imul2_16_f(c, (uint16_t)c->r[6], rd16(c->r[1]))) & 0xffffu);  /* 00a54d71 IMUL SI,word ptr [ECX] */
    s3_instruction(c, 0x00a54d75u, 2u, 0xd603ull, 0x0ull);
    {   /* 00a54d75 ADD EDX,ESI */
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
    s3_instruction(c, 0x00a54d77u, 1u, 0x40ull, 0x0ull);
    {   /* 00a54d77 INC EAX */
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
    s3_instruction(c, 0x00a54d78u, 3u, 0x2c183ull, 0x0ull);
    {   /* 00a54d78 ADD ECX,0x2 */
        uint32_t a_ = c->r[1], b_ = 0x2u;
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
    s3_instruction(c, 0x00a54d7bu, 3u, 0x6f883ull, 0x0ull);
    {   /* 00a54d7b CMP EAX,0x6 */
        uint32_t a_ = c->r[0], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a54d7eu, 2u, 0xee7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00a54d6e; }  /* 00a54d7e JL 0xa54d6e */
    s3_instruction(c, 0x00a54d80u, 4u, 0xc24748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0xcu));  /* 00a54d80 MOV ESI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00a54d84u, 4u, 0x1024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x10u));  /* 00a54d84 MOV EAX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x00a54d88u, 4u, 0x14244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x14u));  /* 00a54d88 MOV ECX,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x00a54d8cu, 5u, 0x1e24548966ull, 0x0ull);
    wr16((c->r[4] + 0x1eu), (uint16_t)((uint16_t)c->r[2]));  /* 00a54d8c MOV word ptr [ESP + 0x1e],DX */
    s3_instruction(c, 0x00a54d91u, 3u, 0x14568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x14u);  /* 00a54d91 LEA EDX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x00a54d94u, 3u, 0x144689ull, 0x0ull);
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[0]));  /* 00a54d94 MOV dword ptr [ESI + 0x14],EAX */
    s3_instruction(c, 0x00a54d97u, 4u, 0x1824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x18u));  /* 00a54d97 MOV EAX,dword ptr [ESP + 0x18] */
    s3_instruction(c, 0x00a54d9bu, 3u, 0x44a89ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[1]));  /* 00a54d9b MOV dword ptr [EDX + 0x4],ECX */
    s3_instruction(c, 0x00a54d9eu, 4u, 0x1c244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x1cu));  /* 00a54d9e MOV ECX,dword ptr [ESP + 0x1c] */
    s3_instruction(c, 0x00a54da2u, 3u, 0x84289ull, 0x0ull);
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[0]));  /* 00a54da2 MOV dword ptr [EDX + 0x8],EAX */
    s3_instruction(c, 0x00a54da5u, 3u, 0xc4a89ull, 0x0ull);
    wr32((c->r[2] + 0xcu), (uint32_t)(c->r[1]));  /* 00a54da5 MOV dword ptr [EDX + 0xc],ECX */
    s3_instruction(c, 0x00a54da8u, 4u, 0xc24548dull, 0x0ull);
    c->r[2] = (c->r[4] + 0xcu);  /* 00a54da8 LEA EDX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00a54dacu, 1u, 0x52ull, 0x0ull);
    {   /* 00a54dac PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a54dadu, 2u, 0x36aull, 0x0ull);
    {   /* 00a54dad PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a54dafu, 2u, 0x6aull, 0x0ull);
    {   /* 00a54daf PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a54db1u, 5u, 0xafd33068ull, 0x0ull);
    {   /* 00a54db1 PUSH 0xafd330 */
        uint32_t v_ = 0xafd330u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a54db6u, 5u, 0x8000000268ull, 0x0ull);
    {   /* 00a54db6 PUSH 0x80000002 */
        uint32_t v_ = 0x80000002u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a54dbbu, 6u, 0xaf001015ffull, 0x0ull);
    {   /* 00a54dbb CALL dword ptr [0xaf0010] */
        uint32_t t_ = rd32(0xaf0010u);
        c->r[4] -= 4; wr32(c->r[4], 0xa54dc1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a54dc1u);
    s3_instruction(c, 0x00a54dc1u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00a54dc1 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00a54dc5u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a54dc5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a54dc7u, 2u, 0x2275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a54deb; }  /* 00a54dc7 JNE 0xa54deb */
    s3_instruction(c, 0x00a54dc9u, 5u, 0xfffffffcb9ull, 0x0ull);
    c->r[1] = 0xfffffffcu;  /* 00a54dc9 MOV ECX,0xfffffffc */
    s3_instruction(c, 0x00a54dceu, 3u, 0x4468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x4u);  /* 00a54dce LEA EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a54dd1u, 2u, 0xce2bull, 0x0ull);
    {   /* 00a54dd1 SUB ECX,ESI */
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
L_00a54dd3: ;
    s3_instruction(c, 0x00a54dd3u, 3u, 0x10508aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[0] + 0x10u))) & 0xffu);  /* 00a54dd3 MOV DL,byte ptr [EAX + 0x10] */
    s3_instruction(c, 0x00a54dd6u, 2u, 0x1088ull, 0x0ull);
    wr8(c->r[0], (uint8_t)((uint8_t)c->r[2]));  /* 00a54dd6 MOV byte ptr [EAX],DL */
    s3_instruction(c, 0x00a54dd8u, 1u, 0x40ull, 0x0ull);
    {   /* 00a54dd8 INC EAX */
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
    s3_instruction(c, 0x00a54dd9u, 3u, 0x1148dull, 0x0ull);
    c->r[2] = (c->r[1] + c->r[0]);  /* 00a54dd9 LEA EDX,dword ptr [ECX + EAX*0x1] */
    s3_instruction(c, 0x00a54ddcu, 3u, 0x10fa83ull, 0x0ull);
    {   /* 00a54ddc CMP EDX,0x10 */
        uint32_t a_ = c->r[2], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a54ddfu, 2u, 0xf27cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00a54dd3; }  /* 00a54ddf JL 0xa54dd3 */
    s3_instruction(c, 0x00a54de1u, 1u, 0x5full, 0x0ull);
    {   /* 00a54de1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a54de2u, 1u, 0x5eull, 0x0ull);
    {   /* 00a54de2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a54de3u, 1u, 0x5bull, 0x0ull);
    {   /* 00a54de3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a54de4u, 6u, 0x9b8c481ull, 0x0ull);
    {   /* 00a54de4 ADD ESP,0x9b8 */
        uint32_t a_ = c->r[4], b_ = 0x9b8u;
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
    s3_instruction(c, 0x00a54deau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a54dea RET */
L_00a54deb: ;
    s3_instruction(c, 0x00a54debu, 4u, 0x20244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x20u);  /* 00a54deb LEA ECX,dword ptr [ESP + 0x20] */
    s3_instruction(c, 0x00a54defu, 4u, 0x6c24548dull, 0x0ull);
    c->r[2] = (c->r[4] + 0x6cu);  /* 00a54def LEA EDX,dword ptr [ESP + 0x6c] */
    s3_instruction(c, 0x00a54df3u, 1u, 0x51ull, 0x0ull);
    {   /* 00a54df3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a54df4u, 4u, 0x28244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x28u);  /* 00a54df4 LEA ECX,dword ptr [ESP + 0x28] */
    s3_instruction(c, 0x00a54df8u, 1u, 0x52ull, 0x0ull);
    {   /* 00a54df8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a54df9u, 1u, 0x51ull, 0x0ull);
    {   /* 00a54df9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a54dfau, 2u, 0x6aull, 0x0ull);
    {   /* 00a54dfa PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a54dfcu, 5u, 0xbe301468ull, 0x0ull);
    {   /* 00a54dfc PUSH 0xbe3014 */
        uint32_t v_ = 0xbe3014u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a54e01u, 1u, 0x50ull, 0x0ull);
    {   /* 00a54e01 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a54e02u, 8u, 0x100382444c7ull, 0x0ull);
    wr32((c->r[4] + 0x38u), (uint32_t)(0x100u));  /* 00a54e02 MOV dword ptr [ESP + 0x38],0x100 */
    s3_instruction(c, 0x00a54e0au, 6u, 0xaf001415ffull, 0x0ull);
    {   /* 00a54e0a CALL dword ptr [0xaf0014] */
        uint32_t t_ = rd32(0xaf0014u);
        c->r[4] -= 4; wr32(c->r[4], 0xa54e10u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a54e10u);
    s3_instruction(c, 0x00a54e10u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a54e10 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a54e12u, 2u, 0x2775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a54e3b; }  /* 00a54e12 JNE 0xa54e3b */
    s3_instruction(c, 0x00a54e14u, 5u, 0x1020247c83ull, 0x0ull);
    {   /* 00a54e14 CMP dword ptr [ESP + 0x20],0x10 */
        uint32_t ad_ = (c->r[4] + 0x20u);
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
    s3_instruction(c, 0x00a54e19u, 2u, 0x2075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a54e3b; }  /* 00a54e19 JNE 0xa54e3b */
    s3_instruction(c, 0x00a54e1bu, 4u, 0x6c24548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x6cu));  /* 00a54e1b MOV EDX,dword ptr [ESP + 0x6c] */
    s3_instruction(c, 0x00a54e1fu, 4u, 0x7024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x70u));  /* 00a54e1f MOV EAX,dword ptr [ESP + 0x70] */
    s3_instruction(c, 0x00a54e23u, 4u, 0x74244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x74u));  /* 00a54e23 MOV ECX,dword ptr [ESP + 0x74] */
    s3_instruction(c, 0x00a54e27u, 3u, 0x4c683ull, 0x0ull);
    {   /* 00a54e27 ADD ESI,0x4 */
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
    s3_instruction(c, 0x00a54e2au, 2u, 0x1689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[2]));  /* 00a54e2a MOV dword ptr [ESI],EDX */
    s3_instruction(c, 0x00a54e2cu, 4u, 0x7824548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x78u));  /* 00a54e2c MOV EDX,dword ptr [ESP + 0x78] */
    s3_instruction(c, 0x00a54e30u, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 00a54e30 MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x00a54e33u, 3u, 0x84e89ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[1]));  /* 00a54e33 MOV dword ptr [ESI + 0x8],ECX */
    s3_instruction(c, 0x00a54e36u, 3u, 0xc5689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[2]));  /* 00a54e36 MOV dword ptr [ESI + 0xc],EDX */
    s3_instruction(c, 0x00a54e39u, 2u, 0x44ebull, 0x0ull);
    goto L_00a54e7f;  /* 00a54e39 JMP 0xa54e7f */
L_00a54e3b: ;
    s3_instruction(c, 0x00a54e3bu, 4u, 0x1024448dull, 0x0ull);
    c->r[0] = (c->r[4] + 0x10u);  /* 00a54e3b LEA EAX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x00a54e3fu, 1u, 0x50ull, 0x0ull);
    {   /* 00a54e3f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a54e40u, 6u, 0xaf03f415ffull, 0x0ull);
    {   /* 00a54e40 CALL dword ptr [0xaf03f4] */
        uint32_t t_ = rd32(0xaf03f4u);
        c->r[4] -= 4; wr32(c->r[4], 0xa54e46u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a54e46u);
    s3_instruction(c, 0x00a54e46u, 4u, 0xc24548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0xcu));  /* 00a54e46 MOV EDX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00a54e4au, 4u, 0x10244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x10u);  /* 00a54e4a LEA ECX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x00a54e4eu, 2u, 0x106aull, 0x0ull);
    {   /* 00a54e4e PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a54e50u, 1u, 0x51ull, 0x0ull);
    {   /* 00a54e50 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a54e51u, 2u, 0x36aull, 0x0ull);
    {   /* 00a54e51 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a54e53u, 2u, 0x6aull, 0x0ull);
    {   /* 00a54e53 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a54e55u, 5u, 0xbe301468ull, 0x0ull);
    {   /* 00a54e55 PUSH 0xbe3014 */
        uint32_t v_ = 0xbe3014u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a54e5au, 1u, 0x52ull, 0x0ull);
    {   /* 00a54e5a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a54e5bu, 6u, 0xaf000015ffull, 0x0ull);
    {   /* 00a54e5b CALL dword ptr [0xaf0000] */
        uint32_t t_ = rd32(0xaf0000u);
        c->r[4] -= 4; wr32(c->r[4], 0xa54e61u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a54e61u);
    s3_instruction(c, 0x00a54e61u, 4u, 0x1024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x10u));  /* 00a54e61 MOV EAX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x00a54e65u, 4u, 0x14244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x14u));  /* 00a54e65 MOV ECX,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x00a54e69u, 4u, 0x1824548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x18u));  /* 00a54e69 MOV EDX,dword ptr [ESP + 0x18] */
    s3_instruction(c, 0x00a54e6du, 3u, 0x4c683ull, 0x0ull);
    {   /* 00a54e6d ADD ESI,0x4 */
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
    s3_instruction(c, 0x00a54e70u, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 00a54e70 MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x00a54e72u, 4u, 0x1c24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x1cu));  /* 00a54e72 MOV EAX,dword ptr [ESP + 0x1c] */
    s3_instruction(c, 0x00a54e76u, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 00a54e76 MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x00a54e79u, 3u, 0x85689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[2]));  /* 00a54e79 MOV dword ptr [ESI + 0x8],EDX */
    s3_instruction(c, 0x00a54e7cu, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 00a54e7c MOV dword ptr [ESI + 0xc],EAX */
L_00a54e7f: ;
    s3_instruction(c, 0x00a54e7fu, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 00a54e7f MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00a54e83u, 1u, 0x51ull, 0x0ull);
    {   /* 00a54e83 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a54e84u, 6u, 0xaf001815ffull, 0x0ull);
    {   /* 00a54e84 CALL dword ptr [0xaf0018] */
        uint32_t t_ = rd32(0xaf0018u);
        c->r[4] -= 4; wr32(c->r[4], 0xa54e8au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a54e8au);
    s3_instruction(c, 0x00a54e8au, 1u, 0x5full, 0x0ull);
    {   /* 00a54e8a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a54e8bu, 1u, 0x5eull, 0x0ull);
    {   /* 00a54e8b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a54e8cu, 1u, 0x5bull, 0x0ull);
    {   /* 00a54e8c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a54e8du, 6u, 0x9b8c481ull, 0x0ull);
    {   /* 00a54e8d ADD ESP,0x9b8 */
        uint32_t a_ = c->r[4], b_ = 0x9b8u;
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
    s3_instruction(c, 0x00a54e93u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a54e93 RET */
}
void fn_00a54eb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a54eb0u, 3u, 0x14418dull, 0x0ull);
    c->r[0] = (c->r[1] + 0x14u);  /* 00a54eb0 LEA EAX,dword ptr [ECX + 0x14] */
    s3_instruction(c, 0x00a54eb3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a54eb3 RET */
}
void fn_00a54fb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a54fb0u, 5u, 0x4750b8ull, 0x0ull);
    c->r[0] = 0x4750u;  /* 00a54fb0 MOV EAX,0x4750 */
    s3_instruction(c, 0x00a54fb5u, 5u, 0xc1d6e8ull, 0x0ull);
    {   /* 00a54fb5 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0xa54fbau);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00a54fbau);
    s3_instruction(c, 0x00a54fbau, 5u, 0xbe36f0a1ull, 0x0ull);
    c->r[0] = rd32(0xbe36f0u);  /* 00a54fba MOV EAX,dword ptr [0xbe36f0] */
    s3_instruction(c, 0x00a54fbfu, 1u, 0x53ull, 0x0ull);
    {   /* 00a54fbf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a54fc0u, 1u, 0x55ull, 0x0ull);
    {   /* 00a54fc0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a54fc1u, 1u, 0x56ull, 0x0ull);
    {   /* 00a54fc1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a54fc2u, 1u, 0x57ull, 0x0ull);
    {   /* 00a54fc2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a54fc3u, 2u, 0x1f6aull, 0x0ull);
    {   /* 00a54fc3 PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a54fc5u, 7u, 0x238248c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x238u);  /* 00a54fc5 LEA ECX,dword ptr [ESP + 0x238] */
    s3_instruction(c, 0x00a54fccu, 2u, 0xdb33ull, 0x0ull);
    {   /* 00a54fcc XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a54fceu, 5u, 0xbe36e068ull, 0x0ull);
    {   /* 00a54fce PUSH 0xbe36e0 */
        uint32_t v_ = 0xbe36e0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a54fd3u, 1u, 0x51ull, 0x0ull);
    {   /* 00a54fd3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a54fd4u, 4u, 0x3c245c89ull, 0x0ull);
    wr32((c->r[4] + 0x3cu), (uint32_t)(c->r[3]));  /* 00a54fd4 MOV dword ptr [ESP + 0x3c],EBX */
    s3_instruction(c, 0x00a54fd8u, 7u, 0x2368249c89ull, 0x0ull);
    wr32((c->r[4] + 0x2368u), (uint32_t)(c->r[3]));  /* 00a54fd8 MOV dword ptr [ESP + 0x2368],EBX */
    s3_instruction(c, 0x00a54fdfu, 4u, 0x40244489ull, 0x0ull);
    wr32((c->r[4] + 0x40u), (uint32_t)(c->r[0]));  /* 00a54fdf MOV dword ptr [ESP + 0x40],EAX */
    s3_instruction(c, 0x00a54fe3u, 5u, 0xd6d8e8ull, 0x0ull);
    {   /* 00a54fe3 CALL 0xa626c0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa54fe8u);
        recomp_call(c, 0xa626c0u);
    }
    s3_verify_return(c, 0x00a54fe8u);
    s3_instruction(c, 0x00a54fe8u, 4u, 0x3c24548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x3cu));  /* 00a54fe8 MOV EDX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00a54fecu, 2u, 0x1f6aull, 0x0ull);
    {   /* 00a54fec PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a54feeu, 3u, 0x5e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x5u);  /* 00a54fee SHL EDX,0x5 */
    s3_instruction(c, 0x00a54ff1u, 5u, 0xaf7fa868ull, 0x0ull);
    {   /* 00a54ff1 PUSH 0xaf7fa8 */
        uint32_t v_ = 0xaf7fa8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a54ff6u, 7u, 0x267149c88ull, 0x0ull);
    wr8((c->r[4] + c->r[2] + 0x267u), (uint8_t)((uint8_t)c->r[3]));  /* 00a54ff6 MOV byte ptr [ESP + EDX*0x1 + 0x267],BL */
    s3_instruction(c, 0x00a54ffdu, 4u, 0x4424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x44u));  /* 00a54ffd MOV EAX,dword ptr [ESP + 0x44] */
    s3_instruction(c, 0x00a55001u, 3u, 0x5e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 00a55001 SHL EAX,0x5 */
    s3_instruction(c, 0x00a55004u, 7u, 0x1248048c8dull, 0x0ull);
    c->r[1] = (c->r[4] + c->r[0] + 0x1248u);  /* 00a55004 LEA ECX,dword ptr [ESP + EAX*0x1 + 0x1248] */
    s3_instruction(c, 0x00a5500bu, 1u, 0x51ull, 0x0ull);
    {   /* 00a5500b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5500cu, 5u, 0xd6afe8ull, 0x0ull);
    {   /* 00a5500c CALL 0xa626c0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa55011u);
        recomp_call(c, 0xa626c0u);
    }
    s3_verify_return(c, 0x00a55011u);
    s3_instruction(c, 0x00a55011u, 4u, 0x4824548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x48u));  /* 00a55011 MOV EDX,dword ptr [ESP + 0x48] */
    s3_instruction(c, 0x00a55015u, 3u, 0x18c483ull, 0x0ull);
    {   /* 00a55015 ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x00a55018u, 3u, 0x5e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x5u);  /* 00a55018 SHL EDX,0x5 */
    s3_instruction(c, 0x00a5501bu, 7u, 0x1253149c88ull, 0x0ull);
    wr8((c->r[4] + c->r[2] + 0x1253u), (uint8_t)((uint8_t)c->r[3]));  /* 00a5501b MOV byte ptr [ESP + EDX*0x1 + 0x1253],BL */
    s3_instruction(c, 0x00a55022u, 4u, 0x3024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x30u));  /* 00a55022 MOV EAX,dword ptr [ESP + 0x30] */
    s3_instruction(c, 0x00a55026u, 1u, 0x40ull, 0x0ull);
    {   /* 00a55026 INC EAX */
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
    s3_instruction(c, 0x00a55027u, 5u, 0x803dull, 0x0ull);
    {   /* 00a55027 CMP EAX,0x80 */
        uint32_t a_ = c->r[0], b_ = 0x80u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5502cu, 4u, 0x30244489ull, 0x0ull);
    wr32((c->r[4] + 0x30u), (uint32_t)(c->r[0]));  /* 00a5502c MOV dword ptr [ESP + 0x30],EAX */
    s3_instruction(c, 0x00a55030u, 6u, 0xb9f8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a55bd5; }  /* 00a55030 JGE 0xa55bd5 */
    s3_instruction(c, 0x00a55036u, 6u, 0xbe36d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe36d8u);  /* 00a55036 MOV ECX,dword ptr [0xbe36d8] */
    s3_instruction(c, 0x00a5503cu, 2u, 0x1f6aull, 0x0ull);
    {   /* 00a5503c PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5503eu, 4u, 0x38844c89ull, 0x0ull);
    wr32((c->r[4] + c->r[0] * 4u + 0x38u), (uint32_t)(c->r[1]));  /* 00a5503e MOV dword ptr [ESP + EAX*0x4 + 0x38],ECX */
    s3_instruction(c, 0x00a55042u, 4u, 0x3424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x34u));  /* 00a55042 MOV EDX,dword ptr [ESP + 0x34] */
    s3_instruction(c, 0x00a55046u, 3u, 0x5e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x5u);  /* 00a55046 SHL EDX,0x5 */
    s3_instruction(c, 0x00a55049u, 5u, 0xbe36cc68ull, 0x0ull);
    {   /* 00a55049 PUSH 0xbe36cc */
        uint32_t v_ = 0xbe36ccu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5504eu, 7u, 0x23c14848dull, 0x0ull);
    c->r[0] = (c->r[4] + c->r[2] + 0x23cu);  /* 00a5504e LEA EAX,dword ptr [ESP + EDX*0x1 + 0x23c] */
    s3_instruction(c, 0x00a55055u, 1u, 0x50ull, 0x0ull);
    {   /* 00a55055 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55056u, 5u, 0xd665e8ull, 0x0ull);
    {   /* 00a55056 CALL 0xa626c0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5505bu);
        recomp_call(c, 0xa626c0u);
    }
    s3_verify_return(c, 0x00a5505bu);
    s3_instruction(c, 0x00a5505bu, 4u, 0x3c244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x3cu));  /* 00a5505b MOV ECX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00a5505fu, 2u, 0x1f6aull, 0x0ull);
    {   /* 00a5505f PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55061u, 3u, 0x5e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x5u);  /* 00a55061 SHL ECX,0x5 */
    s3_instruction(c, 0x00a55064u, 5u, 0xbe36c068ull, 0x0ull);
    {   /* 00a55064 PUSH 0xbe36c0 */
        uint32_t v_ = 0xbe36c0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55069u, 7u, 0x2670c9c88ull, 0x0ull);
    wr8((c->r[4] + c->r[1] + 0x267u), (uint8_t)((uint8_t)c->r[3]));  /* 00a55069 MOV byte ptr [ESP + ECX*0x1 + 0x267],BL */
    s3_instruction(c, 0x00a55070u, 4u, 0x4424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x44u));  /* 00a55070 MOV EDX,dword ptr [ESP + 0x44] */
    s3_instruction(c, 0x00a55074u, 3u, 0x5e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x5u);  /* 00a55074 SHL EDX,0x5 */
    s3_instruction(c, 0x00a55077u, 7u, 0x124814848dull, 0x0ull);
    c->r[0] = (c->r[4] + c->r[2] + 0x1248u);  /* 00a55077 LEA EAX,dword ptr [ESP + EDX*0x1 + 0x1248] */
    s3_instruction(c, 0x00a5507eu, 1u, 0x50ull, 0x0ull);
    {   /* 00a5507e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5507fu, 5u, 0xd63ce8ull, 0x0ull);
    {   /* 00a5507f CALL 0xa626c0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa55084u);
        recomp_call(c, 0xa626c0u);
    }
    s3_verify_return(c, 0x00a55084u);
    s3_instruction(c, 0x00a55084u, 4u, 0x48244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x48u));  /* 00a55084 MOV ECX,dword ptr [ESP + 0x48] */
    s3_instruction(c, 0x00a55088u, 3u, 0x18c483ull, 0x0ull);
    {   /* 00a55088 ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x00a5508bu, 3u, 0x5e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x5u);  /* 00a5508b SHL ECX,0x5 */
    s3_instruction(c, 0x00a5508eu, 7u, 0x12530c9c88ull, 0x0ull);
    wr8((c->r[4] + c->r[1] + 0x1253u), (uint8_t)((uint8_t)c->r[3]));  /* 00a5508e MOV byte ptr [ESP + ECX*0x1 + 0x1253],BL */
    s3_instruction(c, 0x00a55095u, 4u, 0x3024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x30u));  /* 00a55095 MOV EAX,dword ptr [ESP + 0x30] */
    s3_instruction(c, 0x00a55099u, 1u, 0x40ull, 0x0ull);
    {   /* 00a55099 INC EAX */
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
    s3_instruction(c, 0x00a5509au, 5u, 0x803dull, 0x0ull);
    {   /* 00a5509a CMP EAX,0x80 */
        uint32_t a_ = c->r[0], b_ = 0x80u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5509fu, 4u, 0x30244489ull, 0x0ull);
    wr32((c->r[4] + 0x30u), (uint32_t)(c->r[0]));  /* 00a5509f MOV dword ptr [ESP + 0x30],EAX */
    s3_instruction(c, 0x00a550a3u, 6u, 0xb2c8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a55bd5; }  /* 00a550a3 JGE 0xa55bd5 */
    s3_instruction(c, 0x00a550a9u, 6u, 0xbe36b8158bull, 0x0ull);
    c->r[2] = rd32(0xbe36b8u);  /* 00a550a9 MOV EDX,dword ptr [0xbe36b8] */
    s3_instruction(c, 0x00a550afu, 2u, 0x1f6aull, 0x0ull);
    {   /* 00a550af PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a550b1u, 4u, 0x38845489ull, 0x0ull);
    wr32((c->r[4] + c->r[0] * 4u + 0x38u), (uint32_t)(c->r[2]));  /* 00a550b1 MOV dword ptr [ESP + EAX*0x4 + 0x38],EDX */
    s3_instruction(c, 0x00a550b5u, 4u, 0x3424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x34u));  /* 00a550b5 MOV EAX,dword ptr [ESP + 0x34] */
    s3_instruction(c, 0x00a550b9u, 3u, 0x5e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 00a550b9 SHL EAX,0x5 */
    s3_instruction(c, 0x00a550bcu, 5u, 0xbe36cc68ull, 0x0ull);
    {   /* 00a550bc PUSH 0xbe36cc */
        uint32_t v_ = 0xbe36ccu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a550c1u, 7u, 0x23c048c8dull, 0x0ull);
    c->r[1] = (c->r[4] + c->r[0] + 0x23cu);  /* 00a550c1 LEA ECX,dword ptr [ESP + EAX*0x1 + 0x23c] */
    s3_instruction(c, 0x00a550c8u, 1u, 0x51ull, 0x0ull);
    {   /* 00a550c8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a550c9u, 5u, 0xd5f2e8ull, 0x0ull);
    {   /* 00a550c9 CALL 0xa626c0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa550ceu);
        recomp_call(c, 0xa626c0u);
    }
    s3_verify_return(c, 0x00a550ceu);
    s3_instruction(c, 0x00a550ceu, 4u, 0x3c24548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x3cu));  /* 00a550ce MOV EDX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00a550d2u, 2u, 0x1f6aull, 0x0ull);
    {   /* 00a550d2 PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a550d4u, 3u, 0x5e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x5u);  /* 00a550d4 SHL EDX,0x5 */
    s3_instruction(c, 0x00a550d7u, 5u, 0xbe36ac68ull, 0x0ull);
    {   /* 00a550d7 PUSH 0xbe36ac */
        uint32_t v_ = 0xbe36acu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a550dcu, 7u, 0x267149c88ull, 0x0ull);
    wr8((c->r[4] + c->r[2] + 0x267u), (uint8_t)((uint8_t)c->r[3]));  /* 00a550dc MOV byte ptr [ESP + EDX*0x1 + 0x267],BL */
    s3_instruction(c, 0x00a550e3u, 4u, 0x4424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x44u));  /* 00a550e3 MOV EAX,dword ptr [ESP + 0x44] */
    s3_instruction(c, 0x00a550e7u, 3u, 0x5e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 00a550e7 SHL EAX,0x5 */
    s3_instruction(c, 0x00a550eau, 7u, 0x1248048c8dull, 0x0ull);
    c->r[1] = (c->r[4] + c->r[0] + 0x1248u);  /* 00a550ea LEA ECX,dword ptr [ESP + EAX*0x1 + 0x1248] */
    s3_instruction(c, 0x00a550f1u, 1u, 0x51ull, 0x0ull);
    {   /* 00a550f1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a550f2u, 5u, 0xd5c9e8ull, 0x0ull);
    {   /* 00a550f2 CALL 0xa626c0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa550f7u);
        recomp_call(c, 0xa626c0u);
    }
    s3_verify_return(c, 0x00a550f7u);
    s3_instruction(c, 0x00a550f7u, 4u, 0x4824548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x48u));  /* 00a550f7 MOV EDX,dword ptr [ESP + 0x48] */
    s3_instruction(c, 0x00a550fbu, 3u, 0x18c483ull, 0x0ull);
    {   /* 00a550fb ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x00a550feu, 3u, 0x5e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x5u);  /* 00a550fe SHL EDX,0x5 */
    s3_instruction(c, 0x00a55101u, 7u, 0x1253149c88ull, 0x0ull);
    wr8((c->r[4] + c->r[2] + 0x1253u), (uint8_t)((uint8_t)c->r[3]));  /* 00a55101 MOV byte ptr [ESP + EDX*0x1 + 0x1253],BL */
    s3_instruction(c, 0x00a55108u, 4u, 0x3024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x30u));  /* 00a55108 MOV EAX,dword ptr [ESP + 0x30] */
    s3_instruction(c, 0x00a5510cu, 1u, 0x40ull, 0x0ull);
    {   /* 00a5510c INC EAX */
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
    s3_instruction(c, 0x00a5510du, 5u, 0x803dull, 0x0ull);
    {   /* 00a5510d CMP EAX,0x80 */
        uint32_t a_ = c->r[0], b_ = 0x80u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a55112u, 4u, 0x30244489ull, 0x0ull);
    wr32((c->r[4] + 0x30u), (uint32_t)(c->r[0]));  /* 00a55112 MOV dword ptr [ESP + 0x30],EAX */
    s3_instruction(c, 0x00a55116u, 6u, 0xab98d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a55bd5; }  /* 00a55116 JGE 0xa55bd5 */
    s3_instruction(c, 0x00a5511cu, 6u, 0xbe36a40d8bull, 0x0ull);
    c->r[1] = rd32(0xbe36a4u);  /* 00a5511c MOV ECX,dword ptr [0xbe36a4] */
    s3_instruction(c, 0x00a55122u, 2u, 0x1f6aull, 0x0ull);
    {   /* 00a55122 PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55124u, 4u, 0x38844c89ull, 0x0ull);
    wr32((c->r[4] + c->r[0] * 4u + 0x38u), (uint32_t)(c->r[1]));  /* 00a55124 MOV dword ptr [ESP + EAX*0x4 + 0x38],ECX */
    s3_instruction(c, 0x00a55128u, 4u, 0x3424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x34u));  /* 00a55128 MOV EDX,dword ptr [ESP + 0x34] */
    s3_instruction(c, 0x00a5512cu, 3u, 0x5e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x5u);  /* 00a5512c SHL EDX,0x5 */
    s3_instruction(c, 0x00a5512fu, 5u, 0xbe369468ull, 0x0ull);
    {   /* 00a5512f PUSH 0xbe3694 */
        uint32_t v_ = 0xbe3694u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55134u, 7u, 0x23c14848dull, 0x0ull);
    c->r[0] = (c->r[4] + c->r[2] + 0x23cu);  /* 00a55134 LEA EAX,dword ptr [ESP + EDX*0x1 + 0x23c] */
    s3_instruction(c, 0x00a5513bu, 1u, 0x50ull, 0x0ull);
    {   /* 00a5513b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5513cu, 5u, 0xd57fe8ull, 0x0ull);
    {   /* 00a5513c CALL 0xa626c0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa55141u);
        recomp_call(c, 0xa626c0u);
    }
    s3_verify_return(c, 0x00a55141u);
    s3_instruction(c, 0x00a55141u, 4u, 0x3c244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x3cu));  /* 00a55141 MOV ECX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00a55145u, 2u, 0x1f6aull, 0x0ull);
    {   /* 00a55145 PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55147u, 3u, 0x5e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x5u);  /* 00a55147 SHL ECX,0x5 */
    s3_instruction(c, 0x00a5514au, 5u, 0xbe368868ull, 0x0ull);
    {   /* 00a5514a PUSH 0xbe3688 */
        uint32_t v_ = 0xbe3688u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5514fu, 7u, 0x2670c9c88ull, 0x0ull);
    wr8((c->r[4] + c->r[1] + 0x267u), (uint8_t)((uint8_t)c->r[3]));  /* 00a5514f MOV byte ptr [ESP + ECX*0x1 + 0x267],BL */
    s3_instruction(c, 0x00a55156u, 4u, 0x4424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x44u));  /* 00a55156 MOV EDX,dword ptr [ESP + 0x44] */
    s3_instruction(c, 0x00a5515au, 3u, 0x5e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x5u);  /* 00a5515a SHL EDX,0x5 */
    s3_instruction(c, 0x00a5515du, 7u, 0x124814848dull, 0x0ull);
    c->r[0] = (c->r[4] + c->r[2] + 0x1248u);  /* 00a5515d LEA EAX,dword ptr [ESP + EDX*0x1 + 0x1248] */
    s3_instruction(c, 0x00a55164u, 1u, 0x50ull, 0x0ull);
    {   /* 00a55164 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55165u, 5u, 0xd556e8ull, 0x0ull);
    {   /* 00a55165 CALL 0xa626c0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5516au);
        recomp_call(c, 0xa626c0u);
    }
    s3_verify_return(c, 0x00a5516au);
    s3_instruction(c, 0x00a5516au, 4u, 0x48244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x48u));  /* 00a5516a MOV ECX,dword ptr [ESP + 0x48] */
    s3_instruction(c, 0x00a5516eu, 3u, 0x18c483ull, 0x0ull);
    {   /* 00a5516e ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x00a55171u, 3u, 0x5e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x5u);  /* 00a55171 SHL ECX,0x5 */
    s3_instruction(c, 0x00a55174u, 7u, 0x12530c9c88ull, 0x0ull);
    wr8((c->r[4] + c->r[1] + 0x1253u), (uint8_t)((uint8_t)c->r[3]));  /* 00a55174 MOV byte ptr [ESP + ECX*0x1 + 0x1253],BL */
    s3_instruction(c, 0x00a5517bu, 4u, 0x3024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x30u));  /* 00a5517b MOV EAX,dword ptr [ESP + 0x30] */
    s3_instruction(c, 0x00a5517fu, 1u, 0x40ull, 0x0ull);
    {   /* 00a5517f INC EAX */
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
    s3_instruction(c, 0x00a55180u, 5u, 0x803dull, 0x0ull);
    {   /* 00a55180 CMP EAX,0x80 */
        uint32_t a_ = c->r[0], b_ = 0x80u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a55185u, 4u, 0x30244489ull, 0x0ull);
    wr32((c->r[4] + 0x30u), (uint32_t)(c->r[0]));  /* 00a55185 MOV dword ptr [ESP + 0x30],EAX */
    s3_instruction(c, 0x00a55189u, 6u, 0xa468d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a55bd5; }  /* 00a55189 JGE 0xa55bd5 */
    s3_instruction(c, 0x00a5518fu, 6u, 0xbe3680158bull, 0x0ull);
    c->r[2] = rd32(0xbe3680u);  /* 00a5518f MOV EDX,dword ptr [0xbe3680] */
    s3_instruction(c, 0x00a55195u, 2u, 0x1f6aull, 0x0ull);
    {   /* 00a55195 PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55197u, 4u, 0x38845489ull, 0x0ull);
    wr32((c->r[4] + c->r[0] * 4u + 0x38u), (uint32_t)(c->r[2]));  /* 00a55197 MOV dword ptr [ESP + EAX*0x4 + 0x38],EDX */
    s3_instruction(c, 0x00a5519bu, 4u, 0x3424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x34u));  /* 00a5519b MOV EAX,dword ptr [ESP + 0x34] */
    s3_instruction(c, 0x00a5519fu, 3u, 0x5e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 00a5519f SHL EAX,0x5 */
    s3_instruction(c, 0x00a551a2u, 5u, 0xbe367068ull, 0x0ull);
    {   /* 00a551a2 PUSH 0xbe3670 */
        uint32_t v_ = 0xbe3670u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a551a7u, 7u, 0x23c048c8dull, 0x0ull);
    c->r[1] = (c->r[4] + c->r[0] + 0x23cu);  /* 00a551a7 LEA ECX,dword ptr [ESP + EAX*0x1 + 0x23c] */
    s3_instruction(c, 0x00a551aeu, 1u, 0x51ull, 0x0ull);
    {   /* 00a551ae PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a551afu, 5u, 0xd50ce8ull, 0x0ull);
    {   /* 00a551af CALL 0xa626c0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa551b4u);
        recomp_call(c, 0xa626c0u);
    }
    s3_verify_return(c, 0x00a551b4u);
    s3_instruction(c, 0x00a551b4u, 4u, 0x3c24548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x3cu));  /* 00a551b4 MOV EDX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00a551b8u, 2u, 0x1f6aull, 0x0ull);
    {   /* 00a551b8 PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a551bau, 3u, 0x5e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x5u);  /* 00a551ba SHL EDX,0x5 */
    s3_instruction(c, 0x00a551bdu, 5u, 0xbe366868ull, 0x0ull);
    {   /* 00a551bd PUSH 0xbe3668 */
        uint32_t v_ = 0xbe3668u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a551c2u, 7u, 0x267149c88ull, 0x0ull);
    wr8((c->r[4] + c->r[2] + 0x267u), (uint8_t)((uint8_t)c->r[3]));  /* 00a551c2 MOV byte ptr [ESP + EDX*0x1 + 0x267],BL */
    s3_instruction(c, 0x00a551c9u, 4u, 0x4424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x44u));  /* 00a551c9 MOV EAX,dword ptr [ESP + 0x44] */
    s3_instruction(c, 0x00a551cdu, 3u, 0x5e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 00a551cd SHL EAX,0x5 */
    s3_instruction(c, 0x00a551d0u, 7u, 0x1248048c8dull, 0x0ull);
    c->r[1] = (c->r[4] + c->r[0] + 0x1248u);  /* 00a551d0 LEA ECX,dword ptr [ESP + EAX*0x1 + 0x1248] */
    s3_instruction(c, 0x00a551d7u, 1u, 0x51ull, 0x0ull);
    {   /* 00a551d7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a551d8u, 5u, 0xd4e3e8ull, 0x0ull);
    {   /* 00a551d8 CALL 0xa626c0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa551ddu);
        recomp_call(c, 0xa626c0u);
    }
    s3_verify_return(c, 0x00a551ddu);
    s3_instruction(c, 0x00a551ddu, 4u, 0x4824548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x48u));  /* 00a551dd MOV EDX,dword ptr [ESP + 0x48] */
    s3_instruction(c, 0x00a551e1u, 3u, 0x18c483ull, 0x0ull);
    {   /* 00a551e1 ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x00a551e4u, 3u, 0x5e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x5u);  /* 00a551e4 SHL EDX,0x5 */
    s3_instruction(c, 0x00a551e7u, 7u, 0x1253149c88ull, 0x0ull);
    wr8((c->r[4] + c->r[2] + 0x1253u), (uint8_t)((uint8_t)c->r[3]));  /* 00a551e7 MOV byte ptr [ESP + EDX*0x1 + 0x1253],BL */
    s3_instruction(c, 0x00a551eeu, 4u, 0x3024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x30u));  /* 00a551ee MOV EAX,dword ptr [ESP + 0x30] */
    s3_instruction(c, 0x00a551f2u, 1u, 0x40ull, 0x0ull);
    {   /* 00a551f2 INC EAX */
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
    s3_instruction(c, 0x00a551f3u, 5u, 0x803dull, 0x0ull);
    {   /* 00a551f3 CMP EAX,0x80 */
        uint32_t a_ = c->r[0], b_ = 0x80u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a551f8u, 4u, 0x30244489ull, 0x0ull);
    wr32((c->r[4] + 0x30u), (uint32_t)(c->r[0]));  /* 00a551f8 MOV dword ptr [ESP + 0x30],EAX */
    s3_instruction(c, 0x00a551fcu, 6u, 0x9d38d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a55bd5; }  /* 00a551fc JGE 0xa55bd5 */
    s3_instruction(c, 0x00a55202u, 6u, 0xbe36600d8bull, 0x0ull);
    c->r[1] = rd32(0xbe3660u);  /* 00a55202 MOV ECX,dword ptr [0xbe3660] */
    s3_instruction(c, 0x00a55208u, 2u, 0x1f6aull, 0x0ull);
    {   /* 00a55208 PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5520au, 4u, 0x38844c89ull, 0x0ull);
    wr32((c->r[4] + c->r[0] * 4u + 0x38u), (uint32_t)(c->r[1]));  /* 00a5520a MOV dword ptr [ESP + EAX*0x4 + 0x38],ECX */
    s3_instruction(c, 0x00a5520eu, 4u, 0x3424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x34u));  /* 00a5520e MOV EDX,dword ptr [ESP + 0x34] */
    s3_instruction(c, 0x00a55212u, 3u, 0x5e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x5u);  /* 00a55212 SHL EDX,0x5 */
    s3_instruction(c, 0x00a55215u, 5u, 0xbe365468ull, 0x0ull);
    {   /* 00a55215 PUSH 0xbe3654 */
        uint32_t v_ = 0xbe3654u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5521au, 7u, 0x23c14848dull, 0x0ull);
    c->r[0] = (c->r[4] + c->r[2] + 0x23cu);  /* 00a5521a LEA EAX,dword ptr [ESP + EDX*0x1 + 0x23c] */
    s3_instruction(c, 0x00a55221u, 1u, 0x50ull, 0x0ull);
    {   /* 00a55221 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55222u, 5u, 0xd499e8ull, 0x0ull);
    {   /* 00a55222 CALL 0xa626c0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa55227u);
        recomp_call(c, 0xa626c0u);
    }
    s3_verify_return(c, 0x00a55227u);
    s3_instruction(c, 0x00a55227u, 4u, 0x3c244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x3cu));  /* 00a55227 MOV ECX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00a5522bu, 2u, 0x1f6aull, 0x0ull);
    {   /* 00a5522b PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5522du, 3u, 0x5e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x5u);  /* 00a5522d SHL ECX,0x5 */
    s3_instruction(c, 0x00a55230u, 5u, 0xbe366868ull, 0x0ull);
    {   /* 00a55230 PUSH 0xbe3668 */
        uint32_t v_ = 0xbe3668u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55235u, 7u, 0x2670c9c88ull, 0x0ull);
    wr8((c->r[4] + c->r[1] + 0x267u), (uint8_t)((uint8_t)c->r[3]));  /* 00a55235 MOV byte ptr [ESP + ECX*0x1 + 0x267],BL */
    s3_instruction(c, 0x00a5523cu, 4u, 0x4424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x44u));  /* 00a5523c MOV EDX,dword ptr [ESP + 0x44] */
    s3_instruction(c, 0x00a55240u, 3u, 0x5e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x5u);  /* 00a55240 SHL EDX,0x5 */
    s3_instruction(c, 0x00a55243u, 7u, 0x124814848dull, 0x0ull);
    c->r[0] = (c->r[4] + c->r[2] + 0x1248u);  /* 00a55243 LEA EAX,dword ptr [ESP + EDX*0x1 + 0x1248] */
    s3_instruction(c, 0x00a5524au, 1u, 0x50ull, 0x0ull);
    {   /* 00a5524a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5524bu, 5u, 0xd470e8ull, 0x0ull);
    {   /* 00a5524b CALL 0xa626c0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa55250u);
        recomp_call(c, 0xa626c0u);
    }
    s3_verify_return(c, 0x00a55250u);
    s3_instruction(c, 0x00a55250u, 4u, 0x48244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x48u));  /* 00a55250 MOV ECX,dword ptr [ESP + 0x48] */
    s3_instruction(c, 0x00a55254u, 3u, 0x18c483ull, 0x0ull);
    {   /* 00a55254 ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x00a55257u, 3u, 0x5e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x5u);  /* 00a55257 SHL ECX,0x5 */
    s3_instruction(c, 0x00a5525au, 7u, 0x12530c9c88ull, 0x0ull);
    wr8((c->r[4] + c->r[1] + 0x1253u), (uint8_t)((uint8_t)c->r[3]));  /* 00a5525a MOV byte ptr [ESP + ECX*0x1 + 0x1253],BL */
    s3_instruction(c, 0x00a55261u, 4u, 0x3024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x30u));  /* 00a55261 MOV EAX,dword ptr [ESP + 0x30] */
    s3_instruction(c, 0x00a55265u, 1u, 0x40ull, 0x0ull);
    {   /* 00a55265 INC EAX */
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
    s3_instruction(c, 0x00a55266u, 5u, 0x803dull, 0x0ull);
    {   /* 00a55266 CMP EAX,0x80 */
        uint32_t a_ = c->r[0], b_ = 0x80u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5526bu, 4u, 0x30244489ull, 0x0ull);
    wr32((c->r[4] + 0x30u), (uint32_t)(c->r[0]));  /* 00a5526b MOV dword ptr [ESP + 0x30],EAX */
    s3_instruction(c, 0x00a5526fu, 6u, 0x9608d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a55bd5; }  /* 00a5526f JGE 0xa55bd5 */
    s3_instruction(c, 0x00a55275u, 6u, 0xbe364c158bull, 0x0ull);
    c->r[2] = rd32(0xbe364cu);  /* 00a55275 MOV EDX,dword ptr [0xbe364c] */
    s3_instruction(c, 0x00a5527bu, 2u, 0x1f6aull, 0x0ull);
    {   /* 00a5527b PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5527du, 4u, 0x38845489ull, 0x0ull);
    wr32((c->r[4] + c->r[0] * 4u + 0x38u), (uint32_t)(c->r[2]));  /* 00a5527d MOV dword ptr [ESP + EAX*0x4 + 0x38],EDX */
    s3_instruction(c, 0x00a55281u, 4u, 0x3424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x34u));  /* 00a55281 MOV EAX,dword ptr [ESP + 0x34] */
    s3_instruction(c, 0x00a55285u, 3u, 0x5e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 00a55285 SHL EAX,0x5 */
    s3_instruction(c, 0x00a55288u, 5u, 0xbe364068ull, 0x0ull);
    {   /* 00a55288 PUSH 0xbe3640 */
        uint32_t v_ = 0xbe3640u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5528du, 7u, 0x23c048c8dull, 0x0ull);
    c->r[1] = (c->r[4] + c->r[0] + 0x23cu);  /* 00a5528d LEA ECX,dword ptr [ESP + EAX*0x1 + 0x23c] */
    s3_instruction(c, 0x00a55294u, 1u, 0x51ull, 0x0ull);
    {   /* 00a55294 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55295u, 5u, 0xd426e8ull, 0x0ull);
    {   /* 00a55295 CALL 0xa626c0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5529au);
        recomp_call(c, 0xa626c0u);
    }
    s3_verify_return(c, 0x00a5529au);
    s3_instruction(c, 0x00a5529au, 4u, 0x3c24548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x3cu));  /* 00a5529a MOV EDX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00a5529eu, 2u, 0x1f6aull, 0x0ull);
    {   /* 00a5529e PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a552a0u, 3u, 0x5e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x5u);  /* 00a552a0 SHL EDX,0x5 */
    s3_instruction(c, 0x00a552a3u, 5u, 0xbe366868ull, 0x0ull);
    {   /* 00a552a3 PUSH 0xbe3668 */
        uint32_t v_ = 0xbe3668u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a552a8u, 7u, 0x267149c88ull, 0x0ull);
    wr8((c->r[4] + c->r[2] + 0x267u), (uint8_t)((uint8_t)c->r[3]));  /* 00a552a8 MOV byte ptr [ESP + EDX*0x1 + 0x267],BL */
    s3_instruction(c, 0x00a552afu, 4u, 0x4424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x44u));  /* 00a552af MOV EAX,dword ptr [ESP + 0x44] */
    s3_instruction(c, 0x00a552b3u, 3u, 0x5e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 00a552b3 SHL EAX,0x5 */
    s3_instruction(c, 0x00a552b6u, 7u, 0x1248048c8dull, 0x0ull);
    c->r[1] = (c->r[4] + c->r[0] + 0x1248u);  /* 00a552b6 LEA ECX,dword ptr [ESP + EAX*0x1 + 0x1248] */
    s3_instruction(c, 0x00a552bdu, 1u, 0x51ull, 0x0ull);
    {   /* 00a552bd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a552beu, 5u, 0xd3fde8ull, 0x0ull);
    {   /* 00a552be CALL 0xa626c0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa552c3u);
        recomp_call(c, 0xa626c0u);
    }
    s3_verify_return(c, 0x00a552c3u);
    s3_instruction(c, 0x00a552c3u, 4u, 0x4824548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x48u));  /* 00a552c3 MOV EDX,dword ptr [ESP + 0x48] */
    s3_instruction(c, 0x00a552c7u, 3u, 0x18c483ull, 0x0ull);
    {   /* 00a552c7 ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x00a552cau, 3u, 0x5e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x5u);  /* 00a552ca SHL EDX,0x5 */
    s3_instruction(c, 0x00a552cdu, 7u, 0x1253149c88ull, 0x0ull);
    wr8((c->r[4] + c->r[2] + 0x1253u), (uint8_t)((uint8_t)c->r[3]));  /* 00a552cd MOV byte ptr [ESP + EDX*0x1 + 0x1253],BL */
    s3_instruction(c, 0x00a552d4u, 4u, 0x3024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x30u));  /* 00a552d4 MOV EAX,dword ptr [ESP + 0x30] */
    s3_instruction(c, 0x00a552d8u, 1u, 0x40ull, 0x0ull);
    {   /* 00a552d8 INC EAX */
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
    s3_instruction(c, 0x00a552d9u, 5u, 0x803dull, 0x0ull);
    {   /* 00a552d9 CMP EAX,0x80 */
        uint32_t a_ = c->r[0], b_ = 0x80u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a552deu, 4u, 0x30244489ull, 0x0ull);
    wr32((c->r[4] + 0x30u), (uint32_t)(c->r[0]));  /* 00a552de MOV dword ptr [ESP + 0x30],EAX */
    s3_instruction(c, 0x00a552e2u, 6u, 0x8ed8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a55bd5; }  /* 00a552e2 JGE 0xa55bd5 */
    s3_instruction(c, 0x00a552e8u, 6u, 0xbe36380d8bull, 0x0ull);
    c->r[1] = rd32(0xbe3638u);  /* 00a552e8 MOV ECX,dword ptr [0xbe3638] */
    s3_instruction(c, 0x00a552eeu, 2u, 0x1f6aull, 0x0ull);
    {   /* 00a552ee PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a552f0u, 4u, 0x38844c89ull, 0x0ull);
    wr32((c->r[4] + c->r[0] * 4u + 0x38u), (uint32_t)(c->r[1]));  /* 00a552f0 MOV dword ptr [ESP + EAX*0x4 + 0x38],ECX */
    s3_instruction(c, 0x00a552f4u, 4u, 0x3424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x34u));  /* 00a552f4 MOV EDX,dword ptr [ESP + 0x34] */
    s3_instruction(c, 0x00a552f8u, 3u, 0x5e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x5u);  /* 00a552f8 SHL EDX,0x5 */
    s3_instruction(c, 0x00a552fbu, 5u, 0xbe362868ull, 0x0ull);
    {   /* 00a552fb PUSH 0xbe3628 */
        uint32_t v_ = 0xbe3628u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55300u, 7u, 0x23c14848dull, 0x0ull);
    c->r[0] = (c->r[4] + c->r[2] + 0x23cu);  /* 00a55300 LEA EAX,dword ptr [ESP + EDX*0x1 + 0x23c] */
    s3_instruction(c, 0x00a55307u, 1u, 0x50ull, 0x0ull);
    {   /* 00a55307 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55308u, 5u, 0xd3b3e8ull, 0x0ull);
    {   /* 00a55308 CALL 0xa626c0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5530du);
        recomp_call(c, 0xa626c0u);
    }
    s3_verify_return(c, 0x00a5530du);
    s3_instruction(c, 0x00a5530du, 4u, 0x3c244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x3cu));  /* 00a5530d MOV ECX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00a55311u, 2u, 0x1f6aull, 0x0ull);
    {   /* 00a55311 PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55313u, 3u, 0x5e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x5u);  /* 00a55313 SHL ECX,0x5 */
    s3_instruction(c, 0x00a55316u, 5u, 0xbe362468ull, 0x0ull);
    {   /* 00a55316 PUSH 0xbe3624 */
        uint32_t v_ = 0xbe3624u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5531bu, 7u, 0x2670c9c88ull, 0x0ull);
    wr8((c->r[4] + c->r[1] + 0x267u), (uint8_t)((uint8_t)c->r[3]));  /* 00a5531b MOV byte ptr [ESP + ECX*0x1 + 0x267],BL */
    s3_instruction(c, 0x00a55322u, 4u, 0x4424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x44u));  /* 00a55322 MOV EDX,dword ptr [ESP + 0x44] */
    s3_instruction(c, 0x00a55326u, 3u, 0x5e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x5u);  /* 00a55326 SHL EDX,0x5 */
    s3_instruction(c, 0x00a55329u, 7u, 0x124814848dull, 0x0ull);
    c->r[0] = (c->r[4] + c->r[2] + 0x1248u);  /* 00a55329 LEA EAX,dword ptr [ESP + EDX*0x1 + 0x1248] */
    s3_instruction(c, 0x00a55330u, 1u, 0x50ull, 0x0ull);
    {   /* 00a55330 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55331u, 5u, 0xd38ae8ull, 0x0ull);
    {   /* 00a55331 CALL 0xa626c0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa55336u);
        recomp_call(c, 0xa626c0u);
    }
    s3_verify_return(c, 0x00a55336u);
    s3_instruction(c, 0x00a55336u, 4u, 0x48244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x48u));  /* 00a55336 MOV ECX,dword ptr [ESP + 0x48] */
    s3_instruction(c, 0x00a5533au, 3u, 0x18c483ull, 0x0ull);
    {   /* 00a5533a ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x00a5533du, 3u, 0x5e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x5u);  /* 00a5533d SHL ECX,0x5 */
    s3_instruction(c, 0x00a55340u, 7u, 0x12530c9c88ull, 0x0ull);
    wr8((c->r[4] + c->r[1] + 0x1253u), (uint8_t)((uint8_t)c->r[3]));  /* 00a55340 MOV byte ptr [ESP + ECX*0x1 + 0x1253],BL */
    s3_instruction(c, 0x00a55347u, 4u, 0x3024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x30u));  /* 00a55347 MOV EAX,dword ptr [ESP + 0x30] */
    s3_instruction(c, 0x00a5534bu, 1u, 0x40ull, 0x0ull);
    {   /* 00a5534b INC EAX */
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
    s3_instruction(c, 0x00a5534cu, 5u, 0x803dull, 0x0ull);
    {   /* 00a5534c CMP EAX,0x80 */
        uint32_t a_ = c->r[0], b_ = 0x80u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a55351u, 4u, 0x30244489ull, 0x0ull);
    wr32((c->r[4] + 0x30u), (uint32_t)(c->r[0]));  /* 00a55351 MOV dword ptr [ESP + 0x30],EAX */
    s3_instruction(c, 0x00a55355u, 6u, 0x87a8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a55bd5; }  /* 00a55355 JGE 0xa55bd5 */
    s3_instruction(c, 0x00a5535bu, 6u, 0xbe3638158bull, 0x0ull);
    c->r[2] = rd32(0xbe3638u);  /* 00a5535b MOV EDX,dword ptr [0xbe3638] */
    s3_instruction(c, 0x00a55361u, 2u, 0x1f6aull, 0x0ull);
    {   /* 00a55361 PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55363u, 4u, 0x38845489ull, 0x0ull);
    wr32((c->r[4] + c->r[0] * 4u + 0x38u), (uint32_t)(c->r[2]));  /* 00a55363 MOV dword ptr [ESP + EAX*0x4 + 0x38],EDX */
    s3_instruction(c, 0x00a55367u, 4u, 0x3424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x34u));  /* 00a55367 MOV EAX,dword ptr [ESP + 0x34] */
    s3_instruction(c, 0x00a5536bu, 3u, 0x5e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 00a5536b SHL EAX,0x5 */
    s3_instruction(c, 0x00a5536eu, 5u, 0xbe361068ull, 0x0ull);
    {   /* 00a5536e PUSH 0xbe3610 */
        uint32_t v_ = 0xbe3610u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55373u, 7u, 0x23c048c8dull, 0x0ull);
    c->r[1] = (c->r[4] + c->r[0] + 0x23cu);  /* 00a55373 LEA ECX,dword ptr [ESP + EAX*0x1 + 0x23c] */
    s3_instruction(c, 0x00a5537au, 1u, 0x51ull, 0x0ull);
    {   /* 00a5537a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5537bu, 5u, 0xd340e8ull, 0x0ull);
    {   /* 00a5537b CALL 0xa626c0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa55380u);
        recomp_call(c, 0xa626c0u);
    }
    s3_verify_return(c, 0x00a55380u);
    s3_instruction(c, 0x00a55380u, 4u, 0x3c24548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x3cu));  /* 00a55380 MOV EDX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00a55384u, 2u, 0x1f6aull, 0x0ull);
    {   /* 00a55384 PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55386u, 3u, 0x5e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x5u);  /* 00a55386 SHL EDX,0x5 */
    s3_instruction(c, 0x00a55389u, 5u, 0xbe362468ull, 0x0ull);
    {   /* 00a55389 PUSH 0xbe3624 */
        uint32_t v_ = 0xbe3624u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5538eu, 7u, 0x267149c88ull, 0x0ull);
    wr8((c->r[4] + c->r[2] + 0x267u), (uint8_t)((uint8_t)c->r[3]));  /* 00a5538e MOV byte ptr [ESP + EDX*0x1 + 0x267],BL */
    s3_instruction(c, 0x00a55395u, 4u, 0x4424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x44u));  /* 00a55395 MOV EAX,dword ptr [ESP + 0x44] */
    s3_instruction(c, 0x00a55399u, 3u, 0x5e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 00a55399 SHL EAX,0x5 */
    s3_instruction(c, 0x00a5539cu, 7u, 0x1248048c8dull, 0x0ull);
    c->r[1] = (c->r[4] + c->r[0] + 0x1248u);  /* 00a5539c LEA ECX,dword ptr [ESP + EAX*0x1 + 0x1248] */
    s3_instruction(c, 0x00a553a3u, 1u, 0x51ull, 0x0ull);
    {   /* 00a553a3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a553a4u, 5u, 0xd317e8ull, 0x0ull);
    {   /* 00a553a4 CALL 0xa626c0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa553a9u);
        recomp_call(c, 0xa626c0u);
    }
    s3_verify_return(c, 0x00a553a9u);
    s3_instruction(c, 0x00a553a9u, 4u, 0x4824548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x48u));  /* 00a553a9 MOV EDX,dword ptr [ESP + 0x48] */
    s3_instruction(c, 0x00a553adu, 3u, 0x18c483ull, 0x0ull);
    {   /* 00a553ad ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x00a553b0u, 3u, 0x5e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x5u);  /* 00a553b0 SHL EDX,0x5 */
    s3_instruction(c, 0x00a553b3u, 7u, 0x1253149c88ull, 0x0ull);
    wr8((c->r[4] + c->r[2] + 0x1253u), (uint8_t)((uint8_t)c->r[3]));  /* 00a553b3 MOV byte ptr [ESP + EDX*0x1 + 0x1253],BL */
    s3_instruction(c, 0x00a553bau, 4u, 0x3024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x30u));  /* 00a553ba MOV EAX,dword ptr [ESP + 0x30] */
    s3_instruction(c, 0x00a553beu, 1u, 0x40ull, 0x0ull);
    {   /* 00a553be INC EAX */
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
    s3_instruction(c, 0x00a553bfu, 5u, 0x803dull, 0x0ull);
    {   /* 00a553bf CMP EAX,0x80 */
        uint32_t a_ = c->r[0], b_ = 0x80u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a553c4u, 4u, 0x30244489ull, 0x0ull);
    wr32((c->r[4] + 0x30u), (uint32_t)(c->r[0]));  /* 00a553c4 MOV dword ptr [ESP + 0x30],EAX */
    s3_instruction(c, 0x00a553c8u, 6u, 0x8078d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a55bd5; }  /* 00a553c8 JGE 0xa55bd5 */
    s3_instruction(c, 0x00a553ceu, 6u, 0xbe36080d8bull, 0x0ull);
    c->r[1] = rd32(0xbe3608u);  /* 00a553ce MOV ECX,dword ptr [0xbe3608] */
    s3_instruction(c, 0x00a553d4u, 2u, 0x1f6aull, 0x0ull);
    {   /* 00a553d4 PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a553d6u, 4u, 0x38844c89ull, 0x0ull);
    wr32((c->r[4] + c->r[0] * 4u + 0x38u), (uint32_t)(c->r[1]));  /* 00a553d6 MOV dword ptr [ESP + EAX*0x4 + 0x38],ECX */
    s3_instruction(c, 0x00a553dau, 4u, 0x3424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x34u));  /* 00a553da MOV EDX,dword ptr [ESP + 0x34] */
    s3_instruction(c, 0x00a553deu, 3u, 0x5e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x5u);  /* 00a553de SHL EDX,0x5 */
    s3_instruction(c, 0x00a553e1u, 5u, 0xbe35f868ull, 0x0ull);
    {   /* 00a553e1 PUSH 0xbe35f8 */
        uint32_t v_ = 0xbe35f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a553e6u, 7u, 0x23c14848dull, 0x0ull);
    c->r[0] = (c->r[4] + c->r[2] + 0x23cu);  /* 00a553e6 LEA EAX,dword ptr [ESP + EDX*0x1 + 0x23c] */
    s3_instruction(c, 0x00a553edu, 1u, 0x50ull, 0x0ull);
    {   /* 00a553ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a553eeu, 5u, 0xd2cde8ull, 0x0ull);
    {   /* 00a553ee CALL 0xa626c0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa553f3u);
        recomp_call(c, 0xa626c0u);
    }
    s3_verify_return(c, 0x00a553f3u);
    s3_instruction(c, 0x00a553f3u, 4u, 0x3c244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x3cu));  /* 00a553f3 MOV ECX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00a553f7u, 2u, 0x1f6aull, 0x0ull);
    {   /* 00a553f7 PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a553f9u, 3u, 0x5e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x5u);  /* 00a553f9 SHL ECX,0x5 */
    s3_instruction(c, 0x00a553fcu, 5u, 0xbe35f068ull, 0x0ull);
    {   /* 00a553fc PUSH 0xbe35f0 */
        uint32_t v_ = 0xbe35f0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55401u, 7u, 0x2670c9c88ull, 0x0ull);
    wr8((c->r[4] + c->r[1] + 0x267u), (uint8_t)((uint8_t)c->r[3]));  /* 00a55401 MOV byte ptr [ESP + ECX*0x1 + 0x267],BL */
    s3_instruction(c, 0x00a55408u, 4u, 0x4424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x44u));  /* 00a55408 MOV EDX,dword ptr [ESP + 0x44] */
    s3_instruction(c, 0x00a5540cu, 3u, 0x5e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x5u);  /* 00a5540c SHL EDX,0x5 */
    s3_instruction(c, 0x00a5540fu, 7u, 0x124814848dull, 0x0ull);
    c->r[0] = (c->r[4] + c->r[2] + 0x1248u);  /* 00a5540f LEA EAX,dword ptr [ESP + EDX*0x1 + 0x1248] */
    s3_instruction(c, 0x00a55416u, 1u, 0x50ull, 0x0ull);
    {   /* 00a55416 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55417u, 5u, 0xd2a4e8ull, 0x0ull);
    {   /* 00a55417 CALL 0xa626c0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5541cu);
        recomp_call(c, 0xa626c0u);
    }
    s3_verify_return(c, 0x00a5541cu);
    s3_instruction(c, 0x00a5541cu, 4u, 0x48244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x48u));  /* 00a5541c MOV ECX,dword ptr [ESP + 0x48] */
    s3_instruction(c, 0x00a55420u, 3u, 0x18c483ull, 0x0ull);
    {   /* 00a55420 ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x00a55423u, 3u, 0x5e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x5u);  /* 00a55423 SHL ECX,0x5 */
    s3_instruction(c, 0x00a55426u, 7u, 0x12530c9c88ull, 0x0ull);
    wr8((c->r[4] + c->r[1] + 0x1253u), (uint8_t)((uint8_t)c->r[3]));  /* 00a55426 MOV byte ptr [ESP + ECX*0x1 + 0x1253],BL */
    s3_instruction(c, 0x00a5542du, 4u, 0x3024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x30u));  /* 00a5542d MOV EAX,dword ptr [ESP + 0x30] */
    s3_instruction(c, 0x00a55431u, 1u, 0x40ull, 0x0ull);
    {   /* 00a55431 INC EAX */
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
    s3_instruction(c, 0x00a55432u, 5u, 0x803dull, 0x0ull);
    {   /* 00a55432 CMP EAX,0x80 */
        uint32_t a_ = c->r[0], b_ = 0x80u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a55437u, 4u, 0x30244489ull, 0x0ull);
    wr32((c->r[4] + 0x30u), (uint32_t)(c->r[0]));  /* 00a55437 MOV dword ptr [ESP + 0x30],EAX */
    s3_instruction(c, 0x00a5543bu, 6u, 0x7948d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a55bd5; }  /* 00a5543b JGE 0xa55bd5 */
    s3_instruction(c, 0x00a55441u, 6u, 0xbe35e8158bull, 0x0ull);
    c->r[2] = rd32(0xbe35e8u);  /* 00a55441 MOV EDX,dword ptr [0xbe35e8] */
    s3_instruction(c, 0x00a55447u, 2u, 0x1f6aull, 0x0ull);
    {   /* 00a55447 PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55449u, 4u, 0x38845489ull, 0x0ull);
    wr32((c->r[4] + c->r[0] * 4u + 0x38u), (uint32_t)(c->r[2]));  /* 00a55449 MOV dword ptr [ESP + EAX*0x4 + 0x38],EDX */
    s3_instruction(c, 0x00a5544du, 4u, 0x3424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x34u));  /* 00a5544d MOV EAX,dword ptr [ESP + 0x34] */
    s3_instruction(c, 0x00a55451u, 3u, 0x5e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 00a55451 SHL EAX,0x5 */
    s3_instruction(c, 0x00a55454u, 5u, 0xbe35d868ull, 0x0ull);
    {   /* 00a55454 PUSH 0xbe35d8 */
        uint32_t v_ = 0xbe35d8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55459u, 7u, 0x23c048c8dull, 0x0ull);
    c->r[1] = (c->r[4] + c->r[0] + 0x23cu);  /* 00a55459 LEA ECX,dword ptr [ESP + EAX*0x1 + 0x23c] */
    s3_instruction(c, 0x00a55460u, 1u, 0x51ull, 0x0ull);
    {   /* 00a55460 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55461u, 5u, 0xd25ae8ull, 0x0ull);
    {   /* 00a55461 CALL 0xa626c0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa55466u);
        recomp_call(c, 0xa626c0u);
    }
    s3_verify_return(c, 0x00a55466u);
    s3_instruction(c, 0x00a55466u, 4u, 0x3c24548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x3cu));  /* 00a55466 MOV EDX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00a5546au, 2u, 0x1f6aull, 0x0ull);
    {   /* 00a5546a PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5546cu, 3u, 0x5e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x5u);  /* 00a5546c SHL EDX,0x5 */
    s3_instruction(c, 0x00a5546fu, 5u, 0xbe35cc68ull, 0x0ull);
    {   /* 00a5546f PUSH 0xbe35cc */
        uint32_t v_ = 0xbe35ccu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55474u, 7u, 0x267149c88ull, 0x0ull);
    wr8((c->r[4] + c->r[2] + 0x267u), (uint8_t)((uint8_t)c->r[3]));  /* 00a55474 MOV byte ptr [ESP + EDX*0x1 + 0x267],BL */
    s3_instruction(c, 0x00a5547bu, 4u, 0x4424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x44u));  /* 00a5547b MOV EAX,dword ptr [ESP + 0x44] */
    s3_instruction(c, 0x00a5547fu, 3u, 0x5e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 00a5547f SHL EAX,0x5 */
    s3_instruction(c, 0x00a55482u, 7u, 0x1248048c8dull, 0x0ull);
    c->r[1] = (c->r[4] + c->r[0] + 0x1248u);  /* 00a55482 LEA ECX,dword ptr [ESP + EAX*0x1 + 0x1248] */
    s3_instruction(c, 0x00a55489u, 1u, 0x51ull, 0x0ull);
    {   /* 00a55489 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5548au, 5u, 0xd231e8ull, 0x0ull);
    {   /* 00a5548a CALL 0xa626c0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5548fu);
        recomp_call(c, 0xa626c0u);
    }
    s3_verify_return(c, 0x00a5548fu);
    s3_instruction(c, 0x00a5548fu, 4u, 0x4824548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x48u));  /* 00a5548f MOV EDX,dword ptr [ESP + 0x48] */
    s3_instruction(c, 0x00a55493u, 3u, 0x18c483ull, 0x0ull);
    {   /* 00a55493 ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x00a55496u, 3u, 0x5e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x5u);  /* 00a55496 SHL EDX,0x5 */
    s3_instruction(c, 0x00a55499u, 7u, 0x1253149c88ull, 0x0ull);
    wr8((c->r[4] + c->r[2] + 0x1253u), (uint8_t)((uint8_t)c->r[3]));  /* 00a55499 MOV byte ptr [ESP + EDX*0x1 + 0x1253],BL */
    s3_instruction(c, 0x00a554a0u, 4u, 0x3024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x30u));  /* 00a554a0 MOV EAX,dword ptr [ESP + 0x30] */
    s3_instruction(c, 0x00a554a4u, 1u, 0x40ull, 0x0ull);
    {   /* 00a554a4 INC EAX */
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
    s3_instruction(c, 0x00a554a5u, 5u, 0x803dull, 0x0ull);
    {   /* 00a554a5 CMP EAX,0x80 */
        uint32_t a_ = c->r[0], b_ = 0x80u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a554aau, 4u, 0x30244489ull, 0x0ull);
    wr32((c->r[4] + 0x30u), (uint32_t)(c->r[0]));  /* 00a554aa MOV dword ptr [ESP + 0x30],EAX */
    s3_instruction(c, 0x00a554aeu, 6u, 0x7218d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a55bd5; }  /* 00a554ae JGE 0xa55bd5 */
    s3_instruction(c, 0x00a554b4u, 6u, 0xbe35c40d8bull, 0x0ull);
    c->r[1] = rd32(0xbe35c4u);  /* 00a554b4 MOV ECX,dword ptr [0xbe35c4] */
    s3_instruction(c, 0x00a554bau, 2u, 0x1f6aull, 0x0ull);
    {   /* 00a554ba PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a554bcu, 4u, 0x38844c89ull, 0x0ull);
    wr32((c->r[4] + c->r[0] * 4u + 0x38u), (uint32_t)(c->r[1]));  /* 00a554bc MOV dword ptr [ESP + EAX*0x4 + 0x38],ECX */
    s3_instruction(c, 0x00a554c0u, 4u, 0x3424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x34u));  /* 00a554c0 MOV EDX,dword ptr [ESP + 0x34] */
    s3_instruction(c, 0x00a554c4u, 3u, 0x5e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x5u);  /* 00a554c4 SHL EDX,0x5 */
    s3_instruction(c, 0x00a554c7u, 5u, 0xbe35b868ull, 0x0ull);
    {   /* 00a554c7 PUSH 0xbe35b8 */
        uint32_t v_ = 0xbe35b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a554ccu, 7u, 0x23c14848dull, 0x0ull);
    c->r[0] = (c->r[4] + c->r[2] + 0x23cu);  /* 00a554cc LEA EAX,dword ptr [ESP + EDX*0x1 + 0x23c] */
    s3_instruction(c, 0x00a554d3u, 1u, 0x50ull, 0x0ull);
    {   /* 00a554d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a554d4u, 5u, 0xd1e7e8ull, 0x0ull);
    {   /* 00a554d4 CALL 0xa626c0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa554d9u);
        recomp_call(c, 0xa626c0u);
    }
    s3_verify_return(c, 0x00a554d9u);
    s3_instruction(c, 0x00a554d9u, 4u, 0x3c244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x3cu));  /* 00a554d9 MOV ECX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00a554ddu, 2u, 0x1f6aull, 0x0ull);
    {   /* 00a554dd PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a554dfu, 3u, 0x5e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x5u);  /* 00a554df SHL ECX,0x5 */
    s3_instruction(c, 0x00a554e2u, 5u, 0xbe35ac68ull, 0x0ull);
    {   /* 00a554e2 PUSH 0xbe35ac */
        uint32_t v_ = 0xbe35acu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a554e7u, 7u, 0x2670c9c88ull, 0x0ull);
    wr8((c->r[4] + c->r[1] + 0x267u), (uint8_t)((uint8_t)c->r[3]));  /* 00a554e7 MOV byte ptr [ESP + ECX*0x1 + 0x267],BL */
    s3_instruction(c, 0x00a554eeu, 4u, 0x4424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x44u));  /* 00a554ee MOV EDX,dword ptr [ESP + 0x44] */
    s3_instruction(c, 0x00a554f2u, 3u, 0x5e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x5u);  /* 00a554f2 SHL EDX,0x5 */
    s3_instruction(c, 0x00a554f5u, 7u, 0x124814848dull, 0x0ull);
    c->r[0] = (c->r[4] + c->r[2] + 0x1248u);  /* 00a554f5 LEA EAX,dword ptr [ESP + EDX*0x1 + 0x1248] */
    s3_instruction(c, 0x00a554fcu, 1u, 0x50ull, 0x0ull);
    {   /* 00a554fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a554fdu, 5u, 0xd1bee8ull, 0x0ull);
    {   /* 00a554fd CALL 0xa626c0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa55502u);
        recomp_call(c, 0xa626c0u);
    }
    s3_verify_return(c, 0x00a55502u);
    s3_instruction(c, 0x00a55502u, 4u, 0x48244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x48u));  /* 00a55502 MOV ECX,dword ptr [ESP + 0x48] */
    s3_instruction(c, 0x00a55506u, 3u, 0x18c483ull, 0x0ull);
    {   /* 00a55506 ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x00a55509u, 3u, 0x5e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x5u);  /* 00a55509 SHL ECX,0x5 */
    s3_instruction(c, 0x00a5550cu, 7u, 0x12530c9c88ull, 0x0ull);
    wr8((c->r[4] + c->r[1] + 0x1253u), (uint8_t)((uint8_t)c->r[3]));  /* 00a5550c MOV byte ptr [ESP + ECX*0x1 + 0x1253],BL */
    s3_instruction(c, 0x00a55513u, 4u, 0x3024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x30u));  /* 00a55513 MOV EAX,dword ptr [ESP + 0x30] */
    s3_instruction(c, 0x00a55517u, 1u, 0x40ull, 0x0ull);
    {   /* 00a55517 INC EAX */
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
    s3_instruction(c, 0x00a55518u, 5u, 0x803dull, 0x0ull);
    {   /* 00a55518 CMP EAX,0x80 */
        uint32_t a_ = c->r[0], b_ = 0x80u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5551du, 4u, 0x30244489ull, 0x0ull);
    wr32((c->r[4] + 0x30u), (uint32_t)(c->r[0]));  /* 00a5551d MOV dword ptr [ESP + 0x30],EAX */
    s3_instruction(c, 0x00a55521u, 6u, 0x6ae8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a55bd5; }  /* 00a55521 JGE 0xa55bd5 */
    s3_instruction(c, 0x00a55527u, 6u, 0xbe35a4158bull, 0x0ull);
    c->r[2] = rd32(0xbe35a4u);  /* 00a55527 MOV EDX,dword ptr [0xbe35a4] */
    s3_instruction(c, 0x00a5552du, 2u, 0x1f6aull, 0x0ull);
    {   /* 00a5552d PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5552fu, 4u, 0x38845489ull, 0x0ull);
    wr32((c->r[4] + c->r[0] * 4u + 0x38u), (uint32_t)(c->r[2]));  /* 00a5552f MOV dword ptr [ESP + EAX*0x4 + 0x38],EDX */
    s3_instruction(c, 0x00a55533u, 4u, 0x3424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x34u));  /* 00a55533 MOV EAX,dword ptr [ESP + 0x34] */
    s3_instruction(c, 0x00a55537u, 3u, 0x5e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 00a55537 SHL EAX,0x5 */
    s3_instruction(c, 0x00a5553au, 5u, 0xbe359868ull, 0x0ull);
    {   /* 00a5553a PUSH 0xbe3598 */
        uint32_t v_ = 0xbe3598u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5553fu, 7u, 0x23c048c8dull, 0x0ull);
    c->r[1] = (c->r[4] + c->r[0] + 0x23cu);  /* 00a5553f LEA ECX,dword ptr [ESP + EAX*0x1 + 0x23c] */
    s3_instruction(c, 0x00a55546u, 1u, 0x51ull, 0x0ull);
    {   /* 00a55546 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55547u, 5u, 0xd174e8ull, 0x0ull);
    {   /* 00a55547 CALL 0xa626c0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5554cu);
        recomp_call(c, 0xa626c0u);
    }
    s3_verify_return(c, 0x00a5554cu);
    s3_instruction(c, 0x00a5554cu, 4u, 0x3c24548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x3cu));  /* 00a5554c MOV EDX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00a55550u, 2u, 0x1f6aull, 0x0ull);
    {   /* 00a55550 PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55552u, 3u, 0x5e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x5u);  /* 00a55552 SHL EDX,0x5 */
    s3_instruction(c, 0x00a55555u, 5u, 0xbe358c68ull, 0x0ull);
    {   /* 00a55555 PUSH 0xbe358c */
        uint32_t v_ = 0xbe358cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5555au, 7u, 0x267149c88ull, 0x0ull);
    wr8((c->r[4] + c->r[2] + 0x267u), (uint8_t)((uint8_t)c->r[3]));  /* 00a5555a MOV byte ptr [ESP + EDX*0x1 + 0x267],BL */
    s3_instruction(c, 0x00a55561u, 4u, 0x4424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x44u));  /* 00a55561 MOV EAX,dword ptr [ESP + 0x44] */
    s3_instruction(c, 0x00a55565u, 3u, 0x5e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 00a55565 SHL EAX,0x5 */
    s3_instruction(c, 0x00a55568u, 7u, 0x1248048c8dull, 0x0ull);
    c->r[1] = (c->r[4] + c->r[0] + 0x1248u);  /* 00a55568 LEA ECX,dword ptr [ESP + EAX*0x1 + 0x1248] */
    s3_instruction(c, 0x00a5556fu, 1u, 0x51ull, 0x0ull);
    {   /* 00a5556f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55570u, 5u, 0xd14be8ull, 0x0ull);
    {   /* 00a55570 CALL 0xa626c0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa55575u);
        recomp_call(c, 0xa626c0u);
    }
    s3_verify_return(c, 0x00a55575u);
    s3_instruction(c, 0x00a55575u, 4u, 0x4824548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x48u));  /* 00a55575 MOV EDX,dword ptr [ESP + 0x48] */
    s3_instruction(c, 0x00a55579u, 3u, 0x18c483ull, 0x0ull);
    {   /* 00a55579 ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x00a5557cu, 3u, 0x5e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x5u);  /* 00a5557c SHL EDX,0x5 */
    s3_instruction(c, 0x00a5557fu, 7u, 0x1253149c88ull, 0x0ull);
    wr8((c->r[4] + c->r[2] + 0x1253u), (uint8_t)((uint8_t)c->r[3]));  /* 00a5557f MOV byte ptr [ESP + EDX*0x1 + 0x1253],BL */
    s3_instruction(c, 0x00a55586u, 4u, 0x3024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x30u));  /* 00a55586 MOV EAX,dword ptr [ESP + 0x30] */
    s3_instruction(c, 0x00a5558au, 1u, 0x40ull, 0x0ull);
    {   /* 00a5558a INC EAX */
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
    s3_instruction(c, 0x00a5558bu, 5u, 0x803dull, 0x0ull);
    {   /* 00a5558b CMP EAX,0x80 */
        uint32_t a_ = c->r[0], b_ = 0x80u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a55590u, 4u, 0x30244489ull, 0x0ull);
    wr32((c->r[4] + 0x30u), (uint32_t)(c->r[0]));  /* 00a55590 MOV dword ptr [ESP + 0x30],EAX */
    s3_instruction(c, 0x00a55594u, 6u, 0x63b8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a55bd5; }  /* 00a55594 JGE 0xa55bd5 */
    s3_instruction(c, 0x00a5559au, 6u, 0xbe35840d8bull, 0x0ull);
    c->r[1] = rd32(0xbe3584u);  /* 00a5559a MOV ECX,dword ptr [0xbe3584] */
    s3_instruction(c, 0x00a555a0u, 2u, 0x1f6aull, 0x0ull);
    {   /* 00a555a0 PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a555a2u, 4u, 0x38844c89ull, 0x0ull);
    wr32((c->r[4] + c->r[0] * 4u + 0x38u), (uint32_t)(c->r[1]));  /* 00a555a2 MOV dword ptr [ESP + EAX*0x4 + 0x38],ECX */
    s3_instruction(c, 0x00a555a6u, 4u, 0x3424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x34u));  /* 00a555a6 MOV EDX,dword ptr [ESP + 0x34] */
    s3_instruction(c, 0x00a555aau, 3u, 0x5e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x5u);  /* 00a555aa SHL EDX,0x5 */
    s3_instruction(c, 0x00a555adu, 5u, 0xbe36cc68ull, 0x0ull);
    {   /* 00a555ad PUSH 0xbe36cc */
        uint32_t v_ = 0xbe36ccu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a555b2u, 7u, 0x23c14848dull, 0x0ull);
    c->r[0] = (c->r[4] + c->r[2] + 0x23cu);  /* 00a555b2 LEA EAX,dword ptr [ESP + EDX*0x1 + 0x23c] */
    s3_instruction(c, 0x00a555b9u, 1u, 0x50ull, 0x0ull);
    {   /* 00a555b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a555bau, 5u, 0xd101e8ull, 0x0ull);
    {   /* 00a555ba CALL 0xa626c0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa555bfu);
        recomp_call(c, 0xa626c0u);
    }
    s3_verify_return(c, 0x00a555bfu);
    s3_instruction(c, 0x00a555bfu, 4u, 0x3c244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x3cu));  /* 00a555bf MOV ECX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00a555c3u, 2u, 0x1f6aull, 0x0ull);
    {   /* 00a555c3 PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a555c5u, 3u, 0x5e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x5u);  /* 00a555c5 SHL ECX,0x5 */
    s3_instruction(c, 0x00a555c8u, 5u, 0xbe357868ull, 0x0ull);
    {   /* 00a555c8 PUSH 0xbe3578 */
        uint32_t v_ = 0xbe3578u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a555cdu, 7u, 0x2670c9c88ull, 0x0ull);
    wr8((c->r[4] + c->r[1] + 0x267u), (uint8_t)((uint8_t)c->r[3]));  /* 00a555cd MOV byte ptr [ESP + ECX*0x1 + 0x267],BL */
    s3_instruction(c, 0x00a555d4u, 4u, 0x4424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x44u));  /* 00a555d4 MOV EDX,dword ptr [ESP + 0x44] */
    s3_instruction(c, 0x00a555d8u, 3u, 0x5e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x5u);  /* 00a555d8 SHL EDX,0x5 */
    s3_instruction(c, 0x00a555dbu, 7u, 0x124814848dull, 0x0ull);
    c->r[0] = (c->r[4] + c->r[2] + 0x1248u);  /* 00a555db LEA EAX,dword ptr [ESP + EDX*0x1 + 0x1248] */
    s3_instruction(c, 0x00a555e2u, 1u, 0x50ull, 0x0ull);
    {   /* 00a555e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a555e3u, 5u, 0xd0d8e8ull, 0x0ull);
    {   /* 00a555e3 CALL 0xa626c0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa555e8u);
        recomp_call(c, 0xa626c0u);
    }
    s3_verify_return(c, 0x00a555e8u);
    s3_instruction(c, 0x00a555e8u, 4u, 0x48244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x48u));  /* 00a555e8 MOV ECX,dword ptr [ESP + 0x48] */
    s3_instruction(c, 0x00a555ecu, 3u, 0x18c483ull, 0x0ull);
    {   /* 00a555ec ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x00a555efu, 3u, 0x5e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x5u);  /* 00a555ef SHL ECX,0x5 */
    s3_instruction(c, 0x00a555f2u, 7u, 0x12530c9c88ull, 0x0ull);
    wr8((c->r[4] + c->r[1] + 0x1253u), (uint8_t)((uint8_t)c->r[3]));  /* 00a555f2 MOV byte ptr [ESP + ECX*0x1 + 0x1253],BL */
    s3_instruction(c, 0x00a555f9u, 4u, 0x3024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x30u));  /* 00a555f9 MOV EAX,dword ptr [ESP + 0x30] */
    s3_instruction(c, 0x00a555fdu, 1u, 0x40ull, 0x0ull);
    {   /* 00a555fd INC EAX */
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
    s3_instruction(c, 0x00a555feu, 5u, 0x803dull, 0x0ull);
    {   /* 00a555fe CMP EAX,0x80 */
        uint32_t a_ = c->r[0], b_ = 0x80u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a55603u, 4u, 0x30244489ull, 0x0ull);
    wr32((c->r[4] + 0x30u), (uint32_t)(c->r[0]));  /* 00a55603 MOV dword ptr [ESP + 0x30],EAX */
    s3_instruction(c, 0x00a55607u, 6u, 0x5c88d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a55bd5; }  /* 00a55607 JGE 0xa55bd5 */
    s3_instruction(c, 0x00a5560du, 6u, 0xbe3570158bull, 0x0ull);
    c->r[2] = rd32(0xbe3570u);  /* 00a5560d MOV EDX,dword ptr [0xbe3570] */
    s3_instruction(c, 0x00a55613u, 2u, 0x1f6aull, 0x0ull);
    {   /* 00a55613 PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55615u, 4u, 0x38845489ull, 0x0ull);
    wr32((c->r[4] + c->r[0] * 4u + 0x38u), (uint32_t)(c->r[2]));  /* 00a55615 MOV dword ptr [ESP + EAX*0x4 + 0x38],EDX */
    s3_instruction(c, 0x00a55619u, 4u, 0x3424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x34u));  /* 00a55619 MOV EAX,dword ptr [ESP + 0x34] */
    s3_instruction(c, 0x00a5561du, 3u, 0x5e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 00a5561d SHL EAX,0x5 */
    s3_instruction(c, 0x00a55620u, 5u, 0xbe356468ull, 0x0ull);
    {   /* 00a55620 PUSH 0xbe3564 */
        uint32_t v_ = 0xbe3564u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55625u, 7u, 0x23c048c8dull, 0x0ull);
    c->r[1] = (c->r[4] + c->r[0] + 0x23cu);  /* 00a55625 LEA ECX,dword ptr [ESP + EAX*0x1 + 0x23c] */
    s3_instruction(c, 0x00a5562cu, 1u, 0x51ull, 0x0ull);
    {   /* 00a5562c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5562du, 5u, 0xd08ee8ull, 0x0ull);
    {   /* 00a5562d CALL 0xa626c0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa55632u);
        recomp_call(c, 0xa626c0u);
    }
    s3_verify_return(c, 0x00a55632u);
    s3_instruction(c, 0x00a55632u, 4u, 0x3c24548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x3cu));  /* 00a55632 MOV EDX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00a55636u, 2u, 0x1f6aull, 0x0ull);
    {   /* 00a55636 PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55638u, 3u, 0x5e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x5u);  /* 00a55638 SHL EDX,0x5 */
    s3_instruction(c, 0x00a5563bu, 5u, 0xbe355868ull, 0x0ull);
    {   /* 00a5563b PUSH 0xbe3558 */
        uint32_t v_ = 0xbe3558u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55640u, 7u, 0x267149c88ull, 0x0ull);
    wr8((c->r[4] + c->r[2] + 0x267u), (uint8_t)((uint8_t)c->r[3]));  /* 00a55640 MOV byte ptr [ESP + EDX*0x1 + 0x267],BL */
    s3_instruction(c, 0x00a55647u, 4u, 0x4424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x44u));  /* 00a55647 MOV EAX,dword ptr [ESP + 0x44] */
    s3_instruction(c, 0x00a5564bu, 3u, 0x5e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 00a5564b SHL EAX,0x5 */
    s3_instruction(c, 0x00a5564eu, 7u, 0x1248048c8dull, 0x0ull);
    c->r[1] = (c->r[4] + c->r[0] + 0x1248u);  /* 00a5564e LEA ECX,dword ptr [ESP + EAX*0x1 + 0x1248] */
    s3_instruction(c, 0x00a55655u, 1u, 0x51ull, 0x0ull);
    {   /* 00a55655 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55656u, 5u, 0xd065e8ull, 0x0ull);
    {   /* 00a55656 CALL 0xa626c0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5565bu);
        recomp_call(c, 0xa626c0u);
    }
    s3_verify_return(c, 0x00a5565bu);
    s3_instruction(c, 0x00a5565bu, 4u, 0x4824548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x48u));  /* 00a5565b MOV EDX,dword ptr [ESP + 0x48] */
    s3_instruction(c, 0x00a5565fu, 3u, 0x18c483ull, 0x0ull);
    {   /* 00a5565f ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x00a55662u, 3u, 0x5e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x5u);  /* 00a55662 SHL EDX,0x5 */
    s3_instruction(c, 0x00a55665u, 7u, 0x1253149c88ull, 0x0ull);
    wr8((c->r[4] + c->r[2] + 0x1253u), (uint8_t)((uint8_t)c->r[3]));  /* 00a55665 MOV byte ptr [ESP + EDX*0x1 + 0x1253],BL */
    s3_instruction(c, 0x00a5566cu, 4u, 0x3024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x30u));  /* 00a5566c MOV EAX,dword ptr [ESP + 0x30] */
    s3_instruction(c, 0x00a55670u, 1u, 0x40ull, 0x0ull);
    {   /* 00a55670 INC EAX */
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
    s3_instruction(c, 0x00a55671u, 5u, 0x803dull, 0x0ull);
    {   /* 00a55671 CMP EAX,0x80 */
        uint32_t a_ = c->r[0], b_ = 0x80u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a55676u, 4u, 0x30244489ull, 0x0ull);
    wr32((c->r[4] + 0x30u), (uint32_t)(c->r[0]));  /* 00a55676 MOV dword ptr [ESP + 0x30],EAX */
    s3_instruction(c, 0x00a5567au, 6u, 0x5558d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a55bd5; }  /* 00a5567a JGE 0xa55bd5 */
    s3_instruction(c, 0x00a55680u, 6u, 0xbe35500d8bull, 0x0ull);
    c->r[1] = rd32(0xbe3550u);  /* 00a55680 MOV ECX,dword ptr [0xbe3550] */
    s3_instruction(c, 0x00a55686u, 2u, 0x1f6aull, 0x0ull);
    {   /* 00a55686 PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55688u, 4u, 0x38844c89ull, 0x0ull);
    wr32((c->r[4] + c->r[0] * 4u + 0x38u), (uint32_t)(c->r[1]));  /* 00a55688 MOV dword ptr [ESP + EAX*0x4 + 0x38],ECX */
    s3_instruction(c, 0x00a5568cu, 4u, 0x3424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x34u));  /* 00a5568c MOV EDX,dword ptr [ESP + 0x34] */
    s3_instruction(c, 0x00a55690u, 3u, 0x5e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x5u);  /* 00a55690 SHL EDX,0x5 */
    s3_instruction(c, 0x00a55693u, 5u, 0xbe36cc68ull, 0x0ull);
    {   /* 00a55693 PUSH 0xbe36cc */
        uint32_t v_ = 0xbe36ccu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55698u, 7u, 0x23c14848dull, 0x0ull);
    c->r[0] = (c->r[4] + c->r[2] + 0x23cu);  /* 00a55698 LEA EAX,dword ptr [ESP + EDX*0x1 + 0x23c] */
    s3_instruction(c, 0x00a5569fu, 1u, 0x50ull, 0x0ull);
    {   /* 00a5569f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a556a0u, 5u, 0xd01be8ull, 0x0ull);
    {   /* 00a556a0 CALL 0xa626c0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa556a5u);
        recomp_call(c, 0xa626c0u);
    }
    s3_verify_return(c, 0x00a556a5u);
    s3_instruction(c, 0x00a556a5u, 4u, 0x3c244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x3cu));  /* 00a556a5 MOV ECX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00a556a9u, 2u, 0x1f6aull, 0x0ull);
    {   /* 00a556a9 PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a556abu, 3u, 0x5e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x5u);  /* 00a556ab SHL ECX,0x5 */
    s3_instruction(c, 0x00a556aeu, 5u, 0xbe354468ull, 0x0ull);
    {   /* 00a556ae PUSH 0xbe3544 */
        uint32_t v_ = 0xbe3544u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a556b3u, 7u, 0x2670c9c88ull, 0x0ull);
    wr8((c->r[4] + c->r[1] + 0x267u), (uint8_t)((uint8_t)c->r[3]));  /* 00a556b3 MOV byte ptr [ESP + ECX*0x1 + 0x267],BL */
    s3_instruction(c, 0x00a556bau, 4u, 0x4424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x44u));  /* 00a556ba MOV EDX,dword ptr [ESP + 0x44] */
    s3_instruction(c, 0x00a556beu, 3u, 0x5e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x5u);  /* 00a556be SHL EDX,0x5 */
    s3_instruction(c, 0x00a556c1u, 7u, 0x124814848dull, 0x0ull);
    c->r[0] = (c->r[4] + c->r[2] + 0x1248u);  /* 00a556c1 LEA EAX,dword ptr [ESP + EDX*0x1 + 0x1248] */
    s3_instruction(c, 0x00a556c8u, 1u, 0x50ull, 0x0ull);
    {   /* 00a556c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a556c9u, 5u, 0xcff2e8ull, 0x0ull);
    {   /* 00a556c9 CALL 0xa626c0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa556ceu);
        recomp_call(c, 0xa626c0u);
    }
    s3_verify_return(c, 0x00a556ceu);
    s3_instruction(c, 0x00a556ceu, 4u, 0x48244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x48u));  /* 00a556ce MOV ECX,dword ptr [ESP + 0x48] */
    s3_instruction(c, 0x00a556d2u, 3u, 0x18c483ull, 0x0ull);
    {   /* 00a556d2 ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x00a556d5u, 3u, 0x5e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x5u);  /* 00a556d5 SHL ECX,0x5 */
    s3_instruction(c, 0x00a556d8u, 7u, 0x12530c9c88ull, 0x0ull);
    wr8((c->r[4] + c->r[1] + 0x1253u), (uint8_t)((uint8_t)c->r[3]));  /* 00a556d8 MOV byte ptr [ESP + ECX*0x1 + 0x1253],BL */
    s3_instruction(c, 0x00a556dfu, 4u, 0x3024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x30u));  /* 00a556df MOV EAX,dword ptr [ESP + 0x30] */
    s3_instruction(c, 0x00a556e3u, 1u, 0x40ull, 0x0ull);
    {   /* 00a556e3 INC EAX */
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
    s3_instruction(c, 0x00a556e4u, 5u, 0x803dull, 0x0ull);
    {   /* 00a556e4 CMP EAX,0x80 */
        uint32_t a_ = c->r[0], b_ = 0x80u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a556e9u, 4u, 0x30244489ull, 0x0ull);
    wr32((c->r[4] + 0x30u), (uint32_t)(c->r[0]));  /* 00a556e9 MOV dword ptr [ESP + 0x30],EAX */
    s3_instruction(c, 0x00a556edu, 6u, 0x4e28d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a55bd5; }  /* 00a556ed JGE 0xa55bd5 */
    s3_instruction(c, 0x00a556f3u, 6u, 0xbe353c158bull, 0x0ull);
    c->r[2] = rd32(0xbe353cu);  /* 00a556f3 MOV EDX,dword ptr [0xbe353c] */
    s3_instruction(c, 0x00a556f9u, 2u, 0x1f6aull, 0x0ull);
    {   /* 00a556f9 PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a556fbu, 4u, 0x38845489ull, 0x0ull);
    wr32((c->r[4] + c->r[0] * 4u + 0x38u), (uint32_t)(c->r[2]));  /* 00a556fb MOV dword ptr [ESP + EAX*0x4 + 0x38],EDX */
    s3_instruction(c, 0x00a556ffu, 4u, 0x3424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x34u));  /* 00a556ff MOV EAX,dword ptr [ESP + 0x34] */
    s3_instruction(c, 0x00a55703u, 3u, 0x5e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 00a55703 SHL EAX,0x5 */
    s3_instruction(c, 0x00a55706u, 5u, 0xbe353068ull, 0x0ull);
    {   /* 00a55706 PUSH 0xbe3530 */
        uint32_t v_ = 0xbe3530u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5570bu, 7u, 0x23c048c8dull, 0x0ull);
    c->r[1] = (c->r[4] + c->r[0] + 0x23cu);  /* 00a5570b LEA ECX,dword ptr [ESP + EAX*0x1 + 0x23c] */
    s3_instruction(c, 0x00a55712u, 1u, 0x51ull, 0x0ull);
    {   /* 00a55712 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55713u, 5u, 0xcfa8e8ull, 0x0ull);
    {   /* 00a55713 CALL 0xa626c0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa55718u);
        recomp_call(c, 0xa626c0u);
    }
    s3_verify_return(c, 0x00a55718u);
    s3_instruction(c, 0x00a55718u, 4u, 0x3c24548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x3cu));  /* 00a55718 MOV EDX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00a5571cu, 2u, 0x1f6aull, 0x0ull);
    {   /* 00a5571c PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5571eu, 3u, 0x5e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x5u);  /* 00a5571e SHL EDX,0x5 */
    s3_instruction(c, 0x00a55721u, 5u, 0xbe352868ull, 0x0ull);
    {   /* 00a55721 PUSH 0xbe3528 */
        uint32_t v_ = 0xbe3528u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55726u, 7u, 0x267149c88ull, 0x0ull);
    wr8((c->r[4] + c->r[2] + 0x267u), (uint8_t)((uint8_t)c->r[3]));  /* 00a55726 MOV byte ptr [ESP + EDX*0x1 + 0x267],BL */
    s3_instruction(c, 0x00a5572du, 4u, 0x4424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x44u));  /* 00a5572d MOV EAX,dword ptr [ESP + 0x44] */
    s3_instruction(c, 0x00a55731u, 3u, 0x5e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 00a55731 SHL EAX,0x5 */
    s3_instruction(c, 0x00a55734u, 7u, 0x1248048c8dull, 0x0ull);
    c->r[1] = (c->r[4] + c->r[0] + 0x1248u);  /* 00a55734 LEA ECX,dword ptr [ESP + EAX*0x1 + 0x1248] */
    s3_instruction(c, 0x00a5573bu, 1u, 0x51ull, 0x0ull);
    {   /* 00a5573b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5573cu, 5u, 0xcf7fe8ull, 0x0ull);
    {   /* 00a5573c CALL 0xa626c0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa55741u);
        recomp_call(c, 0xa626c0u);
    }
    s3_verify_return(c, 0x00a55741u);
    s3_instruction(c, 0x00a55741u, 4u, 0x4824548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x48u));  /* 00a55741 MOV EDX,dword ptr [ESP + 0x48] */
    s3_instruction(c, 0x00a55745u, 3u, 0x18c483ull, 0x0ull);
    {   /* 00a55745 ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x00a55748u, 3u, 0x5e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x5u);  /* 00a55748 SHL EDX,0x5 */
    s3_instruction(c, 0x00a5574bu, 7u, 0x1253149c88ull, 0x0ull);
    wr8((c->r[4] + c->r[2] + 0x1253u), (uint8_t)((uint8_t)c->r[3]));  /* 00a5574b MOV byte ptr [ESP + EDX*0x1 + 0x1253],BL */
    s3_instruction(c, 0x00a55752u, 4u, 0x3024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x30u));  /* 00a55752 MOV EAX,dword ptr [ESP + 0x30] */
    s3_instruction(c, 0x00a55756u, 1u, 0x40ull, 0x0ull);
    {   /* 00a55756 INC EAX */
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
    s3_instruction(c, 0x00a55757u, 5u, 0x803dull, 0x0ull);
    {   /* 00a55757 CMP EAX,0x80 */
        uint32_t a_ = c->r[0], b_ = 0x80u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5575cu, 4u, 0x30244489ull, 0x0ull);
    wr32((c->r[4] + 0x30u), (uint32_t)(c->r[0]));  /* 00a5575c MOV dword ptr [ESP + 0x30],EAX */
    s3_instruction(c, 0x00a55760u, 6u, 0x46f8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a55bd5; }  /* 00a55760 JGE 0xa55bd5 */
    s3_instruction(c, 0x00a55766u, 6u, 0xbe35200d8bull, 0x0ull);
    c->r[1] = rd32(0xbe3520u);  /* 00a55766 MOV ECX,dword ptr [0xbe3520] */
    s3_instruction(c, 0x00a5576cu, 2u, 0x1f6aull, 0x0ull);
    {   /* 00a5576c PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5576eu, 4u, 0x38844c89ull, 0x0ull);
    wr32((c->r[4] + c->r[0] * 4u + 0x38u), (uint32_t)(c->r[1]));  /* 00a5576e MOV dword ptr [ESP + EAX*0x4 + 0x38],ECX */
    s3_instruction(c, 0x00a55772u, 4u, 0x3424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x34u));  /* 00a55772 MOV EDX,dword ptr [ESP + 0x34] */
    s3_instruction(c, 0x00a55776u, 3u, 0x5e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x5u);  /* 00a55776 SHL EDX,0x5 */
    s3_instruction(c, 0x00a55779u, 5u, 0xbe351468ull, 0x0ull);
    {   /* 00a55779 PUSH 0xbe3514 */
        uint32_t v_ = 0xbe3514u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5577eu, 7u, 0x23c14848dull, 0x0ull);
    c->r[0] = (c->r[4] + c->r[2] + 0x23cu);  /* 00a5577e LEA EAX,dword ptr [ESP + EDX*0x1 + 0x23c] */
    s3_instruction(c, 0x00a55785u, 1u, 0x50ull, 0x0ull);
    {   /* 00a55785 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55786u, 5u, 0xcf35e8ull, 0x0ull);
    {   /* 00a55786 CALL 0xa626c0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5578bu);
        recomp_call(c, 0xa626c0u);
    }
    s3_verify_return(c, 0x00a5578bu);
    s3_instruction(c, 0x00a5578bu, 4u, 0x3c244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x3cu));  /* 00a5578b MOV ECX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00a5578fu, 2u, 0x1f6aull, 0x0ull);
    {   /* 00a5578f PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55791u, 3u, 0x5e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x5u);  /* 00a55791 SHL ECX,0x5 */
    s3_instruction(c, 0x00a55794u, 5u, 0xbe352868ull, 0x0ull);
    {   /* 00a55794 PUSH 0xbe3528 */
        uint32_t v_ = 0xbe3528u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55799u, 7u, 0x2670c9c88ull, 0x0ull);
    wr8((c->r[4] + c->r[1] + 0x267u), (uint8_t)((uint8_t)c->r[3]));  /* 00a55799 MOV byte ptr [ESP + ECX*0x1 + 0x267],BL */
    s3_instruction(c, 0x00a557a0u, 4u, 0x4424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x44u));  /* 00a557a0 MOV EDX,dword ptr [ESP + 0x44] */
    s3_instruction(c, 0x00a557a4u, 3u, 0x5e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x5u);  /* 00a557a4 SHL EDX,0x5 */
    s3_instruction(c, 0x00a557a7u, 7u, 0x124814848dull, 0x0ull);
    c->r[0] = (c->r[4] + c->r[2] + 0x1248u);  /* 00a557a7 LEA EAX,dword ptr [ESP + EDX*0x1 + 0x1248] */
    s3_instruction(c, 0x00a557aeu, 1u, 0x50ull, 0x0ull);
    {   /* 00a557ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a557afu, 5u, 0xcf0ce8ull, 0x0ull);
    {   /* 00a557af CALL 0xa626c0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa557b4u);
        recomp_call(c, 0xa626c0u);
    }
    s3_verify_return(c, 0x00a557b4u);
    s3_instruction(c, 0x00a557b4u, 4u, 0x48244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x48u));  /* 00a557b4 MOV ECX,dword ptr [ESP + 0x48] */
    s3_instruction(c, 0x00a557b8u, 3u, 0x18c483ull, 0x0ull);
    {   /* 00a557b8 ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x00a557bbu, 3u, 0x5e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x5u);  /* 00a557bb SHL ECX,0x5 */
    s3_instruction(c, 0x00a557beu, 7u, 0x12530c9c88ull, 0x0ull);
    wr8((c->r[4] + c->r[1] + 0x1253u), (uint8_t)((uint8_t)c->r[3]));  /* 00a557be MOV byte ptr [ESP + ECX*0x1 + 0x1253],BL */
    s3_instruction(c, 0x00a557c5u, 4u, 0x3024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x30u));  /* 00a557c5 MOV EAX,dword ptr [ESP + 0x30] */
    s3_instruction(c, 0x00a557c9u, 1u, 0x40ull, 0x0ull);
    {   /* 00a557c9 INC EAX */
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
    s3_instruction(c, 0x00a557cau, 5u, 0x803dull, 0x0ull);
    {   /* 00a557ca CMP EAX,0x80 */
        uint32_t a_ = c->r[0], b_ = 0x80u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a557cfu, 4u, 0x30244489ull, 0x0ull);
    wr32((c->r[4] + 0x30u), (uint32_t)(c->r[0]));  /* 00a557cf MOV dword ptr [ESP + 0x30],EAX */
    s3_instruction(c, 0x00a557d3u, 6u, 0x3fc8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a55bd5; }  /* 00a557d3 JGE 0xa55bd5 */
    s3_instruction(c, 0x00a557d9u, 6u, 0xbe350c158bull, 0x0ull);
    c->r[2] = rd32(0xbe350cu);  /* 00a557d9 MOV EDX,dword ptr [0xbe350c] */
    s3_instruction(c, 0x00a557dfu, 2u, 0x1f6aull, 0x0ull);
    {   /* 00a557df PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a557e1u, 4u, 0x38845489ull, 0x0ull);
    wr32((c->r[4] + c->r[0] * 4u + 0x38u), (uint32_t)(c->r[2]));  /* 00a557e1 MOV dword ptr [ESP + EAX*0x4 + 0x38],EDX */
    s3_instruction(c, 0x00a557e5u, 4u, 0x3424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x34u));  /* 00a557e5 MOV EAX,dword ptr [ESP + 0x34] */
    s3_instruction(c, 0x00a557e9u, 3u, 0x5e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 00a557e9 SHL EAX,0x5 */
    s3_instruction(c, 0x00a557ecu, 5u, 0xbe350068ull, 0x0ull);
    {   /* 00a557ec PUSH 0xbe3500 */
        uint32_t v_ = 0xbe3500u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a557f1u, 7u, 0x23c048c8dull, 0x0ull);
    c->r[1] = (c->r[4] + c->r[0] + 0x23cu);  /* 00a557f1 LEA ECX,dword ptr [ESP + EAX*0x1 + 0x23c] */
    s3_instruction(c, 0x00a557f8u, 1u, 0x51ull, 0x0ull);
    {   /* 00a557f8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a557f9u, 5u, 0xcec2e8ull, 0x0ull);
    {   /* 00a557f9 CALL 0xa626c0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa557feu);
        recomp_call(c, 0xa626c0u);
    }
    s3_verify_return(c, 0x00a557feu);
    s3_instruction(c, 0x00a557feu, 4u, 0x3c24548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x3cu));  /* 00a557fe MOV EDX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00a55802u, 2u, 0x1f6aull, 0x0ull);
    {   /* 00a55802 PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55804u, 3u, 0x5e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x5u);  /* 00a55804 SHL EDX,0x5 */
    s3_instruction(c, 0x00a55807u, 5u, 0xbe352868ull, 0x0ull);
    {   /* 00a55807 PUSH 0xbe3528 */
        uint32_t v_ = 0xbe3528u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5580cu, 7u, 0x267149c88ull, 0x0ull);
    wr8((c->r[4] + c->r[2] + 0x267u), (uint8_t)((uint8_t)c->r[3]));  /* 00a5580c MOV byte ptr [ESP + EDX*0x1 + 0x267],BL */
    s3_instruction(c, 0x00a55813u, 4u, 0x4424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x44u));  /* 00a55813 MOV EAX,dword ptr [ESP + 0x44] */
    s3_instruction(c, 0x00a55817u, 3u, 0x5e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 00a55817 SHL EAX,0x5 */
    s3_instruction(c, 0x00a5581au, 7u, 0x1248048c8dull, 0x0ull);
    c->r[1] = (c->r[4] + c->r[0] + 0x1248u);  /* 00a5581a LEA ECX,dword ptr [ESP + EAX*0x1 + 0x1248] */
    s3_instruction(c, 0x00a55821u, 1u, 0x51ull, 0x0ull);
    {   /* 00a55821 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55822u, 5u, 0xce99e8ull, 0x0ull);
    {   /* 00a55822 CALL 0xa626c0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa55827u);
        recomp_call(c, 0xa626c0u);
    }
    s3_verify_return(c, 0x00a55827u);
    s3_instruction(c, 0x00a55827u, 4u, 0x4824548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x48u));  /* 00a55827 MOV EDX,dword ptr [ESP + 0x48] */
    s3_instruction(c, 0x00a5582bu, 3u, 0x18c483ull, 0x0ull);
    {   /* 00a5582b ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x00a5582eu, 3u, 0x5e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x5u);  /* 00a5582e SHL EDX,0x5 */
    s3_instruction(c, 0x00a55831u, 7u, 0x1253149c88ull, 0x0ull);
    wr8((c->r[4] + c->r[2] + 0x1253u), (uint8_t)((uint8_t)c->r[3]));  /* 00a55831 MOV byte ptr [ESP + EDX*0x1 + 0x1253],BL */
    s3_instruction(c, 0x00a55838u, 4u, 0x3024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x30u));  /* 00a55838 MOV EAX,dword ptr [ESP + 0x30] */
    s3_instruction(c, 0x00a5583cu, 1u, 0x40ull, 0x0ull);
    {   /* 00a5583c INC EAX */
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
    s3_instruction(c, 0x00a5583du, 5u, 0x803dull, 0x0ull);
    {   /* 00a5583d CMP EAX,0x80 */
        uint32_t a_ = c->r[0], b_ = 0x80u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a55842u, 4u, 0x30244489ull, 0x0ull);
    wr32((c->r[4] + 0x30u), (uint32_t)(c->r[0]));  /* 00a55842 MOV dword ptr [ESP + 0x30],EAX */
    s3_instruction(c, 0x00a55846u, 6u, 0x3898d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a55bd5; }  /* 00a55846 JGE 0xa55bd5 */
    s3_instruction(c, 0x00a5584cu, 6u, 0xbe34f80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe34f8u);  /* 00a5584c MOV ECX,dword ptr [0xbe34f8] */
    s3_instruction(c, 0x00a55852u, 2u, 0x1f6aull, 0x0ull);
    {   /* 00a55852 PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55854u, 4u, 0x38844c89ull, 0x0ull);
    wr32((c->r[4] + c->r[0] * 4u + 0x38u), (uint32_t)(c->r[1]));  /* 00a55854 MOV dword ptr [ESP + EAX*0x4 + 0x38],ECX */
    s3_instruction(c, 0x00a55858u, 4u, 0x3424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x34u));  /* 00a55858 MOV EDX,dword ptr [ESP + 0x34] */
    s3_instruction(c, 0x00a5585cu, 3u, 0x5e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x5u);  /* 00a5585c SHL EDX,0x5 */
    s3_instruction(c, 0x00a5585fu, 5u, 0xbe34e868ull, 0x0ull);
    {   /* 00a5585f PUSH 0xbe34e8 */
        uint32_t v_ = 0xbe34e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55864u, 7u, 0x23c14848dull, 0x0ull);
    c->r[0] = (c->r[4] + c->r[2] + 0x23cu);  /* 00a55864 LEA EAX,dword ptr [ESP + EDX*0x1 + 0x23c] */
    s3_instruction(c, 0x00a5586bu, 1u, 0x50ull, 0x0ull);
    {   /* 00a5586b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5586cu, 5u, 0xce4fe8ull, 0x0ull);
    {   /* 00a5586c CALL 0xa626c0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa55871u);
        recomp_call(c, 0xa626c0u);
    }
    s3_verify_return(c, 0x00a55871u);
    s3_instruction(c, 0x00a55871u, 4u, 0x3c244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x3cu));  /* 00a55871 MOV ECX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00a55875u, 2u, 0x1f6aull, 0x0ull);
    {   /* 00a55875 PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55877u, 3u, 0x5e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x5u);  /* 00a55877 SHL ECX,0x5 */
    s3_instruction(c, 0x00a5587au, 5u, 0xbe34e068ull, 0x0ull);
    {   /* 00a5587a PUSH 0xbe34e0 */
        uint32_t v_ = 0xbe34e0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5587fu, 7u, 0x2670c9c88ull, 0x0ull);
    wr8((c->r[4] + c->r[1] + 0x267u), (uint8_t)((uint8_t)c->r[3]));  /* 00a5587f MOV byte ptr [ESP + ECX*0x1 + 0x267],BL */
    s3_instruction(c, 0x00a55886u, 4u, 0x4424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x44u));  /* 00a55886 MOV EDX,dword ptr [ESP + 0x44] */
    s3_instruction(c, 0x00a5588au, 3u, 0x5e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x5u);  /* 00a5588a SHL EDX,0x5 */
    s3_instruction(c, 0x00a5588du, 7u, 0x124814848dull, 0x0ull);
    c->r[0] = (c->r[4] + c->r[2] + 0x1248u);  /* 00a5588d LEA EAX,dword ptr [ESP + EDX*0x1 + 0x1248] */
    s3_instruction(c, 0x00a55894u, 1u, 0x50ull, 0x0ull);
    {   /* 00a55894 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55895u, 5u, 0xce26e8ull, 0x0ull);
    {   /* 00a55895 CALL 0xa626c0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5589au);
        recomp_call(c, 0xa626c0u);
    }
    s3_verify_return(c, 0x00a5589au);
    s3_instruction(c, 0x00a5589au, 4u, 0x48244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x48u));  /* 00a5589a MOV ECX,dword ptr [ESP + 0x48] */
    s3_instruction(c, 0x00a5589eu, 3u, 0x18c483ull, 0x0ull);
    {   /* 00a5589e ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x00a558a1u, 3u, 0x5e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x5u);  /* 00a558a1 SHL ECX,0x5 */
    s3_instruction(c, 0x00a558a4u, 7u, 0x12530c9c88ull, 0x0ull);
    wr8((c->r[4] + c->r[1] + 0x1253u), (uint8_t)((uint8_t)c->r[3]));  /* 00a558a4 MOV byte ptr [ESP + ECX*0x1 + 0x1253],BL */
    s3_instruction(c, 0x00a558abu, 4u, 0x3024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x30u));  /* 00a558ab MOV EAX,dword ptr [ESP + 0x30] */
    s3_instruction(c, 0x00a558afu, 1u, 0x40ull, 0x0ull);
    {   /* 00a558af INC EAX */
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
    s3_instruction(c, 0x00a558b0u, 5u, 0x803dull, 0x0ull);
    {   /* 00a558b0 CMP EAX,0x80 */
        uint32_t a_ = c->r[0], b_ = 0x80u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a558b5u, 4u, 0x30244489ull, 0x0ull);
    wr32((c->r[4] + 0x30u), (uint32_t)(c->r[0]));  /* 00a558b5 MOV dword ptr [ESP + 0x30],EAX */
    s3_instruction(c, 0x00a558b9u, 6u, 0x3168d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a55bd5; }  /* 00a558b9 JGE 0xa55bd5 */
    s3_instruction(c, 0x00a558bfu, 6u, 0xbe34d8158bull, 0x0ull);
    c->r[2] = rd32(0xbe34d8u);  /* 00a558bf MOV EDX,dword ptr [0xbe34d8] */
    s3_instruction(c, 0x00a558c5u, 2u, 0x1f6aull, 0x0ull);
    {   /* 00a558c5 PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a558c7u, 4u, 0x38845489ull, 0x0ull);
    wr32((c->r[4] + c->r[0] * 4u + 0x38u), (uint32_t)(c->r[2]));  /* 00a558c7 MOV dword ptr [ESP + EAX*0x4 + 0x38],EDX */
    s3_instruction(c, 0x00a558cbu, 4u, 0x3424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x34u));  /* 00a558cb MOV EAX,dword ptr [ESP + 0x34] */
    s3_instruction(c, 0x00a558cfu, 3u, 0x5e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 00a558cf SHL EAX,0x5 */
    s3_instruction(c, 0x00a558d2u, 5u, 0xbe34cc68ull, 0x0ull);
    {   /* 00a558d2 PUSH 0xbe34cc */
        uint32_t v_ = 0xbe34ccu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a558d7u, 7u, 0x23c048c8dull, 0x0ull);
    c->r[1] = (c->r[4] + c->r[0] + 0x23cu);  /* 00a558d7 LEA ECX,dword ptr [ESP + EAX*0x1 + 0x23c] */
    s3_instruction(c, 0x00a558deu, 1u, 0x51ull, 0x0ull);
    {   /* 00a558de PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a558dfu, 5u, 0xcddce8ull, 0x0ull);
    {   /* 00a558df CALL 0xa626c0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa558e4u);
        recomp_call(c, 0xa626c0u);
    }
    s3_verify_return(c, 0x00a558e4u);
    s3_instruction(c, 0x00a558e4u, 4u, 0x3c24548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x3cu));  /* 00a558e4 MOV EDX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00a558e8u, 2u, 0x1f6aull, 0x0ull);
    {   /* 00a558e8 PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a558eau, 3u, 0x5e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x5u);  /* 00a558ea SHL EDX,0x5 */
    s3_instruction(c, 0x00a558edu, 5u, 0xbe302868ull, 0x0ull);
    {   /* 00a558ed PUSH 0xbe3028 */
        uint32_t v_ = 0xbe3028u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a558f2u, 7u, 0x267149c88ull, 0x0ull);
    wr8((c->r[4] + c->r[2] + 0x267u), (uint8_t)((uint8_t)c->r[3]));  /* 00a558f2 MOV byte ptr [ESP + EDX*0x1 + 0x267],BL */
    s3_instruction(c, 0x00a558f9u, 4u, 0x4424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x44u));  /* 00a558f9 MOV EAX,dword ptr [ESP + 0x44] */
    s3_instruction(c, 0x00a558fdu, 3u, 0x5e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 00a558fd SHL EAX,0x5 */
    s3_instruction(c, 0x00a55900u, 7u, 0x1248048c8dull, 0x0ull);
    c->r[1] = (c->r[4] + c->r[0] + 0x1248u);  /* 00a55900 LEA ECX,dword ptr [ESP + EAX*0x1 + 0x1248] */
    s3_instruction(c, 0x00a55907u, 1u, 0x51ull, 0x0ull);
    {   /* 00a55907 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55908u, 5u, 0xcdb3e8ull, 0x0ull);
    {   /* 00a55908 CALL 0xa626c0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5590du);
        recomp_call(c, 0xa626c0u);
    }
    s3_verify_return(c, 0x00a5590du);
    s3_instruction(c, 0x00a5590du, 4u, 0x4824548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x48u));  /* 00a5590d MOV EDX,dword ptr [ESP + 0x48] */
    s3_instruction(c, 0x00a55911u, 3u, 0x18c483ull, 0x0ull);
    {   /* 00a55911 ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x00a55914u, 3u, 0x5e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x5u);  /* 00a55914 SHL EDX,0x5 */
    s3_instruction(c, 0x00a55917u, 7u, 0x1253149c88ull, 0x0ull);
    wr8((c->r[4] + c->r[2] + 0x1253u), (uint8_t)((uint8_t)c->r[3]));  /* 00a55917 MOV byte ptr [ESP + EDX*0x1 + 0x1253],BL */
    s3_instruction(c, 0x00a5591eu, 4u, 0x3024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x30u));  /* 00a5591e MOV EAX,dword ptr [ESP + 0x30] */
    s3_instruction(c, 0x00a55922u, 1u, 0x40ull, 0x0ull);
    {   /* 00a55922 INC EAX */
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
    s3_instruction(c, 0x00a55923u, 5u, 0x803dull, 0x0ull);
    {   /* 00a55923 CMP EAX,0x80 */
        uint32_t a_ = c->r[0], b_ = 0x80u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a55928u, 4u, 0x30244489ull, 0x0ull);
    wr32((c->r[4] + 0x30u), (uint32_t)(c->r[0]));  /* 00a55928 MOV dword ptr [ESP + 0x30],EAX */
    s3_instruction(c, 0x00a5592cu, 6u, 0x2a38d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a55bd5; }  /* 00a5592c JGE 0xa55bd5 */
    s3_instruction(c, 0x00a55932u, 6u, 0xbe34c40d8bull, 0x0ull);
    c->r[1] = rd32(0xbe34c4u);  /* 00a55932 MOV ECX,dword ptr [0xbe34c4] */
    s3_instruction(c, 0x00a55938u, 2u, 0x1f6aull, 0x0ull);
    {   /* 00a55938 PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5593au, 4u, 0x38844c89ull, 0x0ull);
    wr32((c->r[4] + c->r[0] * 4u + 0x38u), (uint32_t)(c->r[1]));  /* 00a5593a MOV dword ptr [ESP + EAX*0x4 + 0x38],ECX */
    s3_instruction(c, 0x00a5593eu, 4u, 0x3424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x34u));  /* 00a5593e MOV EDX,dword ptr [ESP + 0x34] */
    s3_instruction(c, 0x00a55942u, 3u, 0x5e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x5u);  /* 00a55942 SHL EDX,0x5 */
    s3_instruction(c, 0x00a55945u, 5u, 0xbe34b868ull, 0x0ull);
    {   /* 00a55945 PUSH 0xbe34b8 */
        uint32_t v_ = 0xbe34b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5594au, 7u, 0x23c14848dull, 0x0ull);
    c->r[0] = (c->r[4] + c->r[2] + 0x23cu);  /* 00a5594a LEA EAX,dword ptr [ESP + EDX*0x1 + 0x23c] */
    s3_instruction(c, 0x00a55951u, 1u, 0x50ull, 0x0ull);
    {   /* 00a55951 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55952u, 5u, 0xcd69e8ull, 0x0ull);
    {   /* 00a55952 CALL 0xa626c0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa55957u);
        recomp_call(c, 0xa626c0u);
    }
    s3_verify_return(c, 0x00a55957u);
    s3_instruction(c, 0x00a55957u, 4u, 0x3c244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x3cu));  /* 00a55957 MOV ECX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00a5595bu, 2u, 0x1f6aull, 0x0ull);
    {   /* 00a5595b PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5595du, 3u, 0x5e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x5u);  /* 00a5595d SHL ECX,0x5 */
    s3_instruction(c, 0x00a55960u, 5u, 0xbe302868ull, 0x0ull);
    {   /* 00a55960 PUSH 0xbe3028 */
        uint32_t v_ = 0xbe3028u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55965u, 7u, 0x2670c9c88ull, 0x0ull);
    wr8((c->r[4] + c->r[1] + 0x267u), (uint8_t)((uint8_t)c->r[3]));  /* 00a55965 MOV byte ptr [ESP + ECX*0x1 + 0x267],BL */
    s3_instruction(c, 0x00a5596cu, 4u, 0x4424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x44u));  /* 00a5596c MOV EDX,dword ptr [ESP + 0x44] */
    s3_instruction(c, 0x00a55970u, 3u, 0x5e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x5u);  /* 00a55970 SHL EDX,0x5 */
    s3_instruction(c, 0x00a55973u, 7u, 0x124814848dull, 0x0ull);
    c->r[0] = (c->r[4] + c->r[2] + 0x1248u);  /* 00a55973 LEA EAX,dword ptr [ESP + EDX*0x1 + 0x1248] */
    s3_instruction(c, 0x00a5597au, 1u, 0x50ull, 0x0ull);
    {   /* 00a5597a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5597bu, 5u, 0xcd40e8ull, 0x0ull);
    {   /* 00a5597b CALL 0xa626c0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa55980u);
        recomp_call(c, 0xa626c0u);
    }
    s3_verify_return(c, 0x00a55980u);
    s3_instruction(c, 0x00a55980u, 4u, 0x48244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x48u));  /* 00a55980 MOV ECX,dword ptr [ESP + 0x48] */
    s3_instruction(c, 0x00a55984u, 3u, 0x18c483ull, 0x0ull);
    {   /* 00a55984 ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x00a55987u, 3u, 0x5e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x5u);  /* 00a55987 SHL ECX,0x5 */
    s3_instruction(c, 0x00a5598au, 7u, 0x12530c9c88ull, 0x0ull);
    wr8((c->r[4] + c->r[1] + 0x1253u), (uint8_t)((uint8_t)c->r[3]));  /* 00a5598a MOV byte ptr [ESP + ECX*0x1 + 0x1253],BL */
    s3_instruction(c, 0x00a55991u, 4u, 0x3024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x30u));  /* 00a55991 MOV EAX,dword ptr [ESP + 0x30] */
    s3_instruction(c, 0x00a55995u, 1u, 0x40ull, 0x0ull);
    {   /* 00a55995 INC EAX */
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
    s3_instruction(c, 0x00a55996u, 5u, 0x803dull, 0x0ull);
    {   /* 00a55996 CMP EAX,0x80 */
        uint32_t a_ = c->r[0], b_ = 0x80u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5599bu, 4u, 0x30244489ull, 0x0ull);
    wr32((c->r[4] + 0x30u), (uint32_t)(c->r[0]));  /* 00a5599b MOV dword ptr [ESP + 0x30],EAX */
    s3_instruction(c, 0x00a5599fu, 6u, 0x2308d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a55bd5; }  /* 00a5599f JGE 0xa55bd5 */
    s3_instruction(c, 0x00a559a5u, 6u, 0xbe34b0158bull, 0x0ull);
    c->r[2] = rd32(0xbe34b0u);  /* 00a559a5 MOV EDX,dword ptr [0xbe34b0] */
    s3_instruction(c, 0x00a559abu, 2u, 0x1f6aull, 0x0ull);
    {   /* 00a559ab PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a559adu, 4u, 0x38845489ull, 0x0ull);
    wr32((c->r[4] + c->r[0] * 4u + 0x38u), (uint32_t)(c->r[2]));  /* 00a559ad MOV dword ptr [ESP + EAX*0x4 + 0x38],EDX */
    s3_instruction(c, 0x00a559b1u, 4u, 0x3424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x34u));  /* 00a559b1 MOV EAX,dword ptr [ESP + 0x34] */
    s3_instruction(c, 0x00a559b5u, 3u, 0x5e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 00a559b5 SHL EAX,0x5 */
    s3_instruction(c, 0x00a559b8u, 5u, 0xbe34a468ull, 0x0ull);
    {   /* 00a559b8 PUSH 0xbe34a4 */
        uint32_t v_ = 0xbe34a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a559bdu, 7u, 0x23c048c8dull, 0x0ull);
    c->r[1] = (c->r[4] + c->r[0] + 0x23cu);  /* 00a559bd LEA ECX,dword ptr [ESP + EAX*0x1 + 0x23c] */
    s3_instruction(c, 0x00a559c4u, 1u, 0x51ull, 0x0ull);
    {   /* 00a559c4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a559c5u, 5u, 0xccf6e8ull, 0x0ull);
    {   /* 00a559c5 CALL 0xa626c0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa559cau);
        recomp_call(c, 0xa626c0u);
    }
    s3_verify_return(c, 0x00a559cau);
    s3_instruction(c, 0x00a559cau, 4u, 0x3c24548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x3cu));  /* 00a559ca MOV EDX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00a559ceu, 2u, 0x1f6aull, 0x0ull);
    {   /* 00a559ce PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a559d0u, 3u, 0x5e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x5u);  /* 00a559d0 SHL EDX,0x5 */
    s3_instruction(c, 0x00a559d3u, 5u, 0xbe302868ull, 0x0ull);
    {   /* 00a559d3 PUSH 0xbe3028 */
        uint32_t v_ = 0xbe3028u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a559d8u, 7u, 0x267149c88ull, 0x0ull);
    wr8((c->r[4] + c->r[2] + 0x267u), (uint8_t)((uint8_t)c->r[3]));  /* 00a559d8 MOV byte ptr [ESP + EDX*0x1 + 0x267],BL */
    s3_instruction(c, 0x00a559dfu, 4u, 0x4424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x44u));  /* 00a559df MOV EAX,dword ptr [ESP + 0x44] */
    s3_instruction(c, 0x00a559e3u, 3u, 0x5e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 00a559e3 SHL EAX,0x5 */
    s3_instruction(c, 0x00a559e6u, 7u, 0x1248048c8dull, 0x0ull);
    c->r[1] = (c->r[4] + c->r[0] + 0x1248u);  /* 00a559e6 LEA ECX,dword ptr [ESP + EAX*0x1 + 0x1248] */
    s3_instruction(c, 0x00a559edu, 1u, 0x51ull, 0x0ull);
    {   /* 00a559ed PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a559eeu, 5u, 0xcccde8ull, 0x0ull);
    {   /* 00a559ee CALL 0xa626c0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa559f3u);
        recomp_call(c, 0xa626c0u);
    }
    s3_verify_return(c, 0x00a559f3u);
    s3_instruction(c, 0x00a559f3u, 4u, 0x4824548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x48u));  /* 00a559f3 MOV EDX,dword ptr [ESP + 0x48] */
    s3_instruction(c, 0x00a559f7u, 3u, 0x18c483ull, 0x0ull);
    {   /* 00a559f7 ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x00a559fau, 3u, 0x5e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x5u);  /* 00a559fa SHL EDX,0x5 */
    s3_instruction(c, 0x00a559fdu, 7u, 0x1253149c88ull, 0x0ull);
    wr8((c->r[4] + c->r[2] + 0x1253u), (uint8_t)((uint8_t)c->r[3]));  /* 00a559fd MOV byte ptr [ESP + EDX*0x1 + 0x1253],BL */
    s3_instruction(c, 0x00a55a04u, 4u, 0x3024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x30u));  /* 00a55a04 MOV EAX,dword ptr [ESP + 0x30] */
    s3_instruction(c, 0x00a55a08u, 1u, 0x40ull, 0x0ull);
    {   /* 00a55a08 INC EAX */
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
    s3_instruction(c, 0x00a55a09u, 5u, 0x803dull, 0x0ull);
    {   /* 00a55a09 CMP EAX,0x80 */
        uint32_t a_ = c->r[0], b_ = 0x80u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a55a0eu, 4u, 0x30244489ull, 0x0ull);
    wr32((c->r[4] + 0x30u), (uint32_t)(c->r[0]));  /* 00a55a0e MOV dword ptr [ESP + 0x30],EAX */
    s3_instruction(c, 0x00a55a12u, 6u, 0x1bd8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a55bd5; }  /* 00a55a12 JGE 0xa55bd5 */
    s3_instruction(c, 0x00a55a18u, 6u, 0xbe349c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe349cu);  /* 00a55a18 MOV ECX,dword ptr [0xbe349c] */
    s3_instruction(c, 0x00a55a1eu, 2u, 0x1f6aull, 0x0ull);
    {   /* 00a55a1e PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55a20u, 4u, 0x38844c89ull, 0x0ull);
    wr32((c->r[4] + c->r[0] * 4u + 0x38u), (uint32_t)(c->r[1]));  /* 00a55a20 MOV dword ptr [ESP + EAX*0x4 + 0x38],ECX */
    s3_instruction(c, 0x00a55a24u, 4u, 0x3424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x34u));  /* 00a55a24 MOV EDX,dword ptr [ESP + 0x34] */
    s3_instruction(c, 0x00a55a28u, 3u, 0x5e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x5u);  /* 00a55a28 SHL EDX,0x5 */
    s3_instruction(c, 0x00a55a2bu, 5u, 0xbe349068ull, 0x0ull);
    {   /* 00a55a2b PUSH 0xbe3490 */
        uint32_t v_ = 0xbe3490u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55a30u, 7u, 0x23c14848dull, 0x0ull);
    c->r[0] = (c->r[4] + c->r[2] + 0x23cu);  /* 00a55a30 LEA EAX,dword ptr [ESP + EDX*0x1 + 0x23c] */
    s3_instruction(c, 0x00a55a37u, 1u, 0x50ull, 0x0ull);
    {   /* 00a55a37 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55a38u, 5u, 0xcc83e8ull, 0x0ull);
    {   /* 00a55a38 CALL 0xa626c0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa55a3du);
        recomp_call(c, 0xa626c0u);
    }
    s3_verify_return(c, 0x00a55a3du);
    s3_instruction(c, 0x00a55a3du, 4u, 0x3c244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x3cu));  /* 00a55a3d MOV ECX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00a55a41u, 2u, 0x1f6aull, 0x0ull);
    {   /* 00a55a41 PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55a43u, 3u, 0x5e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x5u);  /* 00a55a43 SHL ECX,0x5 */
    s3_instruction(c, 0x00a55a46u, 5u, 0xbe302868ull, 0x0ull);
    {   /* 00a55a46 PUSH 0xbe3028 */
        uint32_t v_ = 0xbe3028u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55a4bu, 7u, 0x2670c9c88ull, 0x0ull);
    wr8((c->r[4] + c->r[1] + 0x267u), (uint8_t)((uint8_t)c->r[3]));  /* 00a55a4b MOV byte ptr [ESP + ECX*0x1 + 0x267],BL */
    s3_instruction(c, 0x00a55a52u, 4u, 0x4424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x44u));  /* 00a55a52 MOV EDX,dword ptr [ESP + 0x44] */
    s3_instruction(c, 0x00a55a56u, 3u, 0x5e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x5u);  /* 00a55a56 SHL EDX,0x5 */
    s3_instruction(c, 0x00a55a59u, 7u, 0x124814848dull, 0x0ull);
    c->r[0] = (c->r[4] + c->r[2] + 0x1248u);  /* 00a55a59 LEA EAX,dword ptr [ESP + EDX*0x1 + 0x1248] */
    s3_instruction(c, 0x00a55a60u, 1u, 0x50ull, 0x0ull);
    {   /* 00a55a60 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55a61u, 5u, 0xcc5ae8ull, 0x0ull);
    {   /* 00a55a61 CALL 0xa626c0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa55a66u);
        recomp_call(c, 0xa626c0u);
    }
    s3_verify_return(c, 0x00a55a66u);
    s3_instruction(c, 0x00a55a66u, 4u, 0x48244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x48u));  /* 00a55a66 MOV ECX,dword ptr [ESP + 0x48] */
    s3_instruction(c, 0x00a55a6au, 3u, 0x18c483ull, 0x0ull);
    {   /* 00a55a6a ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x00a55a6du, 3u, 0x5e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x5u);  /* 00a55a6d SHL ECX,0x5 */
    s3_instruction(c, 0x00a55a70u, 7u, 0x12530c9c88ull, 0x0ull);
    wr8((c->r[4] + c->r[1] + 0x1253u), (uint8_t)((uint8_t)c->r[3]));  /* 00a55a70 MOV byte ptr [ESP + ECX*0x1 + 0x1253],BL */
    s3_instruction(c, 0x00a55a77u, 4u, 0x3024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x30u));  /* 00a55a77 MOV EAX,dword ptr [ESP + 0x30] */
    s3_instruction(c, 0x00a55a7bu, 1u, 0x40ull, 0x0ull);
    {   /* 00a55a7b INC EAX */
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
    s3_instruction(c, 0x00a55a7cu, 5u, 0x803dull, 0x0ull);
    {   /* 00a55a7c CMP EAX,0x80 */
        uint32_t a_ = c->r[0], b_ = 0x80u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a55a81u, 4u, 0x30244489ull, 0x0ull);
    wr32((c->r[4] + 0x30u), (uint32_t)(c->r[0]));  /* 00a55a81 MOV dword ptr [ESP + 0x30],EAX */
    s3_instruction(c, 0x00a55a85u, 6u, 0x14a8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a55bd5; }  /* 00a55a85 JGE 0xa55bd5 */
    s3_instruction(c, 0x00a55a8bu, 6u, 0xbe3488158bull, 0x0ull);
    c->r[2] = rd32(0xbe3488u);  /* 00a55a8b MOV EDX,dword ptr [0xbe3488] */
    s3_instruction(c, 0x00a55a91u, 2u, 0x1f6aull, 0x0ull);
    {   /* 00a55a91 PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55a93u, 4u, 0x38845489ull, 0x0ull);
    wr32((c->r[4] + c->r[0] * 4u + 0x38u), (uint32_t)(c->r[2]));  /* 00a55a93 MOV dword ptr [ESP + EAX*0x4 + 0x38],EDX */
    s3_instruction(c, 0x00a55a97u, 4u, 0x3424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x34u));  /* 00a55a97 MOV EAX,dword ptr [ESP + 0x34] */
    s3_instruction(c, 0x00a55a9bu, 3u, 0x5e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 00a55a9b SHL EAX,0x5 */
    s3_instruction(c, 0x00a55a9eu, 5u, 0xbe347c68ull, 0x0ull);
    {   /* 00a55a9e PUSH 0xbe347c */
        uint32_t v_ = 0xbe347cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55aa3u, 7u, 0x23c048c8dull, 0x0ull);
    c->r[1] = (c->r[4] + c->r[0] + 0x23cu);  /* 00a55aa3 LEA ECX,dword ptr [ESP + EAX*0x1 + 0x23c] */
    s3_instruction(c, 0x00a55aaau, 1u, 0x51ull, 0x0ull);
    {   /* 00a55aaa PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55aabu, 5u, 0xcc10e8ull, 0x0ull);
    {   /* 00a55aab CALL 0xa626c0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa55ab0u);
        recomp_call(c, 0xa626c0u);
    }
    s3_verify_return(c, 0x00a55ab0u);
    s3_instruction(c, 0x00a55ab0u, 4u, 0x3c24548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x3cu));  /* 00a55ab0 MOV EDX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00a55ab4u, 2u, 0x1f6aull, 0x0ull);
    {   /* 00a55ab4 PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55ab6u, 3u, 0x5e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x5u);  /* 00a55ab6 SHL EDX,0x5 */
    s3_instruction(c, 0x00a55ab9u, 5u, 0xbe302868ull, 0x0ull);
    {   /* 00a55ab9 PUSH 0xbe3028 */
        uint32_t v_ = 0xbe3028u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55abeu, 7u, 0x267149c88ull, 0x0ull);
    wr8((c->r[4] + c->r[2] + 0x267u), (uint8_t)((uint8_t)c->r[3]));  /* 00a55abe MOV byte ptr [ESP + EDX*0x1 + 0x267],BL */
    s3_instruction(c, 0x00a55ac5u, 4u, 0x4424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x44u));  /* 00a55ac5 MOV EAX,dword ptr [ESP + 0x44] */
    s3_instruction(c, 0x00a55ac9u, 3u, 0x5e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 00a55ac9 SHL EAX,0x5 */
    s3_instruction(c, 0x00a55accu, 7u, 0x1248048c8dull, 0x0ull);
    c->r[1] = (c->r[4] + c->r[0] + 0x1248u);  /* 00a55acc LEA ECX,dword ptr [ESP + EAX*0x1 + 0x1248] */
    s3_instruction(c, 0x00a55ad3u, 1u, 0x51ull, 0x0ull);
    {   /* 00a55ad3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55ad4u, 5u, 0xcbe7e8ull, 0x0ull);
    {   /* 00a55ad4 CALL 0xa626c0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa55ad9u);
        recomp_call(c, 0xa626c0u);
    }
    s3_verify_return(c, 0x00a55ad9u);
    s3_instruction(c, 0x00a55ad9u, 4u, 0x4824548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x48u));  /* 00a55ad9 MOV EDX,dword ptr [ESP + 0x48] */
    s3_instruction(c, 0x00a55addu, 3u, 0x18c483ull, 0x0ull);
    {   /* 00a55add ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x00a55ae0u, 3u, 0x5e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x5u);  /* 00a55ae0 SHL EDX,0x5 */
    s3_instruction(c, 0x00a55ae3u, 7u, 0x1253149c88ull, 0x0ull);
    wr8((c->r[4] + c->r[2] + 0x1253u), (uint8_t)((uint8_t)c->r[3]));  /* 00a55ae3 MOV byte ptr [ESP + EDX*0x1 + 0x1253],BL */
    s3_instruction(c, 0x00a55aeau, 4u, 0x3024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x30u));  /* 00a55aea MOV EAX,dword ptr [ESP + 0x30] */
    s3_instruction(c, 0x00a55aeeu, 1u, 0x40ull, 0x0ull);
    {   /* 00a55aee INC EAX */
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
    s3_instruction(c, 0x00a55aefu, 5u, 0x803dull, 0x0ull);
    {   /* 00a55aef CMP EAX,0x80 */
        uint32_t a_ = c->r[0], b_ = 0x80u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a55af4u, 4u, 0x30244489ull, 0x0ull);
    wr32((c->r[4] + 0x30u), (uint32_t)(c->r[0]));  /* 00a55af4 MOV dword ptr [ESP + 0x30],EAX */
    s3_instruction(c, 0x00a55af8u, 6u, 0xd78d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a55bd5; }  /* 00a55af8 JGE 0xa55bd5 */
    s3_instruction(c, 0x00a55afeu, 6u, 0xbe34740d8bull, 0x0ull);
    c->r[1] = rd32(0xbe3474u);  /* 00a55afe MOV ECX,dword ptr [0xbe3474] */
    s3_instruction(c, 0x00a55b04u, 2u, 0x1f6aull, 0x0ull);
    {   /* 00a55b04 PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55b06u, 4u, 0x38844c89ull, 0x0ull);
    wr32((c->r[4] + c->r[0] * 4u + 0x38u), (uint32_t)(c->r[1]));  /* 00a55b06 MOV dword ptr [ESP + EAX*0x4 + 0x38],ECX */
    s3_instruction(c, 0x00a55b0au, 4u, 0x3424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x34u));  /* 00a55b0a MOV EDX,dword ptr [ESP + 0x34] */
    s3_instruction(c, 0x00a55b0eu, 3u, 0x5e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x5u);  /* 00a55b0e SHL EDX,0x5 */
    s3_instruction(c, 0x00a55b11u, 5u, 0xbe346468ull, 0x0ull);
    {   /* 00a55b11 PUSH 0xbe3464 */
        uint32_t v_ = 0xbe3464u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55b16u, 7u, 0x23c14848dull, 0x0ull);
    c->r[0] = (c->r[4] + c->r[2] + 0x23cu);  /* 00a55b16 LEA EAX,dword ptr [ESP + EDX*0x1 + 0x23c] */
    s3_instruction(c, 0x00a55b1du, 1u, 0x50ull, 0x0ull);
    {   /* 00a55b1d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55b1eu, 5u, 0xcb9de8ull, 0x0ull);
    {   /* 00a55b1e CALL 0xa626c0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa55b23u);
        recomp_call(c, 0xa626c0u);
    }
    s3_verify_return(c, 0x00a55b23u);
    s3_instruction(c, 0x00a55b23u, 4u, 0x3c244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x3cu));  /* 00a55b23 MOV ECX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00a55b27u, 2u, 0x1f6aull, 0x0ull);
    {   /* 00a55b27 PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55b29u, 3u, 0x5e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x5u);  /* 00a55b29 SHL ECX,0x5 */
    s3_instruction(c, 0x00a55b2cu, 5u, 0xbe302868ull, 0x0ull);
    {   /* 00a55b2c PUSH 0xbe3028 */
        uint32_t v_ = 0xbe3028u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55b31u, 7u, 0x2670c9c88ull, 0x0ull);
    wr8((c->r[4] + c->r[1] + 0x267u), (uint8_t)((uint8_t)c->r[3]));  /* 00a55b31 MOV byte ptr [ESP + ECX*0x1 + 0x267],BL */
    s3_instruction(c, 0x00a55b38u, 4u, 0x4424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x44u));  /* 00a55b38 MOV EDX,dword ptr [ESP + 0x44] */
    s3_instruction(c, 0x00a55b3cu, 3u, 0x5e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x5u);  /* 00a55b3c SHL EDX,0x5 */
    s3_instruction(c, 0x00a55b3fu, 7u, 0x124814848dull, 0x0ull);
    c->r[0] = (c->r[4] + c->r[2] + 0x1248u);  /* 00a55b3f LEA EAX,dword ptr [ESP + EDX*0x1 + 0x1248] */
    s3_instruction(c, 0x00a55b46u, 1u, 0x50ull, 0x0ull);
    {   /* 00a55b46 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55b47u, 5u, 0xcb74e8ull, 0x0ull);
    {   /* 00a55b47 CALL 0xa626c0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa55b4cu);
        recomp_call(c, 0xa626c0u);
    }
    s3_verify_return(c, 0x00a55b4cu);
    s3_instruction(c, 0x00a55b4cu, 4u, 0x48244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x48u));  /* 00a55b4c MOV ECX,dword ptr [ESP + 0x48] */
    s3_instruction(c, 0x00a55b50u, 3u, 0x18c483ull, 0x0ull);
    {   /* 00a55b50 ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x00a55b53u, 3u, 0x5e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x5u);  /* 00a55b53 SHL ECX,0x5 */
    s3_instruction(c, 0x00a55b56u, 7u, 0x12530c9c88ull, 0x0ull);
    wr8((c->r[4] + c->r[1] + 0x1253u), (uint8_t)((uint8_t)c->r[3]));  /* 00a55b56 MOV byte ptr [ESP + ECX*0x1 + 0x1253],BL */
    s3_instruction(c, 0x00a55b5du, 4u, 0x3024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x30u));  /* 00a55b5d MOV EAX,dword ptr [ESP + 0x30] */
    s3_instruction(c, 0x00a55b61u, 1u, 0x40ull, 0x0ull);
    {   /* 00a55b61 INC EAX */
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
    s3_instruction(c, 0x00a55b62u, 5u, 0x803dull, 0x0ull);
    {   /* 00a55b62 CMP EAX,0x80 */
        uint32_t a_ = c->r[0], b_ = 0x80u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a55b67u, 4u, 0x30244489ull, 0x0ull);
    wr32((c->r[4] + 0x30u), (uint32_t)(c->r[0]));  /* 00a55b67 MOV dword ptr [ESP + 0x30],EAX */
    s3_instruction(c, 0x00a55b6bu, 2u, 0x687dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a55bd5; }  /* 00a55b6b JGE 0xa55bd5 */
    s3_instruction(c, 0x00a55b6du, 6u, 0xbe3474158bull, 0x0ull);
    c->r[2] = rd32(0xbe3474u);  /* 00a55b6d MOV EDX,dword ptr [0xbe3474] */
    s3_instruction(c, 0x00a55b73u, 2u, 0x1f6aull, 0x0ull);
    {   /* 00a55b73 PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55b75u, 4u, 0x38845489ull, 0x0ull);
    wr32((c->r[4] + c->r[0] * 4u + 0x38u), (uint32_t)(c->r[2]));  /* 00a55b75 MOV dword ptr [ESP + EAX*0x4 + 0x38],EDX */
    s3_instruction(c, 0x00a55b79u, 4u, 0x3424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x34u));  /* 00a55b79 MOV EAX,dword ptr [ESP + 0x34] */
    s3_instruction(c, 0x00a55b7du, 3u, 0x5e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 00a55b7d SHL EAX,0x5 */
    s3_instruction(c, 0x00a55b80u, 5u, 0xbe345468ull, 0x0ull);
    {   /* 00a55b80 PUSH 0xbe3454 */
        uint32_t v_ = 0xbe3454u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55b85u, 7u, 0x23c048c8dull, 0x0ull);
    c->r[1] = (c->r[4] + c->r[0] + 0x23cu);  /* 00a55b85 LEA ECX,dword ptr [ESP + EAX*0x1 + 0x23c] */
    s3_instruction(c, 0x00a55b8cu, 1u, 0x51ull, 0x0ull);
    {   /* 00a55b8c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55b8du, 5u, 0xcb2ee8ull, 0x0ull);
    {   /* 00a55b8d CALL 0xa626c0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa55b92u);
        recomp_call(c, 0xa626c0u);
    }
    s3_verify_return(c, 0x00a55b92u);
    s3_instruction(c, 0x00a55b92u, 4u, 0x3c24548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x3cu));  /* 00a55b92 MOV EDX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00a55b96u, 2u, 0x1f6aull, 0x0ull);
    {   /* 00a55b96 PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55b98u, 3u, 0x5e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x5u);  /* 00a55b98 SHL EDX,0x5 */
    s3_instruction(c, 0x00a55b9bu, 5u, 0xbe302868ull, 0x0ull);
    {   /* 00a55b9b PUSH 0xbe3028 */
        uint32_t v_ = 0xbe3028u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55ba0u, 7u, 0x267149c88ull, 0x0ull);
    wr8((c->r[4] + c->r[2] + 0x267u), (uint8_t)((uint8_t)c->r[3]));  /* 00a55ba0 MOV byte ptr [ESP + EDX*0x1 + 0x267],BL */
    s3_instruction(c, 0x00a55ba7u, 4u, 0x4424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x44u));  /* 00a55ba7 MOV EAX,dword ptr [ESP + 0x44] */
    s3_instruction(c, 0x00a55babu, 3u, 0x5e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 00a55bab SHL EAX,0x5 */
    s3_instruction(c, 0x00a55baeu, 7u, 0x1248048c8dull, 0x0ull);
    c->r[1] = (c->r[4] + c->r[0] + 0x1248u);  /* 00a55bae LEA ECX,dword ptr [ESP + EAX*0x1 + 0x1248] */
    s3_instruction(c, 0x00a55bb5u, 1u, 0x51ull, 0x0ull);
    {   /* 00a55bb5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55bb6u, 5u, 0xcb05e8ull, 0x0ull);
    {   /* 00a55bb6 CALL 0xa626c0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa55bbbu);
        recomp_call(c, 0xa626c0u);
    }
    s3_verify_return(c, 0x00a55bbbu);
    s3_instruction(c, 0x00a55bbbu, 4u, 0x4824548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x48u));  /* 00a55bbb MOV EDX,dword ptr [ESP + 0x48] */
    s3_instruction(c, 0x00a55bbfu, 3u, 0x18c483ull, 0x0ull);
    {   /* 00a55bbf ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x00a55bc2u, 3u, 0x5e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x5u);  /* 00a55bc2 SHL EDX,0x5 */
    s3_instruction(c, 0x00a55bc5u, 7u, 0x1253149c88ull, 0x0ull);
    wr8((c->r[4] + c->r[2] + 0x1253u), (uint8_t)((uint8_t)c->r[3]));  /* 00a55bc5 MOV byte ptr [ESP + EDX*0x1 + 0x1253],BL */
    s3_instruction(c, 0x00a55bccu, 4u, 0x3024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x30u));  /* 00a55bcc MOV EAX,dword ptr [ESP + 0x30] */
    s3_instruction(c, 0x00a55bd0u, 1u, 0x40ull, 0x0ull);
    {   /* 00a55bd0 INC EAX */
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
    s3_instruction(c, 0x00a55bd1u, 4u, 0x30244489ull, 0x0ull);
    wr32((c->r[4] + 0x30u), (uint32_t)(c->r[0]));  /* 00a55bd1 MOV dword ptr [ESP + 0x30],EAX */
L_00a55bd5: ;
    s3_instruction(c, 0x00a55bd5u, 5u, 0xbe302868ull, 0x0ull);
    {   /* 00a55bd5 PUSH 0xbe3028 */
        uint32_t v_ = 0xbe3028u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55bdau, 5u, 0xbe344868ull, 0x0ull);
    {   /* 00a55bda PUSH 0xbe3448 */
        uint32_t v_ = 0xbe3448u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55bdfu, 5u, 0xbe347468ull, 0x0ull);
    {   /* 00a55bdf PUSH 0xbe3474 */
        uint32_t v_ = 0xbe3474u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55be4u, 4u, 0x3c244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x3cu);  /* 00a55be4 LEA ECX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00a55be8u, 5u, 0x583e8ull, 0x0ull);
    {   /* 00a55be8 CALL 0xa56170 */
        c->r[4] -= 4; wr32(c->r[4], 0xa55bedu);
        CALL_FN(00a56170);
    }
    s3_verify_return(c, 0x00a55bedu);
    s3_instruction(c, 0x00a55bedu, 5u, 0xbe302868ull, 0x0ull);
    {   /* 00a55bed PUSH 0xbe3028 */
        uint32_t v_ = 0xbe3028u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55bf2u, 5u, 0xbe343c68ull, 0x0ull);
    {   /* 00a55bf2 PUSH 0xbe343c */
        uint32_t v_ = 0xbe343cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55bf7u, 5u, 0xbe347468ull, 0x0ull);
    {   /* 00a55bf7 PUSH 0xbe3474 */
        uint32_t v_ = 0xbe3474u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55bfcu, 4u, 0x3c244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x3cu);  /* 00a55bfc LEA ECX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00a55c00u, 5u, 0x56be8ull, 0x0ull);
    {   /* 00a55c00 CALL 0xa56170 */
        c->r[4] -= 4; wr32(c->r[4], 0xa55c05u);
        CALL_FN(00a56170);
    }
    s3_verify_return(c, 0x00a55c05u);
    s3_instruction(c, 0x00a55c05u, 5u, 0xbe302868ull, 0x0ull);
    {   /* 00a55c05 PUSH 0xbe3028 */
        uint32_t v_ = 0xbe3028u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55c0au, 5u, 0xbe343068ull, 0x0ull);
    {   /* 00a55c0a PUSH 0xbe3430 */
        uint32_t v_ = 0xbe3430u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55c0fu, 5u, 0xbe342868ull, 0x0ull);
    {   /* 00a55c0f PUSH 0xbe3428 */
        uint32_t v_ = 0xbe3428u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55c14u, 4u, 0x3c244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x3cu);  /* 00a55c14 LEA ECX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00a55c18u, 5u, 0x553e8ull, 0x0ull);
    {   /* 00a55c18 CALL 0xa56170 */
        c->r[4] -= 4; wr32(c->r[4], 0xa55c1du);
        CALL_FN(00a56170);
    }
    s3_verify_return(c, 0x00a55c1du);
    s3_instruction(c, 0x00a55c1du, 5u, 0xbe342068ull, 0x0ull);
    {   /* 00a55c1d PUSH 0xbe3420 */
        uint32_t v_ = 0xbe3420u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55c22u, 5u, 0xbe341468ull, 0x0ull);
    {   /* 00a55c22 PUSH 0xbe3414 */
        uint32_t v_ = 0xbe3414u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55c27u, 5u, 0xbe340c68ull, 0x0ull);
    {   /* 00a55c27 PUSH 0xbe340c */
        uint32_t v_ = 0xbe340cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55c2cu, 4u, 0x3c244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x3cu);  /* 00a55c2c LEA ECX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00a55c30u, 5u, 0x53be8ull, 0x0ull);
    {   /* 00a55c30 CALL 0xa56170 */
        c->r[4] -= 4; wr32(c->r[4], 0xa55c35u);
        CALL_FN(00a56170);
    }
    s3_verify_return(c, 0x00a55c35u);
    s3_instruction(c, 0x00a55c35u, 5u, 0xbe340468ull, 0x0ull);
    {   /* 00a55c35 PUSH 0xbe3404 */
        uint32_t v_ = 0xbe3404u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55c3au, 5u, 0xbe33f868ull, 0x0ull);
    {   /* 00a55c3a PUSH 0xbe33f8 */
        uint32_t v_ = 0xbe33f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55c3fu, 5u, 0xbe33f068ull, 0x0ull);
    {   /* 00a55c3f PUSH 0xbe33f0 */
        uint32_t v_ = 0xbe33f0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55c44u, 4u, 0x3c244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x3cu);  /* 00a55c44 LEA ECX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00a55c48u, 5u, 0x523e8ull, 0x0ull);
    {   /* 00a55c48 CALL 0xa56170 */
        c->r[4] -= 4; wr32(c->r[4], 0xa55c4du);
        CALL_FN(00a56170);
    }
    s3_verify_return(c, 0x00a55c4du);
    s3_instruction(c, 0x00a55c4du, 5u, 0xbe33e868ull, 0x0ull);
    {   /* 00a55c4d PUSH 0xbe33e8 */
        uint32_t v_ = 0xbe33e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55c52u, 5u, 0xbe36cc68ull, 0x0ull);
    {   /* 00a55c52 PUSH 0xbe36cc */
        uint32_t v_ = 0xbe36ccu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55c57u, 5u, 0xbe33e068ull, 0x0ull);
    {   /* 00a55c57 PUSH 0xbe33e0 */
        uint32_t v_ = 0xbe33e0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55c5cu, 4u, 0x3c244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x3cu);  /* 00a55c5c LEA ECX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00a55c60u, 5u, 0x50be8ull, 0x0ull);
    {   /* 00a55c60 CALL 0xa56170 */
        c->r[4] -= 4; wr32(c->r[4], 0xa55c65u);
        CALL_FN(00a56170);
    }
    s3_verify_return(c, 0x00a55c65u);
    s3_instruction(c, 0x00a55c65u, 5u, 0xbe33d868ull, 0x0ull);
    {   /* 00a55c65 PUSH 0xbe33d8 */
        uint32_t v_ = 0xbe33d8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55c6au, 5u, 0xbe36cc68ull, 0x0ull);
    {   /* 00a55c6a PUSH 0xbe36cc */
        uint32_t v_ = 0xbe36ccu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55c6fu, 5u, 0xbe33d068ull, 0x0ull);
    {   /* 00a55c6f PUSH 0xbe33d0 */
        uint32_t v_ = 0xbe33d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55c74u, 4u, 0x3c244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x3cu);  /* 00a55c74 LEA ECX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00a55c78u, 5u, 0x4f3e8ull, 0x0ull);
    {   /* 00a55c78 CALL 0xa56170 */
        c->r[4] -= 4; wr32(c->r[4], 0xa55c7du);
        CALL_FN(00a56170);
    }
    s3_verify_return(c, 0x00a55c7du);
    s3_instruction(c, 0x00a55c7du, 5u, 0xbe33c868ull, 0x0ull);
    {   /* 00a55c7d PUSH 0xbe33c8 */
        uint32_t v_ = 0xbe33c8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55c82u, 5u, 0xbe36cc68ull, 0x0ull);
    {   /* 00a55c82 PUSH 0xbe36cc */
        uint32_t v_ = 0xbe36ccu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55c87u, 5u, 0xbe33c068ull, 0x0ull);
    {   /* 00a55c87 PUSH 0xbe33c0 */
        uint32_t v_ = 0xbe33c0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55c8cu, 4u, 0x3c244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x3cu);  /* 00a55c8c LEA ECX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00a55c90u, 5u, 0x4dbe8ull, 0x0ull);
    {   /* 00a55c90 CALL 0xa56170 */
        c->r[4] -= 4; wr32(c->r[4], 0xa55c95u);
        CALL_FN(00a56170);
    }
    s3_verify_return(c, 0x00a55c95u);
    s3_instruction(c, 0x00a55c95u, 5u, 0xbe33b868ull, 0x0ull);
    {   /* 00a55c95 PUSH 0xbe33b8 */
        uint32_t v_ = 0xbe33b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55c9au, 5u, 0xbe36cc68ull, 0x0ull);
    {   /* 00a55c9a PUSH 0xbe36cc */
        uint32_t v_ = 0xbe36ccu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55c9fu, 5u, 0xbe33b068ull, 0x0ull);
    {   /* 00a55c9f PUSH 0xbe33b0 */
        uint32_t v_ = 0xbe33b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55ca4u, 4u, 0x3c244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x3cu);  /* 00a55ca4 LEA ECX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00a55ca8u, 5u, 0x4c3e8ull, 0x0ull);
    {   /* 00a55ca8 CALL 0xa56170 */
        c->r[4] -= 4; wr32(c->r[4], 0xa55cadu);
        CALL_FN(00a56170);
    }
    s3_verify_return(c, 0x00a55cadu);
    s3_instruction(c, 0x00a55cadu, 5u, 0xbe339c68ull, 0x0ull);
    {   /* 00a55cad PUSH 0xbe339c */
        uint32_t v_ = 0xbe339cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55cb2u, 5u, 0xbe36cc68ull, 0x0ull);
    {   /* 00a55cb2 PUSH 0xbe36cc */
        uint32_t v_ = 0xbe36ccu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55cb7u, 5u, 0xbe339468ull, 0x0ull);
    {   /* 00a55cb7 PUSH 0xbe3394 */
        uint32_t v_ = 0xbe3394u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55cbcu, 4u, 0x3c244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x3cu);  /* 00a55cbc LEA ECX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00a55cc0u, 5u, 0x4abe8ull, 0x0ull);
    {   /* 00a55cc0 CALL 0xa56170 */
        c->r[4] -= 4; wr32(c->r[4], 0xa55cc5u);
        CALL_FN(00a56170);
    }
    s3_verify_return(c, 0x00a55cc5u);
    s3_instruction(c, 0x00a55cc5u, 5u, 0xbe338868ull, 0x0ull);
    {   /* 00a55cc5 PUSH 0xbe3388 */
        uint32_t v_ = 0xbe3388u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55ccau, 5u, 0xbe337868ull, 0x0ull);
    {   /* 00a55cca PUSH 0xbe3378 */
        uint32_t v_ = 0xbe3378u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55ccfu, 5u, 0xbe337068ull, 0x0ull);
    {   /* 00a55ccf PUSH 0xbe3370 */
        uint32_t v_ = 0xbe3370u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55cd4u, 4u, 0x3c244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x3cu);  /* 00a55cd4 LEA ECX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00a55cd8u, 5u, 0x493e8ull, 0x0ull);
    {   /* 00a55cd8 CALL 0xa56170 */
        c->r[4] -= 4; wr32(c->r[4], 0xa55cddu);
        CALL_FN(00a56170);
    }
    s3_verify_return(c, 0x00a55cddu);
    s3_instruction(c, 0x00a55cddu, 5u, 0xbe336868ull, 0x0ull);
    {   /* 00a55cdd PUSH 0xbe3368 */
        uint32_t v_ = 0xbe3368u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55ce2u, 5u, 0xbe336068ull, 0x0ull);
    {   /* 00a55ce2 PUSH 0xbe3360 */
        uint32_t v_ = 0xbe3360u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55ce7u, 5u, 0xbe335868ull, 0x0ull);
    {   /* 00a55ce7 PUSH 0xbe3358 */
        uint32_t v_ = 0xbe3358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55cecu, 4u, 0x3c244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x3cu);  /* 00a55cec LEA ECX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00a55cf0u, 5u, 0x47be8ull, 0x0ull);
    {   /* 00a55cf0 CALL 0xa56170 */
        c->r[4] -= 4; wr32(c->r[4], 0xa55cf5u);
        CALL_FN(00a56170);
    }
    s3_verify_return(c, 0x00a55cf5u);
    s3_instruction(c, 0x00a55cf5u, 5u, 0xbe334c68ull, 0x0ull);
    {   /* 00a55cf5 PUSH 0xbe334c */
        uint32_t v_ = 0xbe334cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55cfau, 5u, 0xbe333c68ull, 0x0ull);
    {   /* 00a55cfa PUSH 0xbe333c */
        uint32_t v_ = 0xbe333cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55cffu, 5u, 0xbe333468ull, 0x0ull);
    {   /* 00a55cff PUSH 0xbe3334 */
        uint32_t v_ = 0xbe3334u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55d04u, 4u, 0x3c244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x3cu);  /* 00a55d04 LEA ECX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00a55d08u, 5u, 0x463e8ull, 0x0ull);
    {   /* 00a55d08 CALL 0xa56170 */
        c->r[4] -= 4; wr32(c->r[4], 0xa55d0du);
        CALL_FN(00a56170);
    }
    s3_verify_return(c, 0x00a55d0du);
    s3_instruction(c, 0x00a55d0du, 5u, 0xbe334c68ull, 0x0ull);
    {   /* 00a55d0d PUSH 0xbe334c */
        uint32_t v_ = 0xbe334cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55d12u, 5u, 0xbe332468ull, 0x0ull);
    {   /* 00a55d12 PUSH 0xbe3324 */
        uint32_t v_ = 0xbe3324u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55d17u, 5u, 0xbe331c68ull, 0x0ull);
    {   /* 00a55d17 PUSH 0xbe331c */
        uint32_t v_ = 0xbe331cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55d1cu, 4u, 0x3c244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x3cu);  /* 00a55d1c LEA ECX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00a55d20u, 5u, 0x44be8ull, 0x0ull);
    {   /* 00a55d20 CALL 0xa56170 */
        c->r[4] -= 4; wr32(c->r[4], 0xa55d25u);
        CALL_FN(00a56170);
    }
    s3_verify_return(c, 0x00a55d25u);
    s3_instruction(c, 0x00a55d25u, 5u, 0xbe331468ull, 0x0ull);
    {   /* 00a55d25 PUSH 0xbe3314 */
        uint32_t v_ = 0xbe3314u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55d2au, 5u, 0xbe332468ull, 0x0ull);
    {   /* 00a55d2a PUSH 0xbe3324 */
        uint32_t v_ = 0xbe3324u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55d2fu, 5u, 0xbe330c68ull, 0x0ull);
    {   /* 00a55d2f PUSH 0xbe330c */
        uint32_t v_ = 0xbe330cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55d34u, 4u, 0x3c244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x3cu);  /* 00a55d34 LEA ECX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00a55d38u, 5u, 0x433e8ull, 0x0ull);
    {   /* 00a55d38 CALL 0xa56170 */
        c->r[4] -= 4; wr32(c->r[4], 0xa55d3du);
        CALL_FN(00a56170);
    }
    s3_verify_return(c, 0x00a55d3du);
    s3_instruction(c, 0x00a55d3du, 5u, 0xbe330068ull, 0x0ull);
    {   /* 00a55d3d PUSH 0xbe3300 */
        uint32_t v_ = 0xbe3300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55d42u, 5u, 0xbe32f068ull, 0x0ull);
    {   /* 00a55d42 PUSH 0xbe32f0 */
        uint32_t v_ = 0xbe32f0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55d47u, 5u, 0xbe32e868ull, 0x0ull);
    {   /* 00a55d47 PUSH 0xbe32e8 */
        uint32_t v_ = 0xbe32e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55d4cu, 4u, 0x3c244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x3cu);  /* 00a55d4c LEA ECX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00a55d50u, 5u, 0x41be8ull, 0x0ull);
    {   /* 00a55d50 CALL 0xa56170 */
        c->r[4] -= 4; wr32(c->r[4], 0xa55d55u);
        CALL_FN(00a56170);
    }
    s3_verify_return(c, 0x00a55d55u);
    s3_instruction(c, 0x00a55d55u, 5u, 0xbe32dc68ull, 0x0ull);
    {   /* 00a55d55 PUSH 0xbe32dc */
        uint32_t v_ = 0xbe32dcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55d5au, 5u, 0xbe32cc68ull, 0x0ull);
    {   /* 00a55d5a PUSH 0xbe32cc */
        uint32_t v_ = 0xbe32ccu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55d5fu, 5u, 0xbe32c468ull, 0x0ull);
    {   /* 00a55d5f PUSH 0xbe32c4 */
        uint32_t v_ = 0xbe32c4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55d64u, 4u, 0x3c244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x3cu);  /* 00a55d64 LEA ECX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00a55d68u, 5u, 0x403e8ull, 0x0ull);
    {   /* 00a55d68 CALL 0xa56170 */
        c->r[4] -= 4; wr32(c->r[4], 0xa55d6du);
        CALL_FN(00a56170);
    }
    s3_verify_return(c, 0x00a55d6du);
    s3_instruction(c, 0x00a55d6du, 5u, 0xbe32b868ull, 0x0ull);
    {   /* 00a55d6d PUSH 0xbe32b8 */
        uint32_t v_ = 0xbe32b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55d72u, 5u, 0xbe32a868ull, 0x0ull);
    {   /* 00a55d72 PUSH 0xbe32a8 */
        uint32_t v_ = 0xbe32a8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55d77u, 5u, 0xbe32a068ull, 0x0ull);
    {   /* 00a55d77 PUSH 0xbe32a0 */
        uint32_t v_ = 0xbe32a0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55d7cu, 4u, 0x3c244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x3cu);  /* 00a55d7c LEA ECX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00a55d80u, 5u, 0x3ebe8ull, 0x0ull);
    {   /* 00a55d80 CALL 0xa56170 */
        c->r[4] -= 4; wr32(c->r[4], 0xa55d85u);
        CALL_FN(00a56170);
    }
    s3_verify_return(c, 0x00a55d85u);
    s3_instruction(c, 0x00a55d85u, 5u, 0xbe329468ull, 0x0ull);
    {   /* 00a55d85 PUSH 0xbe3294 */
        uint32_t v_ = 0xbe3294u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55d8au, 5u, 0xbe328468ull, 0x0ull);
    {   /* 00a55d8a PUSH 0xbe3284 */
        uint32_t v_ = 0xbe3284u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55d8fu, 5u, 0xbe327c68ull, 0x0ull);
    {   /* 00a55d8f PUSH 0xbe327c */
        uint32_t v_ = 0xbe327cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55d94u, 4u, 0x3c244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x3cu);  /* 00a55d94 LEA ECX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00a55d98u, 5u, 0x3d3e8ull, 0x0ull);
    {   /* 00a55d98 CALL 0xa56170 */
        c->r[4] -= 4; wr32(c->r[4], 0xa55d9du);
        CALL_FN(00a56170);
    }
    s3_verify_return(c, 0x00a55d9du);
    s3_instruction(c, 0x00a55d9du, 5u, 0xbe327068ull, 0x0ull);
    {   /* 00a55d9d PUSH 0xbe3270 */
        uint32_t v_ = 0xbe3270u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55da2u, 5u, 0xbe328468ull, 0x0ull);
    {   /* 00a55da2 PUSH 0xbe3284 */
        uint32_t v_ = 0xbe3284u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55da7u, 5u, 0xbe326868ull, 0x0ull);
    {   /* 00a55da7 PUSH 0xbe3268 */
        uint32_t v_ = 0xbe3268u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55dacu, 4u, 0x3c244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x3cu);  /* 00a55dac LEA ECX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00a55db0u, 5u, 0x3bbe8ull, 0x0ull);
    {   /* 00a55db0 CALL 0xa56170 */
        c->r[4] -= 4; wr32(c->r[4], 0xa55db5u);
        CALL_FN(00a56170);
    }
    s3_verify_return(c, 0x00a55db5u);
    s3_instruction(c, 0x00a55db5u, 5u, 0xbe325c68ull, 0x0ull);
    {   /* 00a55db5 PUSH 0xbe325c */
        uint32_t v_ = 0xbe325cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55dbau, 5u, 0xbe328468ull, 0x0ull);
    {   /* 00a55dba PUSH 0xbe3284 */
        uint32_t v_ = 0xbe3284u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55dbfu, 5u, 0xbe325468ull, 0x0ull);
    {   /* 00a55dbf PUSH 0xbe3254 */
        uint32_t v_ = 0xbe3254u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55dc4u, 4u, 0x3c244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x3cu);  /* 00a55dc4 LEA ECX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00a55dc8u, 5u, 0x3a3e8ull, 0x0ull);
    {   /* 00a55dc8 CALL 0xa56170 */
        c->r[4] -= 4; wr32(c->r[4], 0xa55dcdu);
        CALL_FN(00a56170);
    }
    s3_verify_return(c, 0x00a55dcdu);
    s3_instruction(c, 0x00a55dcdu, 5u, 0xbe324868ull, 0x0ull);
    {   /* 00a55dcd PUSH 0xbe3248 */
        uint32_t v_ = 0xbe3248u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55dd2u, 5u, 0xbe328468ull, 0x0ull);
    {   /* 00a55dd2 PUSH 0xbe3284 */
        uint32_t v_ = 0xbe3284u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55dd7u, 5u, 0xbe324068ull, 0x0ull);
    {   /* 00a55dd7 PUSH 0xbe3240 */
        uint32_t v_ = 0xbe3240u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55ddcu, 4u, 0x3c244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x3cu);  /* 00a55ddc LEA ECX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00a55de0u, 5u, 0x38be8ull, 0x0ull);
    {   /* 00a55de0 CALL 0xa56170 */
        c->r[4] -= 4; wr32(c->r[4], 0xa55de5u);
        CALL_FN(00a56170);
    }
    s3_verify_return(c, 0x00a55de5u);
    s3_instruction(c, 0x00a55de5u, 5u, 0xbe323468ull, 0x0ull);
    {   /* 00a55de5 PUSH 0xbe3234 */
        uint32_t v_ = 0xbe3234u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55deau, 5u, 0xbe322c68ull, 0x0ull);
    {   /* 00a55dea PUSH 0xbe322c */
        uint32_t v_ = 0xbe322cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55defu, 5u, 0xbe322468ull, 0x0ull);
    {   /* 00a55def PUSH 0xbe3224 */
        uint32_t v_ = 0xbe3224u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55df4u, 4u, 0x3c244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x3cu);  /* 00a55df4 LEA ECX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00a55df8u, 5u, 0x373e8ull, 0x0ull);
    {   /* 00a55df8 CALL 0xa56170 */
        c->r[4] -= 4; wr32(c->r[4], 0xa55dfdu);
        CALL_FN(00a56170);
    }
    s3_verify_return(c, 0x00a55dfdu);
    s3_instruction(c, 0x00a55dfdu, 5u, 0xbe321868ull, 0x0ull);
    {   /* 00a55dfd PUSH 0xbe3218 */
        uint32_t v_ = 0xbe3218u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55e02u, 5u, 0xbe320c68ull, 0x0ull);
    {   /* 00a55e02 PUSH 0xbe320c */
        uint32_t v_ = 0xbe320cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55e07u, 5u, 0xbe320468ull, 0x0ull);
    {   /* 00a55e07 PUSH 0xbe3204 */
        uint32_t v_ = 0xbe3204u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55e0cu, 4u, 0x3c244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x3cu);  /* 00a55e0c LEA ECX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00a55e10u, 5u, 0x35be8ull, 0x0ull);
    {   /* 00a55e10 CALL 0xa56170 */
        c->r[4] -= 4; wr32(c->r[4], 0xa55e15u);
        CALL_FN(00a56170);
    }
    s3_verify_return(c, 0x00a55e15u);
    s3_instruction(c, 0x00a55e15u, 5u, 0xbe31f868ull, 0x0ull);
    {   /* 00a55e15 PUSH 0xbe31f8 */
        uint32_t v_ = 0xbe31f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55e1au, 5u, 0xbe31e868ull, 0x0ull);
    {   /* 00a55e1a PUSH 0xbe31e8 */
        uint32_t v_ = 0xbe31e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55e1fu, 5u, 0xbe31e068ull, 0x0ull);
    {   /* 00a55e1f PUSH 0xbe31e0 */
        uint32_t v_ = 0xbe31e0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55e24u, 4u, 0x3c244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x3cu);  /* 00a55e24 LEA ECX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00a55e28u, 5u, 0x343e8ull, 0x0ull);
    {   /* 00a55e28 CALL 0xa56170 */
        c->r[4] -= 4; wr32(c->r[4], 0xa55e2du);
        CALL_FN(00a56170);
    }
    s3_verify_return(c, 0x00a55e2du);
    s3_instruction(c, 0x00a55e2du, 5u, 0xbe31d868ull, 0x0ull);
    {   /* 00a55e2d PUSH 0xbe31d8 */
        uint32_t v_ = 0xbe31d8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55e32u, 5u, 0xbe31e868ull, 0x0ull);
    {   /* 00a55e32 PUSH 0xbe31e8 */
        uint32_t v_ = 0xbe31e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55e37u, 5u, 0xbe31d068ull, 0x0ull);
    {   /* 00a55e37 PUSH 0xbe31d0 */
        uint32_t v_ = 0xbe31d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55e3cu, 4u, 0x3c244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x3cu);  /* 00a55e3c LEA ECX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00a55e40u, 5u, 0x32be8ull, 0x0ull);
    {   /* 00a55e40 CALL 0xa56170 */
        c->r[4] -= 4; wr32(c->r[4], 0xa55e45u);
        CALL_FN(00a56170);
    }
    s3_verify_return(c, 0x00a55e45u);
    s3_instruction(c, 0x00a55e45u, 5u, 0xbe31c868ull, 0x0ull);
    {   /* 00a55e45 PUSH 0xbe31c8 */
        uint32_t v_ = 0xbe31c8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55e4au, 5u, 0xbe31bc68ull, 0x0ull);
    {   /* 00a55e4a PUSH 0xbe31bc */
        uint32_t v_ = 0xbe31bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55e4fu, 5u, 0xbe31b468ull, 0x0ull);
    {   /* 00a55e4f PUSH 0xbe31b4 */
        uint32_t v_ = 0xbe31b4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55e54u, 4u, 0x3c244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x3cu);  /* 00a55e54 LEA ECX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00a55e58u, 5u, 0x313e8ull, 0x0ull);
    {   /* 00a55e58 CALL 0xa56170 */
        c->r[4] -= 4; wr32(c->r[4], 0xa55e5du);
        CALL_FN(00a56170);
    }
    s3_verify_return(c, 0x00a55e5du);
    s3_instruction(c, 0x00a55e5du, 5u, 0xbe31ac68ull, 0x0ull);
    {   /* 00a55e5d PUSH 0xbe31ac */
        uint32_t v_ = 0xbe31acu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55e62u, 5u, 0xbe31a068ull, 0x0ull);
    {   /* 00a55e62 PUSH 0xbe31a0 */
        uint32_t v_ = 0xbe31a0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55e67u, 5u, 0xbe319868ull, 0x0ull);
    {   /* 00a55e67 PUSH 0xbe3198 */
        uint32_t v_ = 0xbe3198u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55e6cu, 4u, 0x3c244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x3cu);  /* 00a55e6c LEA ECX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00a55e70u, 5u, 0x2fbe8ull, 0x0ull);
    {   /* 00a55e70 CALL 0xa56170 */
        c->r[4] -= 4; wr32(c->r[4], 0xa55e75u);
        CALL_FN(00a56170);
    }
    s3_verify_return(c, 0x00a55e75u);
    s3_instruction(c, 0x00a55e75u, 5u, 0xbe319068ull, 0x0ull);
    {   /* 00a55e75 PUSH 0xbe3190 */
        uint32_t v_ = 0xbe3190u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55e7au, 5u, 0xbe318468ull, 0x0ull);
    {   /* 00a55e7a PUSH 0xbe3184 */
        uint32_t v_ = 0xbe3184u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55e7fu, 5u, 0xbe317c68ull, 0x0ull);
    {   /* 00a55e7f PUSH 0xbe317c */
        uint32_t v_ = 0xbe317cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55e84u, 4u, 0x3c244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x3cu);  /* 00a55e84 LEA ECX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00a55e88u, 5u, 0x2e3e8ull, 0x0ull);
    {   /* 00a55e88 CALL 0xa56170 */
        c->r[4] -= 4; wr32(c->r[4], 0xa55e8du);
        CALL_FN(00a56170);
    }
    s3_verify_return(c, 0x00a55e8du);
    s3_instruction(c, 0x00a55e8du, 5u, 0xbe317468ull, 0x0ull);
    {   /* 00a55e8d PUSH 0xbe3174 */
        uint32_t v_ = 0xbe3174u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55e92u, 5u, 0xbe316c68ull, 0x0ull);
    {   /* 00a55e92 PUSH 0xbe316c */
        uint32_t v_ = 0xbe316cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55e97u, 5u, 0xbe316468ull, 0x0ull);
    {   /* 00a55e97 PUSH 0xbe3164 */
        uint32_t v_ = 0xbe3164u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55e9cu, 4u, 0x3c244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x3cu);  /* 00a55e9c LEA ECX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00a55ea0u, 5u, 0x2cbe8ull, 0x0ull);
    {   /* 00a55ea0 CALL 0xa56170 */
        c->r[4] -= 4; wr32(c->r[4], 0xa55ea5u);
        CALL_FN(00a56170);
    }
    s3_verify_return(c, 0x00a55ea5u);
    s3_instruction(c, 0x00a55ea5u, 5u, 0xbe317468ull, 0x0ull);
    {   /* 00a55ea5 PUSH 0xbe3174 */
        uint32_t v_ = 0xbe3174u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55eaau, 5u, 0xbe315868ull, 0x0ull);
    {   /* 00a55eaa PUSH 0xbe3158 */
        uint32_t v_ = 0xbe3158u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55eafu, 5u, 0xbe315068ull, 0x0ull);
    {   /* 00a55eaf PUSH 0xbe3150 */
        uint32_t v_ = 0xbe3150u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55eb4u, 4u, 0x3c244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x3cu);  /* 00a55eb4 LEA ECX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00a55eb8u, 5u, 0x2b3e8ull, 0x0ull);
    {   /* 00a55eb8 CALL 0xa56170 */
        c->r[4] -= 4; wr32(c->r[4], 0xa55ebdu);
        CALL_FN(00a56170);
    }
    s3_verify_return(c, 0x00a55ebdu);
    s3_instruction(c, 0x00a55ebdu, 5u, 0xbe314c68ull, 0x0ull);
    {   /* 00a55ebd PUSH 0xbe314c */
        uint32_t v_ = 0xbe314cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55ec2u, 5u, 0xbe36cc68ull, 0x0ull);
    {   /* 00a55ec2 PUSH 0xbe36cc */
        uint32_t v_ = 0xbe36ccu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55ec7u, 5u, 0xbe314468ull, 0x0ull);
    {   /* 00a55ec7 PUSH 0xbe3144 */
        uint32_t v_ = 0xbe3144u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55eccu, 4u, 0x3c244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x3cu);  /* 00a55ecc LEA ECX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00a55ed0u, 5u, 0x29be8ull, 0x0ull);
    {   /* 00a55ed0 CALL 0xa56170 */
        c->r[4] -= 4; wr32(c->r[4], 0xa55ed5u);
        CALL_FN(00a56170);
    }
    s3_verify_return(c, 0x00a55ed5u);
    s3_instruction(c, 0x00a55ed5u, 5u, 0xbe313868ull, 0x0ull);
    {   /* 00a55ed5 PUSH 0xbe3138 */
        uint32_t v_ = 0xbe3138u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55edau, 5u, 0xbe312c68ull, 0x0ull);
    {   /* 00a55eda PUSH 0xbe312c */
        uint32_t v_ = 0xbe312cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55edfu, 5u, 0xbe312468ull, 0x0ull);
    {   /* 00a55edf PUSH 0xbe3124 */
        uint32_t v_ = 0xbe3124u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55ee4u, 4u, 0x3c244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x3cu);  /* 00a55ee4 LEA ECX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00a55ee8u, 5u, 0x283e8ull, 0x0ull);
    {   /* 00a55ee8 CALL 0xa56170 */
        c->r[4] -= 4; wr32(c->r[4], 0xa55eedu);
        CALL_FN(00a56170);
    }
    s3_verify_return(c, 0x00a55eedu);
    s3_instruction(c, 0x00a55eedu, 5u, 0xbe311c68ull, 0x0ull);
    {   /* 00a55eed PUSH 0xbe311c */
        uint32_t v_ = 0xbe311cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55ef2u, 5u, 0xbe310c68ull, 0x0ull);
    {   /* 00a55ef2 PUSH 0xbe310c */
        uint32_t v_ = 0xbe310cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55ef7u, 5u, 0xbe310468ull, 0x0ull);
    {   /* 00a55ef7 PUSH 0xbe3104 */
        uint32_t v_ = 0xbe3104u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55efcu, 4u, 0x3c244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x3cu);  /* 00a55efc LEA ECX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00a55f00u, 5u, 0x26be8ull, 0x0ull);
    {   /* 00a55f00 CALL 0xa56170 */
        c->r[4] -= 4; wr32(c->r[4], 0xa55f05u);
        CALL_FN(00a56170);
    }
    s3_verify_return(c, 0x00a55f05u);
    s3_instruction(c, 0x00a55f05u, 5u, 0xbe30fc68ull, 0x0ull);
    {   /* 00a55f05 PUSH 0xbe30fc */
        uint32_t v_ = 0xbe30fcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55f0au, 5u, 0xbe30f068ull, 0x0ull);
    {   /* 00a55f0a PUSH 0xbe30f0 */
        uint32_t v_ = 0xbe30f0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55f0fu, 5u, 0xbe30e868ull, 0x0ull);
    {   /* 00a55f0f PUSH 0xbe30e8 */
        uint32_t v_ = 0xbe30e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55f14u, 4u, 0x3c244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x3cu);  /* 00a55f14 LEA ECX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00a55f18u, 5u, 0x253e8ull, 0x0ull);
    {   /* 00a55f18 CALL 0xa56170 */
        c->r[4] -= 4; wr32(c->r[4], 0xa55f1du);
        CALL_FN(00a56170);
    }
    s3_verify_return(c, 0x00a55f1du);
    s3_instruction(c, 0x00a55f1du, 5u, 0xbe30e068ull, 0x0ull);
    {   /* 00a55f1d PUSH 0xbe30e0 */
        uint32_t v_ = 0xbe30e0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55f22u, 5u, 0xbe30f068ull, 0x0ull);
    {   /* 00a55f22 PUSH 0xbe30f0 */
        uint32_t v_ = 0xbe30f0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55f27u, 5u, 0xbe30d868ull, 0x0ull);
    {   /* 00a55f27 PUSH 0xbe30d8 */
        uint32_t v_ = 0xbe30d8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55f2cu, 4u, 0x3c244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x3cu);  /* 00a55f2c LEA ECX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00a55f30u, 5u, 0x23be8ull, 0x0ull);
    {   /* 00a55f30 CALL 0xa56170 */
        c->r[4] -= 4; wr32(c->r[4], 0xa55f35u);
        CALL_FN(00a56170);
    }
    s3_verify_return(c, 0x00a55f35u);
    s3_instruction(c, 0x00a55f35u, 5u, 0xbe30d068ull, 0x0ull);
    {   /* 00a55f35 PUSH 0xbe30d0 */
        uint32_t v_ = 0xbe30d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55f3au, 5u, 0xbe30bc68ull, 0x0ull);
    {   /* 00a55f3a PUSH 0xbe30bc */
        uint32_t v_ = 0xbe30bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55f3fu, 5u, 0xbe30b468ull, 0x0ull);
    {   /* 00a55f3f PUSH 0xbe30b4 */
        uint32_t v_ = 0xbe30b4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55f44u, 4u, 0x3c244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x3cu);  /* 00a55f44 LEA ECX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00a55f48u, 5u, 0x223e8ull, 0x0ull);
    {   /* 00a55f48 CALL 0xa56170 */
        c->r[4] -= 4; wr32(c->r[4], 0xa55f4du);
        CALL_FN(00a56170);
    }
    s3_verify_return(c, 0x00a55f4du);
    s3_instruction(c, 0x00a55f4du, 5u, 0xbe30a868ull, 0x0ull);
    {   /* 00a55f4d PUSH 0xbe30a8 */
        uint32_t v_ = 0xbe30a8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55f52u, 5u, 0xbe309c68ull, 0x0ull);
    {   /* 00a55f52 PUSH 0xbe309c */
        uint32_t v_ = 0xbe309cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55f57u, 5u, 0xbe309468ull, 0x0ull);
    {   /* 00a55f57 PUSH 0xbe3094 */
        uint32_t v_ = 0xbe3094u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55f5cu, 4u, 0x3c244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x3cu);  /* 00a55f5c LEA ECX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00a55f60u, 5u, 0x20be8ull, 0x0ull);
    {   /* 00a55f60 CALL 0xa56170 */
        c->r[4] -= 4; wr32(c->r[4], 0xa55f65u);
        CALL_FN(00a56170);
    }
    s3_verify_return(c, 0x00a55f65u);
    s3_instruction(c, 0x00a55f65u, 5u, 0xbe308468ull, 0x0ull);
    {   /* 00a55f65 PUSH 0xbe3084 */
        uint32_t v_ = 0xbe3084u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55f6au, 5u, 0xbe307068ull, 0x0ull);
    {   /* 00a55f6a PUSH 0xbe3070 */
        uint32_t v_ = 0xbe3070u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55f6fu, 5u, 0xbe306868ull, 0x0ull);
    {   /* 00a55f6f PUSH 0xbe3068 */
        uint32_t v_ = 0xbe3068u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55f74u, 4u, 0x3c244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x3cu);  /* 00a55f74 LEA ECX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00a55f78u, 5u, 0x1f3e8ull, 0x0ull);
    {   /* 00a55f78 CALL 0xa56170 */
        c->r[4] -= 4; wr32(c->r[4], 0xa55f7du);
        CALL_FN(00a56170);
    }
    s3_verify_return(c, 0x00a55f7du);
    s3_instruction(c, 0x00a55f7du, 5u, 0xbe323468ull, 0x0ull);
    {   /* 00a55f7d PUSH 0xbe3234 */
        uint32_t v_ = 0xbe3234u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55f82u, 5u, 0xbe305868ull, 0x0ull);
    {   /* 00a55f82 PUSH 0xbe3058 */
        uint32_t v_ = 0xbe3058u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55f87u, 5u, 0xbe305068ull, 0x0ull);
    {   /* 00a55f87 PUSH 0xbe3050 */
        uint32_t v_ = 0xbe3050u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55f8cu, 4u, 0x3c244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x3cu);  /* 00a55f8c LEA ECX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00a55f90u, 5u, 0x1dbe8ull, 0x0ull);
    {   /* 00a55f90 CALL 0xa56170 */
        c->r[4] -= 4; wr32(c->r[4], 0xa55f95u);
        CALL_FN(00a56170);
    }
    s3_verify_return(c, 0x00a55f95u);
    s3_instruction(c, 0x00a55f95u, 5u, 0xbe319068ull, 0x0ull);
    {   /* 00a55f95 PUSH 0xbe3190 */
        uint32_t v_ = 0xbe3190u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55f9au, 5u, 0xbe304068ull, 0x0ull);
    {   /* 00a55f9a PUSH 0xbe3040 */
        uint32_t v_ = 0xbe3040u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55f9fu, 5u, 0xbe303868ull, 0x0ull);
    {   /* 00a55f9f PUSH 0xbe3038 */
        uint32_t v_ = 0xbe3038u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55fa4u, 4u, 0x3c244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x3cu);  /* 00a55fa4 LEA ECX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00a55fa8u, 5u, 0x1c3e8ull, 0x0ull);
    {   /* 00a55fa8 CALL 0xa56170 */
        c->r[4] -= 4; wr32(c->r[4], 0xa55fadu);
        CALL_FN(00a56170);
    }
    s3_verify_return(c, 0x00a55fadu);
    s3_instruction(c, 0x00a55fadu, 5u, 0x49b9ull, 0x0ull);
    c->r[1] = 0x49u;  /* 00a55fad MOV ECX,0x49 */
    s3_instruction(c, 0x00a55fb2u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a55fb2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a55fb4u, 7u, 0x223824bc8dull, 0x0ull);
    c->r[7] = (c->r[4] + 0x2238u);  /* 00a55fb4 LEA EDI,dword ptr [ESP + 0x2238] */
    s3_instruction(c, 0x00a55fbbu, 7u, 0x2234249c89ull, 0x0ull);
    wr32((c->r[4] + 0x2234u), (uint32_t)(c->r[3]));  /* 00a55fbb MOV dword ptr [ESP + 0x2234],EBX */
    s3_instruction(c, 0x00a55fc2u, 1u, 0x53ull, 0x0ull);
    {   /* 00a55fc2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55fc3u, 2u, 0x26aull, 0x0ull);
    {   /* 00a55fc3 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55fc5u, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 00a55fc5 STOSD.REP */
    s3_instruction(c, 0x00a55fc7u, 5u, 0x1ef68e8ull, 0x0ull);
    {   /* 00a55fc7 CALL 0xa74f34 */
        c->r[4] -= 4; wr32(c->r[4], 0xa55fccu);
        CALL_FN(00a74f34);
    }
    s3_verify_return(c, 0x00a55fccu);
    s3_instruction(c, 0x00a55fccu, 2u, 0xe88bull, 0x0ull);
    c->r[5] = c->r[0];  /* 00a55fcc MOV EBP,EAX */
    s3_instruction(c, 0x00a55fceu, 3u, 0xfffd83ull, 0x0ull);
    {   /* 00a55fce CMP EBP,-0x1 */
        uint32_t a_ = c->r[5], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a55fd1u, 4u, 0x10246c89ull, 0x0ull);
    wr32((c->r[4] + 0x10u), (uint32_t)(c->r[5]));  /* 00a55fd1 MOV dword ptr [ESP + 0x10],EBP */
    s3_instruction(c, 0x00a55fd5u, 6u, 0x170840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a5614b; }  /* 00a55fd5 JE 0xa5614b */
    s3_instruction(c, 0x00a55fdbu, 7u, 0x223424848dull, 0x0ull);
    c->r[0] = (c->r[4] + 0x2234u);  /* 00a55fdb LEA EAX,dword ptr [ESP + 0x2234] */
    s3_instruction(c, 0x00a55fe2u, 11u, 0x28000022342484c7ull, 0x1ull);
    wr32((c->r[4] + 0x2234u), (uint32_t)(0x128u));  /* 00a55fe2 MOV dword ptr [ESP + 0x2234],0x128 */
    s3_instruction(c, 0x00a55fedu, 1u, 0x50ull, 0x0ull);
    {   /* 00a55fed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55feeu, 1u, 0x55ull, 0x0ull);
    {   /* 00a55fee PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a55fefu, 5u, 0x1ef3ae8ull, 0x0ull);
    {   /* 00a55fef CALL 0xa74f2e */
        c->r[4] -= 4; wr32(c->r[4], 0xa55ff4u);
        CALL_FN(00a74f2e);
    }
    s3_verify_return(c, 0x00a55ff4u);
    s3_instruction(c, 0x00a55ff4u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a55ff4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a55ff6u, 6u, 0x14f840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a5614b; }  /* 00a55ff6 JE 0xa5614b */
L_00a55ffc: ;
    s3_instruction(c, 0x00a55ffcu, 7u, 0x2258248c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x2258u);  /* 00a55ffc LEA ECX,dword ptr [ESP + 0x2258] */
    s3_instruction(c, 0x00a56003u, 2u, 0x5c6aull, 0x0ull);
    {   /* 00a56003 PUSH 0x5c */
        uint32_t v_ = 0x5cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a56005u, 1u, 0x51ull, 0x0ull);
    {   /* 00a56005 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a56006u, 5u, 0xd684e8ull, 0x0ull);
    {   /* 00a56006 CALL 0xa6368f */
        c->r[4] -= 4; wr32(c->r[4], 0xa5600bu);
        CALL_FN(00a6368f);
    }
    s3_verify_return(c, 0x00a5600bu);
    s3_instruction(c, 0x00a5600bu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00a5600b MOV EDI,EAX */
    s3_instruction(c, 0x00a5600du, 3u, 0x8c483ull, 0x0ull);
    {   /* 00a5600d ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00a56010u, 2u, 0xfb3bull, 0x0ull);
    {   /* 00a56010 CMP EDI,EBX */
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
    s3_instruction(c, 0x00a56012u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a5601d; }  /* 00a56012 JNE 0xa5601d */
    s3_instruction(c, 0x00a56014u, 7u, 0x225824bc8dull, 0x0ull);
    c->r[7] = (c->r[4] + 0x2258u);  /* 00a56014 LEA EDI,dword ptr [ESP + 0x2258] */
    s3_instruction(c, 0x00a5601bu, 2u, 0x1ebull, 0x0ull);
    goto L_00a5601e;  /* 00a5601b JMP 0xa5601e */
L_00a5601d: ;
    s3_instruction(c, 0x00a5601du, 1u, 0x47ull, 0x0ull);
    {   /* 00a5601d INC EDI */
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
L_00a5601e: ;
    s3_instruction(c, 0x00a5601eu, 1u, 0x57ull, 0x0ull);
    {   /* 00a5601e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5601fu, 5u, 0xe2ace8ull, 0x0ull);
    {   /* 00a5601f CALL 0xa642d0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa56024u);
        CALL_FN(00a642d0);
    }
    s3_verify_return(c, 0x00a56024u);
    s3_instruction(c, 0x00a56024u, 4u, 0x3424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x34u));  /* 00a56024 MOV EAX,dword ptr [ESP + 0x34] */
    s3_instruction(c, 0x00a56028u, 3u, 0x4c483ull, 0x0ull);
    {   /* 00a56028 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x00a5602bu, 2u, 0xf633ull, 0x0ull);
    {   /* 00a5602b XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5602du, 2u, 0xc33bull, 0x0ull);
    {   /* 00a5602d CMP EAX,EBX */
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
    s3_instruction(c, 0x00a5602fu, 2u, 0x307eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00a56061; }  /* 00a5602f JLE 0xa56061 */
    s3_instruction(c, 0x00a56031u, 7u, 0x23424ac8dull, 0x0ull);
    c->r[5] = (c->r[4] + 0x234u);  /* 00a56031 LEA EBP,dword ptr [ESP + 0x234] */
L_00a56038: ;
    s3_instruction(c, 0x00a56038u, 7u, 0x123424948dull, 0x0ull);
    c->r[2] = (c->r[4] + 0x1234u);  /* 00a56038 LEA EDX,dword ptr [ESP + 0x1234] */
    s3_instruction(c, 0x00a5603fu, 2u, 0xd285ull, 0x0ull);
    {   /* 00a5603f TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a56041u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a56051; }  /* 00a56041 JNE 0xa56051 */
    s3_instruction(c, 0x00a56043u, 1u, 0x57ull, 0x0ull);
    {   /* 00a56043 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a56044u, 1u, 0x55ull, 0x0ull);
    {   /* 00a56044 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a56045u, 5u, 0xcf20e8ull, 0x0ull);
    {   /* 00a56045 CALL 0xa62f6a */
        c->r[4] -= 4; wr32(c->r[4], 0xa5604au);
        CALL_FN(00a62f6a);
    }
    s3_verify_return(c, 0x00a5604au);
    s3_instruction(c, 0x00a5604au, 3u, 0x8c483ull, 0x0ull);
    {   /* 00a5604a ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00a5604du, 2u, 0xc085ull, 0x0ull);
    {   /* 00a5604d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5604fu, 2u, 0x3c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a5608d; }  /* 00a5604f JE 0xa5608d */
L_00a56051: ;
    s3_instruction(c, 0x00a56051u, 4u, 0x3024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x30u));  /* 00a56051 MOV EAX,dword ptr [ESP + 0x30] */
    s3_instruction(c, 0x00a56055u, 1u, 0x46ull, 0x0ull);
    {   /* 00a56055 INC ESI */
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
    s3_instruction(c, 0x00a56056u, 3u, 0x20c583ull, 0x0ull);
    {   /* 00a56056 ADD EBP,0x20 */
        uint32_t a_ = c->r[5], b_ = 0x20u;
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
    s3_instruction(c, 0x00a56059u, 2u, 0xf03bull, 0x0ull);
    {   /* 00a56059 CMP ESI,EAX */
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
    s3_instruction(c, 0x00a5605bu, 2u, 0xdb7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00a56038; }  /* 00a5605b JL 0xa56038 */
    s3_instruction(c, 0x00a5605du, 4u, 0x10246c8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x10u));  /* 00a5605d MOV EBP,dword ptr [ESP + 0x10] */
L_00a56061: ;
    s3_instruction(c, 0x00a56061u, 7u, 0x223c24848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x223cu));  /* 00a56061 MOV EAX,dword ptr [ESP + 0x223c] */
    s3_instruction(c, 0x00a56068u, 1u, 0x57ull, 0x0ull);
    {   /* 00a56068 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a56069u, 1u, 0x50ull, 0x0ull);
    {   /* 00a56069 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5606au, 7u, 0x2364248c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x2364u);  /* 00a5606a LEA ECX,dword ptr [ESP + 0x2364] */
    s3_instruction(c, 0x00a56071u, 5u, 0x16ae8ull, 0x0ull);
    {   /* 00a56071 CALL 0xa561e0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa56076u);
        CALL_FN(00a561e0);
    }
    s3_verify_return(c, 0x00a56076u);
    s3_instruction(c, 0x00a56076u, 7u, 0x2234248c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x2234u);  /* 00a56076 LEA ECX,dword ptr [ESP + 0x2234] */
    s3_instruction(c, 0x00a5607du, 1u, 0x51ull, 0x0ull);
    {   /* 00a5607d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5607eu, 1u, 0x55ull, 0x0ull);
    {   /* 00a5607e PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5607fu, 5u, 0x1eea4e8ull, 0x0ull);
    {   /* 00a5607f CALL 0xa74f28 */
        c->r[4] -= 4; wr32(c->r[4], 0xa56084u);
        CALL_FN(00a74f28);
    }
    s3_verify_return(c, 0x00a56084u);
    s3_instruction(c, 0x00a56084u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a56084 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a56086u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a5609c; }  /* 00a56086 JE 0xa5609c */
    s3_instruction(c, 0x00a56088u, 5u, 0xffffff6fe9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a55ffc;  /* 00a56088 JMP 0xa55ffc */
L_00a5608d: ;
    s3_instruction(c, 0x00a5608du, 4u, 0x34b4448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + c->r[6] * 4u + 0x34u));  /* 00a5608d MOV EAX,dword ptr [ESP + ESI*0x4 + 0x34] */
    s3_instruction(c, 0x00a56091u, 1u, 0x5full, 0x0ull);
    {   /* 00a56091 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a56092u, 1u, 0x5eull, 0x0ull);
    {   /* 00a56092 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a56093u, 1u, 0x5dull, 0x0ull);
    {   /* 00a56093 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00a56094u, 1u, 0x5bull, 0x0ull);
    {   /* 00a56094 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a56095u, 6u, 0x4750c481ull, 0x0ull);
    {   /* 00a56095 ADD ESP,0x4750 */
        uint32_t a_ = c->r[4], b_ = 0x4750u;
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
    s3_instruction(c, 0x00a5609bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a5609b RET */
L_00a5609c: ;
    s3_instruction(c, 0x00a5609cu, 1u, 0x55ull, 0x0ull);
    {   /* 00a5609c PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5609du, 6u, 0xaf01a015ffull, 0x0ull);
    {   /* 00a5609d CALL dword ptr [0xaf01a0] */
        uint32_t t_ = rd32(0xaf01a0u);
        c->r[4] -= 4; wr32(c->r[4], 0xa560a3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a560a3u);
    s3_instruction(c, 0x00a560a3u, 5u, 0x6b9ull, 0x0ull);
    c->r[1] = 0x6u;  /* 00a560a3 MOV ECX,0x6 */
    s3_instruction(c, 0x00a560a8u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a560a8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a560aau, 4u, 0x18247c8dull, 0x0ull);
    c->r[7] = (c->r[4] + 0x18u);  /* 00a560aa LEA EDI,dword ptr [ESP + 0x18] */
    s3_instruction(c, 0x00a560aeu, 4u, 0x14245c89ull, 0x0ull);
    wr32((c->r[4] + 0x14u), (uint32_t)(c->r[3]));  /* 00a560ae MOV dword ptr [ESP + 0x14],EBX */
    s3_instruction(c, 0x00a560b2u, 1u, 0x53ull, 0x0ull);
    {   /* 00a560b2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a560b3u, 2u, 0x46aull, 0x0ull);
    {   /* 00a560b3 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a560b5u, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 00a560b5 STOSD.REP */
    s3_instruction(c, 0x00a560b7u, 5u, 0x1ee78e8ull, 0x0ull);
    {   /* 00a560b7 CALL 0xa74f34 */
        c->r[4] -= 4; wr32(c->r[4], 0xa560bcu);
        CALL_FN(00a74f34);
    }
    s3_verify_return(c, 0x00a560bcu);
    s3_instruction(c, 0x00a560bcu, 2u, 0xe88bull, 0x0ull);
    c->r[5] = c->r[0];  /* 00a560bc MOV EBP,EAX */
    s3_instruction(c, 0x00a560beu, 3u, 0xfffd83ull, 0x0ull);
    {   /* 00a560be CMP EBP,-0x1 */
        uint32_t a_ = c->r[5], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a560c1u, 6u, 0x84840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a5614b; }  /* 00a560c1 JE 0xa5614b */
    s3_instruction(c, 0x00a560c7u, 4u, 0x1424548dull, 0x0ull);
    c->r[2] = (c->r[4] + 0x14u);  /* 00a560c7 LEA EDX,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x00a560cbu, 8u, 0x1c142444c7ull, 0x0ull);
    wr32((c->r[4] + 0x14u), (uint32_t)(0x1cu));  /* 00a560cb MOV dword ptr [ESP + 0x14],0x1c */
    s3_instruction(c, 0x00a560d3u, 1u, 0x52ull, 0x0ull);
    {   /* 00a560d3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a560d4u, 1u, 0x55ull, 0x0ull);
    {   /* 00a560d4 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a560d5u, 5u, 0x1ee48e8ull, 0x0ull);
    {   /* 00a560d5 CALL 0xa74f22 */
        c->r[4] -= 4; wr32(c->r[4], 0xa560dau);
        CALL_FN(00a74f22);
    }
    s3_verify_return(c, 0x00a560dau);
    s3_instruction(c, 0x00a560dau, 2u, 0xc085ull, 0x0ull);
    {   /* 00a560da TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a560dcu, 2u, 0x6674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a56144; }  /* 00a560dc JE 0xa56144 */
L_00a560de: ;
    s3_instruction(c, 0x00a560deu, 4u, 0x1c247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x1cu));  /* 00a560de MOV EDI,dword ptr [ESP + 0x1c] */
    s3_instruction(c, 0x00a560e2u, 2u, 0xfb3bull, 0x0ull);
    {   /* 00a560e2 CMP EDI,EBX */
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
    s3_instruction(c, 0x00a560e4u, 2u, 0x4f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a56135; }  /* 00a560e4 JE 0xa56135 */
    s3_instruction(c, 0x00a560e6u, 7u, 0x235c24948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x235cu));  /* 00a560e6 MOV EDX,dword ptr [ESP + 0x235c] */
    s3_instruction(c, 0x00a560edu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a560ed XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a560efu, 2u, 0xd33bull, 0x0ull);
    {   /* 00a560ef CMP EDX,EBX */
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
    s3_instruction(c, 0x00a560f1u, 2u, 0x177eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00a5610a; }  /* 00a560f1 JLE 0xa5610a */
    s3_instruction(c, 0x00a560f3u, 4u, 0x2024748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x20u));  /* 00a560f3 MOV ESI,dword ptr [ESP + 0x20] */
    s3_instruction(c, 0x00a560f7u, 7u, 0x2360248c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x2360u);  /* 00a560f7 LEA ECX,dword ptr [ESP + 0x2360] */
L_00a560fe: ;
    s3_instruction(c, 0x00a560feu, 2u, 0x3139ull, 0x0ull);
    {   /* 00a560fe CMP dword ptr [ECX],ESI */
        uint32_t ad_ = c->r[1];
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
    s3_instruction(c, 0x00a56100u, 2u, 0x5674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a56158; }  /* 00a56100 JE 0xa56158 */
    s3_instruction(c, 0x00a56102u, 1u, 0x40ull, 0x0ull);
    {   /* 00a56102 INC EAX */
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
    s3_instruction(c, 0x00a56103u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a56103 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a56106u, 2u, 0xc23bull, 0x0ull);
    {   /* 00a56106 CMP EAX,EDX */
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
    s3_instruction(c, 0x00a56108u, 2u, 0xf47cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00a560fe; }  /* 00a56108 JL 0xa560fe */
L_00a5610a: ;
    s3_instruction(c, 0x00a5610au, 2u, 0xc033ull, 0x0ull);
    {   /* 00a5610a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a5610c: ;
    s3_instruction(c, 0x00a5610cu, 2u, 0xc33bull, 0x0ull);
    {   /* 00a5610c CMP EAX,EBX */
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
    s3_instruction(c, 0x00a5610eu, 5u, 0xbf55e4a3ull, 0x0ull);
    wr32(0xbf55e4u, (uint32_t)(c->r[0]));  /* 00a5610e MOV dword ptr [0xbf55e4],EAX */
    s3_instruction(c, 0x00a56113u, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a56135; }  /* 00a56113 JE 0xa56135 */
    s3_instruction(c, 0x00a56115u, 4u, 0x3024448dull, 0x0ull);
    c->r[0] = (c->r[4] + 0x30u);  /* 00a56115 LEA EAX,dword ptr [ESP + 0x30] */
    s3_instruction(c, 0x00a56119u, 6u, 0xbf55e81d89ull, 0x0ull);
    wr32(0xbf55e8u, (uint32_t)(c->r[3]));  /* 00a56119 MOV dword ptr [0xbf55e8],EBX */
    s3_instruction(c, 0x00a5611fu, 1u, 0x50ull, 0x0ull);
    {   /* 00a5611f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a56120u, 5u, 0xa54ec068ull, 0x0ull);
    {   /* 00a56120 PUSH 0xa54ec0 */
        uint32_t v_ = 0xa54ec0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a56125u, 1u, 0x57ull, 0x0ull);
    {   /* 00a56125 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a56126u, 6u, 0xaf02a815ffull, 0x0ull);
    {   /* 00a56126 CALL dword ptr [0xaf02a8] */
        uint32_t t_ = rd32(0xaf02a8u);
        c->r[4] -= 4; wr32(c->r[4], 0xa5612cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a5612cu);
    s3_instruction(c, 0x00a5612cu, 5u, 0xbf55e8a1ull, 0x0ull);
    c->r[0] = rd32(0xbf55e8u);  /* 00a5612c MOV EAX,dword ptr [0xbf55e8] */
    s3_instruction(c, 0x00a56131u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a56131 CMP EAX,EBX */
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
    s3_instruction(c, 0x00a56133u, 2u, 0x1875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a5614d; }  /* 00a56133 JNE 0xa5614d */
L_00a56135: ;
    s3_instruction(c, 0x00a56135u, 4u, 0x14244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x14u);  /* 00a56135 LEA ECX,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x00a56139u, 1u, 0x51ull, 0x0ull);
    {   /* 00a56139 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5613au, 1u, 0x55ull, 0x0ull);
    {   /* 00a5613a PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5613bu, 5u, 0x1eddce8ull, 0x0ull);
    {   /* 00a5613b CALL 0xa74f1c */
        c->r[4] -= 4; wr32(c->r[4], 0xa56140u);
        CALL_FN(00a74f1c);
    }
    s3_verify_return(c, 0x00a56140u);
    s3_instruction(c, 0x00a56140u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a56140 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a56142u, 2u, 0x9a75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00a560de; }  /* 00a56142 JNE 0xa560de */
L_00a56144: ;
    s3_instruction(c, 0x00a56144u, 1u, 0x55ull, 0x0ull);
    {   /* 00a56144 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a56145u, 6u, 0xaf01a015ffull, 0x0ull);
    {   /* 00a56145 CALL dword ptr [0xaf01a0] */
        uint32_t t_ = rd32(0xaf01a0u);
        c->r[4] -= 4; wr32(c->r[4], 0xa5614bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a5614bu);
L_00a5614b: ;
    s3_instruction(c, 0x00a5614bu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a5614b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a5614d: ;
    s3_instruction(c, 0x00a5614du, 1u, 0x5full, 0x0ull);
    {   /* 00a5614d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a5614eu, 1u, 0x5eull, 0x0ull);
    {   /* 00a5614e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a5614fu, 1u, 0x5dull, 0x0ull);
    {   /* 00a5614f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00a56150u, 1u, 0x5bull, 0x0ull);
    {   /* 00a56150 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a56151u, 6u, 0x4750c481ull, 0x0ull);
    {   /* 00a56151 ADD ESP,0x4750 */
        uint32_t a_ = c->r[4], b_ = 0x4750u;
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
    s3_instruction(c, 0x00a56157u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a56157 RET */
L_00a56158: ;
    s3_instruction(c, 0x00a56158u, 3u, 0x5e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 00a56158 SHL EAX,0x5 */
    s3_instruction(c, 0x00a5615bu, 7u, 0x276004848dull, 0x0ull);
    c->r[0] = (c->r[4] + c->r[0] + 0x2760u);  /* 00a5615b LEA EAX,dword ptr [ESP + EAX*0x1 + 0x2760] */
    s3_instruction(c, 0x00a56162u, 2u, 0xa8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a5610c;  /* 00a56162 JMP 0xa5610c */
}
void fn_00a56170(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a56170u, 1u, 0x56ull, 0x0ull);
    {   /* 00a56170 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a56171u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a56171 MOV ESI,ECX */
    s3_instruction(c, 0x00a56173u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00a56173 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00a56175u, 5u, 0x803dull, 0x0ull);
    {   /* 00a56175 CMP EAX,0x80 */
        uint32_t a_ = c->r[0], b_ = 0x80u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5617au, 2u, 0x5e7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a561da; }  /* 00a5617a JGE 0xa561da */
    s3_instruction(c, 0x00a5617cu, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 00a5617c MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00a56180u, 2u, 0x1f6aull, 0x0ull);
    {   /* 00a56180 PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a56182u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 00a56182 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x00a56184u, 4u, 0x4865489ull, 0x0ull);
    wr32((c->r[6] + c->r[0] * 4u + 0x4u), (uint32_t)(c->r[2]));  /* 00a56184 MOV dword ptr [ESI + EAX*0x4 + 0x4],EDX */
    s3_instruction(c, 0x00a56188u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00a56188 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00a5618au, 4u, 0x1024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x10u));  /* 00a5618a MOV EAX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x00a5618eu, 3u, 0x5e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x5u);  /* 00a5618e SHL ECX,0x5 */
    s3_instruction(c, 0x00a56191u, 1u, 0x50ull, 0x0ull);
    {   /* 00a56191 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a56192u, 7u, 0x20431948dull, 0x0ull);
    c->r[2] = (c->r[1] + c->r[6] + 0x204u);  /* 00a56192 LEA EDX,dword ptr [ECX + ESI*0x1 + 0x204] */
    s3_instruction(c, 0x00a56199u, 1u, 0x52ull, 0x0ull);
    {   /* 00a56199 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5619au, 5u, 0xc521e8ull, 0x0ull);
    {   /* 00a5619a CALL 0xa626c0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5619fu);
        recomp_call(c, 0xa626c0u);
    }
    s3_verify_return(c, 0x00a5619fu);
    s3_instruction(c, 0x00a5619fu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00a5619f MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00a561a1u, 4u, 0x1c244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x1cu));  /* 00a561a1 MOV ECX,dword ptr [ESP + 0x1c] */
    s3_instruction(c, 0x00a561a5u, 3u, 0x5e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 00a561a5 SHL EAX,0x5 */
    s3_instruction(c, 0x00a561a8u, 2u, 0x1f6aull, 0x0ull);
    {   /* 00a561a8 PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a561aau, 1u, 0x51ull, 0x0ull);
    {   /* 00a561aa PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a561abu, 8u, 0x2233084c6ull, 0x0ull);
    wr8((c->r[0] + c->r[6] + 0x223u), (uint8_t)(0x0u));  /* 00a561ab MOV byte ptr [EAX + ESI*0x1 + 0x223],0x0 */
    s3_instruction(c, 0x00a561b3u, 2u, 0x168bull, 0x0ull);
    c->r[2] = rd32(c->r[6]);  /* 00a561b3 MOV EDX,dword ptr [ESI] */
    s3_instruction(c, 0x00a561b5u, 3u, 0x5e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x5u);  /* 00a561b5 SHL EDX,0x5 */
    s3_instruction(c, 0x00a561b8u, 7u, 0x120432848dull, 0x0ull);
    c->r[0] = (c->r[2] + c->r[6] + 0x1204u);  /* 00a561b8 LEA EAX,dword ptr [EDX + ESI*0x1 + 0x1204] */
    s3_instruction(c, 0x00a561bfu, 1u, 0x50ull, 0x0ull);
    {   /* 00a561bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a561c0u, 5u, 0xc4fbe8ull, 0x0ull);
    {   /* 00a561c0 CALL 0xa626c0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa561c5u);
        recomp_call(c, 0xa626c0u);
    }
    s3_verify_return(c, 0x00a561c5u);
    s3_instruction(c, 0x00a561c5u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00a561c5 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00a561c7u, 3u, 0x18c483ull, 0x0ull);
    {   /* 00a561c7 ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x00a561cau, 3u, 0x5e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x5u);  /* 00a561ca SHL ECX,0x5 */
    s3_instruction(c, 0x00a561cdu, 8u, 0x12233184c6ull, 0x0ull);
    wr8((c->r[1] + c->r[6] + 0x1223u), (uint8_t)(0x0u));  /* 00a561cd MOV byte ptr [ECX + ESI*0x1 + 0x1223],0x0 */
    s3_instruction(c, 0x00a561d5u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00a561d5 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00a561d7u, 1u, 0x40ull, 0x0ull);
    {   /* 00a561d7 INC EAX */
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
    s3_instruction(c, 0x00a561d8u, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 00a561d8 MOV dword ptr [ESI],EAX */
L_00a561da: ;
    s3_instruction(c, 0x00a561dau, 1u, 0x5eull, 0x0ull);
    {   /* 00a561da POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a561dbu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00a561db RET 0xc */
}
void fn_00a561e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a561e0u, 1u, 0x56ull, 0x0ull);
    {   /* 00a561e0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a561e1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a561e1 MOV ESI,ECX */
    s3_instruction(c, 0x00a561e3u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00a561e3 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00a561e5u, 5u, 0x1003dull, 0x0ull);
    {   /* 00a561e5 CMP EAX,0x100 */
        uint32_t a_ = c->r[0], b_ = 0x100u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a561eau, 2u, 0x367dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a56222; }  /* 00a561ea JGE 0xa56222 */
    s3_instruction(c, 0x00a561ecu, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 00a561ec MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00a561f0u, 4u, 0xc24548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0xcu));  /* 00a561f0 MOV EDX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00a561f4u, 4u, 0x4864c89ull, 0x0ull);
    wr32((c->r[6] + c->r[0] * 4u + 0x4u), (uint32_t)(c->r[1]));  /* 00a561f4 MOV dword ptr [ESI + EAX*0x4 + 0x4],ECX */
    s3_instruction(c, 0x00a561f8u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00a561f8 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00a561fau, 3u, 0x5e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 00a561fa SHL EAX,0x5 */
    s3_instruction(c, 0x00a561fdu, 2u, 0x1f6aull, 0x0ull);
    {   /* 00a561fd PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a561ffu, 1u, 0x52ull, 0x0ull);
    {   /* 00a561ff PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a56200u, 7u, 0x404308c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[6] + 0x404u);  /* 00a56200 LEA ECX,dword ptr [EAX + ESI*0x1 + 0x404] */
    s3_instruction(c, 0x00a56207u, 1u, 0x51ull, 0x0ull);
    {   /* 00a56207 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a56208u, 5u, 0xc4b3e8ull, 0x0ull);
    {   /* 00a56208 CALL 0xa626c0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5620du);
        recomp_call(c, 0xa626c0u);
    }
    s3_verify_return(c, 0x00a5620du);
    s3_instruction(c, 0x00a5620du, 2u, 0x168bull, 0x0ull);
    c->r[2] = rd32(c->r[6]);  /* 00a5620d MOV EDX,dword ptr [ESI] */
    s3_instruction(c, 0x00a5620fu, 3u, 0xcc483ull, 0x0ull);
    {   /* 00a5620f ADD ESP,0xc */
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
    s3_instruction(c, 0x00a56212u, 3u, 0x5e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x5u);  /* 00a56212 SHL EDX,0x5 */
    s3_instruction(c, 0x00a56215u, 8u, 0x4233284c6ull, 0x0ull);
    wr8((c->r[2] + c->r[6] + 0x423u), (uint8_t)(0x0u));  /* 00a56215 MOV byte ptr [EDX + ESI*0x1 + 0x423],0x0 */
    s3_instruction(c, 0x00a5621du, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00a5621d MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00a5621fu, 1u, 0x40ull, 0x0ull);
    {   /* 00a5621f INC EAX */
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
    s3_instruction(c, 0x00a56220u, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 00a56220 MOV dword ptr [ESI],EAX */
L_00a56222: ;
    s3_instruction(c, 0x00a56222u, 1u, 0x5eull, 0x0ull);
    {   /* 00a56222 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a56223u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00a56223 RET 0x8 */
}
