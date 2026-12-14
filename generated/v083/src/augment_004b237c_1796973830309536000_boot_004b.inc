#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_004b234c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004b234cu, 6u, 0xffffff78818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xffffff78u));  /* 004b234c MOV EAX,dword ptr [ECX + -0x88] */
    s3_instruction(c, 0x004b2352u, 6u, 0xffffff78c181ull, 0x0ull);
    {   /* 004b2352 ADD ECX,0xffffff78 */
        uint32_t a_ = c->r[1], b_ = 0xffffff78u;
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
    s3_instruction(c, 0x004b2358u, 1u, 0x56ull, 0x0ull);
    {   /* 004b2358 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b2359u, 3u, 0x4050ffull, 0x0ull);
    {   /* 004b2359 CALL dword ptr [EAX + 0x40] */
        uint32_t t_ = rd32((c->r[0] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x4b235cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004b235cu);
    s3_instruction(c, 0x004b235cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004b235c MOV ECX,EAX */
    s3_instruction(c, 0x004b235eu, 2u, 0x646aull, 0x0ull);
    {   /* 004b235e PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b2360u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004b2360 CDQ */
    s3_instruction(c, 0x004b2361u, 1u, 0x5eull, 0x0ull);
    {   /* 004b2361 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004b2362u, 2u, 0xfef7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[6]), 0x4b2362u);  /* 004b2362 IDIV ESI */
    s3_instruction(c, 0x004b2364u, 1u, 0x5eull, 0x0ull);
    {   /* 004b2364 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004b2365u, 3u, 0x16f883ull, 0x0ull);
    {   /* 004b2365 CMP EAX,0x16 */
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
    s3_instruction(c, 0x004b2368u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004b2375; }  /* 004b2368 JE 0x4b2375 */
    s3_instruction(c, 0x004b236au, 6u, 0x7d1f981ull, 0x0ull);
    {   /* 004b236a CMP ECX,0x7d1 */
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
    s3_instruction(c, 0x004b2370u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004b2375; }  /* 004b2370 JE 0x4b2375 */
    s3_instruction(c, 0x004b2372u, 2u, 0xc033ull, 0x0ull);
    {   /* 004b2372 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004b2374u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004b2374 RET */
L_004b2375: ;
    s3_instruction(c, 0x004b2375u, 2u, 0x16aull, 0x0ull);
    {   /* 004b2375 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b2377u, 1u, 0x58ull, 0x0ull);
    {   /* 004b2377 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x004b2378u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004b2378 RET */
}
void fn_004b237c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004b237cu, 2u, 0xc033ull, 0x0ull);
    {   /* 004b237c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004b237eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004b237e RET */
}
void fn_004b237f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004b237fu, 6u, 0x1168818dull, 0x0ull);
    c->r[0] = (c->r[1] + 0x1168u);  /* 004b237f LEA EAX,dword ptr [ECX + 0x1168] */
    s3_instruction(c, 0x004b2385u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004b2385 RET */
}
void fn_004b2386(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004b2386u, 6u, 0x1170818dull, 0x0ull);
    c->r[0] = (c->r[1] + 0x1170u);  /* 004b2386 LEA EAX,dword ptr [ECX + 0x1170] */
    s3_instruction(c, 0x004b238cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004b238c RET */
}
void fn_004b238d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004b238du, 6u, 0x11a0818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x11a0u));  /* 004b238d MOV EAX,dword ptr [ECX + 0x11a0] */
    s3_instruction(c, 0x004b2393u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004b2393 MOV ECX,EAX */
    s3_instruction(c, 0x004b2395u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 004b2395 ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x004b2398u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 004b2398 NEG ECX */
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
    s3_instruction(c, 0x004b239au, 2u, 0xc91bull, 0x0ull);
    {   /* 004b239a SBB ECX,ECX */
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
    s3_instruction(c, 0x004b239cu, 2u, 0xc823ull, 0x0ull);
    {   /* 004b239c AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004b239eu, 6u, 0x134818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x134u));  /* 004b239e MOV EAX,dword ptr [ECX + 0x134] */
    s3_instruction(c, 0x004b23a4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004b23a4 RET */
}
void fn_004b23b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004b23b6u, 5u, 0xbf1350b8ull, 0x0ull);
    c->r[0] = 0xbf1350u;  /* 004b23b6 MOV EAX,0xbf1350 */
    s3_instruction(c, 0x004b23bbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004b23bb RET */
}
void fn_004b23bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004b23bcu, 5u, 0xbf1350b8ull, 0x0ull);
    c->r[0] = 0xbf1350u;  /* 004b23bc MOV EAX,0xbf1350 */
    s3_instruction(c, 0x004b23c1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004b23c1 MOV ECX,EAX */
    s3_instruction(c, 0x004b23c3u, 2u, 0xc985ull, 0x0ull);
    {   /* 004b23c3 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004b23c5u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004b23d3; }  /* 004b23c5 JE 0x4b23d3 */
L_004b23c7: ;
    s3_instruction(c, 0x004b23c7u, 4u, 0x424443bull, 0x0ull);
    {   /* 004b23c7 CMP EAX,dword ptr [ESP + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[4] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004b23cbu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004b23d8; }  /* 004b23cb JE 0x4b23d8 */
    s3_instruction(c, 0x004b23cdu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004b23cd MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004b23cfu, 2u, 0xc085ull, 0x0ull);
    {   /* 004b23cf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004b23d1u, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004b23c7; }  /* 004b23d1 JNE 0x4b23c7 */
L_004b23d3: ;
    s3_instruction(c, 0x004b23d3u, 2u, 0xc033ull, 0x0ull);
    {   /* 004b23d3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004b23d5: ;
    s3_instruction(c, 0x004b23d5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004b23d5 RET 0x4 */
L_004b23d8: ;
    s3_instruction(c, 0x004b23d8u, 2u, 0x16aull, 0x0ull);
    {   /* 004b23d8 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b23dau, 1u, 0x58ull, 0x0ull);
    {   /* 004b23da POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x004b23dbu, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004b23d5;  /* 004b23db JMP 0x4b23d5 */
}
void fn_004b586e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004b586eu, 6u, 0x80e981ull, 0x0ull);
    {   /* 004b586e SUB ECX,0x80 */
        uint32_t a_ = c->r[1], b_ = 0x80u;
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
    s3_instruction(c, 0x004b5874u, 5u, 0xffffcb64e9ull, 0x0ull);
    c->eip = 0x4b5874u; recomp_jump(c, 0x4b23ddu); return;  /* 004b5874 JMP 0x4b23dd */
}
