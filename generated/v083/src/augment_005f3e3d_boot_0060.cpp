#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0060112c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060112cu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0060112c MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0060112eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0060112e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00601130u, 2u, 0x175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00601133; }  /* 00601130 JNE 0x601133 */
    s3_instruction(c, 0x00601132u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00601132 RET */
L_00601133: ;
    s3_instruction(c, 0x00601133u, 3u, 0xf8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffff8u));  /* 00601133 MOV EAX,dword ptr [EAX + -0x8] */
    s3_instruction(c, 0x00601136u, 2u, 0xc085ull, 0x0ull);
    {   /* 00601136 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00601138u, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0060113c; }  /* 00601138 JGE 0x60113c */
    s3_instruction(c, 0x0060113au, 2u, 0xd0f7ull, 0x0ull);
    c->r[0] = ~c->r[0];  /* 0060113a NOT EAX */
L_0060113c: ;
    s3_instruction(c, 0x0060113cu, 2u, 0x146aull, 0x0ull);
    {   /* 0060113c PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060113eu, 3u, 0xfcc083ull, 0x0ull);
    {   /* 0060113e ADD EAX,-0x4 */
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
    s3_instruction(c, 0x00601141u, 2u, 0xd233ull, 0x0ull);
    {   /* 00601141 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00601143u, 1u, 0x59ull, 0x0ull);
    {   /* 00601143 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00601144u, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x601144u);  /* 00601144 DIV ECX */
    s3_instruction(c, 0x00601146u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00601146 RET */
}
void fn_00601147(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00601147u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00601147 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00601149u, 2u, 0xc085ull, 0x0ull);
    {   /* 00601149 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060114bu, 2u, 0x175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0060114e; }  /* 0060114b JNE 0x60114e */
    s3_instruction(c, 0x0060114du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060114d RET */
L_0060114e: ;
    s3_instruction(c, 0x0060114eu, 3u, 0xf8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffff8u));  /* 0060114e MOV EAX,dword ptr [EAX + -0x8] */
    s3_instruction(c, 0x00601151u, 2u, 0xc085ull, 0x0ull);
    {   /* 00601151 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00601153u, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00601157; }  /* 00601153 JGE 0x601157 */
    s3_instruction(c, 0x00601155u, 2u, 0xd0f7ull, 0x0ull);
    c->r[0] = ~c->r[0];  /* 00601155 NOT EAX */
L_00601157: ;
    s3_instruction(c, 0x00601157u, 3u, 0xfcc083ull, 0x0ull);
    {   /* 00601157 ADD EAX,-0x4 */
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
    s3_instruction(c, 0x0060115au, 3u, 0x5e8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x5u);  /* 0060115a SHR EAX,0x5 */
    s3_instruction(c, 0x0060115du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060115d RET */
}
void fn_0060115e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060115eu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0060115e MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00601160u, 2u, 0xc085ull, 0x0ull);
    {   /* 00601160 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00601162u, 2u, 0x175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00601165; }  /* 00601162 JNE 0x601165 */
    s3_instruction(c, 0x00601164u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00601164 RET */
L_00601165: ;
    s3_instruction(c, 0x00601165u, 3u, 0xf8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffff8u));  /* 00601165 MOV EAX,dword ptr [EAX + -0x8] */
    s3_instruction(c, 0x00601168u, 2u, 0xc085ull, 0x0ull);
    {   /* 00601168 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060116au, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0060116e; }  /* 0060116a JGE 0x60116e */
    s3_instruction(c, 0x0060116cu, 2u, 0xd0f7ull, 0x0ull);
    c->r[0] = ~c->r[0];  /* 0060116c NOT EAX */
L_0060116e: ;
    s3_instruction(c, 0x0060116eu, 2u, 0xc6aull, 0x0ull);
    {   /* 0060116e PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00601170u, 3u, 0xfcc083ull, 0x0ull);
    {   /* 00601170 ADD EAX,-0x4 */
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
    s3_instruction(c, 0x00601173u, 2u, 0xd233ull, 0x0ull);
    {   /* 00601173 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00601175u, 1u, 0x59ull, 0x0ull);
    {   /* 00601175 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00601176u, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x601176u);  /* 00601176 DIV ECX */
    s3_instruction(c, 0x00601178u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00601178 RET */
}
void fn_00601179(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00601179u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00601179 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0060117bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0060117b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060117du, 2u, 0x175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00601180; }  /* 0060117d JNE 0x601180 */
    s3_instruction(c, 0x0060117fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060117f RET */
L_00601180: ;
    s3_instruction(c, 0x00601180u, 3u, 0xf8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffff8u));  /* 00601180 MOV EAX,dword ptr [EAX + -0x8] */
    s3_instruction(c, 0x00601183u, 2u, 0xc085ull, 0x0ull);
    {   /* 00601183 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00601185u, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00601189; }  /* 00601185 JGE 0x601189 */
    s3_instruction(c, 0x00601187u, 2u, 0xd0f7ull, 0x0ull);
    c->r[0] = ~c->r[0];  /* 00601187 NOT EAX */
L_00601189: ;
    s3_instruction(c, 0x00601189u, 3u, 0xfcc083ull, 0x0ull);
    {   /* 00601189 ADD EAX,-0x4 */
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
    s3_instruction(c, 0x0060118cu, 3u, 0x3e8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x3u);  /* 0060118c SHR EAX,0x3 */
    s3_instruction(c, 0x0060118fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060118f RET */
}
void fn_006011ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006011acu, 5u, 0xa98312b8ull, 0x0ull);
    c->r[0] = 0xa98312u;  /* 006011ac MOV EAX,0xa98312 */
    s3_instruction(c, 0x006011b1u, 5u, 0x45f9e2e8ull, 0x0ull);
    {   /* 006011b1 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6011b6u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006011b6u);
    s3_instruction(c, 0x006011b6u, 1u, 0x51ull, 0x0ull);
    {   /* 006011b6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006011b7u, 6u, 0xbf68bc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf68bcu);  /* 006011b7 MOV ECX,dword ptr [0xbf68bc] */
    s3_instruction(c, 0x006011bdu, 5u, 0xdfe8ull, 0x0ull);
    {   /* 006011bd CALL 0x6012a1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6011c2u);
        CALL_FN(006012a1);
    }
    s3_verify_return(c, 0x006011c2u);
    s3_instruction(c, 0x006011c2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006011c2 MOV ECX,EAX */
    s3_instruction(c, 0x006011c4u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 006011c4 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x006011c7u, 2u, 0xc033ull, 0x0ull);
    {   /* 006011c7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006011c9u, 2u, 0xc83bull, 0x0ull);
    {   /* 006011c9 CMP ECX,EAX */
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
    s3_instruction(c, 0x006011cbu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 006011cb MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x006011ceu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006011d5; }  /* 006011ce JE 0x6011d5 */
    s3_instruction(c, 0x006011d0u, 5u, 0x43e8ull, 0x0ull);
    {   /* 006011d0 CALL 0x601218 */
        c->r[4] -= 4; wr32(c->r[4], 0x6011d5u);
        CALL_FN(00601218);
    }
    s3_verify_return(c, 0x006011d5u);
L_006011d5: ;
    s3_instruction(c, 0x006011d5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006011d5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006011d8u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006011d8 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006011dfu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006011df LEAVE */
    s3_instruction(c, 0x006011e0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006011e0 RET */
}
void fn_00601218(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00601218u, 1u, 0x56ull, 0x0ull);
    {   /* 00601218 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00601219u, 2u, 0xc6aull, 0x0ull);
    {   /* 00601219 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060121bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0060121b MOV ESI,ECX */
    s3_instruction(c, 0x0060121du, 2u, 0x6aull, 0x0ull);
    {   /* 0060121d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060121fu, 1u, 0x56ull, 0x0ull);
    {   /* 0060121f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00601220u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00601220 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00601226u, 5u, 0x45fe15e8ull, 0x0ull);
    {   /* 00601226 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x60122bu);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x0060122bu);
    s3_instruction(c, 0x0060122bu, 7u, 0xaf6d340c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf6d34u));  /* 0060122b MOV dword ptr [ESI + 0xc],0xaf6d34 */
    s3_instruction(c, 0x00601232u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00601232 ADD ESP,0xc */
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
    s3_instruction(c, 0x00601235u, 6u, 0xaf6d3006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf6d30u));  /* 00601235 MOV dword ptr [ESI],0xaf6d30 */
    s3_instruction(c, 0x0060123bu, 7u, 0xaf6d2c0c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf6d2cu));  /* 0060123b MOV dword ptr [ESI + 0xc],0xaf6d2c */
    s3_instruction(c, 0x00601242u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00601242 MOV EAX,ESI */
    s3_instruction(c, 0x00601244u, 1u, 0x5eull, 0x0ull);
    {   /* 00601244 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00601245u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00601245 RET */
}
void fn_006012a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006012a1u, 5u, 0xa98324b8ull, 0x0ull);
    c->r[0] = 0xa98324u;  /* 006012a1 MOV EAX,0xa98324 */
    s3_instruction(c, 0x006012a6u, 5u, 0x45f8ede8ull, 0x0ull);
    {   /* 006012a6 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6012abu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006012abu);
    s3_instruction(c, 0x006012abu, 1u, 0x51ull, 0x0ull);
    {   /* 006012ab PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006012acu, 1u, 0x56ull, 0x0ull);
    {   /* 006012ac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006012adu, 1u, 0x57ull, 0x0ull);
    {   /* 006012ad PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006012aeu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 006012ae MOV EDI,ECX */
    s3_instruction(c, 0x006012b0u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 006012b0 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x006012b3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006012b3 MOV ECX,ESI */
    s3_instruction(c, 0x006012b5u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 006012b5 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x006012b8u, 5u, 0xffe01ea9e8ull, 0x0ull);
    {   /* 006012b8 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x6012bdu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x006012bdu);
    s3_instruction(c, 0x006012bdu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 006012bd AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006012c1u, 3u, 0x14c783ull, 0x0ull);
    {   /* 006012c1 ADD EDI,0x14 */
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
    s3_instruction(c, 0x006012c4u, 3u, 0x3f83ull, 0x0ull);
    {   /* 006012c4 CMP dword ptr [EDI],0x0 */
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
    s3_instruction(c, 0x006012c7u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006012d6; }  /* 006012c7 JNE 0x6012d6 */
    s3_instruction(c, 0x006012c9u, 2u, 0x106aull, 0x0ull);
    {   /* 006012c9 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006012cbu, 2u, 0x1c6aull, 0x0ull);
    {   /* 006012cb PUSH 0x1c */
        uint32_t v_ = 0x1cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006012cdu, 5u, 0xffe01ec4e8ull, 0x0ull);
    {   /* 006012cd CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0x6012d2u);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x006012d2u);
    s3_instruction(c, 0x006012d2u, 1u, 0x59ull, 0x0ull);
    {   /* 006012d2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006012d3u, 1u, 0x59ull, 0x0ull);
    {   /* 006012d3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006012d4u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 006012d4 MOV dword ptr [EDI],EAX */
L_006012d6: ;
    s3_instruction(c, 0x006012d6u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 006012d6 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x006012d8u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006012d8 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006012dau, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 006012da MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x006012dcu, 3u, 0x44effull, 0x0ull);
    {   /* 006012dc DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x006012dfu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006012e4; }  /* 006012df JNE 0x6012e4 */
    s3_instruction(c, 0x006012e1u, 3u, 0x2683ull, 0x0ull);
    {   /* 006012e1 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006012e4: ;
    s3_instruction(c, 0x006012e4u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006012e4 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006012e7u, 1u, 0x5full, 0x0ull);
    {   /* 006012e7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006012e8u, 1u, 0x5eull, 0x0ull);
    {   /* 006012e8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006012e9u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006012e9 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006012f0u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006012f0 LEAVE */
    s3_instruction(c, 0x006012f1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006012f1 RET */
}
void fn_0060292f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060292fu, 5u, 0xa98643b8ull, 0x0ull);
    c->r[0] = 0xa98643u;  /* 0060292f MOV EAX,0xa98643 */
    s3_instruction(c, 0x00602934u, 5u, 0x45e25fe8ull, 0x0ull);
    {   /* 00602934 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x602939u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00602939u);
    s3_instruction(c, 0x00602939u, 1u, 0x51ull, 0x0ull);
    {   /* 00602939 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060293au, 1u, 0x53ull, 0x0ull);
    {   /* 0060293a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060293bu, 1u, 0x56ull, 0x0ull);
    {   /* 0060293b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060293cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0060293c MOV ESI,ECX */
    s3_instruction(c, 0x0060293eu, 1u, 0x57ull, 0x0ull);
    {   /* 0060293e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060293fu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0060293f MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00602942u, 5u, 0xfff1cf40e8ull, 0x0ull);
    {   /* 00602942 CALL 0x51f887 */
        c->r[4] -= 4; wr32(c->r[4], 0x602947u);
        recomp_call(c, 0x51f887u);
    }
    s3_verify_return(c, 0x00602947u);
    s3_instruction(c, 0x00602947u, 6u, 0xd49e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0xd4u);  /* 00602947 LEA EBX,dword ptr [ESI + 0xd4] */
    s3_instruction(c, 0x0060294du, 2u, 0xff33ull, 0x0ull);
    {   /* 0060294d XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060294fu, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 0060294f MOV EAX,EBX */
    s3_instruction(c, 0x00602951u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00602951 NEG EAX */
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
    s3_instruction(c, 0x00602953u, 6u, 0xffffff2c8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xffffff2cu);  /* 00602953 LEA ECX,dword ptr [EBX + -0xd4] */
    s3_instruction(c, 0x00602959u, 2u, 0xc01bull, 0x0ull);
    {   /* 00602959 SBB EAX,EAX */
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
    s3_instruction(c, 0x0060295bu, 2u, 0xc123ull, 0x0ull);
    {   /* 0060295b AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060295du, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0060295d MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00602960u, 5u, 0xbeda50a3ull, 0x0ull);
    wr32(0xbeda50u, (uint32_t)(c->r[0]));  /* 00602960 MOV dword ptr [0xbeda50],EAX */
    s3_instruction(c, 0x00602965u, 6u, 0xe0be89ull, 0x0ull);
    wr32((c->r[6] + 0xe0u), (uint32_t)(c->r[7]));  /* 00602965 MOV dword ptr [ESI + 0xe0],EDI */
    s3_instruction(c, 0x0060296bu, 5u, 0x4145c668ull, 0x0ull);
    {   /* 0060296b PUSH 0x4145c6 */
        uint32_t v_ = 0x4145c6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602970u, 5u, 0x4b250b68ull, 0x0ull);
    {   /* 00602970 PUSH 0x4b250b */
        uint32_t v_ = 0x4b250bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602975u, 2u, 0x26aull, 0x0ull);
    {   /* 00602975 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602977u, 2u, 0x46aull, 0x0ull);
    {   /* 00602977 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602979u, 6u, 0xe8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xe8u);  /* 00602979 LEA EAX,dword ptr [ESI + 0xe8] */
    s3_instruction(c, 0x0060297fu, 1u, 0x50ull, 0x0ull);
    {   /* 0060297f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602980u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00602980 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00602984u, 5u, 0x45f0b5e8ull, 0x0ull);
    {   /* 00602984 CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x602989u);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x00602989u);
    s3_instruction(c, 0x00602989u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00602989 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0060298cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0060298c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0060298fu, 2u, 0xb89ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[1]));  /* 0060298f MOV dword ptr [EBX],ECX */
    s3_instruction(c, 0x00602991u, 6u, 0xaf6e3c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf6e3cu));  /* 00602991 MOV dword ptr [ESI],0xaf6e3c */
    s3_instruction(c, 0x00602997u, 7u, 0xaf6df00446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf6df0u));  /* 00602997 MOV dword ptr [ESI + 0x4],0xaf6df0 */
    s3_instruction(c, 0x0060299eu, 7u, 0xaf6dec0846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf6decu));  /* 0060299e MOV dword ptr [ESI + 0x8],0xaf6dec */
    s3_instruction(c, 0x006029a5u, 6u, 0xd88689ull, 0x0ull);
    wr32((c->r[6] + 0xd8u), (uint32_t)(c->r[0]));  /* 006029a5 MOV dword ptr [ESI + 0xd8],EAX */
    s3_instruction(c, 0x006029abu, 6u, 0x198898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x198u));  /* 006029ab MOV ECX,dword ptr [ECX + 0x198] */
    s3_instruction(c, 0x006029b1u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 006029b1 MOV EDX,EAX */
    s3_instruction(c, 0x006029b3u, 3u, 0x4e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x4u);  /* 006029b3 SHL EDX,0x4 */
    s3_instruction(c, 0x006029b6u, 2u, 0xca03ull, 0x0ull);
    {   /* 006029b6 ADD ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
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
    s3_instruction(c, 0x006029b8u, 2u, 0x3939ull, 0x0ull);
    {   /* 006029b8 CMP dword ptr [ECX],EDI */
        uint32_t ad_ = c->r[1];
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
    s3_instruction(c, 0x006029bau, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 006029ba MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x006029beu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006029ca; }  /* 006029be JE 0x6029ca */
    s3_instruction(c, 0x006029c0u, 3u, 0x87939ull, 0x0ull);
    {   /* 006029c0 CMP dword ptr [ECX + 0x8],EDI */
        uint32_t ad_ = (c->r[1] + 0x8u);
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
    s3_instruction(c, 0x006029c3u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006029ca; }  /* 006029c3 JE 0x6029ca */
    s3_instruction(c, 0x006029c5u, 2u, 0x16aull, 0x0ull);
    {   /* 006029c5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006029c7u, 1u, 0x59ull, 0x0ull);
    {   /* 006029c7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006029c8u, 2u, 0x2ebull, 0x0ull);
    goto L_006029cc;  /* 006029c8 JMP 0x6029cc */
L_006029ca: ;
    s3_instruction(c, 0x006029cau, 2u, 0xc933ull, 0x0ull);
    {   /* 006029ca XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006029cc: ;
    s3_instruction(c, 0x006029ccu, 2u, 0x36aull, 0x0ull);
    {   /* 006029cc PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006029ceu, 1u, 0x5bull, 0x0ull);
    {   /* 006029ce POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006029cfu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006029cf CDQ */
    s3_instruction(c, 0x006029d0u, 2u, 0xfbf7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[3]), 0x6029d0u);  /* 006029d0 IDIV EBX */
    s3_instruction(c, 0x006029d2u, 2u, 0x506aull, 0x0ull);
    {   /* 006029d2 PUSH 0x50 */
        uint32_t v_ = 0x50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006029d4u, 1u, 0x57ull, 0x0ull);
    {   /* 006029d4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006029d5u, 6u, 0xe48e89ull, 0x0ull);
    wr32((c->r[6] + 0xe4u), (uint32_t)(c->r[1]));  /* 006029d5 MOV dword ptr [ESI + 0xe4],ECX */
    s3_instruction(c, 0x006029dbu, 2u, 0x506aull, 0x0ull);
    {   /* 006029db PUSH 0x50 */
        uint32_t v_ = 0x50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006029ddu, 5u, 0xfffffabcb8ull, 0x0ull);
    c->r[0] = 0xfffffabcu;  /* 006029dd MOV EAX,0xfffffabc */
    s3_instruction(c, 0x006029e2u, 6u, 0xdcbe89ull, 0x0ull);
    wr32((c->r[6] + 0xdcu), (uint32_t)(c->r[7]));  /* 006029e2 MOV dword ptr [ESI + 0xdc],EDI */
    s3_instruction(c, 0x006029e8u, 6u, 0x82d269ull, 0x0ull);
    c->r[2] = imul2_32_f(c, c->r[2], 0x82u);  /* 006029e8 IMUL EDX,EDX,0x82 */
    s3_instruction(c, 0x006029eeu, 6u, 0xdcea81ull, 0x0ull);
    {   /* 006029ee SUB EDX,0xdc */
        uint32_t a_ = c->r[2], b_ = 0xdcu;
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
    s3_instruction(c, 0x006029f4u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 006029f4 NEG ECX */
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
    s3_instruction(c, 0x006029f6u, 2u, 0xc91bull, 0x0ull);
    {   /* 006029f6 SBB ECX,ECX */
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
    s3_instruction(c, 0x006029f8u, 3u, 0x24e183ull, 0x0ull);
    {   /* 006029f8 AND ECX,0x24 */
        uint32_t r_ = (c->r[1] & 0x24u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006029fbu, 2u, 0xc12bull, 0x0ull);
    {   /* 006029fb SUB EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x006029fdu, 1u, 0x50ull, 0x0ull);
    {   /* 006029fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006029feu, 1u, 0x52ull, 0x0ull);
    {   /* 006029fe PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006029ffu, 1u, 0x50ull, 0x0ull);
    {   /* 006029ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602a00u, 1u, 0x52ull, 0x0ull);
    {   /* 00602a00 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602a01u, 1u, 0x50ull, 0x0ull);
    {   /* 00602a01 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602a02u, 1u, 0x52ull, 0x0ull);
    {   /* 00602a02 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602a03u, 1u, 0x57ull, 0x0ull);
    {   /* 00602a03 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602a04u, 5u, 0xff68ull, 0x0ull);
    {   /* 00602a04 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602a09u, 1u, 0x57ull, 0x0ull);
    {   /* 00602a09 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602a0au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00602a0a MOV ECX,ESI */
    s3_instruction(c, 0x00602a0cu, 5u, 0xfff1cf2ce8ull, 0x0ull);
    {   /* 00602a0c CALL 0x51f93d */
        c->r[4] -= 4; wr32(c->r[4], 0x602a11u);
        recomp_call(c, 0x51f93du);
    }
    s3_verify_return(c, 0x00602a11u);
    s3_instruction(c, 0x00602a11u, 6u, 0xe4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xe4u));  /* 00602a11 MOV EAX,dword ptr [ESI + 0xe4] */
    s3_instruction(c, 0x00602a17u, 1u, 0x57ull, 0x0ull);
    {   /* 00602a17 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602a18u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00602a18 NEG EAX */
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
    s3_instruction(c, 0x00602a1au, 1u, 0x57ull, 0x0ull);
    {   /* 00602a1a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602a1bu, 2u, 0xc01bull, 0x0ull);
    {   /* 00602a1b SBB EAX,EAX */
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
    s3_instruction(c, 0x00602a1du, 2u, 0x146aull, 0x0ull);
    {   /* 00602a1d PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602a1fu, 3u, 0x24e083ull, 0x0ull);
    {   /* 00602a1f AND EAX,0x24 */
        uint32_t r_ = (c->r[0] & 0x24u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00602a22u, 1u, 0x57ull, 0x0ull);
    {   /* 00602a22 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602a23u, 3u, 0x73c083ull, 0x0ull);
    {   /* 00602a23 ADD EAX,0x73 */
        uint32_t a_ = c->r[0], b_ = 0x73u;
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
    s3_instruction(c, 0x00602a26u, 1u, 0x50ull, 0x0ull);
    {   /* 00602a26 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602a27u, 5u, 0xb768ull, 0x0ull);
    {   /* 00602a27 PUSH 0xb7 */
        uint32_t v_ = 0xb7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00602a2cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00602a2c MOV ECX,ESI */
    s3_instruction(c, 0x00602a2eu, 5u, 0xfff1cf7ae8ull, 0x0ull);
    {   /* 00602a2e CALL 0x51f9ad */
        c->r[4] -= 4; wr32(c->r[4], 0x602a33u);
        recomp_call(c, 0x51f9adu);
    }
    s3_verify_return(c, 0x00602a33u);
    s3_instruction(c, 0x00602a33u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00602a33 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00602a36u, 1u, 0x5full, 0x0ull);
    {   /* 00602a36 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00602a37u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00602a37 MOV EAX,ESI */
    s3_instruction(c, 0x00602a39u, 1u, 0x5eull, 0x0ull);
    {   /* 00602a39 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00602a3au, 1u, 0x5bull, 0x0ull);
    {   /* 00602a3a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00602a3bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00602a3b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00602a42u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00602a42 LEAVE */
    s3_instruction(c, 0x00602a43u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00602a43 RET 0x8 */
}
void fn_0060745a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060745au, 5u, 0xa990c7b8ull, 0x0ull);
    c->r[0] = 0xa990c7u;  /* 0060745a MOV EAX,0xa990c7 */
    s3_instruction(c, 0x0060745fu, 5u, 0x459734e8ull, 0x0ull);
    {   /* 0060745f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x607464u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00607464u);
    s3_instruction(c, 0x00607464u, 1u, 0x51ull, 0x0ull);
    {   /* 00607464 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607465u, 1u, 0x53ull, 0x0ull);
    {   /* 00607465 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607466u, 1u, 0x56ull, 0x0ull);
    {   /* 00607466 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607467u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00607467 MOV ESI,ECX */
    s3_instruction(c, 0x00607469u, 1u, 0x57ull, 0x0ull);
    {   /* 00607469 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060746au, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0060746a MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0060746du, 5u, 0xfff18415e8ull, 0x0ull);
    {   /* 0060746d CALL 0x51f887 */
        c->r[4] -= 4; wr32(c->r[4], 0x607472u);
        recomp_call(c, 0x51f887u);
    }
    s3_verify_return(c, 0x00607472u);
    s3_instruction(c, 0x00607472u, 6u, 0xd4be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xd4u);  /* 00607472 LEA EDI,dword ptr [ESI + 0xd4] */
    s3_instruction(c, 0x00607478u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00607478 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060747au, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0060747a MOV EAX,EDI */
    s3_instruction(c, 0x0060747cu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0060747c NEG EAX */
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
    s3_instruction(c, 0x0060747eu, 6u, 0xffffff2c8f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xffffff2cu);  /* 0060747e LEA ECX,dword ptr [EDI + -0xd4] */
    s3_instruction(c, 0x00607484u, 2u, 0xc01bull, 0x0ull);
    {   /* 00607484 SBB EAX,EAX */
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
    s3_instruction(c, 0x00607486u, 2u, 0xc123ull, 0x0ull);
    {   /* 00607486 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00607488u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00607488 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0060748bu, 5u, 0xbeda3ca3ull, 0x0ull);
    wr32(0xbeda3cu, (uint32_t)(c->r[0]));  /* 0060748b MOV dword ptr [0xbeda3c],EAX */
    s3_instruction(c, 0x00607490u, 6u, 0xdc9e89ull, 0x0ull);
    wr32((c->r[6] + 0xdcu), (uint32_t)(c->r[3]));  /* 00607490 MOV dword ptr [ESI + 0xdc],EBX */
    s3_instruction(c, 0x00607496u, 5u, 0x4145c668ull, 0x0ull);
    {   /* 00607496 PUSH 0x4145c6 */
        uint32_t v_ = 0x4145c6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060749bu, 5u, 0x4b250b68ull, 0x0ull);
    {   /* 0060749b PUSH 0x4b250b */
        uint32_t v_ = 0x4b250bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006074a0u, 2u, 0x26aull, 0x0ull);
    {   /* 006074a0 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006074a2u, 2u, 0x46aull, 0x0ull);
    {   /* 006074a2 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006074a4u, 6u, 0xe4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xe4u);  /* 006074a4 LEA EAX,dword ptr [ESI + 0xe4] */
    s3_instruction(c, 0x006074aau, 1u, 0x50ull, 0x0ull);
    {   /* 006074aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006074abu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 006074ab MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x006074afu, 5u, 0x45a58ae8ull, 0x0ull);
    {   /* 006074af CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x6074b4u);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x006074b4u);
    s3_instruction(c, 0x006074b4u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006074b4 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006074b7u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 006074b7 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006074bau, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 006074ba MOV dword ptr [EDI],EAX */
    s3_instruction(c, 0x006074bcu, 6u, 0xd88e89ull, 0x0ull);
    wr32((c->r[6] + 0xd8u), (uint32_t)(c->r[1]));  /* 006074bc MOV dword ptr [ESI + 0xd8],ECX */
    s3_instruction(c, 0x006074c2u, 6u, 0xaf6f8806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf6f88u));  /* 006074c2 MOV dword ptr [ESI],0xaf6f88 */
    s3_instruction(c, 0x006074c8u, 7u, 0xaf6f3c0446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf6f3cu));  /* 006074c8 MOV dword ptr [ESI + 0x4],0xaf6f3c */
    s3_instruction(c, 0x006074cfu, 7u, 0xaf6f380846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf6f38u));  /* 006074cf MOV dword ptr [ESI + 0x8],0xaf6f38 */
    s3_instruction(c, 0x006074d6u, 6u, 0x13c808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x13cu));  /* 006074d6 MOV EAX,dword ptr [EAX + 0x13c] */
    s3_instruction(c, 0x006074dcu, 3u, 0x4e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x4u);  /* 006074dc SHL ECX,0x4 */
    s3_instruction(c, 0x006074dfu, 2u, 0xc103ull, 0x0ull);
    {   /* 006074df ADD EAX,ECX */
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
    s3_instruction(c, 0x006074e1u, 2u, 0x1839ull, 0x0ull);
    {   /* 006074e1 CMP dword ptr [EAX],EBX */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x006074e3u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 006074e3 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x006074e7u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006074f3; }  /* 006074e7 JE 0x6074f3 */
    s3_instruction(c, 0x006074e9u, 3u, 0x85839ull, 0x0ull);
    {   /* 006074e9 CMP dword ptr [EAX + 0x8],EBX */
        uint32_t ad_ = (c->r[0] + 0x8u);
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
    s3_instruction(c, 0x006074ecu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006074f3; }  /* 006074ec JE 0x6074f3 */
    s3_instruction(c, 0x006074eeu, 2u, 0x16aull, 0x0ull);
    {   /* 006074ee PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006074f0u, 1u, 0x58ull, 0x0ull);
    {   /* 006074f0 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x006074f1u, 2u, 0x2ebull, 0x0ull);
    goto L_006074f5;  /* 006074f1 JMP 0x6074f5 */
L_006074f3: ;
    s3_instruction(c, 0x006074f3u, 2u, 0xc033ull, 0x0ull);
    {   /* 006074f3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006074f5: ;
    s3_instruction(c, 0x006074f5u, 2u, 0x506aull, 0x0ull);
    {   /* 006074f5 PUSH 0x50 */
        uint32_t v_ = 0x50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006074f7u, 1u, 0x53ull, 0x0ull);
    {   /* 006074f7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006074f8u, 2u, 0x506aull, 0x0ull);
    {   /* 006074f8 PUSH 0x50 */
        uint32_t v_ = 0x50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006074fau, 5u, 0xfffffd3ab9ull, 0x0ull);
    c->r[1] = 0xfffffd3au;  /* 006074fa MOV ECX,0xfffffd3a */
    s3_instruction(c, 0x006074ffu, 1u, 0x51ull, 0x0ull);
    {   /* 006074ff PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607500u, 6u, 0xe08689ull, 0x0ull);
    wr32((c->r[6] + 0xe0u), (uint32_t)(c->r[0]));  /* 00607500 MOV dword ptr [ESI + 0xe0],EAX */
    s3_instruction(c, 0x00607506u, 5u, 0x94b8ull, 0x0ull);
    c->r[0] = 0x94u;  /* 00607506 MOV EAX,0x94 */
    s3_instruction(c, 0x0060750bu, 1u, 0x50ull, 0x0ull);
    {   /* 0060750b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060750cu, 1u, 0x51ull, 0x0ull);
    {   /* 0060750c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060750du, 1u, 0x50ull, 0x0ull);
    {   /* 0060750d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060750eu, 1u, 0x51ull, 0x0ull);
    {   /* 0060750e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060750fu, 1u, 0x50ull, 0x0ull);
    {   /* 0060750f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607510u, 1u, 0x53ull, 0x0ull);
    {   /* 00607510 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607511u, 5u, 0xff68ull, 0x0ull);
    {   /* 00607511 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607516u, 1u, 0x53ull, 0x0ull);
    {   /* 00607516 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607517u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00607517 MOV ECX,ESI */
    s3_instruction(c, 0x00607519u, 5u, 0xfff1841fe8ull, 0x0ull);
    {   /* 00607519 CALL 0x51f93d */
        c->r[4] -= 4; wr32(c->r[4], 0x60751eu);
        recomp_call(c, 0x51f93du);
    }
    s3_verify_return(c, 0x0060751eu);
    s3_instruction(c, 0x0060751eu, 1u, 0x53ull, 0x0ull);
    {   /* 0060751e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060751fu, 1u, 0x53ull, 0x0ull);
    {   /* 0060751f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607520u, 2u, 0xb6aull, 0x0ull);
    {   /* 00607520 PUSH 0xb */
        uint32_t v_ = 0xbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607522u, 1u, 0x53ull, 0x0ull);
    {   /* 00607522 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607523u, 5u, 0xd268ull, 0x0ull);
    {   /* 00607523 PUSH 0xd2 */
        uint32_t v_ = 0xd2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00607528u, 5u, 0xaa68ull, 0x0ull);
    {   /* 00607528 PUSH 0xaa */
        uint32_t v_ = 0xaau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060752du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0060752d MOV ECX,ESI */
    s3_instruction(c, 0x0060752fu, 5u, 0xfff18479e8ull, 0x0ull);
    {   /* 0060752f CALL 0x51f9ad */
        c->r[4] -= 4; wr32(c->r[4], 0x607534u);
        recomp_call(c, 0x51f9adu);
    }
    s3_verify_return(c, 0x00607534u);
    s3_instruction(c, 0x00607534u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00607534 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00607537u, 1u, 0x5full, 0x0ull);
    {   /* 00607537 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00607538u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00607538 MOV EAX,ESI */
    s3_instruction(c, 0x0060753au, 1u, 0x5eull, 0x0ull);
    {   /* 0060753a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0060753bu, 1u, 0x5bull, 0x0ull);
    {   /* 0060753b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0060753cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0060753c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00607543u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00607543 LEAVE */
    s3_instruction(c, 0x00607544u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00607544 RET 0x8 */
}
void fn_006089da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006089dau, 5u, 0xa994d7b8ull, 0x0ull);
    c->r[0] = 0xa994d7u;  /* 006089da MOV EAX,0xa994d7 */
    s3_instruction(c, 0x006089dfu, 5u, 0x4581b4e8ull, 0x0ull);
    {   /* 006089df CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6089e4u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006089e4u);
    s3_instruction(c, 0x006089e4u, 1u, 0x51ull, 0x0ull);
    {   /* 006089e4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006089e5u, 1u, 0x53ull, 0x0ull);
    {   /* 006089e5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006089e6u, 1u, 0x56ull, 0x0ull);
    {   /* 006089e6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006089e7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006089e7 MOV ESI,ECX */
    s3_instruction(c, 0x006089e9u, 1u, 0x57ull, 0x0ull);
    {   /* 006089e9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006089eau, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 006089ea MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x006089edu, 5u, 0x3d5991e8ull, 0x0ull);
    {   /* 006089ed CALL 0x9de383 */
        c->r[4] -= 4; wr32(c->r[4], 0x6089f2u);
        recomp_call(c, 0x9de383u);
    }
    s3_verify_return(c, 0x006089f2u);
    s3_instruction(c, 0x006089f2u, 3u, 0x6c468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x6cu);  /* 006089f2 LEA EAX,dword ptr [ESI + 0x6c] */
    s3_instruction(c, 0x006089f5u, 2u, 0xc933ull, 0x0ull);
    {   /* 006089f5 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006089f7u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 006089f7 MOV EDX,EAX */
    s3_instruction(c, 0x006089f9u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 006089f9 NEG EDX */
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
    s3_instruction(c, 0x006089fbu, 3u, 0x94788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0xffffff94u);  /* 006089fb LEA EDI,dword ptr [EAX + -0x6c] */
    s3_instruction(c, 0x006089feu, 2u, 0xd21bull, 0x0ull);
    {   /* 006089fe SBB EDX,EDX */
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
    s3_instruction(c, 0x00608a00u, 2u, 0xd723ull, 0x0ull);
    {   /* 00608a00 AND EDX,EDI */
        uint32_t r_ = (c->r[2] & c->r[7]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00608a02u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 00608a02 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x00608a05u, 6u, 0xbeda381589ull, 0x0ull);
    wr32(0xbeda38u, (uint32_t)(c->r[2]));  /* 00608a05 MOV dword ptr [0xbeda38],EDX */
    s3_instruction(c, 0x00608a0bu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 00608a0b MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00608a0eu, 2u, 0x1089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 00608a0e MOV dword ptr [EAX],EDX */
    s3_instruction(c, 0x00608a10u, 3u, 0x744e89ull, 0x0ull);
    wr32((c->r[6] + 0x74u), (uint32_t)(c->r[1]));  /* 00608a10 MOV dword ptr [ESI + 0x74],ECX */
    s3_instruction(c, 0x00608a13u, 3u, 0x7c4e89ull, 0x0ull);
    wr32((c->r[6] + 0x7cu), (uint32_t)(c->r[1]));  /* 00608a13 MOV dword ptr [ESI + 0x7c],ECX */
    s3_instruction(c, 0x00608a16u, 6u, 0x848e89ull, 0x0ull);
    wr32((c->r[6] + 0x84u), (uint32_t)(c->r[1]));  /* 00608a16 MOV dword ptr [ESI + 0x84],ECX */
    s3_instruction(c, 0x00608a1cu, 5u, 0x46f92f68ull, 0x0ull);
    {   /* 00608a1c PUSH 0x46f92f */
        uint32_t v_ = 0x46f92fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608a21u, 5u, 0x608c8c68ull, 0x0ull);
    {   /* 00608a21 PUSH 0x608c8c */
        uint32_t v_ = 0x608c8cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608a26u, 2u, 0x3c6aull, 0x0ull);
    {   /* 00608a26 PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608a28u, 5u, 0xe768ull, 0x0ull);
    {   /* 00608a28 PUSH 0xe7 */
        uint32_t v_ = 0xe7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608a2du, 6u, 0x178868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x178u);  /* 00608a2d LEA EAX,dword ptr [ESI + 0x178] */
    s3_instruction(c, 0x00608a33u, 1u, 0x50ull, 0x0ull);
    {   /* 00608a33 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608a34u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00608a34 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00608a38u, 5u, 0x459001e8ull, 0x0ull);
    {   /* 00608a38 CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x608a3du);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x00608a3du);
    s3_instruction(c, 0x00608a3du, 5u, 0x4285dc68ull, 0x0ull);
    {   /* 00608a3d PUSH 0x4285dc */
        uint32_t v_ = 0x4285dcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608a42u, 5u, 0x60b03468ull, 0x0ull);
    {   /* 00608a42 PUSH 0x60b034 */
        uint32_t v_ = 0x60b034u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608a47u, 2u, 0x3c6aull, 0x0ull);
    {   /* 00608a47 PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608a49u, 2u, 0x86aull, 0x0ull);
    {   /* 00608a49 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608a4bu, 6u, 0x379c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x379cu);  /* 00608a4b LEA EAX,dword ptr [ESI + 0x379c] */
    s3_instruction(c, 0x00608a51u, 1u, 0x50ull, 0x0ull);
    {   /* 00608a51 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608a52u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00608a52 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00608a56u, 5u, 0x458fe3e8ull, 0x0ull);
    {   /* 00608a56 CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x608a5bu);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x00608a5bu);
    s3_instruction(c, 0x00608a5bu, 5u, 0x4145c6bbull, 0x0ull);
    c->r[3] = 0x4145c6u;  /* 00608a5b MOV EBX,0x4145c6 */
    s3_instruction(c, 0x00608a60u, 1u, 0x53ull, 0x0ull);
    {   /* 00608a60 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608a61u, 5u, 0x4b250bbfull, 0x0ull);
    c->r[7] = 0x4b250bu;  /* 00608a61 MOV EDI,0x4b250b */
    s3_instruction(c, 0x00608a66u, 1u, 0x57ull, 0x0ull);
    {   /* 00608a66 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608a67u, 2u, 0x3c6aull, 0x0ull);
    {   /* 00608a67 PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608a69u, 2u, 0x46aull, 0x0ull);
    {   /* 00608a69 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608a6bu, 6u, 0x397c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x397cu);  /* 00608a6b LEA EAX,dword ptr [ESI + 0x397c] */
    s3_instruction(c, 0x00608a71u, 1u, 0x50ull, 0x0ull);
    {   /* 00608a71 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608a72u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00608a72 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00608a76u, 5u, 0x458fc3e8ull, 0x0ull);
    {   /* 00608a76 CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x608a7bu);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x00608a7bu);
    s3_instruction(c, 0x00608a7bu, 7u, 0x3a6ca683ull, 0x0ull);
    {   /* 00608a7b AND dword ptr [ESI + 0x3a6c],0x0 */
        uint32_t ad_ = (c->r[6] + 0x3a6cu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00608a82u, 1u, 0x53ull, 0x0ull);
    {   /* 00608a82 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608a83u, 1u, 0x57ull, 0x0ull);
    {   /* 00608a83 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608a84u, 2u, 0x3c6aull, 0x0ull);
    {   /* 00608a84 PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608a86u, 2u, 0x46aull, 0x0ull);
    {   /* 00608a86 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608a88u, 6u, 0x3a70868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x3a70u);  /* 00608a88 LEA EAX,dword ptr [ESI + 0x3a70] */
    s3_instruction(c, 0x00608a8eu, 1u, 0x50ull, 0x0ull);
    {   /* 00608a8e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608a8fu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00608a8f MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00608a93u, 5u, 0x458fa6e8ull, 0x0ull);
    {   /* 00608a93 CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x608a98u);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x00608a98u);
    s3_instruction(c, 0x00608a98u, 5u, 0x42849868ull, 0x0ull);
    {   /* 00608a98 PUSH 0x428498 */
        uint32_t v_ = 0x428498u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608a9du, 5u, 0x4738a368ull, 0x0ull);
    {   /* 00608a9d PUSH 0x4738a3 */
        uint32_t v_ = 0x4738a3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608aa2u, 2u, 0x26aull, 0x0ull);
    {   /* 00608aa2 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608aa4u, 2u, 0x46aull, 0x0ull);
    {   /* 00608aa4 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608aa6u, 6u, 0x3b60868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x3b60u);  /* 00608aa6 LEA EAX,dword ptr [ESI + 0x3b60] */
    s3_instruction(c, 0x00608aacu, 1u, 0x50ull, 0x0ull);
    {   /* 00608aac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608aadu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00608aad MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00608ab1u, 5u, 0x458f88e8ull, 0x0ull);
    {   /* 00608ab1 CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x608ab6u);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x00608ab6u);
    s3_instruction(c, 0x00608ab6u, 5u, 0x414569bbull, 0x0ull);
    c->r[3] = 0x414569u;  /* 00608ab6 MOV EBX,0x414569 */
    s3_instruction(c, 0x00608abbu, 1u, 0x53ull, 0x0ull);
    {   /* 00608abb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608abcu, 5u, 0x463414bfull, 0x0ull);
    c->r[7] = 0x463414u;  /* 00608abc MOV EDI,0x463414 */
    s3_instruction(c, 0x00608ac1u, 1u, 0x57ull, 0x0ull);
    {   /* 00608ac1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608ac2u, 2u, 0x66aull, 0x0ull);
    {   /* 00608ac2 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608ac4u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00608ac4 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00608ac8u, 2u, 0x46aull, 0x0ull);
    {   /* 00608ac8 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608acau, 6u, 0x3b68868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x3b68u);  /* 00608aca LEA EAX,dword ptr [ESI + 0x3b68] */
    s3_instruction(c, 0x00608ad0u, 1u, 0x50ull, 0x0ull);
    {   /* 00608ad0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608ad1u, 5u, 0x458f68e8ull, 0x0ull);
    {   /* 00608ad1 CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x608ad6u);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x00608ad6u);
    s3_instruction(c, 0x00608ad6u, 1u, 0x53ull, 0x0ull);
    {   /* 00608ad6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608ad7u, 1u, 0x57ull, 0x0ull);
    {   /* 00608ad7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608ad8u, 2u, 0x1e6aull, 0x0ull);
    {   /* 00608ad8 PUSH 0x1e */
        uint32_t v_ = 0x1eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608adau, 2u, 0x46aull, 0x0ull);
    {   /* 00608ada PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608adcu, 6u, 0x3b80868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x3b80u);  /* 00608adc LEA EAX,dword ptr [ESI + 0x3b80] */
    s3_instruction(c, 0x00608ae2u, 1u, 0x50ull, 0x0ull);
    {   /* 00608ae2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608ae3u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00608ae3 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00608ae7u, 5u, 0x458f52e8ull, 0x0ull);
    {   /* 00608ae7 CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x608aecu);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x00608aecu);
    s3_instruction(c, 0x00608aecu, 2u, 0x16aull, 0x0ull);
    {   /* 00608aec PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608aeeu, 3u, 0xc75ffull, 0x0ull);
    {   /* 00608aee PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608af1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00608af1 MOV ECX,ESI */
    s3_instruction(c, 0x00608af3u, 2u, 0x6aull, 0x0ull);
    {   /* 00608af3 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608af5u, 2u, 0xa6aull, 0x0ull);
    {   /* 00608af5 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608af7u, 5u, 0x1b868ull, 0x0ull);
    {   /* 00608af7 PUSH 0x1b8 */
        uint32_t v_ = 0x1b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608afcu, 5u, 0x24668ull, 0x0ull);
    {   /* 00608afc PUSH 0x246 */
        uint32_t v_ = 0x246u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608b01u, 5u, 0xfffffc9a68ull, 0x0ull);
    {   /* 00608b01 PUSH 0xfffffc9a */
        uint32_t v_ = 0xfffffc9au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608b06u, 5u, 0xffffff0668ull, 0x0ull);
    {   /* 00608b06 PUSH 0xffffff06 */
        uint32_t v_ = 0xffffff06u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00608b0bu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00608b0b MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00608b0fu, 6u, 0xaf704006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf7040u));  /* 00608b0f MOV dword ptr [ESI],0xaf7040 */
    s3_instruction(c, 0x00608b15u, 7u, 0xaf6ff40446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf6ff4u));  /* 00608b15 MOV dword ptr [ESI + 0x4],0xaf6ff4 */
    s3_instruction(c, 0x00608b1cu, 7u, 0xaf6ff00846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf6ff0u));  /* 00608b1c MOV dword ptr [ESI + 0x8],0xaf6ff0 */
    s3_instruction(c, 0x00608b23u, 5u, 0x3d59aae8ull, 0x0ull);
    {   /* 00608b23 CALL 0x9de4d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x608b28u);
        recomp_call(c, 0x9de4d2u);
    }
    s3_verify_return(c, 0x00608b28u);
    s3_instruction(c, 0x00608b28u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00608b28 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00608b2bu, 1u, 0x5full, 0x0ull);
    {   /* 00608b2b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00608b2cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00608b2c MOV EAX,ESI */
    s3_instruction(c, 0x00608b2eu, 1u, 0x5eull, 0x0ull);
    {   /* 00608b2e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00608b2fu, 1u, 0x5bull, 0x0ull);
    {   /* 00608b2f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00608b30u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00608b30 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00608b37u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00608b37 LEAVE */
    s3_instruction(c, 0x00608b38u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00608b38 RET 0x8 */
}
void fn_00608c8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00608c8cu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00608c8c MOV EAX,ECX */
    s3_instruction(c, 0x00608c8eu, 6u, 0xbd908dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xbdu);  /* 00608c8e LEA EDX,dword ptr [EAX + 0xbd] */
    s3_instruction(c, 0x00608c94u, 2u, 0xc933ull, 0x0ull);
    {   /* 00608c94 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00608c96u, 3u, 0x84a89ull, 0x0ull);
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[1]));  /* 00608c96 MOV dword ptr [EDX + 0x8],ECX */
    s3_instruction(c, 0x00608c99u, 3u, 0xc4a89ull, 0x0ull);
    wr32((c->r[2] + 0xcu), (uint32_t)(c->r[1]));  /* 00608c99 MOV dword ptr [EDX + 0xc],ECX */
    s3_instruction(c, 0x00608c9cu, 3u, 0x104a89ull, 0x0ull);
    wr32((c->r[2] + 0x10u), (uint32_t)(c->r[1]));  /* 00608c9c MOV dword ptr [EDX + 0x10],ECX */
    s3_instruction(c, 0x00608c9fu, 6u, 0xaf207802c7ull, 0x0ull);
    wr32(c->r[2], (uint32_t)(0xaf2078u));  /* 00608c9f MOV dword ptr [EDX],0xaf2078 */
    s3_instruction(c, 0x00608ca5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00608ca5 RET */
}
void fn_0060d7f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060d7f8u, 5u, 0xa999b1b8ull, 0x0ull);
    c->r[0] = 0xa999b1u;  /* 0060d7f8 MOV EAX,0xa999b1 */
    s3_instruction(c, 0x0060d7fdu, 5u, 0x453396e8ull, 0x0ull);
    {   /* 0060d7fd CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d802u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0060d802u);
    s3_instruction(c, 0x0060d802u, 1u, 0x51ull, 0x0ull);
    {   /* 0060d802 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060d803u, 1u, 0x51ull, 0x0ull);
    {   /* 0060d803 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060d804u, 1u, 0x53ull, 0x0ull);
    {   /* 0060d804 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060d805u, 1u, 0x56ull, 0x0ull);
    {   /* 0060d805 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060d806u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0060d806 MOV ESI,ECX */
    s3_instruction(c, 0x0060d808u, 1u, 0x57ull, 0x0ull);
    {   /* 0060d808 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060d809u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 0060d809 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x0060d80cu, 5u, 0xfff12076e8ull, 0x0ull);
    {   /* 0060d80c CALL 0x51f887 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d811u);
        recomp_call(c, 0x51f887u);
    }
    s3_verify_return(c, 0x0060d811u);
    s3_instruction(c, 0x0060d811u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0060d811 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0060d814u, 6u, 0xd48689ull, 0x0ull);
    wr32((c->r[6] + 0xd4u), (uint32_t)(c->r[0]));  /* 0060d814 MOV dword ptr [ESI + 0xd4],EAX */
    s3_instruction(c, 0x0060d81au, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0060d81a MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0060d81du, 2u, 0xff33ull, 0x0ull);
    {   /* 0060d81d XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060d81fu, 6u, 0xd88689ull, 0x0ull);
    wr32((c->r[6] + 0xd8u), (uint32_t)(c->r[0]));  /* 0060d81f MOV dword ptr [ESI + 0xd8],EAX */
    s3_instruction(c, 0x0060d825u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0060d825 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0060d828u, 6u, 0xdcbe89ull, 0x0ull);
    wr32((c->r[6] + 0xdcu), (uint32_t)(c->r[7]));  /* 0060d828 MOV dword ptr [ESI + 0xdc],EDI */
    s3_instruction(c, 0x0060d82eu, 6u, 0xe0be89ull, 0x0ull);
    wr32((c->r[6] + 0xe0u), (uint32_t)(c->r[7]));  /* 0060d82e MOV dword ptr [ESI + 0xe0],EDI */
    s3_instruction(c, 0x0060d834u, 6u, 0xe4be89ull, 0x0ull);
    wr32((c->r[6] + 0xe4u), (uint32_t)(c->r[7]));  /* 0060d834 MOV dword ptr [ESI + 0xe4],EDI */
    s3_instruction(c, 0x0060d83au, 6u, 0xd88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xd8u));  /* 0060d83a MOV ECX,dword ptr [ESI + 0xd8] */
    s3_instruction(c, 0x0060d840u, 2u, 0xd233ull, 0x0ull);
    {   /* 0060d840 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060d842u, 2u, 0xcf3bull, 0x0ull);
    {   /* 0060d842 CMP ECX,EDI */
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
    s3_instruction(c, 0x0060d844u, 3u, 0xc29d0full, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | (((c->eflags_sf == c->eflags_of) ? 1u : 0u) & 0xffu);  /* 0060d844 SETGE DL */
    s3_instruction(c, 0x0060d847u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0060d847 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060d849u, 5u, 0x12cb8ull, 0x0ull);
    c->r[0] = 0x12cu;  /* 0060d849 MOV EAX,0x12c */
    s3_instruction(c, 0x0060d84eu, 1u, 0x50ull, 0x0ull);
    {   /* 0060d84e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060d84fu, 1u, 0x57ull, 0x0ull);
    {   /* 0060d84f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060d850u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0060d850 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0060d854u, 6u, 0xaf70d006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf70d0u));  /* 0060d854 MOV dword ptr [ESI],0xaf70d0 */
    s3_instruction(c, 0x0060d85au, 1u, 0x4aull, 0x0ull);
    {   /* 0060d85a DEC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060d85bu, 3u, 0x3fe283ull, 0x0ull);
    {   /* 0060d85b AND EDX,0x3f */
        uint32_t r_ = (c->r[2] & 0x3fu) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060d85eu, 3u, 0x21c283ull, 0x0ull);
    {   /* 0060d85e ADD EDX,0x21 */
        uint32_t a_ = c->r[2], b_ = 0x21u;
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
    s3_instruction(c, 0x0060d861u, 2u, 0xcf3bull, 0x0ull);
    {   /* 0060d861 CMP ECX,EDI */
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
    s3_instruction(c, 0x0060d863u, 3u, 0xc39c0full, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | (((c->eflags_sf != c->eflags_of) ? 1u : 0u) & 0xffu);  /* 0060d863 SETL BL */
    s3_instruction(c, 0x0060d866u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0060d866 MOV ECX,ESI */
    s3_instruction(c, 0x0060d868u, 7u, 0xaf70840446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf7084u));  /* 0060d868 MOV dword ptr [ESI + 0x4],0xaf7084 */
    s3_instruction(c, 0x0060d86fu, 7u, 0xaf70800846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf7080u));  /* 0060d86f MOV dword ptr [ESI + 0x8],0xaf7080 */
    s3_instruction(c, 0x0060d876u, 2u, 0xdbf7ull, 0x0ull);
    {   /* 0060d876 NEG EBX */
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
    s3_instruction(c, 0x0060d878u, 2u, 0xdb1bull, 0x0ull);
    {   /* 0060d878 SBB EBX,EBX */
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
    s3_instruction(c, 0x0060d87au, 3u, 0x64e383ull, 0x0ull);
    {   /* 0060d87a AND EBX,0x64 */
        uint32_t r_ = (c->r[3] & 0x64u) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060d87du, 2u, 0xd803ull, 0x0ull);
    {   /* 0060d87d ADD EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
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
    s3_instruction(c, 0x0060d87fu, 1u, 0x53ull, 0x0ull);
    {   /* 0060d87f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060d880u, 1u, 0x52ull, 0x0ull);
    {   /* 0060d880 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060d881u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060d881 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060d883u, 1u, 0x50ull, 0x0ull);
    {   /* 0060d883 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060d884u, 1u, 0x52ull, 0x0ull);
    {   /* 0060d884 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060d885u, 1u, 0x50ull, 0x0ull);
    {   /* 0060d885 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060d886u, 1u, 0x52ull, 0x0ull);
    {   /* 0060d886 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060d887u, 5u, 0xffffff6bb8ull, 0x0ull);
    c->r[0] = 0xffffff6bu;  /* 0060d887 MOV EAX,0xffffff6b */
    s3_instruction(c, 0x0060d88cu, 1u, 0x50ull, 0x0ull);
    {   /* 0060d88c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060d88du, 1u, 0x57ull, 0x0ull);
    {   /* 0060d88d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060d88eu, 5u, 0xffb8ull, 0x0ull);
    c->r[0] = 0xffu;  /* 0060d88e MOV EAX,0xff */
    s3_instruction(c, 0x0060d893u, 1u, 0x50ull, 0x0ull);
    {   /* 0060d893 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060d894u, 1u, 0x50ull, 0x0ull);
    {   /* 0060d894 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060d895u, 5u, 0xfff120a3e8ull, 0x0ull);
    {   /* 0060d895 CALL 0x51f93d */
        c->r[4] -= 4; wr32(c->r[4], 0x60d89au);
        recomp_call(c, 0x51f93du);
    }
    s3_verify_return(c, 0x0060d89au);
    s3_instruction(c, 0x0060d89au, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0060d89a MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x0060d89du, 6u, 0xd8be39ull, 0x0ull);
    {   /* 0060d89d CMP dword ptr [ESI + 0xd8],EDI */
        uint32_t ad_ = (c->r[6] + 0xd8u);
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
    s3_instruction(c, 0x0060d8a3u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0060d8a3 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0060d8a7u, 2u, 0x2f7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { TAIL_FN(0060d8d8); return; }  /* 0060d8a7 JGE 0x60d8d8 */
    s3_instruction(c, 0x0060d8a9u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 0060d8a9 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0060d8acu, 5u, 0x51c68ull, 0x0ull);
    {   /* 0060d8ac PUSH 0x51c */
        uint32_t v_ = 0x51cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060d8b1u, 1u, 0x50ull, 0x0ull);
    {   /* 0060d8b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060d8b2u, 5u, 0x190f4ee8ull, 0x0ull);
    {   /* 0060d8b2 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d8b7u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0060d8b7u);
    TAIL_FN(0060d8b7); return;
}
static void body_0060d8b7(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x60d90au: goto L_0060d90a;
    default: break;
    }
    s3_instruction(c, 0x0060d8b7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0060d8b7 MOV ECX,EAX */
    s3_instruction(c, 0x0060d8b9u, 5u, 0xffdf89b8e8ull, 0x0ull);
    {   /* 0060d8b9 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d8beu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0060d8beu);
    s3_instruction(c, 0x0060d8beu, 2u, 0x30ffull, 0x0ull);
    {   /* 0060d8be PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060d8c0u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0060d8c0 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0060d8c3u, 1u, 0x50ull, 0x0ull);
    {   /* 0060d8c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060d8c4u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0060d8c4 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0060d8c8u, 5u, 0xffe08f54e8ull, 0x0ull);
    {   /* 0060d8c8 CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d8cdu);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x0060d8cdu);
    s3_instruction(c, 0x0060d8cdu, 1u, 0x59ull, 0x0ull);
    {   /* 0060d8cd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0060d8ceu, 1u, 0x59ull, 0x0ull);
    {   /* 0060d8ce POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0060d8cfu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0060d8cf MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0060d8d3u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0060d8d3 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0060d8d6u, 2u, 0x32ebull, 0x0ull);
    goto L_0060d90a;  /* 0060d8d6 JMP 0x60d90a */
L_0060d90a: ;
    s3_instruction(c, 0x0060d90au, 5u, 0xffdf4d4fe8ull, 0x0ull);
    {   /* 0060d90a CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x60d90fu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0060d90fu);
    s3_instruction(c, 0x0060d90fu, 6u, 0xd8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xd8u));  /* 0060d90f MOV EAX,dword ptr [ESI + 0xd8] */
    s3_instruction(c, 0x0060d915u, 1u, 0x57ull, 0x0ull);
    {   /* 0060d915 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060d916u, 2u, 0x16aull, 0x0ull);
    {   /* 0060d916 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060d918u, 5u, 0xd2b9ull, 0x0ull);
    c->r[1] = 0xd2u;  /* 0060d918 MOV ECX,0xd2 */
    s3_instruction(c, 0x0060d91du, 2u, 0xc82bull, 0x0ull);
    {   /* 0060d91d SUB ECX,EAX */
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
    s3_instruction(c, 0x0060d91fu, 1u, 0x51ull, 0x0ull);
    {   /* 0060d91f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060d920u, 3u, 0xf075ffull, 0x0ull);
    {   /* 0060d920 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060d923u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0060d923 MOV ECX,ESI */
    s3_instruction(c, 0x0060d925u, 2u, 0x396aull, 0x0ull);
    {   /* 0060d925 PUSH 0x39 */
        uint32_t v_ = 0x39u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060d927u, 5u, 0x9668ull, 0x0ull);
    {   /* 0060d927 PUSH 0x96 */
        uint32_t v_ = 0x96u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060d92cu, 5u, 0xfff1207ce8ull, 0x0ull);
    {   /* 0060d92c CALL 0x51f9ad */
        c->r[4] -= 4; wr32(c->r[4], 0x60d931u);
        recomp_call(c, 0x51f9adu);
    }
    s3_verify_return(c, 0x0060d931u);
    s3_instruction(c, 0x0060d931u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0060d931 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0060d934u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0060d934 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0060d938u, 5u, 0xffdf4d21e8ull, 0x0ull);
    {   /* 0060d938 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x60d93du);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0060d93du);
    s3_instruction(c, 0x0060d93du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0060d93d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0060d940u, 1u, 0x5full, 0x0ull);
    {   /* 0060d940 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0060d941u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0060d941 MOV EAX,ESI */
    s3_instruction(c, 0x0060d943u, 1u, 0x5eull, 0x0ull);
    {   /* 0060d943 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0060d944u, 1u, 0x5bull, 0x0ull);
    {   /* 0060d944 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0060d945u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0060d945 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0060d94cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0060d94c LEAVE */
    s3_instruction(c, 0x0060d94du, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0060d94d RET 0x8 */
}
void fn_0060d8b7(X86 *RECOMP_CTX c) { body_0060d8b7(c, 0u); }
void fn_0060d90a(X86 *RECOMP_CTX c) { body_0060d8b7(c, 0x60d90au); }
void fn_0060d8d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060d8d8u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0060d8d8 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0060d8dbu, 5u, 0x51d68ull, 0x0ull);
    {   /* 0060d8db PUSH 0x51d */
        uint32_t v_ = 0x51du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060d8e0u, 1u, 0x50ull, 0x0ull);
    {   /* 0060d8e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060d8e1u, 5u, 0x190f1fe8ull, 0x0ull);
    {   /* 0060d8e1 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d8e6u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0060d8e6u);
    s3_instruction(c, 0x0060d8e6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0060d8e6 MOV ECX,EAX */
    s3_instruction(c, 0x0060d8e8u, 5u, 0xffdf8989e8ull, 0x0ull);
    {   /* 0060d8e8 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d8edu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0060d8edu);
    s3_instruction(c, 0x0060d8edu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0060d8ed MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0060d8efu, 3u, 0xc75ffull, 0x0ull);
    {   /* 0060d8ef PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060d8f2u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0060d8f2 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0060d8f6u, 1u, 0x50ull, 0x0ull);
    {   /* 0060d8f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060d8f7u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0060d8f7 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0060d8fau, 1u, 0x50ull, 0x0ull);
    {   /* 0060d8fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060d8fbu, 5u, 0xffe08f21e8ull, 0x0ull);
    {   /* 0060d8fb CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d900u);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x0060d900u);
    s3_instruction(c, 0x0060d900u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0060d900 ADD ESP,0xc */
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
    s3_instruction(c, 0x0060d903u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0060d903 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0060d907u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0060d907 LEA ECX,dword ptr [EBP + 0x8] */
    TAIL_FN(0060d90a); return;
}
void fn_0060e157(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060e157u, 5u, 0xa99b53b8ull, 0x0ull);
    c->r[0] = 0xa99b53u;  /* 0060e157 MOV EAX,0xa99b53 */
    s3_instruction(c, 0x0060e15cu, 5u, 0x452a37e8ull, 0x0ull);
    {   /* 0060e15c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x60e161u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0060e161u);
    s3_instruction(c, 0x0060e161u, 1u, 0x51ull, 0x0ull);
    {   /* 0060e161 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e162u, 1u, 0x56ull, 0x0ull);
    {   /* 0060e162 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e163u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0060e163 MOV ESI,ECX */
    s3_instruction(c, 0x0060e165u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0060e165 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0060e168u, 5u, 0xffedf88fe8ull, 0x0ull);
    {   /* 0060e168 CALL 0x4ed9fc */
        c->r[4] -= 4; wr32(c->r[4], 0x60e16du);
        recomp_call(c, 0x4ed9fcu);
    }
    s3_verify_return(c, 0x0060e16du);
    s3_instruction(c, 0x0060e16du, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0060e16d MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0060e170u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0060e170 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060e174u, 5u, 0x425b3d68ull, 0x0ull);
    {   /* 0060e174 PUSH 0x425b3d */
        uint32_t v_ = 0x425b3du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e179u, 5u, 0x5aaf2368ull, 0x0ull);
    {   /* 0060e179 PUSH 0x5aaf23 */
        uint32_t v_ = 0x5aaf23u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e17eu, 2u, 0x56aull, 0x0ull);
    {   /* 0060e17e PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e180u, 3u, 0x7c4689ull, 0x0ull);
    wr32((c->r[6] + 0x7cu), (uint32_t)(c->r[0]));  /* 0060e180 MOV dword ptr [ESI + 0x7c],EAX */
    s3_instruction(c, 0x0060e183u, 2u, 0x106aull, 0x0ull);
    {   /* 0060e183 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e185u, 6u, 0x80868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x80u);  /* 0060e185 LEA EAX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x0060e18bu, 1u, 0x50ull, 0x0ull);
    {   /* 0060e18b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e18cu, 5u, 0x4538ade8ull, 0x0ull);
    {   /* 0060e18c CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x60e191u);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x0060e191u);
    s3_instruction(c, 0x0060e191u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 0060e191 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e196u, 5u, 0x47391d68ull, 0x0ull);
    {   /* 0060e196 PUSH 0x47391d */
        uint32_t v_ = 0x47391du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e19bu, 2u, 0x56aull, 0x0ull);
    {   /* 0060e19b PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e19du, 2u, 0x86aull, 0x0ull);
    {   /* 0060e19d PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e19fu, 6u, 0xd0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xd0u);  /* 0060e19f LEA EAX,dword ptr [ESI + 0xd0] */
    s3_instruction(c, 0x0060e1a5u, 1u, 0x50ull, 0x0ull);
    {   /* 0060e1a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e1a6u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0060e1a6 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0060e1aau, 5u, 0x45388fe8ull, 0x0ull);
    {   /* 0060e1aa CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x60e1afu);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x0060e1afu);
    s3_instruction(c, 0x0060e1afu, 7u, 0xfca683ull, 0x0ull);
    {   /* 0060e1af AND dword ptr [ESI + 0xfc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xfcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060e1b6u, 2u, 0x6aull, 0x0ull);
    {   /* 0060e1b6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e1b8u, 2u, 0x16aull, 0x0ull);
    {   /* 0060e1b8 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e1bau, 5u, 0xd268ull, 0x0ull);
    {   /* 0060e1ba PUSH 0xd2 */
        uint32_t v_ = 0xd2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e1bfu, 5u, 0x16068ull, 0x0ull);
    {   /* 0060e1bf PUSH 0x160 */
        uint32_t v_ = 0x160u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e1c4u, 2u, 0x7d6aull, 0x0ull);
    {   /* 0060e1c4 PUSH 0x7d */
        uint32_t v_ = 0x7du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e1c6u, 2u, 0x7d6aull, 0x0ull);
    {   /* 0060e1c6 PUSH 0x7d */
        uint32_t v_ = 0x7du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e1c8u, 2u, 0x6aull, 0x0ull);
    {   /* 0060e1c8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e1cau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0060e1ca MOV ECX,ESI */
    s3_instruction(c, 0x0060e1ccu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0060e1cc MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0060e1d0u, 10u, 0x4000000f886c7ull, 0x0ull);
    wr32((c->r[6] + 0xf8u), (uint32_t)(0x4u));  /* 0060e1d0 MOV dword ptr [ESI + 0xf8],0x4 */
    s3_instruction(c, 0x0060e1dau, 6u, 0xaf716806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf7168u));  /* 0060e1da MOV dword ptr [ESI],0xaf7168 */
    s3_instruction(c, 0x0060e1e0u, 7u, 0xaf711c0446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf711cu));  /* 0060e1e0 MOV dword ptr [ESI + 0x4],0xaf711c */
    s3_instruction(c, 0x0060e1e7u, 7u, 0xaf71180846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf7118u));  /* 0060e1e7 MOV dword ptr [ESI + 0x8],0xaf7118 */
    s3_instruction(c, 0x0060e1eeu, 5u, 0xffedf8a1e8ull, 0x0ull);
    {   /* 0060e1ee CALL 0x4eda94 */
        c->r[4] -= 4; wr32(c->r[4], 0x60e1f3u);
        recomp_call(c, 0x4eda94u);
    }
    s3_verify_return(c, 0x0060e1f3u);
    s3_instruction(c, 0x0060e1f3u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0060e1f3 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0060e1f6u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0060e1f6 MOV EAX,ESI */
    s3_instruction(c, 0x0060e1f8u, 1u, 0x5eull, 0x0ull);
    {   /* 0060e1f8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0060e1f9u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0060e1f9 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0060e200u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0060e200 LEAVE */
    s3_instruction(c, 0x0060e201u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0060e201 RET 0x4 */
}
void fn_0060eb04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060eb04u, 1u, 0x56ull, 0x0ull);
    {   /* 0060eb04 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060eb05u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0060eb05 MOV ESI,ECX */
    s3_instruction(c, 0x0060eb07u, 6u, 0xd4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xd4u));  /* 0060eb07 MOV EAX,dword ptr [ESI + 0xd4] */
    s3_instruction(c, 0x0060eb0du, 2u, 0xc085ull, 0x0ull);
    {   /* 0060eb0d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060eb0fu, 1u, 0x57ull, 0x0ull);
    {   /* 0060eb0f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060eb10u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 0060eb10 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0060eb14u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060eb24; }  /* 0060eb14 JE 0x60eb24 */
    s3_instruction(c, 0x0060eb16u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0060eb16 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0060eb19u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0060eb19 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0060eb1bu, 2u, 0xd78bull, 0x0ull);
    c->r[2] = c->r[7];  /* 0060eb1b MOV EDX,EDI */
    s3_instruction(c, 0x0060eb1du, 3u, 0x1e283ull, 0x0ull);
    {   /* 0060eb1d AND EDX,0x1 */
        uint32_t r_ = (c->r[2] & 0x1u) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060eb20u, 1u, 0x52ull, 0x0ull);
    {   /* 0060eb20 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060eb21u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 0060eb21 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x60eb24u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0060eb24u);
L_0060eb24: ;
    s3_instruction(c, 0x0060eb24u, 6u, 0xdc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xdcu));  /* 0060eb24 MOV EAX,dword ptr [ESI + 0xdc] */
    s3_instruction(c, 0x0060eb2au, 2u, 0xc085ull, 0x0ull);
    {   /* 0060eb2a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060eb2cu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060eb3c; }  /* 0060eb2c JE 0x60eb3c */
    s3_instruction(c, 0x0060eb2eu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0060eb2e LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0060eb31u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0060eb31 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0060eb33u, 2u, 0xd78bull, 0x0ull);
    c->r[2] = c->r[7];  /* 0060eb33 MOV EDX,EDI */
    s3_instruction(c, 0x0060eb35u, 3u, 0x2e283ull, 0x0ull);
    {   /* 0060eb35 AND EDX,0x2 */
        uint32_t r_ = (c->r[2] & 0x2u) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060eb38u, 1u, 0x52ull, 0x0ull);
    {   /* 0060eb38 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060eb39u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 0060eb39 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x60eb3cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0060eb3cu);
L_0060eb3c: ;
    s3_instruction(c, 0x0060eb3cu, 6u, 0xf4b68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0xf4u));  /* 0060eb3c MOV ESI,dword ptr [ESI + 0xf4] */
    s3_instruction(c, 0x0060eb42u, 2u, 0xf685ull, 0x0ull);
    {   /* 0060eb42 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060eb44u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060eb53; }  /* 0060eb44 JE 0x60eb53 */
    s3_instruction(c, 0x0060eb46u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0060eb46 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0060eb49u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 0060eb49 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0060eb4cu, 3u, 0x10e783ull, 0x0ull);
    {   /* 0060eb4c AND EDI,0x10 */
        uint32_t r_ = (c->r[7] & 0x10u) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060eb4fu, 1u, 0x57ull, 0x0ull);
    {   /* 0060eb4f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060eb50u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 0060eb50 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x60eb53u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0060eb53u);
L_0060eb53: ;
    s3_instruction(c, 0x0060eb53u, 1u, 0x5full, 0x0ull);
    {   /* 0060eb53 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0060eb54u, 1u, 0x5eull, 0x0ull);
    {   /* 0060eb54 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0060eb55u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0060eb55 RET 0x4 */
}
void fn_0060ed72(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060ed72u, 5u, 0xa99ceeb8ull, 0x0ull);
    c->r[0] = 0xa99ceeu;  /* 0060ed72 MOV EAX,0xa99cee */
    s3_instruction(c, 0x0060ed77u, 5u, 0x451e1ce8ull, 0x0ull);
    {   /* 0060ed77 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x60ed7cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0060ed7cu);
    s3_instruction(c, 0x0060ed7cu, 3u, 0xcec83ull, 0x0ull);
    {   /* 0060ed7c SUB ESP,0xc */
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
    s3_instruction(c, 0x0060ed7fu, 5u, 0x10c68ull, 0x0ull);
    {   /* 0060ed7f PUSH 0x10c */
        uint32_t v_ = 0x10cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060ed84u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060ed84 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060ed89u, 5u, 0xffdf42d7e8ull, 0x0ull);
    {   /* 0060ed89 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60ed8eu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0060ed8eu);
    TAIL_FN(0060ed8e); return;
}
void fn_0060ed8e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060ed8eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0060ed8e MOV ECX,EAX */
    s3_instruction(c, 0x0060ed90u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 0060ed90 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x0060ed93u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0060ed93 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060ed97u, 2u, 0xc985ull, 0x0ull);
    {   /* 0060ed97 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060ed99u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060eda2; }  /* 0060ed99 JE 0x60eda2 */
    s3_instruction(c, 0x0060ed9bu, 5u, 0xfffffebee8ull, 0x0ull);
    {   /* 0060ed9b CALL 0x60ec5e */
        c->r[4] -= 4; wr32(c->r[4], 0x60eda0u);
        recomp_call(c, 0x60ec5eu);
    }
    s3_verify_return(c, 0x0060eda0u);
    s3_instruction(c, 0x0060eda0u, 2u, 0x2ebull, 0x0ull);
    goto L_0060eda4;  /* 0060eda0 JMP 0x60eda4 */
L_0060eda2: ;
    s3_instruction(c, 0x0060eda2u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060eda2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060eda4: ;
    s3_instruction(c, 0x0060eda4u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0060eda4 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060eda8u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 0060eda8 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x0060edabu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0060edab NEG EAX */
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
    s3_instruction(c, 0x0060edadu, 2u, 0xc01bull, 0x0ull);
    {   /* 0060edad SBB EAX,EAX */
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
    s3_instruction(c, 0x0060edafu, 2u, 0xc123ull, 0x0ull);
    {   /* 0060edaf AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060edb1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0060edb1 MOV ECX,EAX */
    s3_instruction(c, 0x0060edb3u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 0060edb3 ADD EAX,-0x8 */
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
    s3_instruction(c, 0x0060edb6u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0060edb6 NEG ECX */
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
    s3_instruction(c, 0x0060edb8u, 2u, 0xc91bull, 0x0ull);
    {   /* 0060edb8 SBB ECX,ECX */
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
    s3_instruction(c, 0x0060edbau, 2u, 0xc823ull, 0x0ull);
    {   /* 0060edba AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060edbcu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 0060edbc MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x0060edbfu, 1u, 0x56ull, 0x0ull);
    {   /* 0060edbf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060edc0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0060edc0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0060edc3u, 5u, 0x1995e8ull, 0x0ull);
    {   /* 0060edc3 CALL 0x61075d */
        c->r[4] -= 4; wr32(c->r[4], 0x60edc8u);
        recomp_call(c, 0x61075du);
    }
    s3_verify_return(c, 0x0060edc8u);
    s3_instruction(c, 0x0060edc8u, 3u, 0x875ffull, 0x0ull);
    {   /* 0060edc8 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060edcbu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0060edcb MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0060edceu, 2u, 0x16aull, 0x0ull);
    {   /* 0060edce PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060edd0u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0060edd0 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0060edd7u, 5u, 0x9bde8ull, 0x0ull);
    {   /* 0060edd7 CALL 0x60f799 */
        c->r[4] -= 4; wr32(c->r[4], 0x60eddcu);
        recomp_call(c, 0x60f799u);
    }
    s3_verify_return(c, 0x0060eddcu);
    s3_instruction(c, 0x0060eddcu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0060eddc LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0060eddfu, 5u, 0x52e68ull, 0x0ull);
    {   /* 0060eddf PUSH 0x52e */
        uint32_t v_ = 0x52eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060ede4u, 1u, 0x50ull, 0x0ull);
    {   /* 0060ede4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060ede5u, 5u, 0x18fa1be8ull, 0x0ull);
    {   /* 0060ede5 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x60edeau);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0060edeau);
    s3_instruction(c, 0x0060edeau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0060edea MOV ECX,EAX */
    s3_instruction(c, 0x0060edecu, 5u, 0xffdf7485e8ull, 0x0ull);
    {   /* 0060edec CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x60edf1u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0060edf1u);
    s3_instruction(c, 0x0060edf1u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0060edf1 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0060edf3u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0060edf3 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0060edf6u, 2u, 0x6aull, 0x0ull);
    {   /* 0060edf6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060edf8u, 2u, 0x16aull, 0x0ull);
    {   /* 0060edf8 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060edfau, 2u, 0xa6aull, 0x0ull);
    {   /* 0060edfa PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060edfcu, 1u, 0x50ull, 0x0ull);
    {   /* 0060edfc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060edfdu, 5u, 0xdb68ull, 0x0ull);
    {   /* 0060edfd PUSH 0xdb */
        uint32_t v_ = 0xdbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060ee02u, 5u, 0x16a68ull, 0x0ull);
    {   /* 0060ee02 PUSH 0x16a */
        uint32_t v_ = 0x16au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060ee07u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0060ee07 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0060ee0bu, 5u, 0xfff10b9de8ull, 0x0ull);
    {   /* 0060ee0b CALL 0x51f9ad */
        c->r[4] -= 4; wr32(c->r[4], 0x60ee10u);
        recomp_call(c, 0x51f9adu);
    }
    s3_verify_return(c, 0x0060ee10u);
    s3_instruction(c, 0x0060ee10u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0060ee10 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0060ee13u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0060ee13 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0060ee17u, 5u, 0xffdf3842e8ull, 0x0ull);
    {   /* 0060ee17 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x60ee1cu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0060ee1cu);
    s3_instruction(c, 0x0060ee1cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0060ee1c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0060ee1fu, 5u, 0x8e7e8ull, 0x0ull);
    {   /* 0060ee1f CALL 0x60f70b */
        c->r[4] -= 4; wr32(c->r[4], 0x60ee24u);
        recomp_call(c, 0x60f70bu);
    }
    s3_verify_return(c, 0x0060ee24u);
    s3_instruction(c, 0x0060ee24u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0060ee24 MOV ESI,EAX */
    s3_instruction(c, 0x0060ee26u, 2u, 0xdef7ull, 0x0ull);
    {   /* 0060ee26 NEG ESI */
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
    s3_instruction(c, 0x0060ee28u, 2u, 0xf61bull, 0x0ull);
    {   /* 0060ee28 SBB ESI,ESI */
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
    s3_instruction(c, 0x0060ee2au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0060ee2a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060ee2eu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0060ee2e LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0060ee31u, 2u, 0xdef7ull, 0x0ull);
    {   /* 0060ee31 NEG ESI */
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
    s3_instruction(c, 0x0060ee33u, 5u, 0x1942e8ull, 0x0ull);
    {   /* 0060ee33 CALL 0x61077a */
        c->r[4] -= 4; wr32(c->r[4], 0x60ee38u);
        recomp_call(c, 0x61077au);
    }
    s3_verify_return(c, 0x0060ee38u);
    s3_instruction(c, 0x0060ee38u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0060ee38 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0060ee3bu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0060ee3b MOV EAX,ESI */
    s3_instruction(c, 0x0060ee3du, 1u, 0x5eull, 0x0ull);
    {   /* 0060ee3d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0060ee3eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0060ee3e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0060ee45u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0060ee45 LEAVE */
    s3_instruction(c, 0x0060ee46u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060ee46 RET */
}
void fn_0060ee47(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060ee47u, 5u, 0xa99d12b8ull, 0x0ull);
    c->r[0] = 0xa99d12u;  /* 0060ee47 MOV EAX,0xa99d12 */
    s3_instruction(c, 0x0060ee4cu, 5u, 0x451d47e8ull, 0x0ull);
    {   /* 0060ee4c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x60ee51u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0060ee51u);
    s3_instruction(c, 0x0060ee51u, 3u, 0xcec83ull, 0x0ull);
    {   /* 0060ee51 SUB ESP,0xc */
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
    s3_instruction(c, 0x0060ee54u, 5u, 0x10c68ull, 0x0ull);
    {   /* 0060ee54 PUSH 0x10c */
        uint32_t v_ = 0x10cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060ee59u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060ee59 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060ee5eu, 5u, 0xffdf4202e8ull, 0x0ull);
    {   /* 0060ee5e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60ee63u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0060ee63u);
    TAIL_FN(0060ee63); return;
}
void fn_0060ee63(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060ee63u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0060ee63 MOV ECX,EAX */
    s3_instruction(c, 0x0060ee65u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 0060ee65 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x0060ee68u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0060ee68 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060ee6cu, 2u, 0xc985ull, 0x0ull);
    {   /* 0060ee6c TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060ee6eu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060ee77; }  /* 0060ee6e JE 0x60ee77 */
    s3_instruction(c, 0x0060ee70u, 5u, 0xfffffde9e8ull, 0x0ull);
    {   /* 0060ee70 CALL 0x60ec5e */
        c->r[4] -= 4; wr32(c->r[4], 0x60ee75u);
        recomp_call(c, 0x60ec5eu);
    }
    s3_verify_return(c, 0x0060ee75u);
    s3_instruction(c, 0x0060ee75u, 2u, 0x2ebull, 0x0ull);
    goto L_0060ee79;  /* 0060ee75 JMP 0x60ee79 */
L_0060ee77: ;
    s3_instruction(c, 0x0060ee77u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060ee77 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060ee79: ;
    s3_instruction(c, 0x0060ee79u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0060ee79 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060ee7du, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 0060ee7d LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x0060ee80u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0060ee80 NEG EAX */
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
    s3_instruction(c, 0x0060ee82u, 2u, 0xc01bull, 0x0ull);
    {   /* 0060ee82 SBB EAX,EAX */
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
    s3_instruction(c, 0x0060ee84u, 2u, 0xc123ull, 0x0ull);
    {   /* 0060ee84 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060ee86u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0060ee86 MOV ECX,EAX */
    s3_instruction(c, 0x0060ee88u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 0060ee88 ADD EAX,-0x8 */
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
    s3_instruction(c, 0x0060ee8bu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0060ee8b NEG ECX */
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
    s3_instruction(c, 0x0060ee8du, 2u, 0xc91bull, 0x0ull);
    {   /* 0060ee8d SBB ECX,ECX */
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
    s3_instruction(c, 0x0060ee8fu, 2u, 0xc823ull, 0x0ull);
    {   /* 0060ee8f AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060ee91u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 0060ee91 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x0060ee94u, 1u, 0x56ull, 0x0ull);
    {   /* 0060ee94 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060ee95u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0060ee95 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0060ee98u, 5u, 0x18c0e8ull, 0x0ull);
    {   /* 0060ee98 CALL 0x61075d */
        c->r[4] -= 4; wr32(c->r[4], 0x60ee9du);
        recomp_call(c, 0x61075du);
    }
    s3_verify_return(c, 0x0060ee9du);
    s3_instruction(c, 0x0060ee9du, 3u, 0x875ffull, 0x0ull);
    {   /* 0060ee9d PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060eea0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0060eea0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0060eea3u, 2u, 0x26aull, 0x0ull);
    {   /* 0060eea3 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060eea5u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0060eea5 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0060eeacu, 5u, 0x8e8e8ull, 0x0ull);
    {   /* 0060eeac CALL 0x60f799 */
        c->r[4] -= 4; wr32(c->r[4], 0x60eeb1u);
        recomp_call(c, 0x60f799u);
    }
    s3_verify_return(c, 0x0060eeb1u);
    s3_instruction(c, 0x0060eeb1u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0060eeb1 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0060eeb4u, 5u, 0x52e68ull, 0x0ull);
    {   /* 0060eeb4 PUSH 0x52e */
        uint32_t v_ = 0x52eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060eeb9u, 1u, 0x50ull, 0x0ull);
    {   /* 0060eeb9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060eebau, 5u, 0x18f946e8ull, 0x0ull);
    {   /* 0060eeba CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x60eebfu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0060eebfu);
    s3_instruction(c, 0x0060eebfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0060eebf MOV ECX,EAX */
    s3_instruction(c, 0x0060eec1u, 5u, 0xffdf73b0e8ull, 0x0ull);
    {   /* 0060eec1 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x60eec6u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0060eec6u);
    s3_instruction(c, 0x0060eec6u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0060eec6 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0060eec8u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0060eec8 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0060eecbu, 2u, 0x6aull, 0x0ull);
    {   /* 0060eecb PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060eecdu, 2u, 0x16aull, 0x0ull);
    {   /* 0060eecd PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060eecfu, 2u, 0xa6aull, 0x0ull);
    {   /* 0060eecf PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060eed1u, 1u, 0x50ull, 0x0ull);
    {   /* 0060eed1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060eed2u, 5u, 0xdb68ull, 0x0ull);
    {   /* 0060eed2 PUSH 0xdb */
        uint32_t v_ = 0xdbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060eed7u, 5u, 0x16a68ull, 0x0ull);
    {   /* 0060eed7 PUSH 0x16a */
        uint32_t v_ = 0x16au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060eedcu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0060eedc MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0060eee0u, 5u, 0xfff10ac8e8ull, 0x0ull);
    {   /* 0060eee0 CALL 0x51f9ad */
        c->r[4] -= 4; wr32(c->r[4], 0x60eee5u);
        recomp_call(c, 0x51f9adu);
    }
    s3_verify_return(c, 0x0060eee5u);
    s3_instruction(c, 0x0060eee5u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0060eee5 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0060eee8u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0060eee8 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0060eeecu, 5u, 0xffdf376de8ull, 0x0ull);
    {   /* 0060eeec CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x60eef1u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0060eef1u);
    s3_instruction(c, 0x0060eef1u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0060eef1 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0060eef4u, 5u, 0x812e8ull, 0x0ull);
    {   /* 0060eef4 CALL 0x60f70b */
        c->r[4] -= 4; wr32(c->r[4], 0x60eef9u);
        recomp_call(c, 0x60f70bu);
    }
    s3_verify_return(c, 0x0060eef9u);
    s3_instruction(c, 0x0060eef9u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0060eef9 MOV ESI,EAX */
    s3_instruction(c, 0x0060eefbu, 2u, 0xdef7ull, 0x0ull);
    {   /* 0060eefb NEG ESI */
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
    s3_instruction(c, 0x0060eefdu, 2u, 0xf61bull, 0x0ull);
    {   /* 0060eefd SBB ESI,ESI */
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
    s3_instruction(c, 0x0060eeffu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0060eeff OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060ef03u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0060ef03 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0060ef06u, 2u, 0xdef7ull, 0x0ull);
    {   /* 0060ef06 NEG ESI */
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
    s3_instruction(c, 0x0060ef08u, 5u, 0x186de8ull, 0x0ull);
    {   /* 0060ef08 CALL 0x61077a */
        c->r[4] -= 4; wr32(c->r[4], 0x60ef0du);
        recomp_call(c, 0x61077au);
    }
    s3_verify_return(c, 0x0060ef0du);
    s3_instruction(c, 0x0060ef0du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0060ef0d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0060ef10u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0060ef10 MOV EAX,ESI */
    s3_instruction(c, 0x0060ef12u, 1u, 0x5eull, 0x0ull);
    {   /* 0060ef12 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0060ef13u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0060ef13 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0060ef1au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0060ef1a LEAVE */
    s3_instruction(c, 0x0060ef1bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060ef1b RET */
}
