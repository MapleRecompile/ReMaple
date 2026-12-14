#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00888c27(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00888c27u, 2u, 0x26aull, 0x0ull);
    {   /* 00888c27 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00888c29u, 1u, 0x58ull, 0x0ull);
    {   /* 00888c29 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00888c2au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00888c2a RET */
}
void fn_00888c2b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00888c2bu, 2u, 0x16aull, 0x0ull);
    {   /* 00888c2b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00888c2du, 1u, 0x58ull, 0x0ull);
    {   /* 00888c2d POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00888c2eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00888c2e RET */
}
void fn_008891dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008891ddu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 008891dd TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008891e2u, 1u, 0x56ull, 0x0ull);
    {   /* 008891e2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008891e3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008891e3 MOV ESI,ECX */
    s3_instruction(c, 0x008891e5u, 6u, 0xb3abf406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3abf4u));  /* 008891e5 MOV dword ptr [ESI],0xb3abf4 */
    s3_instruction(c, 0x008891ebu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008891f9; }  /* 008891eb JE 0x8891f9 */
    s3_instruction(c, 0x008891edu, 6u, 0xbf68500d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6850u);  /* 008891ed MOV ECX,dword ptr [0xbf6850] */
    s3_instruction(c, 0x008891f3u, 1u, 0x56ull, 0x0ull);
    {   /* 008891f3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008891f4u, 5u, 0x159e8ull, 0x0ull);
    {   /* 008891f4 CALL 0x889352 */
        c->r[4] -= 4; wr32(c->r[4], 0x8891f9u);
        recomp_call(c, 0x889352u);
    }
    s3_verify_return(c, 0x008891f9u);
L_008891f9: ;
    s3_instruction(c, 0x008891f9u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 008891f9 MOV EAX,ESI */
    s3_instruction(c, 0x008891fbu, 1u, 0x5eull, 0x0ull);
    {   /* 008891fb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008891fcu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008891fc RET 0x4 */
}
void fn_00889299(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00889299u, 2u, 0x16aull, 0x0ull);
    {   /* 00889299 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088929bu, 2u, 0xd233ull, 0x0ull);
    {   /* 0088929b XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088929du, 1u, 0x58ull, 0x0ull);
    {   /* 0088929d POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0088929eu, 3u, 0xcc183ull, 0x0ull);
    {   /* 0088929e ADD ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
L_008892a1: ;
    s3_instruction(c, 0x008892a1u, 2u, 0xc085ull, 0x0ull);
    {   /* 008892a1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008892a3u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_008892b5; }  /* 008892a3 JE 0x8892b5 */
    s3_instruction(c, 0x008892a5u, 2u, 0xc033ull, 0x0ull);
    {   /* 008892a5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008892a7u, 2u, 0x139ull, 0x0ull);
    {   /* 008892a7 CMP dword ptr [ECX],EAX */
        uint32_t ad_ = c->r[1];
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
    s3_instruction(c, 0x008892a9u, 3u, 0xc0950full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 008892a9 SETNE AL */
    s3_instruction(c, 0x008892acu, 1u, 0x42ull, 0x0ull);
    {   /* 008892ac INC EDX */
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
    s3_instruction(c, 0x008892adu, 3u, 0x4c183ull, 0x0ull);
    {   /* 008892ad ADD ECX,0x4 */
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
    s3_instruction(c, 0x008892b0u, 3u, 0x2fa83ull, 0x0ull);
    {   /* 008892b0 CMP EDX,0x2 */
        uint32_t a_ = c->r[2], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008892b3u, 2u, 0xec7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_008892a1; }  /* 008892b3 JL 0x8892a1 */
L_008892b5: ;
    s3_instruction(c, 0x008892b5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008892b5 RET */
}
void fn_008892b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008892b6u, 2u, 0x26aull, 0x0ull);
    {   /* 008892b6 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008892b8u, 3u, 0xc418dull, 0x0ull);
    c->r[0] = (c->r[1] + 0xcu);  /* 008892b8 LEA EAX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x008892bbu, 2u, 0xd233ull, 0x0ull);
    {   /* 008892bb XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008892bdu, 1u, 0x59ull, 0x0ull);
    {   /* 008892bd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008892be: ;
    s3_instruction(c, 0x008892beu, 3u, 0x3883ull, 0x0ull);
    {   /* 008892be CMP dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x008892c1u, 2u, 0x174ull, 0x0ull);
    if (c->eflags_zf) { goto L_008892c4; }  /* 008892c1 JE 0x8892c4 */
    s3_instruction(c, 0x008892c3u, 1u, 0x42ull, 0x0ull);
    {   /* 008892c3 INC EDX */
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
L_008892c4: ;
    s3_instruction(c, 0x008892c4u, 3u, 0x4c083ull, 0x0ull);
    {   /* 008892c4 ADD EAX,0x4 */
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
    s3_instruction(c, 0x008892c7u, 1u, 0x49ull, 0x0ull);
    {   /* 008892c7 DEC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008892c8u, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_008892be; }  /* 008892c8 JNE 0x8892be */
    s3_instruction(c, 0x008892cau, 2u, 0xd285ull, 0x0ull);
    {   /* 008892ca TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008892ccu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_008892d6; }  /* 008892cc JE 0x8892d6 */
    s3_instruction(c, 0x008892ceu, 3u, 0x2fa83ull, 0x0ull);
    {   /* 008892ce CMP EDX,0x2 */
        uint32_t a_ = c->r[2], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008892d1u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_008892d6; }  /* 008892d1 JE 0x8892d6 */
    s3_instruction(c, 0x008892d3u, 2u, 0xc033ull, 0x0ull);
    {   /* 008892d3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008892d5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008892d5 RET */
L_008892d6: ;
    s3_instruction(c, 0x008892d6u, 2u, 0x16aull, 0x0ull);
    {   /* 008892d6 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008892d8u, 1u, 0x58ull, 0x0ull);
    {   /* 008892d8 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x008892d9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008892d9 RET */
}
void fn_008892f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008892f7u, 2u, 0xc033ull, 0x0ull);
    {   /* 008892f7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008892f9u, 3u, 0xc4139ull, 0x0ull);
    {   /* 008892f9 CMP dword ptr [ECX + 0xc],EAX */
        uint32_t ad_ = (c->r[1] + 0xcu);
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
    s3_instruction(c, 0x008892fcu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00889301; }  /* 008892fc JE 0x889301 */
    s3_instruction(c, 0x008892feu, 2u, 0x16aull, 0x0ull);
    {   /* 008892fe PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00889300u, 1u, 0x58ull, 0x0ull);
    {   /* 00889300 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_00889301: ;
    s3_instruction(c, 0x00889301u, 2u, 0xc085ull, 0x0ull);
    {   /* 00889301 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00889303u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088930d; }  /* 00889303 JE 0x88930d */
    s3_instruction(c, 0x00889305u, 3u, 0x1f883ull, 0x0ull);
    {   /* 00889305 CMP EAX,0x1 */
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
    s3_instruction(c, 0x00889308u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088930d; }  /* 00889308 JE 0x88930d */
    s3_instruction(c, 0x0088930au, 2u, 0xc033ull, 0x0ull);
    {   /* 0088930a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088930cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0088930c RET */
L_0088930d: ;
    s3_instruction(c, 0x0088930du, 2u, 0x16aull, 0x0ull);
    {   /* 0088930d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088930fu, 1u, 0x58ull, 0x0ull);
    {   /* 0088930f POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00889310u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00889310 RET */
}
void fn_0088aed3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0088aed3u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 0088aed3 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088aed8u, 1u, 0x56ull, 0x0ull);
    {   /* 0088aed8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088aed9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0088aed9 MOV ESI,ECX */
    s3_instruction(c, 0x0088aedbu, 6u, 0xb3ac0006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3ac00u));  /* 0088aedb MOV dword ptr [ESI],0xb3ac00 */
    s3_instruction(c, 0x0088aee1u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088aeef; }  /* 0088aee1 JE 0x88aeef */
    s3_instruction(c, 0x0088aee3u, 6u, 0xbf684c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf684cu);  /* 0088aee3 MOV ECX,dword ptr [0xbf684c] */
    s3_instruction(c, 0x0088aee9u, 1u, 0x56ull, 0x0ull);
    {   /* 0088aee9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088aeeau, 5u, 0xffffe4cfe8ull, 0x0ull);
    {   /* 0088aeea CALL 0x8893be */
        c->r[4] -= 4; wr32(c->r[4], 0x88aeefu);
        recomp_call(c, 0x8893beu);
    }
    s3_verify_return(c, 0x0088aeefu);
L_0088aeef: ;
    s3_instruction(c, 0x0088aeefu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0088aeef MOV EAX,ESI */
    s3_instruction(c, 0x0088aef1u, 1u, 0x5eull, 0x0ull);
    {   /* 0088aef1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0088aef2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0088aef2 RET 0x4 */
}
void fn_0088d2b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0088d2b6u, 3u, 0xce983ull, 0x0ull);
    {   /* 0088d2b6 SUB ECX,0xc */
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
    s3_instruction(c, 0x0088d2b9u, 5u, 0xffffdc37e9ull, 0x0ull);
    c->eip = 0x88d2b9u; recomp_jump(c, 0x88aef5u); return;  /* 0088d2b9 JMP 0x88aef5 */
}
void fn_0088d94a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0088d94au, 1u, 0x56ull, 0x0ull);
    {   /* 0088d94a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d94bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0088d94b MOV ESI,ECX */
    s3_instruction(c, 0x0088d94du, 5u, 0x1ce8ull, 0x0ull);
    {   /* 0088d94d CALL 0x88d96e */
        c->r[4] -= 4; wr32(c->r[4], 0x88d952u);
        CALL_FN(0088d96e);
    }
    s3_verify_return(c, 0x0088d952u);
    s3_instruction(c, 0x0088d952u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0088d952 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088d957u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088d967; }  /* 0088d957 JE 0x88d967 */
    s3_instruction(c, 0x0088d959u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0088d959 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0088d95cu, 1u, 0x50ull, 0x0ull);
    {   /* 0088d95c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d95du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0088d95d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0088d962u, 5u, 0xffb75886e8ull, 0x0ull);
    {   /* 0088d962 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x88d967u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0088d967u);
L_0088d967: ;
    s3_instruction(c, 0x0088d967u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0088d967 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0088d96au, 1u, 0x5eull, 0x0ull);
    {   /* 0088d96a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0088d96bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0088d96b RET 0x4 */
}
void fn_0088d96e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0088d96eu, 5u, 0xacb996b8ull, 0x0ull);
    c->r[0] = 0xacb996u;  /* 0088d96e MOV EAX,0xacb996 */
    s3_instruction(c, 0x0088d973u, 5u, 0x1d3220e8ull, 0x0ull);
    {   /* 0088d973 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d978u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0088d978u);
    s3_instruction(c, 0x0088d978u, 1u, 0x51ull, 0x0ull);
    {   /* 0088d978 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d979u, 1u, 0x56ull, 0x0ull);
    {   /* 0088d979 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d97au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0088d97a MOV ESI,ECX */
    s3_instruction(c, 0x0088d97cu, 7u, 0xb3ac78f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb3ac78u));  /* 0088d97c MOV dword ptr [ESI + -0x8],0xb3ac78 */
    s3_instruction(c, 0x0088d983u, 7u, 0xb3ac2cfc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb3ac2cu));  /* 0088d983 MOV dword ptr [ESI + -0x4],0xb3ac2c */
    s3_instruction(c, 0x0088d98au, 1u, 0x57ull, 0x0ull);
    {   /* 0088d98a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d98bu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0088d98b MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0088d98eu, 6u, 0xb3ac2806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3ac28u));  /* 0088d98e MOV dword ptr [ESI],0xb3ac28 */
    s3_instruction(c, 0x0088d994u, 6u, 0x5c88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5c8u);  /* 0088d994 LEA ECX,dword ptr [ESI + 0x5c8] */
    s3_instruction(c, 0x0088d99au, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 0088d99a MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0088d9a1u, 5u, 0xfffb7d62e8ull, 0x0ull);
    {   /* 0088d9a1 CALL 0x845708 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d9a6u);
        recomp_call(c, 0x845708u);
    }
    s3_verify_return(c, 0x0088d9a6u);
    s3_instruction(c, 0x0088d9a6u, 7u, 0x5c4be83ull, 0x0ull);
    {   /* 0088d9a6 CMP dword ptr [ESI + 0x5c4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x5c4u);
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
    s3_instruction(c, 0x0088d9adu, 6u, 0x5c0be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x5c0u);  /* 0088d9ad LEA EDI,dword ptr [ESI + 0x5c0] */
    s3_instruction(c, 0x0088d9b3u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0088d9b3 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0088d9b7u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088d9c6; }  /* 0088d9b7 JE 0x88d9c6 */
    s3_instruction(c, 0x0088d9b9u, 2u, 0x6aull, 0x0ull);
    {   /* 0088d9b9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d9bbu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0088d9bb MOV ECX,EDI */
    s3_instruction(c, 0x0088d9bdu, 5u, 0x1811e8ull, 0x0ull);
    {   /* 0088d9bd CALL 0x88f1d3 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d9c2u);
        recomp_call(c, 0x88f1d3u);
    }
    s3_verify_return(c, 0x0088d9c2u);
    s3_instruction(c, 0x0088d9c2u, 4u, 0x46783ull, 0x0ull);
    {   /* 0088d9c2 AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0088d9c6: ;
    s3_instruction(c, 0x0088d9c6u, 6u, 0x5bc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5bcu));  /* 0088d9c6 MOV EAX,dword ptr [ESI + 0x5bc] */
    s3_instruction(c, 0x0088d9ccu, 2u, 0xc085ull, 0x0ull);
    {   /* 0088d9cc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088d9ceu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0088d9ce MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0088d9d2u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088d9da; }  /* 0088d9d2 JE 0x88d9da */
    s3_instruction(c, 0x0088d9d4u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0088d9d4 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0088d9d6u, 1u, 0x50ull, 0x0ull);
    {   /* 0088d9d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d9d7u, 3u, 0x851ffull, 0x0ull);
    {   /* 0088d9d7 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x88d9dau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0088d9dau);
L_0088d9da: ;
    s3_instruction(c, 0x0088d9dau, 6u, 0x5b8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5b8u));  /* 0088d9da MOV EAX,dword ptr [ESI + 0x5b8] */
    s3_instruction(c, 0x0088d9e0u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0088d9e0 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088d9e4u, 2u, 0xc085ull, 0x0ull);
    {   /* 0088d9e4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088d9e6u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088d9ee; }  /* 0088d9e6 JE 0x88d9ee */
    s3_instruction(c, 0x0088d9e8u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0088d9e8 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0088d9eau, 1u, 0x50ull, 0x0ull);
    {   /* 0088d9ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d9ebu, 3u, 0x851ffull, 0x0ull);
    {   /* 0088d9eb CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x88d9eeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0088d9eeu);
L_0088d9ee: ;
    s3_instruction(c, 0x0088d9eeu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0088d9ee OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088d9f2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0088d9f2 MOV ECX,ESI */
    s3_instruction(c, 0x0088d9f4u, 5u, 0x9e879e8ull, 0x0ull);
    {   /* 0088d9f4 CALL 0x92c272 */
        c->r[4] -= 4; wr32(c->r[4], 0x88d9f9u);
        recomp_call(c, 0x92c272u);
    }
    s3_verify_return(c, 0x0088d9f9u);
    s3_instruction(c, 0x0088d9f9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0088d9f9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0088d9fcu, 1u, 0x5full, 0x0ull);
    {   /* 0088d9fc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0088d9fdu, 1u, 0x5eull, 0x0ull);
    {   /* 0088d9fd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0088d9feu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0088d9fe MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0088da05u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0088da05 LEAVE */
    s3_instruction(c, 0x0088da06u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0088da06 RET */
}
void fn_0088e453(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0088e453u, 1u, 0x56ull, 0x0ull);
    {   /* 0088e453 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e454u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0088e454 MOV ESI,ECX */
    s3_instruction(c, 0x0088e456u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 0088e456 CALL 0x88e477 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e45bu);
        CALL_FN(0088e477);
    }
    s3_verify_return(c, 0x0088e45bu);
    s3_instruction(c, 0x0088e45bu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0088e45b TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088e460u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088e470; }  /* 0088e460 JE 0x88e470 */
    s3_instruction(c, 0x0088e462u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0088e462 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0088e465u, 1u, 0x50ull, 0x0ull);
    {   /* 0088e465 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e466u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0088e466 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0088e46bu, 5u, 0xffb74d7de8ull, 0x0ull);
    {   /* 0088e46b CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x88e470u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0088e470u);
L_0088e470: ;
    s3_instruction(c, 0x0088e470u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0088e470 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0088e473u, 1u, 0x5eull, 0x0ull);
    {   /* 0088e473 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0088e474u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0088e474 RET 0x4 */
}
void fn_0088e477(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0088e477u, 5u, 0xacbb1cb8ull, 0x0ull);
    c->r[0] = 0xacbb1cu;  /* 0088e477 MOV EAX,0xacbb1c */
    s3_instruction(c, 0x0088e47cu, 5u, 0x1d2717e8ull, 0x0ull);
    {   /* 0088e47c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e481u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0088e481u);
    s3_instruction(c, 0x0088e481u, 1u, 0x51ull, 0x0ull);
    {   /* 0088e481 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e482u, 1u, 0x56ull, 0x0ull);
    {   /* 0088e482 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e483u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0088e483 MOV ESI,ECX */
    s3_instruction(c, 0x0088e485u, 7u, 0xb3ad00f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb3ad00u));  /* 0088e485 MOV dword ptr [ESI + -0x8],0xb3ad00 */
    s3_instruction(c, 0x0088e48cu, 7u, 0xb3acb4fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb3acb4u));  /* 0088e48c MOV dword ptr [ESI + -0x4],0xb3acb4 */
    s3_instruction(c, 0x0088e493u, 1u, 0x57ull, 0x0ull);
    {   /* 0088e493 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e494u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0088e494 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0088e497u, 6u, 0xb3acb006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3acb0u));  /* 0088e497 MOV dword ptr [ESI],0xb3acb0 */
    s3_instruction(c, 0x0088e49du, 5u, 0x41456968ull, 0x0ull);
    {   /* 0088e49d PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e4a2u, 2u, 0x46aull, 0x0ull);
    {   /* 0088e4a2 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e4a4u, 2u, 0x46aull, 0x0ull);
    {   /* 0088e4a4 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e4a6u, 6u, 0x5dc868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x5dcu);  /* 0088e4a6 LEA EAX,dword ptr [ESI + 0x5dc] */
    s3_instruction(c, 0x0088e4acu, 1u, 0x50ull, 0x0ull);
    {   /* 0088e4ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e4adu, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 0088e4ad MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0088e4b4u, 5u, 0x1d2bdfe8ull, 0x0ull);
    {   /* 0088e4b4 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e4b9u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0088e4b9u);
    s3_instruction(c, 0x0088e4b9u, 6u, 0x5d48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5d4u);  /* 0088e4b9 LEA ECX,dword ptr [ESI + 0x5d4] */
    s3_instruction(c, 0x0088e4bfu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0088e4bf MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0088e4c3u, 5u, 0xcf5e8ull, 0x0ull);
    {   /* 0088e4c3 CALL 0x88f1bd */
        c->r[4] -= 4; wr32(c->r[4], 0x88e4c8u);
        recomp_call(c, 0x88f1bdu);
    }
    s3_verify_return(c, 0x0088e4c8u);
    s3_instruction(c, 0x0088e4c8u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0088e4c8 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088e4ccu, 7u, 0x5d0be83ull, 0x0ull);
    {   /* 0088e4cc CMP dword ptr [ESI + 0x5d0],0x0 */
        uint32_t ad_ = (c->r[6] + 0x5d0u);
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
    s3_instruction(c, 0x0088e4d3u, 6u, 0x5ccbe8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x5ccu);  /* 0088e4d3 LEA EDI,dword ptr [ESI + 0x5cc] */
    s3_instruction(c, 0x0088e4d9u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088e4e8; }  /* 0088e4d9 JE 0x88e4e8 */
    s3_instruction(c, 0x0088e4dbu, 2u, 0x6aull, 0x0ull);
    {   /* 0088e4db PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e4ddu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0088e4dd MOV ECX,EDI */
    s3_instruction(c, 0x0088e4dfu, 5u, 0xcefe8ull, 0x0ull);
    {   /* 0088e4df CALL 0x88f1d3 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e4e4u);
        recomp_call(c, 0x88f1d3u);
    }
    s3_verify_return(c, 0x0088e4e4u);
    s3_instruction(c, 0x0088e4e4u, 4u, 0x46783ull, 0x0ull);
    {   /* 0088e4e4 AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0088e4e8: ;
    s3_instruction(c, 0x0088e4e8u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0088e4e8 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088e4ecu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0088e4ec MOV ECX,ESI */
    s3_instruction(c, 0x0088e4eeu, 5u, 0x9dd7fe8ull, 0x0ull);
    {   /* 0088e4ee CALL 0x92c272 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e4f3u);
        recomp_call(c, 0x92c272u);
    }
    s3_verify_return(c, 0x0088e4f3u);
    s3_instruction(c, 0x0088e4f3u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0088e4f3 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0088e4f6u, 1u, 0x5full, 0x0ull);
    {   /* 0088e4f6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0088e4f7u, 1u, 0x5eull, 0x0ull);
    {   /* 0088e4f7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0088e4f8u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0088e4f8 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0088e4ffu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0088e4ff LEAVE */
    s3_instruction(c, 0x0088e500u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0088e500 RET */
}
