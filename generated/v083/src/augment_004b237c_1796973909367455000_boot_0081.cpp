#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00811123(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00811123u, 1u, 0x56ull, 0x0ull);
    {   /* 00811123 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00811124u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00811124 MOV ESI,ECX */
    s3_instruction(c, 0x00811126u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 00811126 CALL 0x811147 */
        c->r[4] -= 4; wr32(c->r[4], 0x81112bu);
        CALL_FN(00811147);
    }
    s3_verify_return(c, 0x0081112bu);
    s3_instruction(c, 0x0081112bu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0081112b TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00811130u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00811140; }  /* 00811130 JE 0x811140 */
    s3_instruction(c, 0x00811132u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00811132 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00811135u, 1u, 0x50ull, 0x0ull);
    {   /* 00811135 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00811136u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00811136 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0081113bu, 5u, 0xffbf20ade8ull, 0x0ull);
    {   /* 0081113b CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x811140u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00811140u);
L_00811140: ;
    s3_instruction(c, 0x00811140u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00811140 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00811143u, 1u, 0x5eull, 0x0ull);
    {   /* 00811143 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00811144u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00811144 RET 0x4 */
}
void fn_00811147(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00811147u, 5u, 0xac0efbb8ull, 0x0ull);
    c->r[0] = 0xac0efbu;  /* 00811147 MOV EAX,0xac0efb */
    s3_instruction(c, 0x0081114cu, 5u, 0x24fa47e8ull, 0x0ull);
    {   /* 0081114c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x811151u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00811151u);
    s3_instruction(c, 0x00811151u, 1u, 0x51ull, 0x0ull);
    {   /* 00811151 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00811152u, 1u, 0x56ull, 0x0ull);
    {   /* 00811152 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00811153u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00811153 MOV ESI,ECX */
    s3_instruction(c, 0x00811155u, 7u, 0xb38f08f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb38f08u));  /* 00811155 MOV dword ptr [ESI + -0x8],0xb38f08 */
    s3_instruction(c, 0x0081115cu, 7u, 0xb38ebcfc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb38ebcu));  /* 0081115c MOV dword ptr [ESI + -0x4],0xb38ebc */
    s3_instruction(c, 0x00811163u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00811163 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00811166u, 6u, 0xb38eb806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb38eb8u));  /* 00811166 MOV dword ptr [ESI],0xb38eb8 */
    s3_instruction(c, 0x0081116cu, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 0081116c PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00811171u, 2u, 0xa6aull, 0x0ull);
    {   /* 00811171 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00811173u, 2u, 0x86aull, 0x0ull);
    {   /* 00811173 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00811175u, 6u, 0x80868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x80u);  /* 00811175 LEA EAX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x0081117bu, 1u, 0x50ull, 0x0ull);
    {   /* 0081117b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081117cu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0081117c MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00811183u, 5u, 0x24ff10e8ull, 0x0ull);
    {   /* 00811183 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x811188u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00811188u);
    s3_instruction(c, 0x00811188u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00811188 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081118cu, 3u, 0x784e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x78u);  /* 0081118c LEA ECX,dword ptr [ESI + 0x78] */
    s3_instruction(c, 0x0081118fu, 5u, 0xffc17791e8ull, 0x0ull);
    {   /* 0081118f CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x811194u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00811194u);
    s3_instruction(c, 0x00811194u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00811194 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00811198u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00811198 MOV ECX,ESI */
    s3_instruction(c, 0x0081119au, 5u, 0xffc13284e8ull, 0x0ull);
    {   /* 0081119a CALL 0x424423 */
        c->r[4] -= 4; wr32(c->r[4], 0x81119fu);
        recomp_call(c, 0x424423u);
    }
    s3_verify_return(c, 0x0081119fu);
    s3_instruction(c, 0x0081119fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0081119f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008111a2u, 1u, 0x5eull, 0x0ull);
    {   /* 008111a2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008111a3u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008111a3 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008111aau, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008111aa LEAVE */
    s3_instruction(c, 0x008111abu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008111ab RET */
}
void fn_00813181(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00813181u, 1u, 0x56ull, 0x0ull);
    {   /* 00813181 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00813182u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00813182 MOV ESI,ECX */
    s3_instruction(c, 0x00813184u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 00813184 CALL 0x8131a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x813189u);
        CALL_FN(008131a5);
    }
    s3_verify_return(c, 0x00813189u);
    s3_instruction(c, 0x00813189u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00813189 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081318eu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0081319e; }  /* 0081318e JE 0x81319e */
    s3_instruction(c, 0x00813190u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00813190 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00813193u, 1u, 0x50ull, 0x0ull);
    {   /* 00813193 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00813194u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00813194 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00813199u, 5u, 0xffbf004fe8ull, 0x0ull);
    {   /* 00813199 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x81319eu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0081319eu);
L_0081319e: ;
    s3_instruction(c, 0x0081319eu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0081319e LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x008131a1u, 1u, 0x5eull, 0x0ull);
    {   /* 008131a1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008131a2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008131a2 RET 0x4 */
}
void fn_008131a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008131a5u, 5u, 0xac135fb8ull, 0x0ull);
    c->r[0] = 0xac135fu;  /* 008131a5 MOV EAX,0xac135f */
    s3_instruction(c, 0x008131aau, 5u, 0x24d9e9e8ull, 0x0ull);
    {   /* 008131aa CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8131afu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008131afu);
    s3_instruction(c, 0x008131afu, 1u, 0x51ull, 0x0ull);
    {   /* 008131af PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008131b0u, 1u, 0x53ull, 0x0ull);
    {   /* 008131b0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008131b1u, 1u, 0x56ull, 0x0ull);
    {   /* 008131b1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008131b2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008131b2 MOV ESI,ECX */
    s3_instruction(c, 0x008131b4u, 7u, 0xb38fa8f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb38fa8u));  /* 008131b4 MOV dword ptr [ESI + -0x8],0xb38fa8 */
    s3_instruction(c, 0x008131bbu, 7u, 0xb38f5cfc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb38f5cu));  /* 008131bb MOV dword ptr [ESI + -0x4],0xb38f5c */
    s3_instruction(c, 0x008131c2u, 1u, 0x57ull, 0x0ull);
    {   /* 008131c2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008131c3u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 008131c3 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x008131c6u, 6u, 0xb38f5806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb38f58u));  /* 008131c6 MOV dword ptr [ESI],0xb38f58 */
    s3_instruction(c, 0x008131ccu, 6u, 0x6a48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x6a4u);  /* 008131cc LEA ECX,dword ptr [ESI + 0x6a4] */
    s3_instruction(c, 0x008131d2u, 7u, 0x19fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x19u));  /* 008131d2 MOV dword ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x008131d9u, 5u, 0xffc44067e8ull, 0x0ull);
    {   /* 008131d9 CALL 0x457245 */
        c->r[4] -= 4; wr32(c->r[4], 0x8131deu);
        recomp_call(c, 0x457245u);
    }
    s3_verify_return(c, 0x008131deu);
    s3_instruction(c, 0x008131deu, 6u, 0x6a0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x6a0u));  /* 008131de MOV EAX,dword ptr [ESI + 0x6a0] */
    s3_instruction(c, 0x008131e4u, 2u, 0xdb33ull, 0x0ull);
    {   /* 008131e4 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008131e6u, 2u, 0xc33bull, 0x0ull);
    {   /* 008131e6 CMP EAX,EBX */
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
    s3_instruction(c, 0x008131e8u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 008131e8 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x008131ecu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008131f4; }  /* 008131ec JE 0x8131f4 */
    s3_instruction(c, 0x008131eeu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008131ee MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008131f0u, 1u, 0x50ull, 0x0ull);
    {   /* 008131f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008131f1u, 3u, 0x851ffull, 0x0ull);
    {   /* 008131f1 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8131f4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008131f4u);
L_008131f4: ;
    s3_instruction(c, 0x008131f4u, 5u, 0x414569bfull, 0x0ull);
    c->r[7] = 0x414569u;  /* 008131f4 MOV EDI,0x414569 */
    s3_instruction(c, 0x008131f9u, 1u, 0x57ull, 0x0ull);
    {   /* 008131f9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008131fau, 2u, 0x76aull, 0x0ull);
    {   /* 008131fa PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008131fcu, 2u, 0x46aull, 0x0ull);
    {   /* 008131fc PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008131feu, 6u, 0x684868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x684u);  /* 008131fe LEA EAX,dword ptr [ESI + 0x684] */
    s3_instruction(c, 0x00813204u, 1u, 0x50ull, 0x0ull);
    {   /* 00813204 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00813205u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00813205 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00813209u, 5u, 0x24de8ae8ull, 0x0ull);
    {   /* 00813209 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x81320eu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0081320eu);
    s3_instruction(c, 0x0081320eu, 1u, 0x57ull, 0x0ull);
    {   /* 0081320e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081320fu, 2u, 0x36aull, 0x0ull);
    {   /* 0081320f PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00813211u, 2u, 0x46aull, 0x0ull);
    {   /* 00813211 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00813213u, 6u, 0x678868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x678u);  /* 00813213 LEA EAX,dword ptr [ESI + 0x678] */
    s3_instruction(c, 0x00813219u, 1u, 0x50ull, 0x0ull);
    {   /* 00813219 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081321au, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 0081321a MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x0081321eu, 5u, 0x24de75e8ull, 0x0ull);
    {   /* 0081321e CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x813223u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00813223u);
    s3_instruction(c, 0x00813223u, 6u, 0x674868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x674u));  /* 00813223 MOV EAX,dword ptr [ESI + 0x674] */
    s3_instruction(c, 0x00813229u, 2u, 0xc33bull, 0x0ull);
    {   /* 00813229 CMP EAX,EBX */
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
    s3_instruction(c, 0x0081322bu, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 0081322b MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0081322fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00813237; }  /* 0081322f JE 0x813237 */
    s3_instruction(c, 0x00813231u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00813231 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00813233u, 1u, 0x50ull, 0x0ull);
    {   /* 00813233 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00813234u, 3u, 0x851ffull, 0x0ull);
    {   /* 00813234 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x813237u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00813237u);
L_00813237: ;
    s3_instruction(c, 0x00813237u, 6u, 0x66c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x66cu);  /* 00813237 LEA ECX,dword ptr [ESI + 0x66c] */
    s3_instruction(c, 0x0081323du, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 0081323d MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00813241u, 5u, 0xffc60c01e8ull, 0x0ull);
    {   /* 00813241 CALL 0x473e47 */
        c->r[4] -= 4; wr32(c->r[4], 0x813246u);
        recomp_call(c, 0x473e47u);
    }
    s3_verify_return(c, 0x00813246u);
    s3_instruction(c, 0x00813246u, 6u, 0x6648e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x664u);  /* 00813246 LEA ECX,dword ptr [ESI + 0x664] */
    s3_instruction(c, 0x0081324cu, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0081324c MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00813250u, 5u, 0xffc156fce8ull, 0x0ull);
    {   /* 00813250 CALL 0x428951 */
        c->r[4] -= 4; wr32(c->r[4], 0x813255u);
        recomp_call(c, 0x428951u);
    }
    s3_verify_return(c, 0x00813255u);
    s3_instruction(c, 0x00813255u, 6u, 0x65c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x65cu);  /* 00813255 LEA ECX,dword ptr [ESI + 0x65c] */
    s3_instruction(c, 0x0081325bu, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 0081325b MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0081325fu, 5u, 0xffc156ede8ull, 0x0ull);
    {   /* 0081325f CALL 0x428951 */
        c->r[4] -= 4; wr32(c->r[4], 0x813264u);
        recomp_call(c, 0x428951u);
    }
    s3_verify_return(c, 0x00813264u);
    s3_instruction(c, 0x00813264u, 6u, 0x6548e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x654u);  /* 00813264 LEA ECX,dword ptr [ESI + 0x654] */
    s3_instruction(c, 0x0081326au, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0081326a MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0081326eu, 5u, 0xffc60b7ce8ull, 0x0ull);
    {   /* 0081326e CALL 0x473def */
        c->r[4] -= 4; wr32(c->r[4], 0x813273u);
        recomp_call(c, 0x473defu);
    }
    s3_verify_return(c, 0x00813273u);
    s3_instruction(c, 0x00813273u, 6u, 0x64c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x64cu);  /* 00813273 LEA ECX,dword ptr [ESI + 0x64c] */
    s3_instruction(c, 0x00813279u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00813279 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0081327du, 5u, 0xffee2bf6e8ull, 0x0ull);
    {   /* 0081327d CALL 0x6f5e78 */
        c->r[4] -= 4; wr32(c->r[4], 0x813282u);
        recomp_call(c, 0x6f5e78u);
    }
    s3_verify_return(c, 0x00813282u);
    s3_instruction(c, 0x00813282u, 6u, 0x6448e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x644u);  /* 00813282 LEA ECX,dword ptr [ESI + 0x644] */
    s3_instruction(c, 0x00813288u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00813288 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0081328cu, 5u, 0xffc60b5ee8ull, 0x0ull);
    {   /* 0081328c CALL 0x473def */
        c->r[4] -= 4; wr32(c->r[4], 0x813291u);
        recomp_call(c, 0x473defu);
    }
    s3_verify_return(c, 0x00813291u);
    s3_instruction(c, 0x00813291u, 6u, 0x63c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x63cu);  /* 00813291 LEA ECX,dword ptr [ESI + 0x63c] */
    s3_instruction(c, 0x00813297u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00813297 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0081329bu, 5u, 0xffc15685e8ull, 0x0ull);
    {   /* 0081329b CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x8132a0u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x008132a0u);
    s3_instruction(c, 0x008132a0u, 6u, 0x6348e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x634u);  /* 008132a0 LEA ECX,dword ptr [ESI + 0x634] */
    s3_instruction(c, 0x008132a6u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 008132a6 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x008132aau, 5u, 0xffc15676e8ull, 0x0ull);
    {   /* 008132aa CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x8132afu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x008132afu);
    s3_instruction(c, 0x008132afu, 6u, 0x62c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x62cu);  /* 008132af LEA ECX,dword ptr [ESI + 0x62c] */
    s3_instruction(c, 0x008132b5u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 008132b5 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x008132b9u, 5u, 0xffc15667e8ull, 0x0ull);
    {   /* 008132b9 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x8132beu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x008132beu);
    s3_instruction(c, 0x008132beu, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 008132be PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008132c3u, 2u, 0x46aull, 0x0ull);
    {   /* 008132c3 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008132c5u, 2u, 0x86aull, 0x0ull);
    {   /* 008132c5 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008132c7u, 6u, 0x60c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x60cu);  /* 008132c7 LEA EAX,dword ptr [ESI + 0x60c] */
    s3_instruction(c, 0x008132cdu, 1u, 0x50ull, 0x0ull);
    {   /* 008132cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008132ceu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 008132ce MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x008132d2u, 5u, 0x24ddc1e8ull, 0x0ull);
    {   /* 008132d2 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x8132d7u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x008132d7u);
    s3_instruction(c, 0x008132d7u, 6u, 0x6048e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x604u);  /* 008132d7 LEA ECX,dword ptr [ESI + 0x604] */
    s3_instruction(c, 0x008132ddu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 008132dd MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x008132e1u, 5u, 0xffc1563fe8ull, 0x0ull);
    {   /* 008132e1 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x8132e6u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x008132e6u);
    s3_instruction(c, 0x008132e6u, 6u, 0x5fc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5fcu);  /* 008132e6 LEA ECX,dword ptr [ESI + 0x5fc] */
    s3_instruction(c, 0x008132ecu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 008132ec MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x008132f0u, 5u, 0xffc15630e8ull, 0x0ull);
    {   /* 008132f0 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x8132f5u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x008132f5u);
    s3_instruction(c, 0x008132f5u, 6u, 0x5f48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5f4u);  /* 008132f5 LEA ECX,dword ptr [ESI + 0x5f4] */
    s3_instruction(c, 0x008132fbu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 008132fb MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x008132ffu, 5u, 0xffc15621e8ull, 0x0ull);
    {   /* 008132ff CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x813304u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00813304u);
    s3_instruction(c, 0x00813304u, 6u, 0x5ec8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5ecu);  /* 00813304 LEA ECX,dword ptr [ESI + 0x5ec] */
    s3_instruction(c, 0x0081330au, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0081330a MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0081330eu, 5u, 0xffc15612e8ull, 0x0ull);
    {   /* 0081330e CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x813313u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00813313u);
    s3_instruction(c, 0x00813313u, 6u, 0x5e48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5e4u);  /* 00813313 LEA ECX,dword ptr [ESI + 0x5e4] */
    s3_instruction(c, 0x00813319u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00813319 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0081331du, 5u, 0xffc15603e8ull, 0x0ull);
    {   /* 0081331d CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x813322u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00813322u);
    s3_instruction(c, 0x00813322u, 6u, 0x5dc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5dcu);  /* 00813322 LEA ECX,dword ptr [ESI + 0x5dc] */
    s3_instruction(c, 0x00813328u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00813328 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0081332cu, 5u, 0xffc155f4e8ull, 0x0ull);
    {   /* 0081332c CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x813331u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00813331u);
    s3_instruction(c, 0x00813331u, 6u, 0x5d48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5d4u);  /* 00813331 LEA ECX,dword ptr [ESI + 0x5d4] */
    s3_instruction(c, 0x00813337u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00813337 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0081333bu, 5u, 0xffc155e5e8ull, 0x0ull);
    {   /* 0081333b CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x813340u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00813340u);
    s3_instruction(c, 0x00813340u, 6u, 0x5c49e39ull, 0x0ull);
    {   /* 00813340 CMP dword ptr [ESI + 0x5c4],EBX */
        uint32_t ad_ = (c->r[6] + 0x5c4u);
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
    s3_instruction(c, 0x00813346u, 6u, 0x5c0be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x5c0u);  /* 00813346 LEA EDI,dword ptr [ESI + 0x5c0] */
    s3_instruction(c, 0x0081334cu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0081334c MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00813350u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0081335d; }  /* 00813350 JE 0x81335d */
    s3_instruction(c, 0x00813352u, 1u, 0x53ull, 0x0ull);
    {   /* 00813352 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00813353u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00813353 MOV ECX,EDI */
    s3_instruction(c, 0x00813355u, 5u, 0x42bfe8ull, 0x0ull);
    {   /* 00813355 CALL 0x817619 */
        c->r[4] -= 4; wr32(c->r[4], 0x81335au);
        recomp_call(c, 0x817619u);
    }
    s3_verify_return(c, 0x0081335au);
    s3_instruction(c, 0x0081335au, 3u, 0x45f89ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[3]));  /* 0081335a MOV dword ptr [EDI + 0x4],EBX */
L_0081335d: ;
    s3_instruction(c, 0x0081335du, 6u, 0x5bc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5bcu);  /* 0081335d LEA ECX,dword ptr [ESI + 0x5bc] */
    s3_instruction(c, 0x00813363u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00813363 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00813367u, 5u, 0x43d5e8ull, 0x0ull);
    {   /* 00813367 CALL 0x817741 */
        c->r[4] -= 4; wr32(c->r[4], 0x81336cu);
        recomp_call(c, 0x817741u);
    }
    s3_verify_return(c, 0x0081336cu);
    s3_instruction(c, 0x0081336cu, 6u, 0x5b49e39ull, 0x0ull);
    {   /* 0081336c CMP dword ptr [ESI + 0x5b4],EBX */
        uint32_t ad_ = (c->r[6] + 0x5b4u);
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
    s3_instruction(c, 0x00813372u, 6u, 0x5b0be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x5b0u);  /* 00813372 LEA EDI,dword ptr [ESI + 0x5b0] */
    s3_instruction(c, 0x00813378u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00813378 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0081337cu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00813389; }  /* 0081337c JE 0x813389 */
    s3_instruction(c, 0x0081337eu, 1u, 0x53ull, 0x0ull);
    {   /* 0081337e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081337fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0081337f MOV ECX,EDI */
    s3_instruction(c, 0x00813381u, 5u, 0x4265e8ull, 0x0ull);
    {   /* 00813381 CALL 0x8175eb */
        c->r[4] -= 4; wr32(c->r[4], 0x813386u);
        recomp_call(c, 0x8175ebu);
    }
    s3_verify_return(c, 0x00813386u);
    s3_instruction(c, 0x00813386u, 3u, 0x45f89ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[3]));  /* 00813386 MOV dword ptr [EDI + 0x4],EBX */
L_00813389: ;
    s3_instruction(c, 0x00813389u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00813389 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081338du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0081338d MOV ECX,ESI */
    s3_instruction(c, 0x0081338fu, 6u, 0xbf0e941d89ull, 0x0ull);
    wr32(0xbf0e94u, (uint32_t)(c->r[3]));  /* 0081338f MOV dword ptr [0xbf0e94],EBX */
    s3_instruction(c, 0x00813395u, 5u, 0x118ed8e8ull, 0x0ull);
    {   /* 00813395 CALL 0x92c272 */
        c->r[4] -= 4; wr32(c->r[4], 0x81339au);
        recomp_call(c, 0x92c272u);
    }
    s3_verify_return(c, 0x0081339au);
    s3_instruction(c, 0x0081339au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0081339a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0081339du, 1u, 0x5full, 0x0ull);
    {   /* 0081339d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0081339eu, 1u, 0x5eull, 0x0ull);
    {   /* 0081339e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0081339fu, 1u, 0x5bull, 0x0ull);
    {   /* 0081339f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008133a0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008133a0 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008133a7u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008133a7 LEAVE */
    s3_instruction(c, 0x008133a8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008133a8 RET */
}
void fn_0081a8da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0081a8dau, 1u, 0x56ull, 0x0ull);
    {   /* 0081a8da PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081a8dbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0081a8db MOV ESI,ECX */
    s3_instruction(c, 0x0081a8ddu, 5u, 0x1ce8ull, 0x0ull);
    {   /* 0081a8dd CALL 0x81a8fe */
        c->r[4] -= 4; wr32(c->r[4], 0x81a8e2u);
        CALL_FN(0081a8fe);
    }
    s3_verify_return(c, 0x0081a8e2u);
    s3_instruction(c, 0x0081a8e2u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0081a8e2 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081a8e7u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0081a8f7; }  /* 0081a8e7 JE 0x81a8f7 */
    s3_instruction(c, 0x0081a8e9u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0081a8e9 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0081a8ecu, 1u, 0x50ull, 0x0ull);
    {   /* 0081a8ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081a8edu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0081a8ed MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0081a8f2u, 5u, 0xffbe88f6e8ull, 0x0ull);
    {   /* 0081a8f2 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x81a8f7u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0081a8f7u);
L_0081a8f7: ;
    s3_instruction(c, 0x0081a8f7u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0081a8f7 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0081a8fau, 1u, 0x5eull, 0x0ull);
    {   /* 0081a8fa POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0081a8fbu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0081a8fb RET 0x4 */
}
void fn_0081a8fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0081a8feu, 5u, 0xac1c61b8ull, 0x0ull);
    c->r[0] = 0xac1c61u;  /* 0081a8fe MOV EAX,0xac1c61 */
    s3_instruction(c, 0x0081a903u, 5u, 0x246290e8ull, 0x0ull);
    {   /* 0081a903 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x81a908u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0081a908u);
    s3_instruction(c, 0x0081a908u, 1u, 0x51ull, 0x0ull);
    {   /* 0081a908 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081a909u, 1u, 0x56ull, 0x0ull);
    {   /* 0081a909 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081a90au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0081a90a MOV ESI,ECX */
    s3_instruction(c, 0x0081a90cu, 7u, 0xb39070f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb39070u));  /* 0081a90c MOV dword ptr [ESI + -0x8],0xb39070 */
    s3_instruction(c, 0x0081a913u, 7u, 0xb39024fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb39024u));  /* 0081a913 MOV dword ptr [ESI + -0x4],0xb39024 */
    s3_instruction(c, 0x0081a91au, 1u, 0x57ull, 0x0ull);
    {   /* 0081a91a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081a91bu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0081a91b MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0081a91eu, 6u, 0xb3902006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb39020u));  /* 0081a91e MOV dword ptr [ESI],0xb39020 */
    s3_instruction(c, 0x0081a924u, 6u, 0x5b08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5b0u);  /* 0081a924 LEA ECX,dword ptr [ESI + 0x5b0] */
    s3_instruction(c, 0x0081a92au, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 0081a92a MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0081a931u, 5u, 0xffc0e3bbe8ull, 0x0ull);
    {   /* 0081a931 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x81a936u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x0081a936u);
    s3_instruction(c, 0x0081a936u, 6u, 0x908e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x90u);  /* 0081a936 LEA ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x0081a93cu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0081a93c MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0081a940u, 5u, 0xcc25ee8ull, 0x0ull);
    {   /* 0081a940 CALL 0x8e6ba3 */
        c->r[4] -= 4; wr32(c->r[4], 0x81a945u);
        recomp_call(c, 0x8e6ba3u);
    }
    s3_verify_return(c, 0x0081a945u);
    s3_instruction(c, 0x0081a945u, 7u, 0x8cbe83ull, 0x0ull);
    {   /* 0081a945 CMP dword ptr [ESI + 0x8c],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8cu);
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
    s3_instruction(c, 0x0081a94cu, 6u, 0x88be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x88u);  /* 0081a94c LEA EDI,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x0081a952u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0081a952 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0081a956u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0081a965; }  /* 0081a956 JE 0x81a965 */
    s3_instruction(c, 0x0081a958u, 2u, 0x6aull, 0x0ull);
    {   /* 0081a958 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081a95au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0081a95a MOV ECX,EDI */
    s3_instruction(c, 0x0081a95cu, 5u, 0xffc0e0efe8ull, 0x0ull);
    {   /* 0081a95c CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x81a961u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x0081a961u);
    s3_instruction(c, 0x0081a961u, 4u, 0x46783ull, 0x0ull);
    {   /* 0081a961 AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0081a965: ;
    s3_instruction(c, 0x0081a965u, 6u, 0x808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80u);  /* 0081a965 LEA ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x0081a96bu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0081a96b MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0081a96fu, 5u, 0xffc0dfb1e8ull, 0x0ull);
    {   /* 0081a96f CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x81a974u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0081a974u);
    s3_instruction(c, 0x0081a974u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0081a974 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081a978u, 3u, 0x784e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x78u);  /* 0081a978 LEA ECX,dword ptr [ESI + 0x78] */
    s3_instruction(c, 0x0081a97bu, 5u, 0xffc0dfa5e8ull, 0x0ull);
    {   /* 0081a97b CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x81a980u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0081a980u);
    s3_instruction(c, 0x0081a980u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0081a980 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081a984u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0081a984 MOV ECX,ESI */
    s3_instruction(c, 0x0081a986u, 5u, 0xffc09a98e8ull, 0x0ull);
    {   /* 0081a986 CALL 0x424423 */
        c->r[4] -= 4; wr32(c->r[4], 0x81a98bu);
        recomp_call(c, 0x424423u);
    }
    s3_verify_return(c, 0x0081a98bu);
    s3_instruction(c, 0x0081a98bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0081a98b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0081a98eu, 1u, 0x5full, 0x0ull);
    {   /* 0081a98e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0081a98fu, 1u, 0x5eull, 0x0ull);
    {   /* 0081a98f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0081a990u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0081a990 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0081a997u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0081a997 LEAVE */
    s3_instruction(c, 0x0081a998u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0081a998 RET */
}
void fn_0081c57b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0081c57bu, 1u, 0x56ull, 0x0ull);
    {   /* 0081c57b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081c57cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0081c57c MOV ESI,ECX */
    s3_instruction(c, 0x0081c57eu, 5u, 0x1ce8ull, 0x0ull);
    {   /* 0081c57e CALL 0x81c59f */
        c->r[4] -= 4; wr32(c->r[4], 0x81c583u);
        CALL_FN(0081c59f);
    }
    s3_verify_return(c, 0x0081c583u);
    s3_instruction(c, 0x0081c583u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0081c583 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081c588u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0081c598; }  /* 0081c588 JE 0x81c598 */
    s3_instruction(c, 0x0081c58au, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0081c58a LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0081c58du, 1u, 0x50ull, 0x0ull);
    {   /* 0081c58d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081c58eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0081c58e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0081c593u, 5u, 0xffbe6c55e8ull, 0x0ull);
    {   /* 0081c593 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x81c598u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0081c598u);
L_0081c598: ;
    s3_instruction(c, 0x0081c598u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0081c598 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0081c59bu, 1u, 0x5eull, 0x0ull);
    {   /* 0081c59b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0081c59cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0081c59c RET 0x4 */
}
void fn_0081c59f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0081c59fu, 5u, 0xac1e6db8ull, 0x0ull);
    c->r[0] = 0xac1e6du;  /* 0081c59f MOV EAX,0xac1e6d */
    s3_instruction(c, 0x0081c5a4u, 5u, 0x2445efe8ull, 0x0ull);
    {   /* 0081c5a4 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x81c5a9u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0081c5a9u);
    s3_instruction(c, 0x0081c5a9u, 1u, 0x51ull, 0x0ull);
    {   /* 0081c5a9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081c5aau, 1u, 0x56ull, 0x0ull);
    {   /* 0081c5aa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081c5abu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0081c5ab MOV ESI,ECX */
    s3_instruction(c, 0x0081c5adu, 7u, 0xb39108f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb39108u));  /* 0081c5ad MOV dword ptr [ESI + -0x8],0xb39108 */
    s3_instruction(c, 0x0081c5b4u, 7u, 0xb390bcfc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb390bcu));  /* 0081c5b4 MOV dword ptr [ESI + -0x4],0xb390bc */
    s3_instruction(c, 0x0081c5bbu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0081c5bb MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0081c5beu, 6u, 0xb390b806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb390b8u));  /* 0081c5be MOV dword ptr [ESI],0xb390b8 */
    s3_instruction(c, 0x0081c5c4u, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 0081c5c4 MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0081c5c9u, 7u, 0x38c4a083ull, 0x0ull);
    {   /* 0081c5c9 AND dword ptr [EAX + 0x38c4],0x0 */
        uint32_t ad_ = (c->r[0] + 0x38c4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081c5d0u, 7u, 0x38c8a083ull, 0x0ull);
    {   /* 0081c5d0 AND dword ptr [EAX + 0x38c8],0x0 */
        uint32_t ad_ = (c->r[0] + 0x38c8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081c5d7u, 6u, 0x60c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x60cu));  /* 0081c5d7 MOV EAX,dword ptr [ESI + 0x60c] */
    s3_instruction(c, 0x0081c5ddu, 2u, 0xc085ull, 0x0ull);
    {   /* 0081c5dd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081c5dfu, 7u, 0xbfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xbu));  /* 0081c5df MOV dword ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0081c5e6u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0081c5ee; }  /* 0081c5e6 JE 0x81c5ee */
    s3_instruction(c, 0x0081c5e8u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0081c5e8 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0081c5eau, 1u, 0x50ull, 0x0ull);
    {   /* 0081c5ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081c5ebu, 3u, 0x851ffull, 0x0ull);
    {   /* 0081c5eb CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x81c5eeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0081c5eeu);
L_0081c5ee: ;
    s3_instruction(c, 0x0081c5eeu, 6u, 0x608868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x608u));  /* 0081c5ee MOV EAX,dword ptr [ESI + 0x608] */
    s3_instruction(c, 0x0081c5f4u, 2u, 0xc085ull, 0x0ull);
    {   /* 0081c5f4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081c5f6u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0081c5f6 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0081c5fau, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0081c602; }  /* 0081c5fa JE 0x81c602 */
    s3_instruction(c, 0x0081c5fcu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0081c5fc MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0081c5feu, 1u, 0x50ull, 0x0ull);
    {   /* 0081c5fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081c5ffu, 3u, 0x851ffull, 0x0ull);
    {   /* 0081c5ff CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x81c602u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0081c602u);
L_0081c602: ;
    s3_instruction(c, 0x0081c602u, 6u, 0x604868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x604u));  /* 0081c602 MOV EAX,dword ptr [ESI + 0x604] */
    s3_instruction(c, 0x0081c608u, 2u, 0xc085ull, 0x0ull);
    {   /* 0081c608 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081c60au, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0081c60a MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0081c60eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0081c616; }  /* 0081c60e JE 0x81c616 */
    s3_instruction(c, 0x0081c610u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0081c610 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0081c612u, 1u, 0x50ull, 0x0ull);
    {   /* 0081c612 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081c613u, 3u, 0x851ffull, 0x0ull);
    {   /* 0081c613 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x81c616u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0081c616u);
L_0081c616: ;
    s3_instruction(c, 0x0081c616u, 6u, 0x600868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x600u));  /* 0081c616 MOV EAX,dword ptr [ESI + 0x600] */
    s3_instruction(c, 0x0081c61cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0081c61c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081c61eu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0081c61e MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0081c622u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0081c62a; }  /* 0081c622 JE 0x81c62a */
    s3_instruction(c, 0x0081c624u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0081c624 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0081c626u, 1u, 0x50ull, 0x0ull);
    {   /* 0081c626 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081c627u, 3u, 0x851ffull, 0x0ull);
    {   /* 0081c627 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x81c62au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0081c62au);
L_0081c62a: ;
    s3_instruction(c, 0x0081c62au, 6u, 0x5f8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5f8u));  /* 0081c62a MOV EAX,dword ptr [ESI + 0x5f8] */
    s3_instruction(c, 0x0081c630u, 2u, 0xc085ull, 0x0ull);
    {   /* 0081c630 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081c632u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0081c632 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0081c636u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0081c63e; }  /* 0081c636 JE 0x81c63e */
    s3_instruction(c, 0x0081c638u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0081c638 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0081c63au, 1u, 0x50ull, 0x0ull);
    {   /* 0081c63a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081c63bu, 3u, 0x851ffull, 0x0ull);
    {   /* 0081c63b CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x81c63eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0081c63eu);
L_0081c63e: ;
    s3_instruction(c, 0x0081c63eu, 6u, 0x5d08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5d0u);  /* 0081c63e LEA ECX,dword ptr [ESI + 0x5d0] */
    s3_instruction(c, 0x0081c644u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0081c644 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0081c648u, 5u, 0x2b8ce8ull, 0x0ull);
    {   /* 0081c648 CALL 0x81f1d9 */
        c->r[4] -= 4; wr32(c->r[4], 0x81c64du);
        recomp_call(c, 0x81f1d9u);
    }
    s3_verify_return(c, 0x0081c64du);
    s3_instruction(c, 0x0081c64du, 6u, 0x5c88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5c8u);  /* 0081c64d LEA ECX,dword ptr [ESI + 0x5c8] */
    s3_instruction(c, 0x0081c653u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0081c653 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0081c657u, 5u, 0x2b7de8ull, 0x0ull);
    {   /* 0081c657 CALL 0x81f1d9 */
        c->r[4] -= 4; wr32(c->r[4], 0x81c65cu);
        recomp_call(c, 0x81f1d9u);
    }
    s3_verify_return(c, 0x0081c65cu);
    s3_instruction(c, 0x0081c65cu, 6u, 0x5c08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5c0u);  /* 0081c65c LEA ECX,dword ptr [ESI + 0x5c0] */
    s3_instruction(c, 0x0081c662u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0081c662 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0081c666u, 5u, 0x2b6ee8ull, 0x0ull);
    {   /* 0081c666 CALL 0x81f1d9 */
        c->r[4] -= 4; wr32(c->r[4], 0x81c66bu);
        recomp_call(c, 0x81f1d9u);
    }
    s3_verify_return(c, 0x0081c66bu);
    s3_instruction(c, 0x0081c66bu, 6u, 0x5b88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5b8u);  /* 0081c66b LEA ECX,dword ptr [ESI + 0x5b8] */
    s3_instruction(c, 0x0081c671u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0081c671 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0081c675u, 5u, 0xffc0c2abe8ull, 0x0ull);
    {   /* 0081c675 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x81c67au);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0081c67au);
    s3_instruction(c, 0x0081c67au, 6u, 0x5b08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5b0u);  /* 0081c67a LEA ECX,dword ptr [ESI + 0x5b0] */
    s3_instruction(c, 0x0081c680u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0081c680 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0081c684u, 5u, 0xffc0c2c8e8ull, 0x0ull);
    {   /* 0081c684 CALL 0x428951 */
        c->r[4] -= 4; wr32(c->r[4], 0x81c689u);
        recomp_call(c, 0x428951u);
    }
    s3_verify_return(c, 0x0081c689u);
    s3_instruction(c, 0x0081c689u, 6u, 0x5a88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5a8u);  /* 0081c689 LEA ECX,dword ptr [ESI + 0x5a8] */
    s3_instruction(c, 0x0081c68fu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0081c68f MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0081c693u, 5u, 0xffc0c2a3e8ull, 0x0ull);
    {   /* 0081c693 CALL 0x42893b */
        c->r[4] -= 4; wr32(c->r[4], 0x81c698u);
        recomp_call(c, 0x42893bu);
    }
    s3_verify_return(c, 0x0081c698u);
    s3_instruction(c, 0x0081c698u, 7u, 0xbed6542583ull, 0x0ull);
    {   /* 0081c698 AND dword ptr [0xbed654],0x0 */
        uint32_t ad_ = 0xbed654u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081c69fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0081c69f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081c6a3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0081c6a3 MOV ECX,ESI */
    s3_instruction(c, 0x0081c6a5u, 5u, 0x10fbc8e8ull, 0x0ull);
    {   /* 0081c6a5 CALL 0x92c272 */
        c->r[4] -= 4; wr32(c->r[4], 0x81c6aau);
        recomp_call(c, 0x92c272u);
    }
    s3_verify_return(c, 0x0081c6aau);
    s3_instruction(c, 0x0081c6aau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0081c6aa MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0081c6adu, 1u, 0x5eull, 0x0ull);
    {   /* 0081c6ad POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0081c6aeu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0081c6ae MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0081c6b5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0081c6b5 LEAVE */
    s3_instruction(c, 0x0081c6b6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0081c6b6 RET */
}
void fn_0081cfd5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0081cfd5u, 1u, 0x56ull, 0x0ull);
    {   /* 0081cfd5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081cfd6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0081cfd6 MOV ESI,ECX */
    s3_instruction(c, 0x0081cfd8u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 0081cfd8 CALL 0x81cff9 */
        c->r[4] -= 4; wr32(c->r[4], 0x81cfddu);
        CALL_FN(0081cff9);
    }
    s3_verify_return(c, 0x0081cfddu);
    s3_instruction(c, 0x0081cfddu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0081cfdd TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081cfe2u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0081cff2; }  /* 0081cfe2 JE 0x81cff2 */
    s3_instruction(c, 0x0081cfe4u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0081cfe4 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0081cfe7u, 1u, 0x50ull, 0x0ull);
    {   /* 0081cfe7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081cfe8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0081cfe8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0081cfedu, 5u, 0xffbe61fbe8ull, 0x0ull);
    {   /* 0081cfed CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x81cff2u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0081cff2u);
L_0081cff2: ;
    s3_instruction(c, 0x0081cff2u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0081cff2 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0081cff5u, 1u, 0x5eull, 0x0ull);
    {   /* 0081cff5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0081cff6u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0081cff6 RET 0x4 */
}
void fn_0081cff9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0081cff9u, 5u, 0xffc08a3de9ull, 0x0ull);
    c->eip = 0x81cff9u; recomp_jump(c, 0x425a3bu); return;  /* 0081cff9 JMP 0x425a3b */
}
