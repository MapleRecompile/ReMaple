#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_007a31ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007a31acu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 007a31ac TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a31b1u, 1u, 0x56ull, 0x0ull);
    {   /* 007a31b1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a31b2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007a31b2 MOV ESI,ECX */
    s3_instruction(c, 0x007a31b4u, 6u, 0xb372bc06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb372bcu));  /* 007a31b4 MOV dword ptr [ESI],0xb372bc */
    s3_instruction(c, 0x007a31bau, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a31c7; }  /* 007a31ba JE 0x7a31c7 */
    s3_instruction(c, 0x007a31bcu, 1u, 0x56ull, 0x0ull);
    {   /* 007a31bc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a31bdu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007a31bd MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007a31c2u, 5u, 0xffc60026e8ull, 0x0ull);
    {   /* 007a31c2 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x7a31c7u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x007a31c7u);
L_007a31c7: ;
    s3_instruction(c, 0x007a31c7u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007a31c7 MOV EAX,ESI */
    s3_instruction(c, 0x007a31c9u, 1u, 0x5eull, 0x0ull);
    {   /* 007a31c9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007a31cau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007a31ca RET 0x4 */
}
void fn_007a31cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007a31cdu, 2u, 0x46aull, 0x0ull);
    {   /* 007a31cd PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a31cfu, 1u, 0x58ull, 0x0ull);
    {   /* 007a31cf POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x007a31d0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007a31d0 RET */
}
void fn_007a31d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007a31d1u, 1u, 0x55ull, 0x0ull);
    {   /* 007a31d1 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a31d2u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 007a31d2 MOV EBP,ESP */
    s3_instruction(c, 0x007a31d4u, 1u, 0x51ull, 0x0ull);
    {   /* 007a31d4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a31d5u, 6u, 0x150818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x150u));  /* 007a31d5 MOV EAX,dword ptr [ECX + 0x150] */
    s3_instruction(c, 0x007a31dbu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 007a31db AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a31dfu, 2u, 0xc085ull, 0x0ull);
    {   /* 007a31df TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a31e1u, 1u, 0x56ull, 0x0ull);
    {   /* 007a31e1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a31e2u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 007a31e2 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007a31e5u, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 007a31e5 MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x007a31e8u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a31f4; }  /* 007a31e8 JE 0x7a31f4 */
    s3_instruction(c, 0x007a31eau, 3u, 0x4c083ull, 0x0ull);
    {   /* 007a31ea ADD EAX,0x4 */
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
    s3_instruction(c, 0x007a31edu, 1u, 0x50ull, 0x0ull);
    {   /* 007a31ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a31eeu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 007a31ee CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x7a31f4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007a31f4u);
L_007a31f4: ;
    s3_instruction(c, 0x007a31f4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007a31f4 MOV EAX,ESI */
    s3_instruction(c, 0x007a31f6u, 1u, 0x5eull, 0x0ull);
    {   /* 007a31f6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007a31f7u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007a31f7 LEAVE */
    s3_instruction(c, 0x007a31f8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007a31f8 RET 0x4 */
}
void fn_007a31fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007a31fbu, 6u, 0x154818dull, 0x0ull);
    c->r[0] = (c->r[1] + 0x154u);  /* 007a31fb LEA EAX,dword ptr [ECX + 0x154] */
    s3_instruction(c, 0x007a3201u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007a3201 RET */
}
void fn_007a3202(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007a3202u, 6u, 0x15c818dull, 0x0ull);
    c->r[0] = (c->r[1] + 0x15cu);  /* 007a3202 LEA EAX,dword ptr [ECX + 0x15c] */
    s3_instruction(c, 0x007a3208u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007a3208 RET */
}
void fn_007a3209(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007a3209u, 6u, 0x148818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x148u));  /* 007a3209 MOV EAX,dword ptr [ECX + 0x148] */
    s3_instruction(c, 0x007a320fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007a320f MOV ECX,EAX */
    s3_instruction(c, 0x007a3211u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 007a3211 ADD EAX,-0xc */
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
    s3_instruction(c, 0x007a3214u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 007a3214 NEG ECX */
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
    s3_instruction(c, 0x007a3216u, 2u, 0xc91bull, 0x0ull);
    {   /* 007a3216 SBB ECX,ECX */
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
    s3_instruction(c, 0x007a3218u, 2u, 0xc823ull, 0x0ull);
    {   /* 007a3218 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a321au, 6u, 0x134818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x134u));  /* 007a321a MOV EAX,dword ptr [ECX + 0x134] */
    s3_instruction(c, 0x007a3220u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007a3220 RET */
}
void fn_007a3221(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007a3221u, 5u, 0xbf0d30b8ull, 0x0ull);
    c->r[0] = 0xbf0d30u;  /* 007a3221 MOV EAX,0xbf0d30 */
    s3_instruction(c, 0x007a3226u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007a3226 RET */
}
void fn_007a3227(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007a3227u, 5u, 0xbf0d30b8ull, 0x0ull);
    c->r[0] = 0xbf0d30u;  /* 007a3227 MOV EAX,0xbf0d30 */
    s3_instruction(c, 0x007a322cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007a322c MOV ECX,EAX */
    s3_instruction(c, 0x007a322eu, 2u, 0xc985ull, 0x0ull);
    {   /* 007a322e TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a3230u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a323e; }  /* 007a3230 JE 0x7a323e */
L_007a3232: ;
    s3_instruction(c, 0x007a3232u, 4u, 0x424443bull, 0x0ull);
    {   /* 007a3232 CMP EAX,dword ptr [ESP + 0x4] */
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
    s3_instruction(c, 0x007a3236u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a3243; }  /* 007a3236 JE 0x7a3243 */
    s3_instruction(c, 0x007a3238u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007a3238 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007a323au, 2u, 0xc085ull, 0x0ull);
    {   /* 007a323a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a323cu, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_007a3232; }  /* 007a323c JNE 0x7a3232 */
L_007a323e: ;
    s3_instruction(c, 0x007a323eu, 2u, 0xc033ull, 0x0ull);
    {   /* 007a323e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007a3240: ;
    s3_instruction(c, 0x007a3240u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007a3240 RET 0x4 */
L_007a3243: ;
    s3_instruction(c, 0x007a3243u, 2u, 0x16aull, 0x0ull);
    {   /* 007a3243 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a3245u, 1u, 0x58ull, 0x0ull);
    {   /* 007a3245 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x007a3246u, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007a3240;  /* 007a3246 JMP 0x7a3240 */
}
void fn_007a3248(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007a3248u, 1u, 0x56ull, 0x0ull);
    {   /* 007a3248 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a3249u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007a3249 MOV ESI,ECX */
    s3_instruction(c, 0x007a324bu, 5u, 0x1ce8ull, 0x0ull);
    {   /* 007a324b CALL 0x7a326c */
        c->r[4] -= 4; wr32(c->r[4], 0x7a3250u);
        CALL_FN(007a326c);
    }
    s3_verify_return(c, 0x007a3250u);
    s3_instruction(c, 0x007a3250u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 007a3250 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a3255u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a3265; }  /* 007a3255 JE 0x7a3265 */
    s3_instruction(c, 0x007a3257u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 007a3257 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x007a325au, 1u, 0x50ull, 0x0ull);
    {   /* 007a325a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a325bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007a325b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007a3260u, 5u, 0xffc5ff88e8ull, 0x0ull);
    {   /* 007a3260 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x7a3265u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x007a3265u);
L_007a3265: ;
    s3_instruction(c, 0x007a3265u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 007a3265 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x007a3268u, 1u, 0x5eull, 0x0ull);
    {   /* 007a3268 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007a3269u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007a3269 RET 0x4 */
}
void fn_007a326c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007a326cu, 5u, 0xab739fb8ull, 0x0ull);
    c->r[0] = 0xab739fu;  /* 007a326c MOV EAX,0xab739f */
    s3_instruction(c, 0x007a3271u, 5u, 0x2bd922e8ull, 0x0ull);
    {   /* 007a3271 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a3276u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007a3276u);
    s3_instruction(c, 0x007a3276u, 1u, 0x51ull, 0x0ull);
    {   /* 007a3276 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a3277u, 1u, 0x56ull, 0x0ull);
    {   /* 007a3277 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a3278u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007a3278 MOV ESI,ECX */
    s3_instruction(c, 0x007a327au, 7u, 0xb372b4f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb372b4u));  /* 007a327a MOV dword ptr [ESI + -0x8],0xb372b4 */
    s3_instruction(c, 0x007a3281u, 7u, 0xb37290fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb37290u));  /* 007a3281 MOV dword ptr [ESI + -0x4],0xb37290 */
    s3_instruction(c, 0x007a3288u, 6u, 0xb3728c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3728cu));  /* 007a3288 MOV dword ptr [ESI],0xb3728c */
    s3_instruction(c, 0x007a328eu, 1u, 0x57ull, 0x0ull);
    {   /* 007a328e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a328fu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 007a328f MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x007a3292u, 10u, 0x72880000008086c7ull, 0xb3ull);
    wr32((c->r[6] + 0x80u), (uint32_t)(0xb37288u));  /* 007a3292 MOV dword ptr [ESI + 0x80],0xb37288 */
    s3_instruction(c, 0x007a329cu, 7u, 0x14cbe83ull, 0x0ull);
    {   /* 007a329c CMP dword ptr [ESI + 0x14c],0x0 */
        uint32_t ad_ = (c->r[6] + 0x14cu);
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
    s3_instruction(c, 0x007a32a3u, 6u, 0x148be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x148u);  /* 007a32a3 LEA EDI,dword ptr [ESI + 0x148] */
    s3_instruction(c, 0x007a32a9u, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 007a32a9 MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007a32b0u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a32bf; }  /* 007a32b0 JE 0x7a32bf */
    s3_instruction(c, 0x007a32b2u, 2u, 0x6aull, 0x0ull);
    {   /* 007a32b2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a32b4u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007a32b4 MOV ECX,EDI */
    s3_instruction(c, 0x007a32b6u, 5u, 0xffd5db63e8ull, 0x0ull);
    {   /* 007a32b6 CALL 0x500e1e */
        c->r[4] -= 4; wr32(c->r[4], 0x7a32bbu);
        recomp_call(c, 0x500e1eu);
    }
    s3_verify_return(c, 0x007a32bbu);
    s3_instruction(c, 0x007a32bbu, 4u, 0x46783ull, 0x0ull);
    {   /* 007a32bb AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007a32bf: ;
    s3_instruction(c, 0x007a32bfu, 6u, 0x144868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x144u));  /* 007a32bf MOV EAX,dword ptr [ESI + 0x144] */
    s3_instruction(c, 0x007a32c5u, 2u, 0xc085ull, 0x0ull);
    {   /* 007a32c5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a32c7u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007a32c7 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007a32cbu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a32d3; }  /* 007a32cb JE 0x7a32d3 */
    s3_instruction(c, 0x007a32cdu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007a32cd MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007a32cfu, 1u, 0x50ull, 0x0ull);
    {   /* 007a32cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a32d0u, 3u, 0x851ffull, 0x0ull);
    {   /* 007a32d0 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7a32d3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007a32d3u);
L_007a32d3: ;
    s3_instruction(c, 0x007a32d3u, 6u, 0xec8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xecu);  /* 007a32d3 LEA ECX,dword ptr [ESI + 0xec] */
    s3_instruction(c, 0x007a32d9u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007a32d9 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007a32ddu, 5u, 0xffd5f65fe8ull, 0x0ull);
    {   /* 007a32dd CALL 0x502941 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a32e2u);
        recomp_call(c, 0x502941u);
    }
    s3_verify_return(c, 0x007a32e2u);
    s3_instruction(c, 0x007a32e2u, 6u, 0xd0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xd0u));  /* 007a32e2 MOV EAX,dword ptr [ESI + 0xd0] */
    s3_instruction(c, 0x007a32e8u, 2u, 0xc085ull, 0x0ull);
    {   /* 007a32e8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a32eau, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007a32ea MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007a32eeu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a32f6; }  /* 007a32ee JE 0x7a32f6 */
    s3_instruction(c, 0x007a32f0u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007a32f0 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007a32f2u, 1u, 0x50ull, 0x0ull);
    {   /* 007a32f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a32f3u, 3u, 0x851ffull, 0x0ull);
    {   /* 007a32f3 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7a32f6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007a32f6u);
L_007a32f6: ;
    s3_instruction(c, 0x007a32f6u, 6u, 0x908e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x90u);  /* 007a32f6 LEA ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x007a32fcu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007a32fc MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007a3300u, 6u, 0xb372b801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb372b8u));  /* 007a3300 MOV dword ptr [ECX],0xb372b8 */
    s3_instruction(c, 0x007a3306u, 5u, 0x64cde8ull, 0x0ull);
    {   /* 007a3306 CALL 0x7a97d8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a330bu);
        CALL_FN(007a97d8);
    }
    s3_verify_return(c, 0x007a330bu);
    s3_instruction(c, 0x007a330bu, 6u, 0x8c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x8cu));  /* 007a330b MOV ECX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x007a3311u, 2u, 0xc985ull, 0x0ull);
    {   /* 007a3311 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a3313u, 6u, 0x8cbe8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x8cu);  /* 007a3313 LEA EDI,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x007a3319u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a3323; }  /* 007a3319 JE 0x7a3323 */
    s3_instruction(c, 0x007a331bu, 5u, 0xffc5fb85e8ull, 0x0ull);
    {   /* 007a331b CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a3320u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x007a3320u);
    s3_instruction(c, 0x007a3320u, 3u, 0x2783ull, 0x0ull);
    {   /* 007a3320 AND dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007a3323: ;
    s3_instruction(c, 0x007a3323u, 3u, 0xf84e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffff8u);  /* 007a3323 LEA ECX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x007a3326u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 007a3326 NEG ECX */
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
    s3_instruction(c, 0x007a3328u, 2u, 0xc91bull, 0x0ull);
    {   /* 007a3328 SBB ECX,ECX */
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
    s3_instruction(c, 0x007a332au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007a332a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a332eu, 6u, 0x80868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x80u);  /* 007a332e LEA EAX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x007a3334u, 2u, 0xc823ull, 0x0ull);
    {   /* 007a3334 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a3336u, 6u, 0xb372bc01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb372bcu));  /* 007a3336 MOV dword ptr [ECX],0xb372bc */
    s3_instruction(c, 0x007a333cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007a333c MOV ECX,ESI */
    s3_instruction(c, 0x007a333eu, 5u, 0xffe4cf8be8ull, 0x0ull);
    {   /* 007a333e CALL 0x5f02ce */
        c->r[4] -= 4; wr32(c->r[4], 0x7a3343u);
        recomp_call(c, 0x5f02ceu);
    }
    s3_verify_return(c, 0x007a3343u);
    s3_instruction(c, 0x007a3343u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007a3343 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007a3346u, 1u, 0x5full, 0x0ull);
    {   /* 007a3346 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007a3347u, 1u, 0x5eull, 0x0ull);
    {   /* 007a3347 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007a3348u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007a3348 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007a334fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007a334f LEAVE */
    s3_instruction(c, 0x007a3350u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007a3350 RET */
}
void fn_007a3879(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007a3879u, 5u, 0x8247c83ull, 0x0ull);
    {   /* 007a3879 CMP dword ptr [ESP + 0x8],0x0 */
        uint32_t ad_ = (c->r[4] + 0x8u);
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
    s3_instruction(c, 0x007a387eu, 1u, 0x56ull, 0x0ull);
    {   /* 007a387e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a387fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007a387f MOV ESI,ECX */
    s3_instruction(c, 0x007a3881u, 2u, 0x1a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007a389d; }  /* 007a3881 JNE 0x7a389d */
    s3_instruction(c, 0x007a3883u, 6u, 0xe4b6ffull, 0x0ull);
    {   /* 007a3883 PUSH dword ptr [ESI + 0xe4] */
        uint32_t v_ = rd32((c->r[6] + 0xe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a3889u, 6u, 0xdc868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xdcu);  /* 007a3889 LEA EAX,dword ptr [ESI + 0xdc] */
    s3_instruction(c, 0x007a388fu, 1u, 0x50ull, 0x0ull);
    {   /* 007a388f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a3890u, 5u, 0xffc72ccee8ull, 0x0ull);
    {   /* 007a3890 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a3895u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007a3895u);
    s3_instruction(c, 0x007a3895u, 4u, 0x10244439ull, 0x0ull);
    {   /* 007a3895 CMP dword ptr [ESP + 0x10],EAX */
        uint32_t ad_ = (c->r[4] + 0x10u);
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
    s3_instruction(c, 0x007a3899u, 1u, 0x59ull, 0x0ull);
    {   /* 007a3899 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a389au, 1u, 0x59ull, 0x0ull);
    {   /* 007a389a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a389bu, 2u, 0x3574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a38d2; }  /* 007a389b JE 0x7a38d2 */
L_007a389d: ;
    s3_instruction(c, 0x007a389du, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 007a389d MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x007a38a1u, 6u, 0xdc968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0xdcu);  /* 007a38a1 LEA EDX,dword ptr [ESI + 0xdc] */
    s3_instruction(c, 0x007a38a7u, 5u, 0xffc72d05e8ull, 0x0ull);
    {   /* 007a38a7 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a38acu);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x007a38acu);
    s3_instruction(c, 0x007a38acu, 6u, 0xf0b6ffull, 0x0ull);
    {   /* 007a38ac PUSH dword ptr [ESI + 0xf0] */
        uint32_t v_ = rd32((c->r[6] + 0xf0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a38b2u, 6u, 0xe48689ull, 0x0ull);
    wr32((c->r[6] + 0xe4u), (uint32_t)(c->r[0]));  /* 007a38b2 MOV dword ptr [ESI + 0xe4],EAX */
    s3_instruction(c, 0x007a38b8u, 6u, 0xe8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xe8u);  /* 007a38b8 LEA EAX,dword ptr [ESI + 0xe8] */
    s3_instruction(c, 0x007a38beu, 1u, 0x50ull, 0x0ull);
    {   /* 007a38be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a38bfu, 5u, 0xffc72c9fe8ull, 0x0ull);
    {   /* 007a38bf CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a38c4u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007a38c4u);
    s3_instruction(c, 0x007a38c4u, 3u, 0xfff883ull, 0x0ull);
    {   /* 007a38c4 CMP EAX,-0x1 */
        uint32_t a_ = c->r[0], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a38c7u, 1u, 0x59ull, 0x0ull);
    {   /* 007a38c7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a38c8u, 1u, 0x59ull, 0x0ull);
    {   /* 007a38c8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a38c9u, 2u, 0x77full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_007a38d2; }  /* 007a38c9 JG 0x7a38d2 */
    s3_instruction(c, 0x007a38cbu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007a38cb MOV ECX,ESI */
    s3_instruction(c, 0x007a38cdu, 5u, 0x1f9e8ull, 0x0ull);
    {   /* 007a38cd CALL 0x7a3acb */
        c->r[4] -= 4; wr32(c->r[4], 0x7a38d2u);
        recomp_call(c, 0x7a3acbu);
    }
    s3_verify_return(c, 0x007a38d2u);
L_007a38d2: ;
    s3_instruction(c, 0x007a38d2u, 1u, 0x5eull, 0x0ull);
    {   /* 007a38d2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007a38d3u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 007a38d3 RET 0x8 */
}
void fn_007a3f4d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007a3f4du, 5u, 0xab7440b8ull, 0x0ull);
    c->r[0] = 0xab7440u;  /* 007a3f4d MOV EAX,0xab7440 */
    s3_instruction(c, 0x007a3f52u, 5u, 0x2bcc41e8ull, 0x0ull);
    {   /* 007a3f52 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a3f57u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007a3f57u);
    s3_instruction(c, 0x007a3f57u, 3u, 0x30ec83ull, 0x0ull);
    {   /* 007a3f57 SUB ESP,0x30 */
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
    s3_instruction(c, 0x007a3f5au, 1u, 0x53ull, 0x0ull);
    {   /* 007a3f5a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a3f5bu, 1u, 0x56ull, 0x0ull);
    {   /* 007a3f5b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a3f5cu, 1u, 0x57ull, 0x0ull);
    {   /* 007a3f5c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a3f5du, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 007a3f5d MOV EBX,ECX */
    s3_instruction(c, 0x007a3f5fu, 5u, 0x1e32f3e8ull, 0x0ull);
    {   /* 007a3f5f CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a3f64u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x007a3f64u);
    s3_instruction(c, 0x007a3f64u, 6u, 0x14cbb8bull, 0x0ull);
    c->r[7] = rd32((c->r[3] + 0x14cu));  /* 007a3f64 MOV EDI,dword ptr [EBX + 0x14c] */
    s3_instruction(c, 0x007a3f6au, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 007a3f6a MOV ESI,EAX */
    s3_instruction(c, 0x007a3f6cu, 3u, 0xf4478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xfffffff4u);  /* 007a3f6c LEA EAX,dword ptr [EDI + -0xc] */
    s3_instruction(c, 0x007a3f6fu, 2u, 0xdff7ull, 0x0ull);
    {   /* 007a3f6f NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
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
    s3_instruction(c, 0x007a3f71u, 2u, 0xff1bull, 0x0ull);
    {   /* 007a3f71 SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a3f73u, 2u, 0xf823ull, 0x0ull);
    {   /* 007a3f73 AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a3f75u, 3u, 0x18478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x18u));  /* 007a3f75 MOV EAX,dword ptr [EDI + 0x18] */
    s3_instruction(c, 0x007a3f78u, 2u, 0xc085ull, 0x0ull);
    {   /* 007a3f78 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a3f7au, 3u, 0xe47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[6]));  /* 007a3f7a MOV dword ptr [EBP + -0x1c],ESI */
    s3_instruction(c, 0x007a3f7du, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 007a3f7d MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x007a3f80u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007a3f80 MOV ECX,EDI */
    s3_instruction(c, 0x007a3f82u, 6u, 0x154840full, 0x0ull);
    if (c->eflags_zf) { goto L_007a40dc; }  /* 007a3f82 JE 0x7a40dc */
    s3_instruction(c, 0x007a3f88u, 5u, 0x20d99be8ull, 0x0ull);
    {   /* 007a3f88 CALL 0x9b1928 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a3f8du);
        recomp_call(c, 0x9b1928u);
    }
    s3_verify_return(c, 0x007a3f8du);
    s3_instruction(c, 0x007a3f8du, 6u, 0x10cb3ffull, 0x0ull);
    {   /* 007a3f8d PUSH dword ptr [EBX + 0x10c] */
        uint32_t v_ = rd32((c->r[3] + 0x10cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a3f93u, 6u, 0x104838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x104u);  /* 007a3f93 LEA EAX,dword ptr [EBX + 0x104] */
    s3_instruction(c, 0x007a3f99u, 1u, 0x50ull, 0x0ull);
    {   /* 007a3f99 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a3f9au, 5u, 0xffc725c4e8ull, 0x0ull);
    {   /* 007a3f9a CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a3f9fu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007a3f9fu);
    s3_instruction(c, 0x007a3f9fu, 2u, 0xc085ull, 0x0ull);
    {   /* 007a3f9f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a3fa1u, 1u, 0x59ull, 0x0ull);
    {   /* 007a3fa1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a3fa2u, 1u, 0x59ull, 0x0ull);
    {   /* 007a3fa2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a3fa3u, 6u, 0xb1850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007a405a; }  /* 007a3fa3 JNE 0x7a405a */
    s3_instruction(c, 0x007a3fa9u, 2u, 0x16aull, 0x0ull);
    {   /* 007a3fa9 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a3fabu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 007a3fab LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x007a3faeu, 1u, 0x50ull, 0x0ull);
    {   /* 007a3fae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a3fafu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007a3faf MOV ECX,EBX */
    s3_instruction(c, 0x007a3fb1u, 5u, 0xfffff920e8ull, 0x0ull);
    {   /* 007a3fb1 CALL 0x7a38d6 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a3fb6u);
        recomp_call(c, 0x7a38d6u);
    }
    s3_verify_return(c, 0x007a3fb6u);
    s3_instruction(c, 0x007a3fb6u, 6u, 0xbebfa40d8bull, 0x0ull);
    c->r[1] = rd32(0xbebfa4u);  /* 007a3fb6 MOV ECX,dword ptr [0xbebfa4] */
    s3_instruction(c, 0x007a3fbcu, 2u, 0x6aull, 0x0ull);
    {   /* 007a3fbc PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a3fbeu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 007a3fbe LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x007a3fc1u, 1u, 0x50ull, 0x0ull);
    {   /* 007a3fc1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a3fc2u, 5u, 0xffed4cb0e8ull, 0x0ull);
    {   /* 007a3fc2 CALL 0x678c77 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a3fc7u);
        recomp_call(c, 0x678c77u);
    }
    s3_verify_return(c, 0x007a3fc7u);
    s3_instruction(c, 0x007a3fc7u, 2u, 0xc085ull, 0x0ull);
    {   /* 007a3fc7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a3fc9u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 007a3fc9 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x007a3fccu, 6u, 0x88840full, 0x0ull);
    if (c->eflags_zf) { goto L_007a405a; }  /* 007a3fcc JE 0x7a405a */
    s3_instruction(c, 0x007a3fd2u, 3u, 0x4708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x4u);  /* 007a3fd2 LEA ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007a3fd5u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007a3fd5 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007a3fd7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007a3fd7 MOV ECX,ESI */
    s3_instruction(c, 0x007a3fd9u, 3u, 0x1450ffull, 0x0ull);
    {   /* 007a3fd9 CALL dword ptr [EAX + 0x14] */
        uint32_t t_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x7a3fdcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007a3fdcu);
    s3_instruction(c, 0x007a3fdcu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 007a3fdc MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x007a3fdfu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007a3fdf MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007a3fe1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007a3fe1 MOV ECX,ESI */
    s3_instruction(c, 0x007a3fe3u, 3u, 0x1050ffull, 0x0ull);
    {   /* 007a3fe3 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x7a3fe6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007a3fe6u);
    s3_instruction(c, 0x007a3fe6u, 2u, 0x308bull, 0x0ull);
    c->r[6] = rd32(c->r[0]);  /* 007a3fe6 MOV ESI,dword ptr [EAX] */
    s3_instruction(c, 0x007a3fe8u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 007a3fe8 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007a3febu, 2u, 0x302bull, 0x0ull);
    {   /* 007a3feb SUB ESI,dword ptr [EAX] */
        uint32_t a_ = c->r[6], b_ = rd32(c->r[0]);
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
    s3_instruction(c, 0x007a3fedu, 3u, 0x4438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 007a3fed MOV EAX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x007a3ff0u, 3u, 0x44b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x4u);  /* 007a3ff0 LEA ECX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x007a3ff3u, 3u, 0x1050ffull, 0x0ull);
    {   /* 007a3ff3 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x7a3ff6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007a3ff6u);
    s3_instruction(c, 0x007a3ff6u, 2u, 0x302bull, 0x0ull);
    {   /* 007a3ff6 SUB ESI,dword ptr [EAX] */
        uint32_t a_ = c->r[6], b_ = rd32(c->r[0]);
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
    s3_instruction(c, 0x007a3ff8u, 3u, 0x4438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 007a3ff8 MOV EAX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x007a3ffbu, 3u, 0x44b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x4u);  /* 007a3ffb LEA ECX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x007a3ffeu, 3u, 0x1450ffull, 0x0ull);
    {   /* 007a3ffe CALL dword ptr [EAX + 0x14] */
        uint32_t t_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x7a4001u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007a4001u);
    s3_instruction(c, 0x007a4001u, 2u, 0x3003ull, 0x0ull);
    {   /* 007a4001 ADD ESI,dword ptr [EAX] */
        uint32_t a_ = c->r[6], b_ = rd32(c->r[0]);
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
    s3_instruction(c, 0x007a4003u, 6u, 0x12cb7ffull, 0x0ull);
    {   /* 007a4003 PUSH dword ptr [EDI + 0x12c] */
        uint32_t v_ = rd32((c->r[7] + 0x12cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4009u, 6u, 0x124878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x124u);  /* 007a4009 LEA EAX,dword ptr [EDI + 0x124] */
    s3_instruction(c, 0x007a400fu, 1u, 0x50ull, 0x0ull);
    {   /* 007a400f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4010u, 5u, 0xffd0dfcce8ull, 0x0ull);
    {   /* 007a4010 CALL 0x4b1fe1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4015u);
        recomp_call(c, 0x4b1fe1u);
    }
    s3_verify_return(c, 0x007a4015u);
    s3_instruction(c, 0x007a4015u, 2u, 0xc085ull, 0x0ull);
    {   /* 007a4015 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a4017u, 1u, 0x59ull, 0x0ull);
    {   /* 007a4017 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a4018u, 1u, 0x59ull, 0x0ull);
    {   /* 007a4018 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a4019u, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a4045; }  /* 007a4019 JE 0x7a4045 */
    s3_instruction(c, 0x007a401bu, 3u, 0x4438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 007a401b MOV EAX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x007a401eu, 3u, 0x47b8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x4u);  /* 007a401e LEA EDI,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x007a4021u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007a4021 MOV ECX,EDI */
    s3_instruction(c, 0x007a4023u, 3u, 0x1450ffull, 0x0ull);
    {   /* 007a4023 CALL dword ptr [EAX + 0x14] */
        uint32_t t_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x7a4026u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007a4026u);
    s3_instruction(c, 0x007a4026u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 007a4026 MOV EDX,EAX */
    s3_instruction(c, 0x007a4028u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 007a4028 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x007a402au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007a402a MOV ECX,EDI */
    s3_instruction(c, 0x007a402cu, 3u, 0xec5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[2]));  /* 007a402c MOV dword ptr [EBP + -0x14],EDX */
    s3_instruction(c, 0x007a402fu, 3u, 0x1050ffull, 0x0ull);
    {   /* 007a402f CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x7a4032u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007a4032u);
    s3_instruction(c, 0x007a4032u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 007a4032 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007a4035u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 007a4035 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007a4038u, 3u, 0x4412bull, 0x0ull);
    {   /* 007a4038 SUB EAX,dword ptr [ECX + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0x4u));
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
    s3_instruction(c, 0x007a403bu, 2u, 0x579ull, 0x0ull);
    if (!c->eflags_sf) { goto L_007a4042; }  /* 007a403b JNS 0x7a4042 */
    s3_instruction(c, 0x007a403du, 5u, 0x7fffffffbeull, 0x0ull);
    c->r[6] = 0x7fffffffu;  /* 007a403d MOV ESI,0x7fffffff */
L_007a4042: ;
    s3_instruction(c, 0x007a4042u, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 007a4042 MOV EDI,dword ptr [EBP + -0x10] */
L_007a4045: ;
    s3_instruction(c, 0x007a4045u, 1u, 0x56ull, 0x0ull);
    {   /* 007a4045 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4046u, 2u, 0xff6aull, 0x0ull);
    {   /* 007a4046 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4048u, 3u, 0xe875ffull, 0x0ull);
    {   /* 007a4048 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a404bu, 2u, 0xc033ull, 0x0ull);
    {   /* 007a404b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a404du, 1u, 0x50ull, 0x0ull);
    {   /* 007a404d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a404eu, 1u, 0x50ull, 0x0ull);
    {   /* 007a404e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a404fu, 1u, 0x50ull, 0x0ull);
    {   /* 007a404f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4050u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007a4050 MOV ECX,EBX */
    s3_instruction(c, 0x007a4052u, 5u, 0x1fe9e8ull, 0x0ull);
    {   /* 007a4052 CALL 0x7a6040 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4057u);
        recomp_call(c, 0x7a6040u);
    }
    s3_verify_return(c, 0x007a4057u);
    s3_instruction(c, 0x007a4057u, 3u, 0xe4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe4u));  /* 007a4057 MOV ESI,dword ptr [EBP + -0x1c] */
L_007a405a: ;
    s3_instruction(c, 0x007a405au, 7u, 0xd4bb83ull, 0x0ull);
    {   /* 007a405a CMP dword ptr [EBX + 0xd4],0x0 */
        uint32_t ad_ = (c->r[3] + 0xd4u);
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
    s3_instruction(c, 0x007a4061u, 6u, 0x8b840full, 0x0ull);
    if (c->eflags_zf) { goto L_007a40f2; }  /* 007a4061 JE 0x7a40f2 */
    s3_instruction(c, 0x007a4067u, 6u, 0xf0b3ffull, 0x0ull);
    {   /* 007a4067 PUSH dword ptr [EBX + 0xf0] */
        uint32_t v_ = rd32((c->r[3] + 0xf0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a406du, 6u, 0xe8838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0xe8u);  /* 007a406d LEA EAX,dword ptr [EBX + 0xe8] */
    s3_instruction(c, 0x007a4073u, 1u, 0x50ull, 0x0ull);
    {   /* 007a4073 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4074u, 5u, 0xffc724eae8ull, 0x0ull);
    {   /* 007a4074 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4079u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007a4079u);
    s3_instruction(c, 0x007a4079u, 3u, 0xfff883ull, 0x0ull);
    {   /* 007a4079 CMP EAX,-0x1 */
        uint32_t a_ = c->r[0], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a407cu, 1u, 0x59ull, 0x0ull);
    {   /* 007a407c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a407du, 1u, 0x59ull, 0x0ull);
    {   /* 007a407d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a407eu, 2u, 0x727full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_007a40f2; }  /* 007a407e JG 0x7a40f2 */
    s3_instruction(c, 0x007a4080u, 6u, 0xc8838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xc8u));  /* 007a4080 MOV EAX,dword ptr [EBX + 0xc8] */
    s3_instruction(c, 0x007a4086u, 1u, 0x48ull, 0x0ull);
    {   /* 007a4086 DEC EAX */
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
    s3_instruction(c, 0x007a4087u, 2u, 0x3174ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a40ba; }  /* 007a4087 JE 0x7a40ba */
    s3_instruction(c, 0x007a4089u, 1u, 0x48ull, 0x0ull);
    {   /* 007a4089 DEC EAX */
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
    s3_instruction(c, 0x007a408au, 2u, 0x6675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007a40f2; }  /* 007a408a JNE 0x7a40f2 */
    s3_instruction(c, 0x007a408cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007a408c MOV EAX,ESI */
    s3_instruction(c, 0x007a408eu, 6u, 0x118832bull, 0x0ull);
    {   /* 007a408e SUB EAX,dword ptr [EBX + 0x118] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0x118u));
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
    s3_instruction(c, 0x007a4094u, 2u, 0xc085ull, 0x0ull);
    {   /* 007a4094 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a4096u, 2u, 0xc7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007a40a4; }  /* 007a4096 JLE 0x7a40a4 */
    s3_instruction(c, 0x007a4098u, 1u, 0x56ull, 0x0ull);
    {   /* 007a4098 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4099u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007a4099 MOV ECX,EBX */
    s3_instruction(c, 0x007a409bu, 5u, 0x1a14e8ull, 0x0ull);
    {   /* 007a409b CALL 0x7a5ab4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a40a0u);
        CALL_FN(007a5ab4);
    }
    s3_verify_return(c, 0x007a40a0u);
    s3_instruction(c, 0x007a40a0u, 2u, 0xc085ull, 0x0ull);
    {   /* 007a40a0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a40a2u, 2u, 0x4e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007a40f2; }  /* 007a40a2 JNE 0x7a40f2 */
L_007a40a4: ;
    s3_instruction(c, 0x007a40a4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007a40a4 MOV EAX,ESI */
    s3_instruction(c, 0x007a40a6u, 6u, 0x11c832bull, 0x0ull);
    {   /* 007a40a6 SUB EAX,dword ptr [EBX + 0x11c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0x11cu));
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
    s3_instruction(c, 0x007a40acu, 2u, 0xc085ull, 0x0ull);
    {   /* 007a40ac TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a40aeu, 2u, 0x427eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007a40f2; }  /* 007a40ae JLE 0x7a40f2 */
    s3_instruction(c, 0x007a40b0u, 1u, 0x56ull, 0x0ull);
    {   /* 007a40b0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a40b1u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007a40b1 MOV ECX,EBX */
    s3_instruction(c, 0x007a40b3u, 5u, 0x1be1e8ull, 0x0ull);
    {   /* 007a40b3 CALL 0x7a5c99 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a40b8u);
        CALL_FN(007a5c99);
    }
    s3_verify_return(c, 0x007a40b8u);
    s3_instruction(c, 0x007a40b8u, 2u, 0x38ebull, 0x0ull);
    goto L_007a40f2;  /* 007a40b8 JMP 0x7a40f2 */
L_007a40ba: ;
    s3_instruction(c, 0x007a40bau, 6u, 0xb4b3ffull, 0x0ull);
    {   /* 007a40ba PUSH dword ptr [EBX + 0xb4] */
        uint32_t v_ = rd32((c->r[3] + 0xb4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a40c0u, 5u, 0xfffc0f82e8ull, 0x0ull);
    {   /* 007a40c0 CALL 0x765047 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a40c5u);
        CALL_FN(00765047);
    }
    s3_verify_return(c, 0x007a40c5u);
    s3_instruction(c, 0x007a40c5u, 1u, 0x59ull, 0x0ull);
    {   /* 007a40c5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a40c6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007a40c6 MOV ECX,ESI */
    s3_instruction(c, 0x007a40c8u, 6u, 0x1148b2bull, 0x0ull);
    {   /* 007a40c8 SUB ECX,dword ptr [EBX + 0x114] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[3] + 0x114u));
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
    s3_instruction(c, 0x007a40ceu, 2u, 0xc83bull, 0x0ull);
    {   /* 007a40ce CMP ECX,EAX */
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
    s3_instruction(c, 0x007a40d0u, 2u, 0x207eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007a40f2; }  /* 007a40d0 JLE 0x7a40f2 */
    s3_instruction(c, 0x007a40d2u, 1u, 0x56ull, 0x0ull);
    {   /* 007a40d2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a40d3u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007a40d3 MOV ECX,EBX */
    s3_instruction(c, 0x007a40d5u, 5u, 0xc68e8ull, 0x0ull);
    {   /* 007a40d5 CALL 0x7a4d42 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a40dau);
        CALL_FN(007a4d42);
    }
    s3_verify_return(c, 0x007a40dau);
    s3_instruction(c, 0x007a40dau, 2u, 0x16ebull, 0x0ull);
    goto L_007a40f2;  /* 007a40da JMP 0x7a40f2 */
L_007a40dc: ;
    s3_instruction(c, 0x007a40dcu, 5u, 0x20d607e8ull, 0x0ull);
    {   /* 007a40dc CALL 0x9b16e8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a40e1u);
        recomp_call(c, 0x9b16e8u);
    }
    s3_verify_return(c, 0x007a40e1u);
    s3_instruction(c, 0x007a40e1u, 2u, 0xc085ull, 0x0ull);
    {   /* 007a40e1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a40e3u, 2u, 0xd7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007a40f2; }  /* 007a40e3 JLE 0x7a40f2 */
    s3_instruction(c, 0x007a40e5u, 2u, 0x10a8ull, 0x0ull);
    {   /* 007a40e5 TEST AL,0x10 */
        uint32_t r_ = ((uint8_t)c->r[0] & 0x10u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a40e7u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a40f2; }  /* 007a40e7 JE 0x7a40f2 */
    s3_instruction(c, 0x007a40e9u, 2u, 0x6aull, 0x0ull);
    {   /* 007a40e9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a40ebu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007a40eb MOV ECX,EBX */
    s3_instruction(c, 0x007a40edu, 5u, 0x3099e8ull, 0x0ull);
    {   /* 007a40ed CALL 0x7a718b */
        c->r[4] -= 4; wr32(c->r[4], 0x7a40f2u);
        recomp_call(c, 0x7a718bu);
    }
    s3_verify_return(c, 0x007a40f2u);
L_007a40f2: ;
    s3_instruction(c, 0x007a40f2u, 6u, 0x148bf8bull, 0x0ull);
    c->r[7] = rd32((c->r[7] + 0x148u));  /* 007a40f2 MOV EDI,dword ptr [EDI + 0x148] */
    s3_instruction(c, 0x007a40f8u, 2u, 0x6aull, 0x0ull);
    {   /* 007a40f8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a40fau, 1u, 0x57ull, 0x0ull);
    {   /* 007a40fa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a40fbu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007a40fb MOV ECX,EBX */
    s3_instruction(c, 0x007a40fdu, 5u, 0xfffff777e8ull, 0x0ull);
    {   /* 007a40fd CALL 0x7a3879 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4102u);
        CALL_FN(007a3879);
    }
    s3_verify_return(c, 0x007a4102u);
    s3_instruction(c, 0x007a4102u, 1u, 0x56ull, 0x0ull);
    {   /* 007a4102 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4103u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007a4103 MOV ECX,EBX */
    s3_instruction(c, 0x007a4105u, 5u, 0xcae8ull, 0x0ull);
    {   /* 007a4105 CALL 0x7a41d4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a410au);
        CALL_FN(007a41d4);
    }
    s3_verify_return(c, 0x007a410au);
    s3_instruction(c, 0x007a410au, 1u, 0x56ull, 0x0ull);
    {   /* 007a410a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a410bu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007a410b MOV ECX,EBX */
    s3_instruction(c, 0x007a410du, 5u, 0x300e8ull, 0x0ull);
    {   /* 007a410d CALL 0x7a4412 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4112u);
        CALL_FN(007a4412);
    }
    s3_verify_return(c, 0x007a4112u);
    s3_instruction(c, 0x007a4112u, 6u, 0x1588b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x158u));  /* 007a4112 MOV ECX,dword ptr [EBX + 0x158] */
    s3_instruction(c, 0x007a4118u, 6u, 0x158838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x158u);  /* 007a4118 LEA EAX,dword ptr [EBX + 0x158] */
    s3_instruction(c, 0x007a411eu, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 007a411e MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x007a4121u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 007a4121 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007a4124u, 6u, 0x1608b89ull, 0x0ull);
    wr32((c->r[3] + 0x160u), (uint32_t)(c->r[1]));  /* 007a4124 MOV dword ptr [EBX + 0x160],ECX */
    s3_instruction(c, 0x007a412au, 6u, 0x1648389ull, 0x0ull);
    wr32((c->r[3] + 0x164u), (uint32_t)(c->r[0]));  /* 007a412a MOV dword ptr [EBX + 0x164],EAX */
    s3_instruction(c, 0x007a4130u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 007a4130 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007a4133u, 1u, 0x50ull, 0x0ull);
    {   /* 007a4133 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4134u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 007a4134 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x7a413au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007a413au);
    s3_instruction(c, 0x007a413au, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 007a413a LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007a413du, 5u, 0xbf630068ull, 0x0ull);
    {   /* 007a413d PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4142u, 1u, 0x50ull, 0x0ull);
    {   /* 007a4142 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4143u, 5u, 0xffc5ea44e8ull, 0x0ull);
    {   /* 007a4143 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4148u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x007a4148u);
    s3_instruction(c, 0x007a4148u, 2u, 0xc085ull, 0x0ull);
    {   /* 007a4148 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a414au, 1u, 0x59ull, 0x0ull);
    {   /* 007a414a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a414bu, 1u, 0x59ull, 0x0ull);
    {   /* 007a414b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a414cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007a4154; }  /* 007a414c JGE 0x7a4154 */
    s3_instruction(c, 0x007a414eu, 1u, 0x50ull, 0x0ull);
    {   /* 007a414e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a414fu, 5u, 0x2bbc90e8ull, 0x0ull);
    {   /* 007a414f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4154u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007a4154u);
L_007a4154: ;
    s3_instruction(c, 0x007a4154u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 007a4154 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a4158u, 7u, 0x14cbb83ull, 0x0ull);
    {   /* 007a4158 CMP dword ptr [EBX + 0x14c],0x0 */
        uint32_t ad_ = (c->r[3] + 0x14cu);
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
    s3_instruction(c, 0x007a415fu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007a416b; }  /* 007a415f JNE 0x7a416b */
    s3_instruction(c, 0x007a4161u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007a4161 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4166u, 5u, 0x2bbc79e8ull, 0x0ull);
    {   /* 007a4166 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a416bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007a416bu);
L_007a416b: ;
    s3_instruction(c, 0x007a416bu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007a416b SUB ESP,0x10 */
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
    s3_instruction(c, 0x007a416eu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007a416e MOV EDI,ESP */
    s3_instruction(c, 0x007a4170u, 6u, 0x14c838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x14cu));  /* 007a4170 MOV EAX,dword ptr [EBX + 0x14c] */
    s3_instruction(c, 0x007a4176u, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 007a4176 LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007a4179u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007a4179 MOVSD */
    s3_instruction(c, 0x007a417au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007a417a MOVSD */
    s3_instruction(c, 0x007a417bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007a417b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007a417du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007a417d MOVSD */
    s3_instruction(c, 0x007a417eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007a417e MOVSD */
    s3_instruction(c, 0x007a417fu, 2u, 0xf633ull, 0x0ull);
    {   /* 007a417f XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a4181u, 1u, 0x56ull, 0x0ull);
    {   /* 007a4181 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4182u, 1u, 0x56ull, 0x0ull);
    {   /* 007a4182 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4183u, 1u, 0x56ull, 0x0ull);
    {   /* 007a4183 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4184u, 1u, 0x56ull, 0x0ull);
    {   /* 007a4184 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4185u, 1u, 0x56ull, 0x0ull);
    {   /* 007a4185 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4186u, 1u, 0x56ull, 0x0ull);
    {   /* 007a4186 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4187u, 6u, 0x15cc381ull, 0x0ull);
    {   /* 007a4187 ADD EBX,0x15c */
        uint32_t a_ = c->r[3], b_ = 0x15cu;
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
    s3_instruction(c, 0x007a418du, 1u, 0x53ull, 0x0ull);
    {   /* 007a418d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a418eu, 3u, 0xe475ffull, 0x0ull);
    {   /* 007a418e PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4191u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 007a4191 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x007a4194u, 1u, 0x50ull, 0x0ull);
    {   /* 007a4194 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4195u, 6u, 0x8c91ffull, 0x0ull);
    {   /* 007a4195 CALL dword ptr [ECX + 0x8c] */
        uint32_t t_ = rd32((c->r[1] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x7a419bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007a419bu);
    s3_instruction(c, 0x007a419bu, 2u, 0xc63bull, 0x0ull);
    {   /* 007a419b CMP EAX,ESI */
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
    s3_instruction(c, 0x007a419du, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007a41ad; }  /* 007a419d JGE 0x7a41ad */
    s3_instruction(c, 0x007a419fu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 007a419f PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a41a4u, 3u, 0xe875ffull, 0x0ull);
    {   /* 007a41a4 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a41a7u, 1u, 0x50ull, 0x0ull);
    {   /* 007a41a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a41a8u, 5u, 0x2bbc45e8ull, 0x0ull);
    {   /* 007a41a8 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a41adu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007a41adu);
L_007a41ad: ;
    s3_instruction(c, 0x007a41adu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007a41ad OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a41b1u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 007a41b1 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007a41b4u, 1u, 0x50ull, 0x0ull);
    {   /* 007a41b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a41b5u, 5u, 0xffc5e763e8ull, 0x0ull);
    {   /* 007a41b5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7a41bau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007a41bau);
    s3_instruction(c, 0x007a41bau, 2u, 0xc63bull, 0x0ull);
    {   /* 007a41ba CMP EAX,ESI */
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
    s3_instruction(c, 0x007a41bcu, 1u, 0x59ull, 0x0ull);
    {   /* 007a41bc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a41bdu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007a41c5; }  /* 007a41bd JGE 0x7a41c5 */
    s3_instruction(c, 0x007a41bfu, 1u, 0x50ull, 0x0ull);
    {   /* 007a41bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a41c0u, 5u, 0x2bbc1fe8ull, 0x0ull);
    {   /* 007a41c0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a41c5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007a41c5u);
L_007a41c5: ;
    s3_instruction(c, 0x007a41c5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007a41c5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007a41c8u, 1u, 0x5full, 0x0ull);
    {   /* 007a41c8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007a41c9u, 1u, 0x5eull, 0x0ull);
    {   /* 007a41c9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007a41cau, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007a41ca MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007a41d1u, 1u, 0x5bull, 0x0ull);
    {   /* 007a41d1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007a41d2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007a41d2 LEAVE */
    s3_instruction(c, 0x007a41d3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007a41d3 RET */
}
void fn_007a41d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007a41d4u, 5u, 0xab7454b8ull, 0x0ull);
    c->r[0] = 0xab7454u;  /* 007a41d4 MOV EAX,0xab7454 */
    s3_instruction(c, 0x007a41d9u, 5u, 0x2bc9bae8ull, 0x0ull);
    {   /* 007a41d9 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a41deu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007a41deu);
    s3_instruction(c, 0x007a41deu, 3u, 0x18ec83ull, 0x0ull);
    {   /* 007a41de SUB ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x007a41e1u, 1u, 0x53ull, 0x0ull);
    {   /* 007a41e1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a41e2u, 1u, 0x56ull, 0x0ull);
    {   /* 007a41e2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a41e3u, 1u, 0x57ull, 0x0ull);
    {   /* 007a41e3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a41e4u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 007a41e4 MOV EBX,ECX */
    s3_instruction(c, 0x007a41e6u, 2u, 0x6aull, 0x0ull);
    {   /* 007a41e6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a41e8u, 5u, 0xfffffbabe8ull, 0x0ull);
    {   /* 007a41e8 CALL 0x7a3d98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a41edu);
        recomp_call(c, 0x7a3d98u);
    }
    s3_verify_return(c, 0x007a41edu);
    s3_instruction(c, 0x007a41edu, 7u, 0xe2000000fc8383ull, 0x0ull);
    {   /* 007a41ed ADD dword ptr [EBX + 0xfc],-0x1e */
        uint32_t ad_ = (c->r[3] + 0xfcu);
        uint32_t a_ = rd32(ad_), b_ = 0xffffffe2u;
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
    s3_instruction(c, 0x007a41f4u, 6u, 0xfc8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xfcu);  /* 007a41f4 LEA ECX,dword ptr [EBX + 0xfc] */
    s3_instruction(c, 0x007a41fau, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 007a41fa MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x007a41fcu, 2u, 0xc985ull, 0x0ull);
    {   /* 007a41fc TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a41feu, 6u, 0x1078f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_007a430b; }  /* 007a41fe JG 0x7a430b */
    s3_instruction(c, 0x007a4204u, 6u, 0xf48b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xf4u));  /* 007a4204 MOV ECX,dword ptr [EBX + 0xf4] */
    s3_instruction(c, 0x007a420au, 3u, 0x80048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 4u);  /* 007a420a LEA EAX,dword ptr [EAX + EAX*0x4] */
    s3_instruction(c, 0x007a420du, 3u, 0x813c8dull, 0x0ull);
    c->r[7] = (c->r[1] + c->r[0] * 4u);  /* 007a420d LEA EDI,dword ptr [ECX + EAX*0x4] */
    s3_instruction(c, 0x007a4210u, 6u, 0xf8838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xf8u));  /* 007a4210 MOV EAX,dword ptr [EBX + 0xf8] */
    s3_instruction(c, 0x007a4216u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007a4216 MOV ECX,EAX */
    s3_instruction(c, 0x007a4218u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 007a4218 ADD EAX,-0x10 */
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
    s3_instruction(c, 0x007a421bu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 007a421b NEG ECX */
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
    s3_instruction(c, 0x007a421du, 2u, 0xc91bull, 0x0ull);
    {   /* 007a421d SBB ECX,ECX */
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
    s3_instruction(c, 0x007a421fu, 2u, 0xc823ull, 0x0ull);
    {   /* 007a421f AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a4221u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 007a4221 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x007a4224u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007a4224 MOV ECX,EAX */
    s3_instruction(c, 0x007a4226u, 3u, 0x10c083ull, 0x0ull);
    {   /* 007a4226 ADD EAX,0x10 */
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
    s3_instruction(c, 0x007a4229u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 007a4229 NEG ECX */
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
    s3_instruction(c, 0x007a422bu, 2u, 0xc91bull, 0x0ull);
    {   /* 007a422b SBB ECX,ECX */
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
    s3_instruction(c, 0x007a422du, 2u, 0xc823ull, 0x0ull);
    {   /* 007a422d AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a422fu, 6u, 0xf88b89ull, 0x0ull);
    wr32((c->r[3] + 0xf8u), (uint32_t)(c->r[1]));  /* 007a422f MOV dword ptr [EBX + 0xf8],ECX */
    s3_instruction(c, 0x007a4235u, 6u, 0xf0b3ffull, 0x0ull);
    {   /* 007a4235 PUSH dword ptr [EBX + 0xf0] */
        uint32_t v_ = rd32((c->r[3] + 0xf0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a423bu, 6u, 0xe8b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0xe8u);  /* 007a423b LEA ESI,dword ptr [EBX + 0xe8] */
    s3_instruction(c, 0x007a4241u, 1u, 0x56ull, 0x0ull);
    {   /* 007a4241 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4242u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 007a4242 MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x007a4245u, 5u, 0xffc72319e8ull, 0x0ull);
    {   /* 007a4245 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a424au);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007a424au);
    s3_instruction(c, 0x007a424au, 1u, 0x59ull, 0x0ull);
    {   /* 007a424a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a424bu, 1u, 0x59ull, 0x0ull);
    {   /* 007a424b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a424cu, 3u, 0xffc983ull, 0x0ull);
    {   /* 007a424c OR ECX,0xffffffff */
        uint32_t r_ = (c->r[1] | 0xffffffffu) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a424fu, 2u, 0xc13bull, 0x0ull);
    {   /* 007a424f CMP EAX,ECX */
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
    s3_instruction(c, 0x007a4251u, 2u, 0x297eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007a427c; }  /* 007a4251 JLE 0x7a427c */
    s3_instruction(c, 0x007a4253u, 7u, 0xf8bb83ull, 0x0ull);
    {   /* 007a4253 CMP dword ptr [EBX + 0xf8],0x0 */
        uint32_t ad_ = (c->r[3] + 0xf8u);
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
    s3_instruction(c, 0x007a425au, 2u, 0x3275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007a428e; }  /* 007a425a JNE 0x7a428e */
    s3_instruction(c, 0x007a425cu, 2u, 0xd68bull, 0x0ull);
    c->r[2] = c->r[6];  /* 007a425c MOV EDX,ESI */
    s3_instruction(c, 0x007a425eu, 5u, 0xffc7234ee8ull, 0x0ull);
    {   /* 007a425e CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4263u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x007a4263u);
    s3_instruction(c, 0x007a4263u, 7u, 0x148a383ull, 0x0ull);
    {   /* 007a4263 AND dword ptr [EBX + 0x148],0x0 */
        uint32_t ad_ = (c->r[3] + 0x148u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a426au, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007a426a MOV ECX,EBX */
    s3_instruction(c, 0x007a426cu, 6u, 0xf08389ull, 0x0ull);
    wr32((c->r[3] + 0xf0u), (uint32_t)(c->r[0]));  /* 007a426c MOV dword ptr [EBX + 0xf0],EAX */
    s3_instruction(c, 0x007a4272u, 5u, 0xfffff854e8ull, 0x0ull);
    {   /* 007a4272 CALL 0x7a3acb */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4277u);
        recomp_call(c, 0x7a3acbu);
    }
    s3_verify_return(c, 0x007a4277u);
    s3_instruction(c, 0x007a4277u, 5u, 0x8fe9ull, 0x0ull);
    goto L_007a430b;  /* 007a4277 JMP 0x7a430b */
L_007a427c: ;
    s3_instruction(c, 0x007a427cu, 7u, 0xf8bb83ull, 0x0ull);
    {   /* 007a427c CMP dword ptr [EBX + 0xf8],0x0 */
        uint32_t ad_ = (c->r[3] + 0xf8u);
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
    s3_instruction(c, 0x007a4283u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007a428e; }  /* 007a4283 JNE 0x7a428e */
    s3_instruction(c, 0x007a4285u, 3u, 0xc7f8bull, 0x0ull);
    c->r[7] = rd32((c->r[7] + 0xcu));  /* 007a4285 MOV EDI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x007a4288u, 6u, 0xf8bb89ull, 0x0ull);
    wr32((c->r[3] + 0xf8u), (uint32_t)(c->r[7]));  /* 007a4288 MOV dword ptr [EBX + 0xf8],EDI */
L_007a428e: ;
    s3_instruction(c, 0x007a428eu, 2u, 0x36aull, 0x0ull);
    {   /* 007a428e PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4290u, 2u, 0x16aull, 0x0ull);
    {   /* 007a4290 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4292u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 007a4292 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007a4295u, 5u, 0xffc5ed11e8ull, 0x0ull);
    {   /* 007a4295 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x7a429au);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x007a429au);
    s3_instruction(c, 0x007a429au, 4u, 0xfc6583ull, 0x0ull);
    {   /* 007a429a AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a429eu, 7u, 0xd8bb83ull, 0x0ull);
    {   /* 007a429e CMP dword ptr [EBX + 0xd8],0x0 */
        uint32_t ad_ = (c->r[3] + 0xd8u);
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
    s3_instruction(c, 0x007a42a5u, 6u, 0xd8b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0xd8u);  /* 007a42a5 LEA ESI,dword ptr [EBX + 0xd8] */
    s3_instruction(c, 0x007a42abu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007a42b7; }  /* 007a42ab JNE 0x7a42b7 */
    s3_instruction(c, 0x007a42adu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007a42ad PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a42b2u, 5u, 0x2bbb2de8ull, 0x0ull);
    {   /* 007a42b2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a42b7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007a42b7u);
L_007a42b7: ;
    s3_instruction(c, 0x007a42b7u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007a42b7 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007a42b9u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007a42b9 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007a42bbu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007a42bb SUB ESP,0x10 */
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
    s3_instruction(c, 0x007a42beu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007a42be MOV EDI,ESP */
    s3_instruction(c, 0x007a42c0u, 3u, 0xdc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffdcu);  /* 007a42c0 LEA ESI,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007a42c3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007a42c3 MOVSD */
    s3_instruction(c, 0x007a42c4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007a42c4 MOVSD */
    s3_instruction(c, 0x007a42c5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007a42c5 MOVSD */
    s3_instruction(c, 0x007a42c6u, 1u, 0x50ull, 0x0ull);
    {   /* 007a42c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a42c7u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 007a42c7 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x007a42cau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007a42ca MOVSD */
    s3_instruction(c, 0x007a42cbu, 6u, 0x10c91ffull, 0x0ull);
    {   /* 007a42cb CALL dword ptr [ECX + 0x10c] */
        uint32_t t_ = rd32((c->r[1] + 0x10cu));
        c->r[4] -= 4; wr32(c->r[4], 0x7a42d1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007a42d1u);
    s3_instruction(c, 0x007a42d1u, 2u, 0xc085ull, 0x0ull);
    {   /* 007a42d1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a42d3u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007a42e3; }  /* 007a42d3 JGE 0x7a42e3 */
    s3_instruction(c, 0x007a42d5u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 007a42d5 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a42dau, 3u, 0xf075ffull, 0x0ull);
    {   /* 007a42da PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a42ddu, 1u, 0x50ull, 0x0ull);
    {   /* 007a42dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a42deu, 5u, 0x2bbb0fe8ull, 0x0ull);
    {   /* 007a42de CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a42e3u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007a42e3u);
L_007a42e3: ;
    s3_instruction(c, 0x007a42e3u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007a42e3 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a42e7u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007a42e7 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007a42eau, 1u, 0x50ull, 0x0ull);
    {   /* 007a42ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a42ebu, 5u, 0xffc5e62de8ull, 0x0ull);
    {   /* 007a42eb CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7a42f0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007a42f0u);
    s3_instruction(c, 0x007a42f0u, 2u, 0xc085ull, 0x0ull);
    {   /* 007a42f0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a42f2u, 1u, 0x59ull, 0x0ull);
    {   /* 007a42f2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a42f3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007a42fb; }  /* 007a42f3 JGE 0x7a42fb */
    s3_instruction(c, 0x007a42f5u, 1u, 0x50ull, 0x0ull);
    {   /* 007a42f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a42f6u, 5u, 0x2bbae9e8ull, 0x0ull);
    {   /* 007a42f6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a42fbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007a42fbu);
L_007a42fb: ;
    s3_instruction(c, 0x007a42fbu, 6u, 0xf8b3ffull, 0x0ull);
    {   /* 007a42fb PUSH dword ptr [EBX + 0xf8] */
        uint32_t v_ = rd32((c->r[3] + 0xf8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4301u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007a4301 MOV ECX,EBX */
    s3_instruction(c, 0x007a4303u, 3u, 0xec75ffull, 0x0ull);
    {   /* 007a4303 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4306u, 5u, 0xfffffbd2e8ull, 0x0ull);
    {   /* 007a4306 CALL 0x7a3edd */
        c->r[4] -= 4; wr32(c->r[4], 0x7a430bu);
        recomp_call(c, 0x7a3eddu);
    }
    s3_verify_return(c, 0x007a430bu);
L_007a430b: ;
    s3_instruction(c, 0x007a430bu, 6u, 0x10cb3ffull, 0x0ull);
    {   /* 007a430b PUSH dword ptr [EBX + 0x10c] */
        uint32_t v_ = rd32((c->r[3] + 0x10cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4311u, 6u, 0x104bb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x104u);  /* 007a4311 LEA EDI,dword ptr [EBX + 0x104] */
    s3_instruction(c, 0x007a4317u, 1u, 0x57ull, 0x0ull);
    {   /* 007a4317 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4318u, 5u, 0xffc72246e8ull, 0x0ull);
    {   /* 007a4318 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a431du);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007a431du);
    s3_instruction(c, 0x007a431du, 2u, 0xc085ull, 0x0ull);
    {   /* 007a431d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a431fu, 1u, 0x59ull, 0x0ull);
    {   /* 007a431f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a4320u, 1u, 0x59ull, 0x0ull);
    {   /* 007a4320 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a4321u, 2u, 0x357eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007a4358; }  /* 007a4321 JLE 0x7a4358 */
    s3_instruction(c, 0x007a4323u, 6u, 0x10cb3ffull, 0x0ull);
    {   /* 007a4323 PUSH dword ptr [EBX + 0x10c] */
        uint32_t v_ = rd32((c->r[3] + 0x10cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4329u, 1u, 0x57ull, 0x0ull);
    {   /* 007a4329 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a432au, 5u, 0xffc72234e8ull, 0x0ull);
    {   /* 007a432a CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a432fu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007a432fu);
    s3_instruction(c, 0x007a432fu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 007a432f MOV ESI,EAX */
    s3_instruction(c, 0x007a4331u, 1u, 0x59ull, 0x0ull);
    {   /* 007a4331 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a4332u, 1u, 0x59ull, 0x0ull);
    {   /* 007a4332 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a4333u, 3u, 0x1eee83ull, 0x0ull);
    {   /* 007a4333 SUB ESI,0x1e */
        uint32_t a_ = c->r[6], b_ = 0x1eu;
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
    s3_instruction(c, 0x007a4336u, 2u, 0xd78bull, 0x0ull);
    c->r[2] = c->r[7];  /* 007a4336 MOV EDX,EDI */
    s3_instruction(c, 0x007a4338u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007a4338 MOV ECX,ESI */
    s3_instruction(c, 0x007a433au, 5u, 0xffc72272e8ull, 0x0ull);
    {   /* 007a433a CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a433fu);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x007a433fu);
    s3_instruction(c, 0x007a433fu, 2u, 0xf685ull, 0x0ull);
    {   /* 007a433f TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a4341u, 6u, 0x10c8389ull, 0x0ull);
    wr32((c->r[3] + 0x10cu), (uint32_t)(c->r[0]));  /* 007a4341 MOV dword ptr [EBX + 0x10c],EAX */
    s3_instruction(c, 0x007a4347u, 2u, 0xf7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007a4358; }  /* 007a4347 JGE 0x7a4358 */
    s3_instruction(c, 0x007a4349u, 2u, 0xd78bull, 0x0ull);
    c->r[2] = c->r[7];  /* 007a4349 MOV EDX,EDI */
    s3_instruction(c, 0x007a434bu, 2u, 0xc933ull, 0x0ull);
    {   /* 007a434b XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a434du, 5u, 0xffc7225fe8ull, 0x0ull);
    {   /* 007a434d CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4352u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x007a4352u);
    s3_instruction(c, 0x007a4352u, 6u, 0x10c8389ull, 0x0ull);
    wr32((c->r[3] + 0x10cu), (uint32_t)(c->r[0]));  /* 007a4352 MOV dword ptr [EBX + 0x10c],EAX */
L_007a4358: ;
    s3_instruction(c, 0x007a4358u, 6u, 0x10cb3ffull, 0x0ull);
    {   /* 007a4358 PUSH dword ptr [EBX + 0x10c] */
        uint32_t v_ = rd32((c->r[3] + 0x10cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a435eu, 1u, 0x57ull, 0x0ull);
    {   /* 007a435e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a435fu, 5u, 0xffc721ffe8ull, 0x0ull);
    {   /* 007a435f CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4364u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007a4364u);
    s3_instruction(c, 0x007a4364u, 2u, 0xc085ull, 0x0ull);
    {   /* 007a4364 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a4366u, 1u, 0x59ull, 0x0ull);
    {   /* 007a4366 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a4367u, 1u, 0x59ull, 0x0ull);
    {   /* 007a4367 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a4368u, 2u, 0x357dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007a439f; }  /* 007a4368 JGE 0x7a439f */
    s3_instruction(c, 0x007a436au, 6u, 0x10cb3ffull, 0x0ull);
    {   /* 007a436a PUSH dword ptr [EBX + 0x10c] */
        uint32_t v_ = rd32((c->r[3] + 0x10cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4370u, 1u, 0x57ull, 0x0ull);
    {   /* 007a4370 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4371u, 5u, 0xffc721ede8ull, 0x0ull);
    {   /* 007a4371 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4376u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007a4376u);
    s3_instruction(c, 0x007a4376u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 007a4376 MOV ESI,EAX */
    s3_instruction(c, 0x007a4378u, 1u, 0x59ull, 0x0ull);
    {   /* 007a4378 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a4379u, 1u, 0x59ull, 0x0ull);
    {   /* 007a4379 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a437au, 3u, 0x1ec683ull, 0x0ull);
    {   /* 007a437a ADD ESI,0x1e */
        uint32_t a_ = c->r[6], b_ = 0x1eu;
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
    s3_instruction(c, 0x007a437du, 2u, 0xd78bull, 0x0ull);
    c->r[2] = c->r[7];  /* 007a437d MOV EDX,EDI */
    s3_instruction(c, 0x007a437fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007a437f MOV ECX,ESI */
    s3_instruction(c, 0x007a4381u, 5u, 0xffc7222be8ull, 0x0ull);
    {   /* 007a4381 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4386u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x007a4386u);
    s3_instruction(c, 0x007a4386u, 2u, 0xf685ull, 0x0ull);
    {   /* 007a4386 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a4388u, 6u, 0x10c8389ull, 0x0ull);
    wr32((c->r[3] + 0x10cu), (uint32_t)(c->r[0]));  /* 007a4388 MOV dword ptr [EBX + 0x10c],EAX */
    s3_instruction(c, 0x007a438eu, 2u, 0xf7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007a439f; }  /* 007a438e JLE 0x7a439f */
    s3_instruction(c, 0x007a4390u, 2u, 0xd78bull, 0x0ull);
    c->r[2] = c->r[7];  /* 007a4390 MOV EDX,EDI */
    s3_instruction(c, 0x007a4392u, 2u, 0xc933ull, 0x0ull);
    {   /* 007a4392 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a4394u, 5u, 0xffc72218e8ull, 0x0ull);
    {   /* 007a4394 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4399u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x007a4399u);
    s3_instruction(c, 0x007a4399u, 6u, 0x10c8389ull, 0x0ull);
    wr32((c->r[3] + 0x10cu), (uint32_t)(c->r[0]));  /* 007a4399 MOV dword ptr [EBX + 0x10c],EAX */
L_007a439f: ;
    s3_instruction(c, 0x007a439fu, 6u, 0x10cb3ffull, 0x0ull);
    {   /* 007a439f PUSH dword ptr [EBX + 0x10c] */
        uint32_t v_ = rd32((c->r[3] + 0x10cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a43a5u, 1u, 0x57ull, 0x0ull);
    {   /* 007a43a5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a43a6u, 5u, 0xffc721b8e8ull, 0x0ull);
    {   /* 007a43a6 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a43abu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007a43abu);
    s3_instruction(c, 0x007a43abu, 2u, 0xc085ull, 0x0ull);
    {   /* 007a43ab TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a43adu, 1u, 0x59ull, 0x0ull);
    {   /* 007a43ad POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a43aeu, 1u, 0x59ull, 0x0ull);
    {   /* 007a43ae POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a43afu, 2u, 0x1c7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007a43cd; }  /* 007a43af JLE 0x7a43cd */
    s3_instruction(c, 0x007a43b1u, 6u, 0x14083ffull, 0x0ull);
    {   /* 007a43b1 INC dword ptr [EBX + 0x140] */
        uint32_t ad_ = (c->r[3] + 0x140u);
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
    s3_instruction(c, 0x007a43b7u, 6u, 0x140838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x140u);  /* 007a43b7 LEA EAX,dword ptr [EBX + 0x140] */
    s3_instruction(c, 0x007a43bdu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007a43bd MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007a43bfu, 3u, 0x3e083ull, 0x0ull);
    {   /* 007a43bf AND EAX,0x3 */
        uint32_t r_ = (c->r[0] & 0x3u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a43c2u, 2u, 0x23cull, 0x0ull);
    {   /* 007a43c2 CMP AL,0x2 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a43c4u, 2u, 0x773ull, 0x0ull);
    if (!c->eflags_cf) { goto L_007a43cd; }  /* 007a43c4 JAE 0x7a43cd */
    s3_instruction(c, 0x007a43c6u, 5u, 0xff808080bfull, 0x0ull);
    c->r[7] = 0xff808080u;  /* 007a43c6 MOV EDI,0xff808080 */
    s3_instruction(c, 0x007a43cbu, 2u, 0x3ebull, 0x0ull);
    goto L_007a43d0;  /* 007a43cb JMP 0x7a43d0 */
L_007a43cd: ;
    s3_instruction(c, 0x007a43cdu, 3u, 0xffcf83ull, 0x0ull);
    {   /* 007a43cd OR EDI,0xffffffff */
        uint32_t r_ = (c->r[7] | 0xffffffffu) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007a43d0: ;
    s3_instruction(c, 0x007a43d0u, 6u, 0xd8c381ull, 0x0ull);
    {   /* 007a43d0 ADD EBX,0xd8 */
        uint32_t a_ = c->r[3], b_ = 0xd8u;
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
    s3_instruction(c, 0x007a43d6u, 3u, 0x3b83ull, 0x0ull);
    {   /* 007a43d6 CMP dword ptr [EBX],0x0 */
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
    s3_instruction(c, 0x007a43d9u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007a43e5; }  /* 007a43d9 JNE 0x7a43e5 */
    s3_instruction(c, 0x007a43dbu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007a43db PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a43e0u, 5u, 0x2bb9ffe8ull, 0x0ull);
    {   /* 007a43e0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a43e5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007a43e5u);
L_007a43e5: ;
    s3_instruction(c, 0x007a43e5u, 2u, 0x338bull, 0x0ull);
    c->r[6] = rd32(c->r[3]);  /* 007a43e5 MOV ESI,dword ptr [EBX] */
    s3_instruction(c, 0x007a43e7u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007a43e7 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007a43e9u, 1u, 0x57ull, 0x0ull);
    {   /* 007a43e9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a43eau, 1u, 0x56ull, 0x0ull);
    {   /* 007a43ea PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a43ebu, 6u, 0xe090ffull, 0x0ull);
    {   /* 007a43eb CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x7a43f1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007a43f1u);
    s3_instruction(c, 0x007a43f1u, 2u, 0xc085ull, 0x0ull);
    {   /* 007a43f1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a43f3u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007a4401; }  /* 007a43f3 JGE 0x7a4401 */
    s3_instruction(c, 0x007a43f5u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 007a43f5 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a43fau, 1u, 0x56ull, 0x0ull);
    {   /* 007a43fa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a43fbu, 1u, 0x50ull, 0x0ull);
    {   /* 007a43fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a43fcu, 5u, 0x2bb9f1e8ull, 0x0ull);
    {   /* 007a43fc CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4401u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007a4401u);
L_007a4401: ;
    s3_instruction(c, 0x007a4401u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007a4401 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007a4404u, 1u, 0x5full, 0x0ull);
    {   /* 007a4404 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007a4405u, 1u, 0x5eull, 0x0ull);
    {   /* 007a4405 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007a4406u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007a4406 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007a440du, 1u, 0x5bull, 0x0ull);
    {   /* 007a440d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007a440eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007a440e LEAVE */
    s3_instruction(c, 0x007a440fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007a440f RET 0x4 */
}
void fn_007a4412(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007a4412u, 5u, 0xab755fb8ull, 0x0ull);
    c->r[0] = 0xab755fu;  /* 007a4412 MOV EAX,0xab755f */
    s3_instruction(c, 0x007a4417u, 5u, 0x2bc77ce8ull, 0x0ull);
    {   /* 007a4417 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a441cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007a441cu);
    s3_instruction(c, 0x007a441cu, 6u, 0x144ec81ull, 0x0ull);
    {   /* 007a441c SUB ESP,0x144 */
        uint32_t a_ = c->r[4], b_ = 0x144u;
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
    s3_instruction(c, 0x007a4422u, 1u, 0x53ull, 0x0ull);
    {   /* 007a4422 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4423u, 1u, 0x56ull, 0x0ull);
    {   /* 007a4423 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4424u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007a4424 MOV ESI,ECX */
    s3_instruction(c, 0x007a4426u, 6u, 0x8c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8cu));  /* 007a4426 MOV EAX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x007a442cu, 1u, 0x57ull, 0x0ull);
    {   /* 007a442c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a442du, 2u, 0xff33ull, 0x0ull);
    {   /* 007a442d XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a442fu, 2u, 0xc73bull, 0x0ull);
    {   /* 007a442f CMP EAX,EDI */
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
    s3_instruction(c, 0x007a4431u, 3u, 0xcc7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[6]));  /* 007a4431 MOV dword ptr [EBP + -0x34],ESI */
    s3_instruction(c, 0x007a4434u, 2u, 0x6c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a44a2; }  /* 007a4434 JE 0x7a44a2 */
    s3_instruction(c, 0x007a4436u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 007a4436 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007a4439u, 2u, 0xc82bull, 0x0ull);
    {   /* 007a4439 SUB ECX,EAX */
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
    s3_instruction(c, 0x007a443bu, 2u, 0x6578ull, 0x0ull);
    if (c->eflags_sf) { goto L_007a44a2; }  /* 007a443b JS 0x7a44a2 */
    s3_instruction(c, 0x007a443du, 2u, 0x16aull, 0x0ull);
    {   /* 007a443d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a443fu, 1u, 0x51ull, 0x0ull);
    {   /* 007a443f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4440u, 6u, 0xd8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xd8u);  /* 007a4440 LEA EAX,dword ptr [ESI + 0xd8] */
    s3_instruction(c, 0x007a4446u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007a4446 MOV ECX,ESP */
    s3_instruction(c, 0x007a4448u, 3u, 0xd06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[4]));  /* 007a4448 MOV dword ptr [EBP + -0x30],ESP */
    s3_instruction(c, 0x007a444bu, 1u, 0x50ull, 0x0ull);
    {   /* 007a444b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a444cu, 5u, 0xffc7015ae8ull, 0x0ull);
    {   /* 007a444c CALL 0x4145ab */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4451u);
        recomp_call(c, 0x4145abu);
    }
    s3_verify_return(c, 0x007a4451u);
    s3_instruction(c, 0x007a4451u, 1u, 0x57ull, 0x0ull);
    {   /* 007a4451 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4452u, 1u, 0x57ull, 0x0ull);
    {   /* 007a4452 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4453u, 1u, 0x51ull, 0x0ull);
    {   /* 007a4453 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4454u, 6u, 0x14c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x14cu);  /* 007a4454 LEA EAX,dword ptr [ESI + 0x14c] */
    s3_instruction(c, 0x007a445au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007a445a MOV ECX,ESP */
    s3_instruction(c, 0x007a445cu, 3u, 0xc46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[4]));  /* 007a445c MOV dword ptr [EBP + -0x3c],ESP */
    s3_instruction(c, 0x007a445fu, 1u, 0x50ull, 0x0ull);
    {   /* 007a445f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4460u, 5u, 0xffca0a95e8ull, 0x0ull);
    {   /* 007a4460 CALL 0x444efa */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4465u);
        recomp_call(c, 0x444efau);
    }
    s3_verify_return(c, 0x007a4465u);
    s3_instruction(c, 0x007a4465u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007a4465 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a4469u, 2u, 0xc033ull, 0x0ull);
    {   /* 007a4469 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a446bu, 6u, 0x90be39ull, 0x0ull);
    {   /* 007a446b CMP dword ptr [ESI + 0x90],EDI */
        uint32_t ad_ = (c->r[6] + 0x90u);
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
    s3_instruction(c, 0x007a4471u, 6u, 0x948e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x94u);  /* 007a4471 LEA ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x007a4477u, 3u, 0xc0940full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 007a4477 SETE AL */
    s3_instruction(c, 0x007a447au, 1u, 0x50ull, 0x0ull);
    {   /* 007a447a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a447bu, 5u, 0xffc66e9fe8ull, 0x0ull);
    {   /* 007a447b CALL 0x40b31f */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4480u);
        recomp_call(c, 0x40b31fu);
    }
    s3_verify_return(c, 0x007a4480u);
    s3_instruction(c, 0x007a4480u, 1u, 0x50ull, 0x0ull);
    {   /* 007a4480 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4481u, 5u, 0xffc8e836e8ull, 0x0ull);
    {   /* 007a4481 CALL 0x432cbc */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4486u);
        recomp_call(c, 0x432cbcu);
    }
    s3_verify_return(c, 0x007a4486u);
    s3_instruction(c, 0x007a4486u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007a4486 MOV ECX,EAX */
    s3_instruction(c, 0x007a4488u, 5u, 0xffc952c3e8ull, 0x0ull);
    {   /* 007a4488 CALL 0x439750 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a448du);
        recomp_call(c, 0x439750u);
    }
    s3_verify_return(c, 0x007a448du);
    s3_instruction(c, 0x007a448du, 2u, 0x306aull, 0x0ull);
    {   /* 007a448d PUSH 0x30 */
        uint32_t v_ = 0x30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a448fu, 6u, 0xb4b6ffull, 0x0ull);
    {   /* 007a448f PUSH dword ptr [ESI + 0xb4] */
        uint32_t v_ = rd32((c->r[6] + 0xb4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4495u, 5u, 0x1e528fe8ull, 0x0ull);
    {   /* 007a4495 CALL 0x989729 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a449au);
        recomp_call(c, 0x989729u);
    }
    s3_verify_return(c, 0x007a449au);
    s3_instruction(c, 0x007a449au, 1u, 0x59ull, 0x0ull);
    {   /* 007a449a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a449bu, 1u, 0x59ull, 0x0ull);
    {   /* 007a449b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a449cu, 6u, 0x8cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[7]));  /* 007a449c MOV dword ptr [ESI + 0x8c],EDI */
L_007a44a2: ;
    s3_instruction(c, 0x007a44a2u, 6u, 0xa49e8bull, 0x0ull);
    c->r[3] = rd32((c->r[6] + 0xa4u));  /* 007a44a2 MOV EBX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x007a44a8u, 2u, 0xdf3bull, 0x0ull);
    {   /* 007a44a8 CMP EBX,EDI */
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
    s3_instruction(c, 0x007a44aau, 6u, 0x881840full, 0x0ull);
    if (c->eflags_zf) { goto L_007a4d31; }  /* 007a44aa JE 0x7a4d31 */
    s3_instruction(c, 0x007a44b0u, 2u, 0x6ebull, 0x0ull);
    goto L_007a44b8;  /* 007a44b0 JMP 0x7a44b8 */
L_007a44b2: ;
    s3_instruction(c, 0x007a44b2u, 3u, 0xc85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffc8u));  /* 007a44b2 MOV EBX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007a44b5u, 3u, 0xcc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffccu));  /* 007a44b5 MOV ESI,dword ptr [EBP + -0x34] */
L_007a44b8: ;
    s3_instruction(c, 0x007a44b8u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 007a44b8 MOV EAX,EBX */
    s3_instruction(c, 0x007a44bau, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007a44ba NEG EAX */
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
    s3_instruction(c, 0x007a44bcu, 2u, 0xc01bull, 0x0ull);
    {   /* 007a44bc SBB EAX,EAX */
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
    s3_instruction(c, 0x007a44beu, 3u, 0xf0538dull, 0x0ull);
    c->r[2] = (c->r[3] + 0xfffffff0u);  /* 007a44be LEA EDX,dword ptr [EBX + -0x10] */
    s3_instruction(c, 0x007a44c1u, 2u, 0xc223ull, 0x0ull);
    {   /* 007a44c1 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a44c3u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 007a44c3 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007a44c6u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 007a44c6 MOV EDX,EAX */
    s3_instruction(c, 0x007a44c8u, 3u, 0x10c083ull, 0x0ull);
    {   /* 007a44c8 ADD EAX,0x10 */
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
    s3_instruction(c, 0x007a44cbu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 007a44cb NEG EDX */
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
    s3_instruction(c, 0x007a44cdu, 2u, 0xd21bull, 0x0ull);
    {   /* 007a44cd SBB EDX,EDX */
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
    s3_instruction(c, 0x007a44cfu, 2u, 0xd023ull, 0x0ull);
    {   /* 007a44cf AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a44d1u, 3u, 0x4438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 007a44d1 MOV EAX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x007a44d4u, 3u, 0xc85589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[2]));  /* 007a44d4 MOV dword ptr [EBP + -0x38],EDX */
    s3_instruction(c, 0x007a44d7u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 007a44d7 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007a44dau, 2u, 0xd02bull, 0x0ull);
    {   /* 007a44da SUB EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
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
    s3_instruction(c, 0x007a44dcu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007a44dc MOV ECX,EBX */
    s3_instruction(c, 0x007a44deu, 2u, 0x1178ull, 0x0ull);
    if (c->eflags_sf) { goto L_007a44f1; }  /* 007a44de JS 0x7a44f1 */
    s3_instruction(c, 0x007a44e0u, 1u, 0x51ull, 0x0ull);
    {   /* 007a44e0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a44e1u, 6u, 0x988e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x98u);  /* 007a44e1 LEA ECX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x007a44e7u, 5u, 0x51dae8ull, 0x0ull);
    {   /* 007a44e7 CALL 0x7a96c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a44ecu);
        CALL_FN(007a96c6);
    }
    s3_verify_return(c, 0x007a44ecu);
    s3_instruction(c, 0x007a44ecu, 5u, 0x836e9ull, 0x0ull);
    goto L_007a4d27;  /* 007a44ec JMP 0x7a4d27 */
L_007a44f1: ;
    s3_instruction(c, 0x007a44f1u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 007a44f1 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007a44f4u, 2u, 0xb2bull, 0x0ull);
    {   /* 007a44f4 SUB ECX,dword ptr [EBX] */
        uint32_t a_ = c->r[1], b_ = rd32(c->r[3]);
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
    s3_instruction(c, 0x007a44f6u, 6u, 0x82b880full, 0x0ull);
    if (c->eflags_sf) { goto L_007a4d27; }  /* 007a44f6 JS 0x7a4d27 */
    s3_instruction(c, 0x007a44fcu, 3u, 0x1c4b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x1cu);  /* 007a44fc LEA ECX,dword ptr [EBX + 0x1c] */
    s3_instruction(c, 0x007a44ffu, 2u, 0xff33ull, 0x0ull);
    {   /* 007a44ff XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a4501u, 2u, 0x3939ull, 0x0ull);
    {   /* 007a4501 CMP dword ptr [ECX],EDI */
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
    s3_instruction(c, 0x007a4503u, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 007a4503 MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x007a4506u, 6u, 0x5ee850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007a4afa; }  /* 007a4506 JNE 0x7a4afa */
    s3_instruction(c, 0x007a450cu, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 007a450c MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x007a450fu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 007a450f LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007a4512u, 5u, 0x3be68ull, 0x0ull);
    {   /* 007a4512 PUSH 0x3be */
        uint32_t v_ = 0x3beu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4517u, 1u, 0x50ull, 0x0ull);
    {   /* 007a4517 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4518u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 007a4518 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007a451fu, 5u, 0xffffa2e1e8ull, 0x0ull);
    {   /* 007a451f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4524u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007a4524u);
    s3_instruction(c, 0x007a4524u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007a4524 MOV ECX,EAX */
    s3_instruction(c, 0x007a4526u, 5u, 0xffc61d4be8ull, 0x0ull);
    {   /* 007a4526 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a452bu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007a452bu);
    s3_instruction(c, 0x007a452bu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007a452b MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007a452du, 1u, 0x57ull, 0x0ull);
    {   /* 007a452d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a452eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007a452e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007a4531u, 1u, 0x51ull, 0x0ull);
    {   /* 007a4531 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4532u, 1u, 0x50ull, 0x0ull);
    {   /* 007a4532 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4533u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007a4533 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007a4537u, 5u, 0xffca3a04e8ull, 0x0ull);
    {   /* 007a4537 CALL 0x447f40 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a453cu);
        recomp_call(c, 0x447f40u);
    }
    s3_verify_return(c, 0x007a453cu);
    s3_instruction(c, 0x007a453cu, 3u, 0xb0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb0u));  /* 007a453c MOV EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007a453fu, 3u, 0xcc483ull, 0x0ull);
    {   /* 007a453f ADD ESP,0xc */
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
    s3_instruction(c, 0x007a4542u, 2u, 0xc73bull, 0x0ull);
    {   /* 007a4542 CMP EAX,EDI */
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
    s3_instruction(c, 0x007a4544u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007a4544 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007a4548u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a4554; }  /* 007a4548 JE 0x7a4554 */
    s3_instruction(c, 0x007a454au, 3u, 0xf4c083ull, 0x0ull);
    {   /* 007a454a ADD EAX,-0xc */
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
    s3_instruction(c, 0x007a454du, 1u, 0x50ull, 0x0ull);
    {   /* 007a454d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a454eu, 5u, 0xffc5ee54e8ull, 0x0ull);
    {   /* 007a454e CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4553u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x007a4553u);
    s3_instruction(c, 0x007a4553u, 1u, 0x59ull, 0x0ull);
    {   /* 007a4553 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_007a4554: ;
    s3_instruction(c, 0x007a4554u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 007a4554 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x007a4559u, 1u, 0x56ull, 0x0ull);
    {   /* 007a4559 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a455au, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 007a455a LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x007a455du, 5u, 0xffc5ea23e8ull, 0x0ull);
    {   /* 007a455d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4562u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007a4562u);
    s3_instruction(c, 0x007a4562u, 1u, 0x56ull, 0x0ull);
    {   /* 007a4562 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4563u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 007a4563 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x007a4569u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007a4569 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007a456du, 5u, 0xffc5ea13e8ull, 0x0ull);
    {   /* 007a456d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4572u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007a4572u);
    s3_instruction(c, 0x007a4572u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007a4572 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007a4575u, 2u, 0xc73bull, 0x0ull);
    {   /* 007a4575 CMP EAX,EDI */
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
    s3_instruction(c, 0x007a4577u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007a4577 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007a457bu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007a458a; }  /* 007a457b JNE 0x7a458a */
    s3_instruction(c, 0x007a457du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007a457d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4582u, 5u, 0x2bb85de8ull, 0x0ull);
    {   /* 007a4582 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4587u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007a4587u);
    s3_instruction(c, 0x007a4587u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007a4587 MOV EAX,dword ptr [EBP + -0x10] */
L_007a458a: ;
    s3_instruction(c, 0x007a458au, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007a458a SUB ESP,0x10 */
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
    s3_instruction(c, 0x007a458du, 3u, 0xc4b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xcu));  /* 007a458d MOV ECX,dword ptr [EBX + 0xc] */
    s3_instruction(c, 0x007a4590u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007a4590 MOV EDI,ESP */
    s3_instruction(c, 0x007a4592u, 3u, 0x80758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff80u);  /* 007a4592 LEA ESI,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x007a4595u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007a4595 MOVSD */
    s3_instruction(c, 0x007a4596u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007a4596 MOVSD */
    s3_instruction(c, 0x007a4597u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 007a4597 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x007a4599u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007a4599 MOVSD */
    s3_instruction(c, 0x007a459au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007a459a MOVSD */
    s3_instruction(c, 0x007a459bu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007a459b SUB ESP,0x10 */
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
    s3_instruction(c, 0x007a459eu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007a459e MOV EDI,ESP */
    s3_instruction(c, 0x007a45a0u, 6u, 0xffffff60b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff60u);  /* 007a45a0 LEA ESI,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x007a45a6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007a45a6 MOVSD */
    s3_instruction(c, 0x007a45a7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007a45a7 MOVSD */
    s3_instruction(c, 0x007a45a8u, 1u, 0x51ull, 0x0ull);
    {   /* 007a45a8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a45a9u, 3u, 0x873ffull, 0x0ull);
    {   /* 007a45a9 PUSH dword ptr [EBX + 0x8] */
        uint32_t v_ = rd32((c->r[3] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a45acu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007a45ac MOVSD */
    s3_instruction(c, 0x007a45adu, 1u, 0x50ull, 0x0ull);
    {   /* 007a45ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a45aeu, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 007a45ae MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x007a45b1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007a45b1 MOVSD */
    s3_instruction(c, 0x007a45b2u, 6u, 0x9092ffull, 0x0ull);
    {   /* 007a45b2 CALL dword ptr [EDX + 0x90] */
        uint32_t t_ = rd32((c->r[2] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x7a45b8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007a45b8u);
    s3_instruction(c, 0x007a45b8u, 2u, 0xc085ull, 0x0ull);
    {   /* 007a45b8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a45bau, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007a45ca; }  /* 007a45ba JGE 0x7a45ca */
    s3_instruction(c, 0x007a45bcu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 007a45bc PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a45c1u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 007a45c1 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a45c4u, 1u, 0x50ull, 0x0ull);
    {   /* 007a45c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a45c5u, 5u, 0x2bb828e8ull, 0x0ull);
    {   /* 007a45c5 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a45cau);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007a45cau);
L_007a45ca: ;
    s3_instruction(c, 0x007a45cau, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 007a45ca LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x007a45d0u, 1u, 0x50ull, 0x0ull);
    {   /* 007a45d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a45d1u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007a45d1 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007a45d5u, 5u, 0xffc5e343e8ull, 0x0ull);
    {   /* 007a45d5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7a45dau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007a45dau);
    s3_instruction(c, 0x007a45dau, 2u, 0xc085ull, 0x0ull);
    {   /* 007a45da TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a45dcu, 1u, 0x59ull, 0x0ull);
    {   /* 007a45dc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a45ddu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007a45e5; }  /* 007a45dd JGE 0x7a45e5 */
    s3_instruction(c, 0x007a45dfu, 1u, 0x50ull, 0x0ull);
    {   /* 007a45df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a45e0u, 5u, 0x2bb7ffe8ull, 0x0ull);
    {   /* 007a45e0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a45e5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007a45e5u);
L_007a45e5: ;
    s3_instruction(c, 0x007a45e5u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 007a45e5 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x007a45e8u, 1u, 0x50ull, 0x0ull);
    {   /* 007a45e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a45e9u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007a45e9 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007a45edu, 5u, 0xffc5e32be8ull, 0x0ull);
    {   /* 007a45ed CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7a45f2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007a45f2u);
    s3_instruction(c, 0x007a45f2u, 2u, 0xc085ull, 0x0ull);
    {   /* 007a45f2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a45f4u, 1u, 0x59ull, 0x0ull);
    {   /* 007a45f4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a45f5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007a45fd; }  /* 007a45f5 JGE 0x7a45fd */
    s3_instruction(c, 0x007a45f7u, 1u, 0x50ull, 0x0ull);
    {   /* 007a45f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a45f8u, 5u, 0x2bb7e7e8ull, 0x0ull);
    {   /* 007a45f8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a45fdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007a45fdu);
L_007a45fd: ;
    s3_instruction(c, 0x007a45fdu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 007a45fd PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4602u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 007a4602 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x007a4605u, 5u, 0xffc5e97be8ull, 0x0ull);
    {   /* 007a4605 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a460au);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007a460au);
    s3_instruction(c, 0x007a460au, 3u, 0x4438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 007a460a MOV EAX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x007a460du, 2u, 0x36aull, 0x0ull);
    {   /* 007a460d PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a460fu, 1u, 0x50ull, 0x0ull);
    {   /* 007a460f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4610u, 6u, 0xfffffef08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef0u);  /* 007a4610 LEA ECX,dword ptr [EBP + -0x110] */
    s3_instruction(c, 0x007a4616u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007a4616 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007a461au, 5u, 0xffc5e98ce8ull, 0x0ull);
    {   /* 007a461a CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x7a461fu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x007a461fu);
    s3_instruction(c, 0x007a461fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007a461f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007a4622u, 2u, 0xc085ull, 0x0ull);
    {   /* 007a4622 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a4624u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 007a4624 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x007a4628u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007a4637; }  /* 007a4628 JNE 0x7a4637 */
    s3_instruction(c, 0x007a462au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007a462a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a462fu, 5u, 0x2bb7b0e8ull, 0x0ull);
    {   /* 007a462f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4634u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007a4634u);
    s3_instruction(c, 0x007a4634u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007a4634 MOV EAX,dword ptr [EBP + -0x10] */
L_007a4637: ;
    s3_instruction(c, 0x007a4637u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007a4637 SUB ESP,0x10 */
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
    s3_instruction(c, 0x007a463au, 3u, 0x144b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x14u));  /* 007a463a MOV ECX,dword ptr [EBX + 0x14] */
    s3_instruction(c, 0x007a463du, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007a463d MOV EDI,ESP */
    s3_instruction(c, 0x007a463fu, 3u, 0xa0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa0u);  /* 007a463f LEA ESI,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x007a4642u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007a4642 MOVSD */
    s3_instruction(c, 0x007a4643u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007a4643 MOVSD */
    s3_instruction(c, 0x007a4644u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 007a4644 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x007a4646u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007a4646 MOVSD */
    s3_instruction(c, 0x007a4647u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007a4647 MOVSD */
    s3_instruction(c, 0x007a4648u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007a4648 SUB ESP,0x10 */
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
    s3_instruction(c, 0x007a464bu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007a464b MOV EDI,ESP */
    s3_instruction(c, 0x007a464du, 6u, 0xfffffef0b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffef0u);  /* 007a464d LEA ESI,dword ptr [EBP + -0x110] */
    s3_instruction(c, 0x007a4653u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007a4653 MOVSD */
    s3_instruction(c, 0x007a4654u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007a4654 MOVSD */
    s3_instruction(c, 0x007a4655u, 1u, 0x51ull, 0x0ull);
    {   /* 007a4655 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4656u, 3u, 0x1073ffull, 0x0ull);
    {   /* 007a4656 PUSH dword ptr [EBX + 0x10] */
        uint32_t v_ = rd32((c->r[3] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4659u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007a4659 MOVSD */
    s3_instruction(c, 0x007a465au, 1u, 0x50ull, 0x0ull);
    {   /* 007a465a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a465bu, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 007a465b MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x007a465eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007a465e MOVSD */
    s3_instruction(c, 0x007a465fu, 6u, 0x9092ffull, 0x0ull);
    {   /* 007a465f CALL dword ptr [EDX + 0x90] */
        uint32_t t_ = rd32((c->r[2] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x7a4665u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007a4665u);
    s3_instruction(c, 0x007a4665u, 2u, 0xc085ull, 0x0ull);
    {   /* 007a4665 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a4667u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007a4677; }  /* 007a4667 JGE 0x7a4677 */
    s3_instruction(c, 0x007a4669u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 007a4669 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a466eu, 3u, 0xdc75ffull, 0x0ull);
    {   /* 007a466e PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4671u, 1u, 0x50ull, 0x0ull);
    {   /* 007a4671 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4672u, 5u, 0x2bb77be8ull, 0x0ull);
    {   /* 007a4672 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4677u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007a4677u);
L_007a4677: ;
    s3_instruction(c, 0x007a4677u, 6u, 0xfffffef0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffef0u);  /* 007a4677 LEA EAX,dword ptr [EBP + -0x110] */
    s3_instruction(c, 0x007a467du, 1u, 0x50ull, 0x0ull);
    {   /* 007a467d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a467eu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007a467e MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007a4682u, 5u, 0xffc5e296e8ull, 0x0ull);
    {   /* 007a4682 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4687u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007a4687u);
    s3_instruction(c, 0x007a4687u, 2u, 0xff33ull, 0x0ull);
    {   /* 007a4687 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a4689u, 2u, 0xc73bull, 0x0ull);
    {   /* 007a4689 CMP EAX,EDI */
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
    s3_instruction(c, 0x007a468bu, 1u, 0x59ull, 0x0ull);
    {   /* 007a468b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a468cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007a4694; }  /* 007a468c JGE 0x7a4694 */
    s3_instruction(c, 0x007a468eu, 1u, 0x50ull, 0x0ull);
    {   /* 007a468e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a468fu, 5u, 0x2bb750e8ull, 0x0ull);
    {   /* 007a468f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4694u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007a4694u);
L_007a4694: ;
    s3_instruction(c, 0x007a4694u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 007a4694 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x007a4697u, 1u, 0x50ull, 0x0ull);
    {   /* 007a4697 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4698u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007a4698 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007a469cu, 5u, 0xffc5e27ce8ull, 0x0ull);
    {   /* 007a469c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7a46a1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007a46a1u);
    s3_instruction(c, 0x007a46a1u, 2u, 0xc73bull, 0x0ull);
    {   /* 007a46a1 CMP EAX,EDI */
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
    s3_instruction(c, 0x007a46a3u, 1u, 0x59ull, 0x0ull);
    {   /* 007a46a3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a46a4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007a46ac; }  /* 007a46a4 JGE 0x7a46ac */
    s3_instruction(c, 0x007a46a6u, 1u, 0x50ull, 0x0ull);
    {   /* 007a46a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a46a7u, 5u, 0x2bb738e8ull, 0x0ull);
    {   /* 007a46a7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a46acu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007a46acu);
L_007a46ac: ;
    s3_instruction(c, 0x007a46acu, 3u, 0x144b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x14u));  /* 007a46ac MOV ECX,dword ptr [EBX + 0x14] */
    s3_instruction(c, 0x007a46afu, 3u, 0xc4b2bull, 0x0ull);
    {   /* 007a46af SUB ECX,dword ptr [EBX + 0xc] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[3] + 0xcu));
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
    s3_instruction(c, 0x007a46b2u, 3u, 0x10438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x10u));  /* 007a46b2 MOV EAX,dword ptr [EBX + 0x10] */
    s3_instruction(c, 0x007a46b5u, 3u, 0x8432bull, 0x0ull);
    {   /* 007a46b5 SUB EAX,dword ptr [EBX + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0x8u));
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
    s3_instruction(c, 0x007a46b8u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 007a46b8 MOV EDX,ECX */
    s3_instruction(c, 0x007a46bau, 3u, 0xd1af0full, 0x0ull);
    c->r[2] = imul2_32_f(c, c->r[2], c->r[1]);  /* 007a46ba IMUL EDX,ECX */
    s3_instruction(c, 0x007a46bdu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 007a46bd MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x007a46c0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007a46c0 MOV ECX,EAX */
    s3_instruction(c, 0x007a46c2u, 3u, 0xc8af0full, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], c->r[0]);  /* 007a46c2 IMUL ECX,EAX */
    s3_instruction(c, 0x007a46c5u, 2u, 0xd103ull, 0x0ull);
    {   /* 007a46c5 ADD EDX,ECX */
        uint32_t a_ = c->r[2], b_ = c->r[1];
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
    s3_instruction(c, 0x007a46c7u, 3u, 0xdc5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 007a46c7 MOV dword ptr [EBP + -0x24],EDX */
    s3_instruction(c, 0x007a46cau, 1u, 0x51ull, 0x0ull);
    {   /* 007a46ca PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a46cbu, 1u, 0x51ull, 0x0ull);
    {   /* 007a46cb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a46ccu, 3u, 0xdc45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffdcu)));  /* 007a46cc FILD dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007a46cfu, 3u, 0xb84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[0]));  /* 007a46cf MOV dword ptr [EBP + -0x48],EAX */
    s3_instruction(c, 0x007a46d2u, 3u, 0x241cddull, 0x0ull);
    {   /* 007a46d2 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x007a46d5u, 5u, 0x2bdbfae8ull, 0x0ull);
    {   /* 007a46d5 CALL 0xa622d4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a46dau);
        recomp_call(c, 0xa622d4u);
    }
    s3_verify_return(c, 0x007a46dau);
    s3_instruction(c, 0x007a46dau, 3u, 0xf07d39ull, 0x0ull);
    {   /* 007a46da CMP dword ptr [EBP + -0x10],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x007a46ddu, 3u, 0xd85dddull, 0x0ull);
    {   /* 007a46dd FSTP double ptr [EBP + -0x28] */
        wrf64((c->r[5] + 0xffffffd8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x007a46e0u, 1u, 0x59ull, 0x0ull);
    {   /* 007a46e0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a46e1u, 1u, 0x59ull, 0x0ull);
    {   /* 007a46e1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a46e2u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007a46ee; }  /* 007a46e2 JNE 0x7a46ee */
    s3_instruction(c, 0x007a46e4u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007a46e4 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a46e9u, 5u, 0x2bb6f6e8ull, 0x0ull);
    {   /* 007a46e9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a46eeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007a46eeu);
L_007a46ee: ;
    s3_instruction(c, 0x007a46eeu, 3u, 0xb845dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffb8u)));  /* 007a46ee FILD dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x007a46f1u, 1u, 0x51ull, 0x0ull);
    {   /* 007a46f1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a46f2u, 1u, 0x51ull, 0x0ull);
    {   /* 007a46f2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a46f3u, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 007a46f3 MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007a46f6u, 3u, 0xd875dcull, 0x0ull);
    {   /* 007a46f6 FDIV double ptr [EBP + -0x28] */
        double v_ = rdf64((c->r[5] + 0xffffffd8u));
        fset(c, 0, fx87(c, fdivz(c, ST(c, 0), v_)));
    }
    s3_instruction(c, 0x007a46f9u, 2u, 0xe0d9ull, 0x0ull);
    fset(c, 0, -(ST(c, 0)));  /* 007a46f9 FCHS */
    s3_instruction(c, 0x007a46fbu, 3u, 0x241cddull, 0x0ull);
    {   /* 007a46fb FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x007a46feu, 1u, 0x51ull, 0x0ull);
    {   /* 007a46fe PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a46ffu, 3u, 0xec45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffecu)));  /* 007a46ff FILD dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007a4702u, 1u, 0x51ull, 0x0ull);
    {   /* 007a4702 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4703u, 3u, 0xd875dcull, 0x0ull);
    {   /* 007a4703 FDIV double ptr [EBP + -0x28] */
        double v_ = rdf64((c->r[5] + 0xffffffd8u));
        fset(c, 0, fx87(c, fdivz(c, ST(c, 0), v_)));
    }
    s3_instruction(c, 0x007a4706u, 2u, 0xe0d9ull, 0x0ull);
    fset(c, 0, -(ST(c, 0)));  /* 007a4706 FCHS */
    s3_instruction(c, 0x007a4708u, 3u, 0x241cddull, 0x0ull);
    {   /* 007a4708 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x007a470bu, 5u, 0x2bdb90e8ull, 0x0ull);
    {   /* 007a470b CALL 0xa622a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4710u);
        recomp_call(c, 0xa622a0u);
    }
    s3_verify_return(c, 0x007a4710u);
    s3_instruction(c, 0x007a4710u, 6u, 0xaf12380ddcull, 0x0ull);
    {   /* 007a4710 FMUL double ptr [0xaf1238] */
        double v_ = rdf64(0xaf1238u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x007a4716u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007a4716 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007a4718u, 3u, 0x8c483ull, 0x0ull);
    {   /* 007a4718 ADD ESP,0x8 */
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
    s3_instruction(c, 0x007a471bu, 2u, 0xc0d9ull, 0x0ull);
    fpush_st(c, 0);  /* 007a471b FLD ST0 */
    s3_instruction(c, 0x007a471du, 3u, 0x241cddull, 0x0ull);
    {   /* 007a471d FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x007a4720u, 1u, 0x56ull, 0x0ull);
    {   /* 007a4720 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4721u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 007a4721 FSTP ST0 */
    s3_instruction(c, 0x007a4723u, 6u, 0x8090ffull, 0x0ull);
    {   /* 007a4723 CALL dword ptr [EAX + 0x80] */
        uint32_t t_ = rd32((c->r[0] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x7a4729u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007a4729u);
    s3_instruction(c, 0x007a4729u, 2u, 0xc73bull, 0x0ull);
    {   /* 007a4729 CMP EAX,EDI */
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
    s3_instruction(c, 0x007a472bu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007a4739; }  /* 007a472b JGE 0x7a4739 */
    s3_instruction(c, 0x007a472du, 5u, 0xbd834868ull, 0x0ull);
    {   /* 007a472d PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4732u, 1u, 0x56ull, 0x0ull);
    {   /* 007a4732 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4733u, 1u, 0x50ull, 0x0ull);
    {   /* 007a4733 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4734u, 5u, 0x2bb6b9e8ull, 0x0ull);
    {   /* 007a4734 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4739u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007a4739u);
L_007a4739: ;
    s3_instruction(c, 0x007a4739u, 3u, 0xf07d39ull, 0x0ull);
    {   /* 007a4739 CMP dword ptr [EBP + -0x10],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x007a473cu, 3u, 0xdc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[7]));  /* 007a473c MOV dword ptr [EBP + -0x24],EDI */
    s3_instruction(c, 0x007a473fu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007a474b; }  /* 007a473f JNE 0x7a474b */
    s3_instruction(c, 0x007a4741u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007a4741 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4746u, 5u, 0x2bb699e8ull, 0x0ull);
    {   /* 007a4746 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a474bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007a474bu);
L_007a474b: ;
    s3_instruction(c, 0x007a474bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 007a474b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007a474eu, 5u, 0xffc9c447e8ull, 0x0ull);
    {   /* 007a474e CALL 0x440b9a */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4753u);
        recomp_call(c, 0x440b9au);
    }
    s3_verify_return(c, 0x007a4753u);
    s3_instruction(c, 0x007a4753u, 6u, 0xaf12301ddcull, 0x0ull);
    {   /* 007a4753 FCOMP double ptr [0xaf1230] */
        fcom(c, ST(c, 0), rdf64(0xaf1230u));
        fdrop(c);
    }
    s3_instruction(c, 0x007a4759u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 007a4759 FNSTSW AX */
    s3_instruction(c, 0x007a475bu, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 007a475b SAHF */
    s3_instruction(c, 0x007a475cu, 2u, 0x2277ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_007a4780; }  /* 007a475c JA 0x7a4780 */
    s3_instruction(c, 0x007a475eu, 3u, 0xf07d39ull, 0x0ull);
    {   /* 007a475e CMP dword ptr [EBP + -0x10],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x007a4761u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007a476d; }  /* 007a4761 JNE 0x7a476d */
    s3_instruction(c, 0x007a4763u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007a4763 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4768u, 5u, 0x2bb677e8ull, 0x0ull);
    {   /* 007a4768 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a476du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007a476du);
L_007a476d: ;
    s3_instruction(c, 0x007a476du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 007a476d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007a4770u, 5u, 0xffc9c425e8ull, 0x0ull);
    {   /* 007a4770 CALL 0x440b9a */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4775u);
        recomp_call(c, 0x440b9au);
    }
    s3_verify_return(c, 0x007a4775u);
    s3_instruction(c, 0x007a4775u, 6u, 0xaf82a81ddcull, 0x0ull);
    {   /* 007a4775 FCOMP double ptr [0xaf82a8] */
        fcom(c, ST(c, 0), rdf64(0xaf82a8u));
        fdrop(c);
    }
    s3_instruction(c, 0x007a477bu, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 007a477b FNSTSW AX */
    s3_instruction(c, 0x007a477du, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 007a477d SAHF */
    s3_instruction(c, 0x007a477eu, 2u, 0x773ull, 0x0ull);
    if (!c->eflags_cf) { goto L_007a4787; }  /* 007a477e JAE 0x7a4787 */
L_007a4780: ;
    s3_instruction(c, 0x007a4780u, 7u, 0x1dc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x1u));  /* 007a4780 MOV dword ptr [EBP + -0x24],0x1 */
L_007a4787: ;
    s3_instruction(c, 0x007a4787u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 007a4787 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x007a478cu, 1u, 0x56ull, 0x0ull);
    {   /* 007a478c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a478du, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 007a478d LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x007a4793u, 5u, 0xffc5e7ede8ull, 0x0ull);
    {   /* 007a4793 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4798u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007a4798u);
    s3_instruction(c, 0x007a4798u, 1u, 0x56ull, 0x0ull);
    {   /* 007a4798 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4799u, 6u, 0xffffff008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 007a4799 LEA ECX,dword ptr [EBP + -0x100] */
    s3_instruction(c, 0x007a479fu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007a479f MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007a47a3u, 5u, 0xffc5e7dde8ull, 0x0ull);
    {   /* 007a47a3 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a47a8u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007a47a8u);
    s3_instruction(c, 0x007a47a8u, 1u, 0x57ull, 0x0ull);
    {   /* 007a47a8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a47a9u, 1u, 0x57ull, 0x0ull);
    {   /* 007a47a9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a47aau, 6u, 0xffffff40858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff40u);  /* 007a47aa LEA EAX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x007a47b0u, 1u, 0x50ull, 0x0ull);
    {   /* 007a47b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a47b1u, 6u, 0xffffff00858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff00u);  /* 007a47b1 LEA EAX,dword ptr [EBP + -0x100] */
    s3_instruction(c, 0x007a47b7u, 1u, 0x50ull, 0x0ull);
    {   /* 007a47b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a47b8u, 1u, 0x51ull, 0x0ull);
    {   /* 007a47b8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a47b9u, 3u, 0x20c383ull, 0x0ull);
    {   /* 007a47b9 ADD EBX,0x20 */
        uint32_t a_ = c->r[3], b_ = 0x20u;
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
    s3_instruction(c, 0x007a47bcu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007a47bc MOV ECX,ESP */
    s3_instruction(c, 0x007a47beu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 007a47be MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x007a47c1u, 1u, 0x53ull, 0x0ull);
    {   /* 007a47c1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a47c2u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 007a47c2 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x007a47c6u, 5u, 0xffc60a45e8ull, 0x0ull);
    {   /* 007a47c6 CALL 0x405210 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a47cbu);
        recomp_call(c, 0x405210u);
    }
    s3_verify_return(c, 0x007a47cbu);
    s3_instruction(c, 0x007a47cbu, 6u, 0xfffffed0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffed0u);  /* 007a47cb LEA EAX,dword ptr [EBP + -0x130] */
    s3_instruction(c, 0x007a47d1u, 1u, 0x50ull, 0x0ull);
    {   /* 007a47d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a47d2u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 007a47d2 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x007a47d6u, 5u, 0xffc61c97e8ull, 0x0ull);
    {   /* 007a47d6 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a47dbu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x007a47dbu);
    s3_instruction(c, 0x007a47dbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007a47db MOV ECX,EAX */
    s3_instruction(c, 0x007a47ddu, 5u, 0xffc5de9ee8ull, 0x0ull);
    {   /* 007a47dd CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a47e2u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x007a47e2u);
    s3_instruction(c, 0x007a47e2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007a47e2 MOV ECX,EAX */
    s3_instruction(c, 0x007a47e4u, 5u, 0xffc5f2aae8ull, 0x0ull);
    {   /* 007a47e4 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a47e9u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x007a47e9u);
    s3_instruction(c, 0x007a47e9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007a47e9 MOV ECX,EAX */
    s3_instruction(c, 0x007a47ebu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 007a47eb MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x007a47efu, 5u, 0xffc5eabee8ull, 0x0ull);
    {   /* 007a47ef CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a47f4u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x007a47f4u);
    s3_instruction(c, 0x007a47f4u, 2u, 0xc73bull, 0x0ull);
    {   /* 007a47f4 CMP EAX,EDI */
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
    s3_instruction(c, 0x007a47f6u, 3u, 0xc04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[0]));  /* 007a47f6 MOV dword ptr [EBP + -0x40],EAX */
    s3_instruction(c, 0x007a47f9u, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 007a47f9 MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x007a47fcu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a481b; }  /* 007a47fc JE 0x7a481b */
    s3_instruction(c, 0x007a47feu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 007a47fe LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007a4801u, 1u, 0x50ull, 0x0ull);
    {   /* 007a4801 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4802u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007a4802 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007a4805u, 5u, 0xffc60aa3e8ull, 0x0ull);
    {   /* 007a4805 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x7a480au);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x007a480au);
    s3_instruction(c, 0x007a480au, 2u, 0xc73bull, 0x0ull);
    {   /* 007a480a CMP EAX,EDI */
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
    s3_instruction(c, 0x007a480cu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007a481b; }  /* 007a480c JGE 0x7a481b */
    s3_instruction(c, 0x007a480eu, 5u, 0x800040023dull, 0x0ull);
    {   /* 007a480e CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x007a4813u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a481b; }  /* 007a4813 JE 0x7a481b */
    s3_instruction(c, 0x007a4815u, 1u, 0x50ull, 0x0ull);
    {   /* 007a4815 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4816u, 5u, 0x2bb5c9e8ull, 0x0ull);
    {   /* 007a4816 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a481bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007a481bu);
L_007a481b: ;
    s3_instruction(c, 0x007a481bu, 6u, 0xfffffed0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffed0u);  /* 007a481b LEA EAX,dword ptr [EBP + -0x130] */
    s3_instruction(c, 0x007a4821u, 1u, 0x50ull, 0x0ull);
    {   /* 007a4821 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4822u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 007a4822 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x007a4826u, 5u, 0xffc5e0f2e8ull, 0x0ull);
    {   /* 007a4826 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7a482bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007a482bu);
    s3_instruction(c, 0x007a482bu, 2u, 0xc73bull, 0x0ull);
    {   /* 007a482b CMP EAX,EDI */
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
    s3_instruction(c, 0x007a482du, 1u, 0x59ull, 0x0ull);
    {   /* 007a482d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a482eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007a4836; }  /* 007a482e JGE 0x7a4836 */
    s3_instruction(c, 0x007a4830u, 1u, 0x50ull, 0x0ull);
    {   /* 007a4830 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4831u, 5u, 0x2bb5aee8ull, 0x0ull);
    {   /* 007a4831 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4836u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007a4836u);
L_007a4836: ;
    s3_instruction(c, 0x007a4836u, 6u, 0xffffff00858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff00u);  /* 007a4836 LEA EAX,dword ptr [EBP + -0x100] */
    s3_instruction(c, 0x007a483cu, 1u, 0x50ull, 0x0ull);
    {   /* 007a483c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a483du, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 007a483d MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x007a4841u, 5u, 0xffc5e0d7e8ull, 0x0ull);
    {   /* 007a4841 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4846u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007a4846u);
    s3_instruction(c, 0x007a4846u, 2u, 0xc73bull, 0x0ull);
    {   /* 007a4846 CMP EAX,EDI */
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
    s3_instruction(c, 0x007a4848u, 1u, 0x59ull, 0x0ull);
    {   /* 007a4848 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a4849u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007a4851; }  /* 007a4849 JGE 0x7a4851 */
    s3_instruction(c, 0x007a484bu, 1u, 0x50ull, 0x0ull);
    {   /* 007a484b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a484cu, 5u, 0x2bb593e8ull, 0x0ull);
    {   /* 007a484c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4851u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007a4851u);
L_007a4851: ;
    s3_instruction(c, 0x007a4851u, 6u, 0xffffff40858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff40u);  /* 007a4851 LEA EAX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x007a4857u, 1u, 0x50ull, 0x0ull);
    {   /* 007a4857 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4858u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 007a4858 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x007a485cu, 5u, 0xffc5e0bce8ull, 0x0ull);
    {   /* 007a485c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4861u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007a4861u);
    s3_instruction(c, 0x007a4861u, 2u, 0xc73bull, 0x0ull);
    {   /* 007a4861 CMP EAX,EDI */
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
    s3_instruction(c, 0x007a4863u, 1u, 0x59ull, 0x0ull);
    {   /* 007a4863 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a4864u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007a486c; }  /* 007a4864 JGE 0x7a486c */
    s3_instruction(c, 0x007a4866u, 1u, 0x50ull, 0x0ull);
    {   /* 007a4866 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4867u, 5u, 0x2bb578e8ull, 0x0ull);
    {   /* 007a4867 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a486cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007a486cu);
L_007a486c: ;
    s3_instruction(c, 0x007a486cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 007a486c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007a486fu, 2u, 0xcf3bull, 0x0ull);
    {   /* 007a486f CMP ECX,EDI */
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
    s3_instruction(c, 0x007a4871u, 6u, 0x11c840full, 0x0ull);
    if (c->eflags_zf) { goto L_007a4993; }  /* 007a4871 JE 0x7a4993 */
    s3_instruction(c, 0x007a4877u, 5u, 0xffc65673e8ull, 0x0ull);
    {   /* 007a4877 CALL 0x409eef */
        c->r[4] -= 4; wr32(c->r[4], 0x7a487cu);
        recomp_call(c, 0x409eefu);
    }
    s3_verify_return(c, 0x007a487cu);
    s3_instruction(c, 0x007a487cu, 2u, 0xc085ull, 0x0ull);
    {   /* 007a487c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a487eu, 6u, 0x10f840full, 0x0ull);
    if (c->eflags_zf) { goto L_007a4993; }  /* 007a487e JE 0x7a4993 */
    s3_instruction(c, 0x007a4884u, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 007a4884 MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007a4887u, 1u, 0x57ull, 0x0ull);
    {   /* 007a4887 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4888u, 5u, 0xff68ull, 0x0ull);
    {   /* 007a4888 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a488du, 6u, 0xd8888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xd8u);  /* 007a488d LEA ECX,dword ptr [EAX + 0xd8] */
    s3_instruction(c, 0x007a4893u, 5u, 0xffc83963e8ull, 0x0ull);
    {   /* 007a4893 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4898u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x007a4898u);
    s3_instruction(c, 0x007a4898u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007a4898 MOV ECX,EAX */
    s3_instruction(c, 0x007a489au, 5u, 0xffc9eadee8ull, 0x0ull);
    {   /* 007a489a CALL 0x44337d */
        c->r[4] -= 4; wr32(c->r[4], 0x7a489fu);
        recomp_call(c, 0x44337du);
    }
    s3_verify_return(c, 0x007a489fu);
    s3_instruction(c, 0x007a489fu, 1u, 0x50ull, 0x0ull);
    {   /* 007a489f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a48a0u, 1u, 0x51ull, 0x0ull);
    {   /* 007a48a0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a48a1u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007a48a1 MOV ECX,ESP */
    s3_instruction(c, 0x007a48a3u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 007a48a3 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x007a48a6u, 1u, 0x57ull, 0x0ull);
    {   /* 007a48a6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a48a7u, 5u, 0xffc8e364e8ull, 0x0ull);
    {   /* 007a48a7 CALL 0x432c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a48acu);
        recomp_call(c, 0x432c10u);
    }
    s3_verify_return(c, 0x007a48acu);
    s3_instruction(c, 0x007a48acu, 1u, 0x57ull, 0x0ull);
    {   /* 007a48ac PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a48adu, 1u, 0x57ull, 0x0ull);
    {   /* 007a48ad PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a48aeu, 1u, 0x51ull, 0x0ull);
    {   /* 007a48ae PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a48afu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007a48af LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007a48b2u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007a48b2 MOV ECX,ESP */
    s3_instruction(c, 0x007a48b4u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 007a48b4 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x007a48b7u, 1u, 0x50ull, 0x0ull);
    {   /* 007a48b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a48b8u, 5u, 0xffca063de8ull, 0x0ull);
    {   /* 007a48b8 CALL 0x444efa */
        c->r[4] -= 4; wr32(c->r[4], 0x7a48bdu);
        recomp_call(c, 0x444efau);
    }
    s3_verify_return(c, 0x007a48bdu);
    s3_instruction(c, 0x007a48bdu, 1u, 0x57ull, 0x0ull);
    {   /* 007a48bd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a48beu, 1u, 0x51ull, 0x0ull);
    {   /* 007a48be PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a48bfu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 007a48bf LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007a48c2u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007a48c2 MOV ECX,ESP */
    s3_instruction(c, 0x007a48c4u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 007a48c4 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x007a48c7u, 1u, 0x50ull, 0x0ull);
    {   /* 007a48c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a48c8u, 5u, 0xffc838f5e8ull, 0x0ull);
    {   /* 007a48c8 CALL 0x4281c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a48cdu);
        recomp_call(c, 0x4281c2u);
    }
    s3_verify_return(c, 0x007a48cdu);
    s3_instruction(c, 0x007a48cdu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 007a48cd LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x007a48d0u, 1u, 0x50ull, 0x0ull);
    {   /* 007a48d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a48d1u, 5u, 0xffc9a168e8ull, 0x0ull);
    {   /* 007a48d1 CALL 0x43ea3e */
        c->r[4] -= 4; wr32(c->r[4], 0x7a48d6u);
        recomp_call(c, 0x43ea3eu);
    }
    s3_verify_return(c, 0x007a48d6u);
    s3_instruction(c, 0x007a48d6u, 3u, 0xe05d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffe0u));  /* 007a48d6 MOV EBX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007a48d9u, 3u, 0x28c483ull, 0x0ull);
    {   /* 007a48d9 ADD ESP,0x28 */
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
    s3_instruction(c, 0x007a48dcu, 2u, 0x30ffull, 0x0ull);
    {   /* 007a48dc PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a48deu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007a48de MOV ECX,EBX */
    s3_instruction(c, 0x007a48e0u, 5u, 0xffc83e2de8ull, 0x0ull);
    {   /* 007a48e0 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a48e5u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x007a48e5u);
    s3_instruction(c, 0x007a48e5u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 007a48e5 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x007a48e8u, 5u, 0xffc70dd8e8ull, 0x0ull);
    {   /* 007a48e8 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a48edu);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x007a48edu);
    s3_instruction(c, 0x007a48edu, 1u, 0x56ull, 0x0ull);
    {   /* 007a48ed PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a48eeu, 6u, 0xffffff208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 007a48ee LEA ECX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x007a48f4u, 5u, 0xffc5e68ce8ull, 0x0ull);
    {   /* 007a48f4 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a48f9u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007a48f9u);
    s3_instruction(c, 0x007a48f9u, 1u, 0x56ull, 0x0ull);
    {   /* 007a48f9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a48fau, 6u, 0xfffffee08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee0u);  /* 007a48fa LEA ECX,dword ptr [EBP + -0x120] */
    s3_instruction(c, 0x007a4900u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 007a4900 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x007a4904u, 5u, 0xffc5e67ce8ull, 0x0ull);
    {   /* 007a4904 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4909u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007a4909u);
    s3_instruction(c, 0x007a4909u, 2u, 0x3b39ull, 0x0ull);
    {   /* 007a4909 CMP dword ptr [EBX],EDI */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x007a490bu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 007a490b MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x007a490fu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007a491b; }  /* 007a490f JNE 0x7a491b */
    s3_instruction(c, 0x007a4911u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007a4911 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4916u, 5u, 0x2bb4c9e8ull, 0x0ull);
    {   /* 007a4916 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a491bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007a491bu);
L_007a491b: ;
    s3_instruction(c, 0x007a491bu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007a491b SUB ESP,0x10 */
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
    s3_instruction(c, 0x007a491eu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007a491e MOV EDI,ESP */
    s3_instruction(c, 0x007a4920u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 007a4920 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007a4923u, 2u, 0x188bull, 0x0ull);
    c->r[3] = rd32(c->r[0]);  /* 007a4923 MOV EBX,dword ptr [EAX] */
    s3_instruction(c, 0x007a4925u, 6u, 0xffffff20b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff20u);  /* 007a4925 LEA ESI,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x007a492bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007a492b MOVSD */
    s3_instruction(c, 0x007a492cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007a492c MOVSD */
    s3_instruction(c, 0x007a492du, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 007a492d MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x007a492fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007a492f MOVSD */
    s3_instruction(c, 0x007a4930u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007a4930 MOVSD */
    s3_instruction(c, 0x007a4931u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007a4931 SUB ESP,0x10 */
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
    s3_instruction(c, 0x007a4934u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007a4934 MOV EDI,ESP */
    s3_instruction(c, 0x007a4936u, 6u, 0xfffffee0b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffee0u);  /* 007a4936 LEA ESI,dword ptr [EBP + -0x120] */
    s3_instruction(c, 0x007a493cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007a493c MOVSD */
    s3_instruction(c, 0x007a493du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007a493d MOVSD */
    s3_instruction(c, 0x007a493eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007a493e MOVSD */
    s3_instruction(c, 0x007a493fu, 2u, 0x206aull, 0x0ull);
    {   /* 007a493f PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4941u, 1u, 0x53ull, 0x0ull);
    {   /* 007a4941 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4942u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007a4942 MOVSD */
    s3_instruction(c, 0x007a4943u, 6u, 0x11090ffull, 0x0ull);
    {   /* 007a4943 CALL dword ptr [EAX + 0x110] */
        uint32_t t_ = rd32((c->r[0] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x7a4949u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007a4949u);
    s3_instruction(c, 0x007a4949u, 2u, 0xff33ull, 0x0ull);
    {   /* 007a4949 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a494bu, 2u, 0xc73bull, 0x0ull);
    {   /* 007a494b CMP EAX,EDI */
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
    s3_instruction(c, 0x007a494du, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007a495b; }  /* 007a494d JGE 0x7a495b */
    s3_instruction(c, 0x007a494fu, 5u, 0xbd835868ull, 0x0ull);
    {   /* 007a494f PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4954u, 1u, 0x53ull, 0x0ull);
    {   /* 007a4954 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4955u, 1u, 0x50ull, 0x0ull);
    {   /* 007a4955 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4956u, 5u, 0x2bb497e8ull, 0x0ull);
    {   /* 007a4956 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a495bu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007a495bu);
L_007a495b: ;
    s3_instruction(c, 0x007a495bu, 6u, 0xfffffee0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffee0u);  /* 007a495b LEA EAX,dword ptr [EBP + -0x120] */
    s3_instruction(c, 0x007a4961u, 1u, 0x50ull, 0x0ull);
    {   /* 007a4961 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4962u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 007a4962 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x007a4966u, 5u, 0xffc5dfb2e8ull, 0x0ull);
    {   /* 007a4966 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7a496bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007a496bu);
    s3_instruction(c, 0x007a496bu, 2u, 0xc73bull, 0x0ull);
    {   /* 007a496b CMP EAX,EDI */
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
    s3_instruction(c, 0x007a496du, 1u, 0x59ull, 0x0ull);
    {   /* 007a496d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a496eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007a4976; }  /* 007a496e JGE 0x7a4976 */
    s3_instruction(c, 0x007a4970u, 1u, 0x50ull, 0x0ull);
    {   /* 007a4970 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4971u, 5u, 0x2bb46ee8ull, 0x0ull);
    {   /* 007a4971 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4976u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007a4976u);
L_007a4976: ;
    s3_instruction(c, 0x007a4976u, 6u, 0xffffff20858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff20u);  /* 007a4976 LEA EAX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x007a497cu, 1u, 0x50ull, 0x0ull);
    {   /* 007a497c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a497du, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 007a497d MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x007a4981u, 5u, 0xffc5df97e8ull, 0x0ull);
    {   /* 007a4981 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4986u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007a4986u);
    s3_instruction(c, 0x007a4986u, 2u, 0xc73bull, 0x0ull);
    {   /* 007a4986 CMP EAX,EDI */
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
    s3_instruction(c, 0x007a4988u, 1u, 0x59ull, 0x0ull);
    {   /* 007a4988 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a4989u, 2u, 0x137dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007a499e; }  /* 007a4989 JGE 0x7a499e */
    s3_instruction(c, 0x007a498bu, 1u, 0x50ull, 0x0ull);
    {   /* 007a498b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a498cu, 5u, 0x2bb453e8ull, 0x0ull);
    {   /* 007a498c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4991u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007a4991u);
    s3_instruction(c, 0x007a4991u, 2u, 0xbebull, 0x0ull);
    goto L_007a499e;  /* 007a4991 JMP 0x7a499e */
L_007a4993: ;
    s3_instruction(c, 0x007a4993u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 007a4993 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007a4996u, 1u, 0x57ull, 0x0ull);
    {   /* 007a4996 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4997u, 5u, 0xffc83d76e8ull, 0x0ull);
    {   /* 007a4997 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a499cu);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x007a499cu);
    s3_instruction(c, 0x007a499cu, 2u, 0xff33ull, 0x0ull);
    {   /* 007a499c XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007a499e: ;
    s3_instruction(c, 0x007a499eu, 1u, 0x57ull, 0x0ull);
    {   /* 007a499e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a499fu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007a499f LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007a49a2u, 5u, 0xffc6fb77e8ull, 0x0ull);
    {   /* 007a49a2 CALL 0x41451e */
        c->r[4] -= 4; wr32(c->r[4], 0x7a49a7u);
        recomp_call(c, 0x41451eu);
    }
    s3_verify_return(c, 0x007a49a7u);
    s3_instruction(c, 0x007a49a7u, 2u, 0xc084ull, 0x0ull);
    {   /* 007a49a7 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a49a9u, 6u, 0x132850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007a4ae1; }  /* 007a49a9 JNE 0x7a4ae1 */
    s3_instruction(c, 0x007a49afu, 1u, 0x57ull, 0x0ull);
    {   /* 007a49af PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a49b0u, 1u, 0x51ull, 0x0ull);
    {   /* 007a49b0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a49b1u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007a49b1 MOV EAX,ESP */
    s3_instruction(c, 0x007a49b3u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 007a49b3 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x007a49b6u, 5u, 0xaf268ull, 0x0ull);
    {   /* 007a49b6 PUSH 0xaf2 */
        uint32_t v_ = 0xaf2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a49bbu, 1u, 0x50ull, 0x0ull);
    {   /* 007a49bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a49bcu, 5u, 0xffff9e44e8ull, 0x0ull);
    {   /* 007a49bc CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a49c1u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007a49c1u);
    s3_instruction(c, 0x007a49c1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007a49c1 MOV ECX,EAX */
    s3_instruction(c, 0x007a49c3u, 5u, 0xffc618cae8ull, 0x0ull);
    {   /* 007a49c3 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a49c8u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007a49c8u);
    s3_instruction(c, 0x007a49c8u, 6u, 0xfffffec0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffec0u);  /* 007a49c8 LEA EAX,dword ptr [EBP + -0x140] */
    s3_instruction(c, 0x007a49ceu, 1u, 0x50ull, 0x0ull);
    {   /* 007a49ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a49cfu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007a49cf LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007a49d2u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 007a49d2 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x007a49d6u, 5u, 0xffc5dc60e8ull, 0x0ull);
    {   /* 007a49d6 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x7a49dbu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x007a49dbu);
    s3_instruction(c, 0x007a49dbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007a49db MOV ECX,EAX */
    s3_instruction(c, 0x007a49ddu, 5u, 0xffc5ef53e8ull, 0x0ull);
    {   /* 007a49dd CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a49e2u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x007a49e2u);
    s3_instruction(c, 0x007a49e2u, 1u, 0x50ull, 0x0ull);
    {   /* 007a49e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a49e3u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 007a49e3 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x007a49e7u, 5u, 0xffc70354e8ull, 0x0ull);
    {   /* 007a49e7 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a49ecu);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x007a49ecu);
    s3_instruction(c, 0x007a49ecu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 007a49ec MOV ESI,EAX */
    s3_instruction(c, 0x007a49eeu, 6u, 0xfffffec0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffec0u);  /* 007a49ee LEA EAX,dword ptr [EBP + -0x140] */
    s3_instruction(c, 0x007a49f4u, 2u, 0xf73bull, 0x0ull);
    {   /* 007a49f4 CMP ESI,EDI */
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
    s3_instruction(c, 0x007a49f6u, 1u, 0x50ull, 0x0ull);
    {   /* 007a49f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a49f7u, 3u, 0xc3950full, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 007a49f7 SETNE BL */
    s3_instruction(c, 0x007a49fau, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 007a49fa MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x007a49feu, 5u, 0xffc5df1ae8ull, 0x0ull);
    {   /* 007a49fe CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4a03u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007a4a03u);
    s3_instruction(c, 0x007a4a03u, 3u, 0xcc483ull, 0x0ull);
    {   /* 007a4a03 ADD ESP,0xc */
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
    s3_instruction(c, 0x007a4a06u, 2u, 0xc73bull, 0x0ull);
    {   /* 007a4a06 CMP EAX,EDI */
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
    s3_instruction(c, 0x007a4a08u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007a4a10; }  /* 007a4a08 JGE 0x7a4a10 */
    s3_instruction(c, 0x007a4a0au, 1u, 0x50ull, 0x0ull);
    {   /* 007a4a0a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4a0bu, 5u, 0x2bb3d4e8ull, 0x0ull);
    {   /* 007a4a0b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4a10u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007a4a10u);
L_007a4a10: ;
    s3_instruction(c, 0x007a4a10u, 2u, 0xdb84ull, 0x0ull);
    {   /* 007a4a10 TEST BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a4a12u, 6u, 0xc9840full, 0x0ull);
    if (c->eflags_zf) { goto L_007a4ae1; }  /* 007a4a12 JE 0x7a4ae1 */
    s3_instruction(c, 0x007a4a18u, 3u, 0xdc7d39ull, 0x0ull);
    {   /* 007a4a18 CMP dword ptr [EBP + -0x24],EDI */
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
    s3_instruction(c, 0x007a4a1bu, 2u, 0x36aull, 0x0ull);
    {   /* 007a4a1b PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4a1du, 2u, 0x5474ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a4a73; }  /* 007a4a1d JE 0x7a4a73 */
    s3_instruction(c, 0x007a4a1fu, 1u, 0x56ull, 0x0ull);
    {   /* 007a4a1f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4a20u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 007a4a20 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x007a4a23u, 5u, 0xffc5e583e8ull, 0x0ull);
    {   /* 007a4a23 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4a28u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x007a4a28u);
    s3_instruction(c, 0x007a4a28u, 3u, 0xf07d39ull, 0x0ull);
    {   /* 007a4a28 CMP dword ptr [EBP + -0x10],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x007a4a2bu, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 007a4a2b MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x007a4a2fu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007a4a3b; }  /* 007a4a2f JNE 0x7a4a3b */
    s3_instruction(c, 0x007a4a31u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007a4a31 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4a36u, 5u, 0x2bb3a9e8ull, 0x0ull);
    {   /* 007a4a36 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4a3bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007a4a3bu);
L_007a4a3b: ;
    s3_instruction(c, 0x007a4a3bu, 3u, 0xf05d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff0u));  /* 007a4a3b MOV EBX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007a4a3eu, 2u, 0xeed9ull, 0x0ull);
    fpush(c, 0.0);  /* 007a4a3e FLDZ */
    s3_instruction(c, 0x007a4a40u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 007a4a40 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x007a4a42u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007a4a42 SUB ESP,0x10 */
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
    s3_instruction(c, 0x007a4a45u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007a4a45 MOV EDI,ESP */
    s3_instruction(c, 0x007a4a47u, 3u, 0x90758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff90u);  /* 007a4a47 LEA ESI,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x007a4a4au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007a4a4a MOVSD */
    s3_instruction(c, 0x007a4a4bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007a4a4b MOVSD */
    s3_instruction(c, 0x007a4a4cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007a4a4c MOVSD */
    s3_instruction(c, 0x007a4a4du, 1u, 0x51ull, 0x0ull);
    {   /* 007a4a4d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4a4eu, 1u, 0x51ull, 0x0ull);
    {   /* 007a4a4e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4a4fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007a4a4f MOVSD */
    s3_instruction(c, 0x007a4a50u, 3u, 0x241cddull, 0x0ull);
    {   /* 007a4a50 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x007a4a53u, 1u, 0x53ull, 0x0ull);
    {   /* 007a4a53 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4a54u, 6u, 0xa090ffull, 0x0ull);
    {   /* 007a4a54 CALL dword ptr [EAX + 0xa0] */
        uint32_t t_ = rd32((c->r[0] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x7a4a5au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007a4a5au);
    s3_instruction(c, 0x007a4a5au, 2u, 0xc085ull, 0x0ull);
    {   /* 007a4a5a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a4a5cu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007a4a6a; }  /* 007a4a5c JGE 0x7a4a6a */
    s3_instruction(c, 0x007a4a5eu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 007a4a5e PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4a63u, 1u, 0x53ull, 0x0ull);
    {   /* 007a4a63 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4a64u, 1u, 0x50ull, 0x0ull);
    {   /* 007a4a64 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4a65u, 5u, 0x2bb388e8ull, 0x0ull);
    {   /* 007a4a65 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4a6au);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007a4a6au);
L_007a4a6a: ;
    s3_instruction(c, 0x007a4a6au, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 007a4a6a MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x007a4a6eu, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 007a4a6e LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x007a4a71u, 2u, 0x5debull, 0x0ull);
    goto L_007a4ad0;  /* 007a4a71 JMP 0x7a4ad0 */
L_007a4a73: ;
    s3_instruction(c, 0x007a4a73u, 2u, 0xdef7ull, 0x0ull);
    {   /* 007a4a73 NEG ESI */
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
    s3_instruction(c, 0x007a4a75u, 1u, 0x56ull, 0x0ull);
    {   /* 007a4a75 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4a76u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 007a4a76 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x007a4a7cu, 5u, 0xffc5e52ae8ull, 0x0ull);
    {   /* 007a4a7c CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4a81u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x007a4a81u);
    s3_instruction(c, 0x007a4a81u, 3u, 0xf07d39ull, 0x0ull);
    {   /* 007a4a81 CMP dword ptr [EBP + -0x10],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x007a4a84u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 007a4a84 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x007a4a88u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007a4a94; }  /* 007a4a88 JNE 0x7a4a94 */
    s3_instruction(c, 0x007a4a8au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007a4a8a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4a8fu, 5u, 0x2bb350e8ull, 0x0ull);
    {   /* 007a4a8f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4a94u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007a4a94u);
L_007a4a94: ;
    s3_instruction(c, 0x007a4a94u, 3u, 0xf05d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff0u));  /* 007a4a94 MOV EBX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007a4a97u, 2u, 0xeed9ull, 0x0ull);
    fpush(c, 0.0);  /* 007a4a97 FLDZ */
    s3_instruction(c, 0x007a4a99u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 007a4a99 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x007a4a9bu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007a4a9b SUB ESP,0x10 */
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
    s3_instruction(c, 0x007a4a9eu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007a4a9e MOV EDI,ESP */
    s3_instruction(c, 0x007a4aa0u, 6u, 0xffffff70b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff70u);  /* 007a4aa0 LEA ESI,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x007a4aa6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007a4aa6 MOVSD */
    s3_instruction(c, 0x007a4aa7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007a4aa7 MOVSD */
    s3_instruction(c, 0x007a4aa8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007a4aa8 MOVSD */
    s3_instruction(c, 0x007a4aa9u, 1u, 0x51ull, 0x0ull);
    {   /* 007a4aa9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4aaau, 1u, 0x51ull, 0x0ull);
    {   /* 007a4aaa PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4aabu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007a4aab MOVSD */
    s3_instruction(c, 0x007a4aacu, 3u, 0x241cddull, 0x0ull);
    {   /* 007a4aac FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x007a4aafu, 1u, 0x53ull, 0x0ull);
    {   /* 007a4aaf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4ab0u, 6u, 0xa090ffull, 0x0ull);
    {   /* 007a4ab0 CALL dword ptr [EAX + 0xa0] */
        uint32_t t_ = rd32((c->r[0] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x7a4ab6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007a4ab6u);
    s3_instruction(c, 0x007a4ab6u, 2u, 0xc085ull, 0x0ull);
    {   /* 007a4ab6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a4ab8u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007a4ac6; }  /* 007a4ab8 JGE 0x7a4ac6 */
    s3_instruction(c, 0x007a4abau, 5u, 0xbd834868ull, 0x0ull);
    {   /* 007a4aba PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4abfu, 1u, 0x53ull, 0x0ull);
    {   /* 007a4abf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4ac0u, 1u, 0x50ull, 0x0ull);
    {   /* 007a4ac0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4ac1u, 5u, 0x2bb32ce8ull, 0x0ull);
    {   /* 007a4ac1 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4ac6u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007a4ac6u);
L_007a4ac6: ;
    s3_instruction(c, 0x007a4ac6u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 007a4ac6 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x007a4acau, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 007a4aca LEA EAX,dword ptr [EBP + -0x90] */
L_007a4ad0: ;
    s3_instruction(c, 0x007a4ad0u, 1u, 0x50ull, 0x0ull);
    {   /* 007a4ad0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4ad1u, 5u, 0xffc5de47e8ull, 0x0ull);
    {   /* 007a4ad1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4ad6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007a4ad6u);
    s3_instruction(c, 0x007a4ad6u, 2u, 0xc085ull, 0x0ull);
    {   /* 007a4ad6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a4ad8u, 1u, 0x59ull, 0x0ull);
    {   /* 007a4ad8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a4ad9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007a4ae1; }  /* 007a4ad9 JGE 0x7a4ae1 */
    s3_instruction(c, 0x007a4adbu, 1u, 0x50ull, 0x0ull);
    {   /* 007a4adb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4adcu, 5u, 0x2bb303e8ull, 0x0ull);
    {   /* 007a4adc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4ae1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007a4ae1u);
L_007a4ae1: ;
    s3_instruction(c, 0x007a4ae1u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007a4ae1 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007a4ae4u, 5u, 0xffc5dd00e8ull, 0x0ull);
    {   /* 007a4ae4 CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4ae9u);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x007a4ae9u);
    s3_instruction(c, 0x007a4ae9u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007a4ae9 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a4aedu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007a4aed LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007a4af0u, 5u, 0xffc70ba9e8ull, 0x0ull);
    {   /* 007a4af0 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4af5u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x007a4af5u);
    s3_instruction(c, 0x007a4af5u, 5u, 0x22de9ull, 0x0ull);
    goto L_007a4d27;  /* 007a4af5 JMP 0x7a4d27 */
L_007a4afa: ;
    s3_instruction(c, 0x007a4afau, 3u, 0x8452bull, 0x0ull);
    {   /* 007a4afa SUB EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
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
    s3_instruction(c, 0x007a4afdu, 5u, 0xc83dull, 0x0ull);
    {   /* 007a4afd CMP EAX,0xc8 */
        uint32_t a_ = c->r[0], b_ = 0xc8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a4b02u, 6u, 0x21f8f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_007a4d27; }  /* 007a4b02 JG 0x7a4d27 */
    s3_instruction(c, 0x007a4b08u, 3u, 0xe0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe0u));  /* 007a4b08 MOV ESI,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007a4b0bu, 2u, 0xff33ull, 0x0ull);
    {   /* 007a4b0b XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a4b0du, 2u, 0x3e39ull, 0x0ull);
    {   /* 007a4b0d CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x007a4b0fu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007a4b1b; }  /* 007a4b0f JNE 0x7a4b1b */
    s3_instruction(c, 0x007a4b11u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007a4b11 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4b16u, 5u, 0x2bb2c9e8ull, 0x0ull);
    {   /* 007a4b16 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4b1bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007a4b1bu);
L_007a4b1b: ;
    s3_instruction(c, 0x007a4b1bu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 007a4b1b MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x007a4b1du, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 007a4b1d LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007a4b20u, 1u, 0x50ull, 0x0ull);
    {   /* 007a4b20 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4b21u, 5u, 0xffc6f8a0e8ull, 0x0ull);
    {   /* 007a4b21 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4b26u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x007a4b26u);
    s3_instruction(c, 0x007a4b26u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 007a4b26 MOV ESI,EAX */
    s3_instruction(c, 0x007a4b28u, 2u, 0x3e39ull, 0x0ull);
    {   /* 007a4b28 CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x007a4b2au, 7u, 0x16fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x16u));  /* 007a4b2a MOV dword ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x007a4b31u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007a4b3d; }  /* 007a4b31 JNE 0x7a4b3d */
    s3_instruction(c, 0x007a4b33u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007a4b33 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4b38u, 5u, 0x2bb2a7e8ull, 0x0ull);
    {   /* 007a4b38 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4b3du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007a4b3du);
L_007a4b3d: ;
    s3_instruction(c, 0x007a4b3du, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 007a4b3d MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x007a4b3fu, 6u, 0xfffffeb0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeb0u);  /* 007a4b3f LEA EAX,dword ptr [EBP + -0x150] */
    s3_instruction(c, 0x007a4b45u, 1u, 0x50ull, 0x0ull);
    {   /* 007a4b45 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4b46u, 5u, 0xffc9cf56e8ull, 0x0ull);
    {   /* 007a4b46 CALL 0x441aa1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4b4bu);
        recomp_call(c, 0x441aa1u);
    }
    s3_verify_return(c, 0x007a4b4bu);
    s3_instruction(c, 0x007a4b4bu, 1u, 0x57ull, 0x0ull);
    {   /* 007a4b4b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4b4cu, 1u, 0x57ull, 0x0ull);
    {   /* 007a4b4c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4b4du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007a4b4d MOV ECX,EAX */
    s3_instruction(c, 0x007a4b4fu, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 007a4b4f MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x007a4b53u, 5u, 0xffc5e75ae8ull, 0x0ull);
    {   /* 007a4b53 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4b58u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x007a4b58u);
    s3_instruction(c, 0x007a4b58u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007a4b58 NEG EAX */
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
    s3_instruction(c, 0x007a4b5au, 2u, 0xc01aull, 0x0ull);
    {   /* 007a4b5a SBB AL,AL */
        uint32_t a_ = (uint8_t)c->r[0], b_ = (uint8_t)c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a4b5cu, 2u, 0xc0feull, 0x0ull);
    {   /* 007a4b5c INC AL */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a4b5eu, 3u, 0xeb4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffebu), (uint8_t)((uint8_t)c->r[0]));  /* 007a4b5e MOV byte ptr [EBP + -0x15],AL */
    s3_instruction(c, 0x007a4b61u, 6u, 0xfffffeb0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeb0u);  /* 007a4b61 LEA EAX,dword ptr [EBP + -0x150] */
    s3_instruction(c, 0x007a4b67u, 1u, 0x50ull, 0x0ull);
    {   /* 007a4b67 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4b68u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 007a4b68 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x007a4b6cu, 5u, 0xffc5ddace8ull, 0x0ull);
    {   /* 007a4b6c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4b71u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007a4b71u);
    s3_instruction(c, 0x007a4b71u, 2u, 0xc73bull, 0x0ull);
    {   /* 007a4b71 CMP EAX,EDI */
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
    s3_instruction(c, 0x007a4b73u, 1u, 0x59ull, 0x0ull);
    {   /* 007a4b73 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a4b74u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007a4b7c; }  /* 007a4b74 JGE 0x7a4b7c */
    s3_instruction(c, 0x007a4b76u, 1u, 0x50ull, 0x0ull);
    {   /* 007a4b76 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4b77u, 5u, 0x2bb268e8ull, 0x0ull);
    {   /* 007a4b77 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4b7cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007a4b7cu);
L_007a4b7c: ;
    s3_instruction(c, 0x007a4b7cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007a4b7c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a4b80u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 007a4b80 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007a4b83u, 5u, 0xffc70b16e8ull, 0x0ull);
    {   /* 007a4b83 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4b88u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x007a4b88u);
    s3_instruction(c, 0x007a4b88u, 4u, 0xeb7d80ull, 0x0ull);
    {   /* 007a4b88 CMP byte ptr [EBP + -0x15],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffebu);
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
    s3_instruction(c, 0x007a4b8cu, 6u, 0x195840full, 0x0ull);
    if (c->eflags_zf) { goto L_007a4d27; }  /* 007a4b8c JE 0x7a4d27 */
    s3_instruction(c, 0x007a4b92u, 2u, 0xff33ull, 0x0ull);
    {   /* 007a4b92 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a4b94u, 3u, 0xd47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[7]));  /* 007a4b94 MOV dword ptr [EBP + -0x2c],EDI */
    s3_instruction(c, 0x007a4b97u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 007a4b97 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x007a4b9au, 5u, 0x3be68ull, 0x0ull);
    {   /* 007a4b9a PUSH 0x3be */
        uint32_t v_ = 0x3beu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4b9fu, 1u, 0x50ull, 0x0ull);
    {   /* 007a4b9f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4ba0u, 7u, 0x18fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x18u));  /* 007a4ba0 MOV dword ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x007a4ba7u, 5u, 0xffff9c59e8ull, 0x0ull);
    {   /* 007a4ba7 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4bacu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007a4bacu);
    s3_instruction(c, 0x007a4bacu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007a4bac MOV ECX,EAX */
    s3_instruction(c, 0x007a4baeu, 5u, 0xffc616c3e8ull, 0x0ull);
    {   /* 007a4bae CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4bb3u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007a4bb3u);
    s3_instruction(c, 0x007a4bb3u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007a4bb3 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007a4bb5u, 1u, 0x57ull, 0x0ull);
    {   /* 007a4bb5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4bb6u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 007a4bb6 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007a4bb9u, 1u, 0x51ull, 0x0ull);
    {   /* 007a4bb9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4bbau, 1u, 0x50ull, 0x0ull);
    {   /* 007a4bba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4bbbu, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 007a4bbb MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x007a4bbfu, 5u, 0xffca337ce8ull, 0x0ull);
    {   /* 007a4bbf CALL 0x447f40 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4bc4u);
        recomp_call(c, 0x447f40u);
    }
    s3_verify_return(c, 0x007a4bc4u);
    s3_instruction(c, 0x007a4bc4u, 3u, 0xcc483ull, 0x0ull);
    {   /* 007a4bc4 ADD ESP,0xc */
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
    s3_instruction(c, 0x007a4bc7u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 007a4bc7 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x007a4bcau, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 007a4bca MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x007a4bceu, 5u, 0xffc5da8be8ull, 0x0ull);
    {   /* 007a4bce CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4bd3u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007a4bd3u);
    s3_instruction(c, 0x007a4bd3u, 2u, 0x16aull, 0x0ull);
    {   /* 007a4bd3 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4bd5u, 3u, 0xd475ffull, 0x0ull);
    {   /* 007a4bd5 PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4bd8u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 007a4bd8 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x007a4bdeu, 5u, 0xffc6c3fce8ull, 0x0ull);
    {   /* 007a4bde CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4be3u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x007a4be3u);
    s3_instruction(c, 0x007a4be3u, 3u, 0xe0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe0u));  /* 007a4be3 MOV ESI,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007a4be6u, 2u, 0x3e39ull, 0x0ull);
    {   /* 007a4be6 CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x007a4be8u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 007a4be8 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x007a4becu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007a4bf8; }  /* 007a4bec JNE 0x7a4bf8 */
    s3_instruction(c, 0x007a4beeu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007a4bee PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4bf3u, 5u, 0x2bb1ece8ull, 0x0ull);
    {   /* 007a4bf3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4bf8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007a4bf8u);
L_007a4bf8: ;
    s3_instruction(c, 0x007a4bf8u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 007a4bf8 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x007a4bfau, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 007a4bfa LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007a4bfdu, 1u, 0x50ull, 0x0ull);
    {   /* 007a4bfd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4bfeu, 5u, 0xffc6f7c3e8ull, 0x0ull);
    {   /* 007a4bfe CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4c03u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x007a4c03u);
    s3_instruction(c, 0x007a4c03u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 007a4c03 MOV ESI,EAX */
    s3_instruction(c, 0x007a4c05u, 2u, 0x3e39ull, 0x0ull);
    {   /* 007a4c05 CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x007a4c07u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 007a4c07 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x007a4c0bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007a4c17; }  /* 007a4c0b JNE 0x7a4c17 */
    s3_instruction(c, 0x007a4c0du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007a4c0d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4c12u, 5u, 0x2bb1cde8ull, 0x0ull);
    {   /* 007a4c12 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4c17u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007a4c17u);
L_007a4c17: ;
    s3_instruction(c, 0x007a4c17u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007a4c17 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007a4c19u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007a4c19 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007a4c1bu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007a4c1b SUB ESP,0x10 */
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
    s3_instruction(c, 0x007a4c1eu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007a4c1e MOV EDI,ESP */
    s3_instruction(c, 0x007a4c20u, 6u, 0xffffff50b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff50u);  /* 007a4c20 LEA ESI,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x007a4c26u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007a4c26 MOVSD */
    s3_instruction(c, 0x007a4c27u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007a4c27 MOVSD */
    s3_instruction(c, 0x007a4c28u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007a4c28 MOVSD */
    s3_instruction(c, 0x007a4c29u, 1u, 0x50ull, 0x0ull);
    {   /* 007a4c29 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4c2au, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 007a4c2a MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x007a4c2du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007a4c2d MOVSD */
    s3_instruction(c, 0x007a4c2eu, 3u, 0x6451ffull, 0x0ull);
    {   /* 007a4c2e CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x7a4c31u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007a4c31u);
    s3_instruction(c, 0x007a4c31u, 2u, 0xc085ull, 0x0ull);
    {   /* 007a4c31 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a4c33u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007a4c43; }  /* 007a4c33 JGE 0x7a4c43 */
    s3_instruction(c, 0x007a4c35u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 007a4c35 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4c3au, 3u, 0xec75ffull, 0x0ull);
    {   /* 007a4c3a PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4c3du, 1u, 0x50ull, 0x0ull);
    {   /* 007a4c3d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4c3eu, 5u, 0x2bb1afe8ull, 0x0ull);
    {   /* 007a4c3e CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4c43u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007a4c43u);
L_007a4c43: ;
    s3_instruction(c, 0x007a4c43u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 007a4c43 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007a4c46u, 5u, 0xffc70a53e8ull, 0x0ull);
    {   /* 007a4c46 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4c4bu);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x007a4c4bu);
    s3_instruction(c, 0x007a4c4bu, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 007a4c4b LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x007a4c51u, 1u, 0x50ull, 0x0ull);
    {   /* 007a4c51 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4c52u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 007a4c52 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x007a4c56u, 5u, 0xffc5dcc2e8ull, 0x0ull);
    {   /* 007a4c56 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4c5bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007a4c5bu);
    s3_instruction(c, 0x007a4c5bu, 2u, 0xc085ull, 0x0ull);
    {   /* 007a4c5b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a4c5du, 1u, 0x59ull, 0x0ull);
    {   /* 007a4c5d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a4c5eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007a4c66; }  /* 007a4c5e JGE 0x7a4c66 */
    s3_instruction(c, 0x007a4c60u, 1u, 0x50ull, 0x0ull);
    {   /* 007a4c60 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4c61u, 5u, 0x2bb17ee8ull, 0x0ull);
    {   /* 007a4c61 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4c66u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007a4c66u);
L_007a4c66: ;
    s3_instruction(c, 0x007a4c66u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 007a4c66 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4c6bu, 6u, 0xffffff108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff10u);  /* 007a4c6b LEA ECX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x007a4c71u, 5u, 0xffc5e30fe8ull, 0x0ull);
    {   /* 007a4c71 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4c76u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007a4c76u);
    s3_instruction(c, 0x007a4c76u, 3u, 0x45b8bull, 0x0ull);
    c->r[3] = rd32((c->r[3] + 0x4u));  /* 007a4c76 MOV EBX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x007a4c79u, 2u, 0x36aull, 0x0ull);
    {   /* 007a4c79 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4c7bu, 1u, 0x53ull, 0x0ull);
    {   /* 007a4c7b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4c7cu, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 007a4c7c LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x007a4c82u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 007a4c82 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x007a4c86u, 5u, 0xffc5e320e8ull, 0x0ull);
    {   /* 007a4c86 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4c8bu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x007a4c8bu);
    s3_instruction(c, 0x007a4c8bu, 4u, 0xd47d83ull, 0x0ull);
    {   /* 007a4c8b CMP dword ptr [EBP + -0x2c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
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
    s3_instruction(c, 0x007a4c8fu, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 007a4c8f MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x007a4c93u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007a4c9f; }  /* 007a4c93 JNE 0x7a4c9f */
    s3_instruction(c, 0x007a4c95u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007a4c95 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4c9au, 5u, 0x2bb145e8ull, 0x0ull);
    {   /* 007a4c9a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4c9fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007a4c9fu);
L_007a4c9f: ;
    s3_instruction(c, 0x007a4c9fu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007a4c9f SUB ESP,0x10 */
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
    s3_instruction(c, 0x007a4ca2u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007a4ca2 MOV EDI,ESP */
    s3_instruction(c, 0x007a4ca4u, 3u, 0xd45d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffd4u));  /* 007a4ca4 MOV EBX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007a4ca7u, 6u, 0xffffff10b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff10u);  /* 007a4ca7 LEA ESI,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x007a4cadu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007a4cad MOVSD */
    s3_instruction(c, 0x007a4caeu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007a4cae MOVSD */
    s3_instruction(c, 0x007a4cafu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 007a4caf MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x007a4cb1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007a4cb1 MOVSD */
    s3_instruction(c, 0x007a4cb2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007a4cb2 MOVSD */
    s3_instruction(c, 0x007a4cb3u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007a4cb3 SUB ESP,0x10 */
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
    s3_instruction(c, 0x007a4cb6u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007a4cb6 MOV EDI,ESP */
    s3_instruction(c, 0x007a4cb8u, 6u, 0xffffff30b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff30u);  /* 007a4cb8 LEA ESI,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x007a4cbeu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007a4cbe MOVSD */
    s3_instruction(c, 0x007a4cbfu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007a4cbf MOVSD */
    s3_instruction(c, 0x007a4cc0u, 2u, 0x6aull, 0x0ull);
    {   /* 007a4cc0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4cc2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007a4cc2 MOVSD */
    s3_instruction(c, 0x007a4cc3u, 5u, 0xffffff0168ull, 0x0ull);
    {   /* 007a4cc3 PUSH 0xffffff01 */
        uint32_t v_ = 0xffffff01u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4cc8u, 1u, 0x53ull, 0x0ull);
    {   /* 007a4cc8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4cc9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007a4cc9 MOVSD */
    s3_instruction(c, 0x007a4ccau, 6u, 0x9090ffull, 0x0ull);
    {   /* 007a4cca CALL dword ptr [EAX + 0x90] */
        uint32_t t_ = rd32((c->r[0] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x7a4cd0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007a4cd0u);
    s3_instruction(c, 0x007a4cd0u, 2u, 0xc085ull, 0x0ull);
    {   /* 007a4cd0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a4cd2u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007a4ce0; }  /* 007a4cd2 JGE 0x7a4ce0 */
    s3_instruction(c, 0x007a4cd4u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 007a4cd4 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4cd9u, 1u, 0x53ull, 0x0ull);
    {   /* 007a4cd9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4cdau, 1u, 0x50ull, 0x0ull);
    {   /* 007a4cda PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4cdbu, 5u, 0x2bb112e8ull, 0x0ull);
    {   /* 007a4cdb CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4ce0u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007a4ce0u);
L_007a4ce0: ;
    s3_instruction(c, 0x007a4ce0u, 6u, 0xffffff30858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff30u);  /* 007a4ce0 LEA EAX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x007a4ce6u, 1u, 0x50ull, 0x0ull);
    {   /* 007a4ce6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4ce7u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 007a4ce7 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x007a4cebu, 5u, 0xffc5dc2de8ull, 0x0ull);
    {   /* 007a4ceb CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4cf0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007a4cf0u);
    s3_instruction(c, 0x007a4cf0u, 2u, 0xc085ull, 0x0ull);
    {   /* 007a4cf0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a4cf2u, 1u, 0x59ull, 0x0ull);
    {   /* 007a4cf2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a4cf3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007a4cfb; }  /* 007a4cf3 JGE 0x7a4cfb */
    s3_instruction(c, 0x007a4cf5u, 1u, 0x50ull, 0x0ull);
    {   /* 007a4cf5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4cf6u, 5u, 0x2bb0e9e8ull, 0x0ull);
    {   /* 007a4cf6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4cfbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007a4cfbu);
L_007a4cfb: ;
    s3_instruction(c, 0x007a4cfbu, 6u, 0xffffff10858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff10u);  /* 007a4cfb LEA EAX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x007a4d01u, 1u, 0x50ull, 0x0ull);
    {   /* 007a4d01 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4d02u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 007a4d02 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x007a4d06u, 5u, 0xffc5dc12e8ull, 0x0ull);
    {   /* 007a4d06 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4d0bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007a4d0bu);
    s3_instruction(c, 0x007a4d0bu, 2u, 0xc085ull, 0x0ull);
    {   /* 007a4d0b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a4d0du, 1u, 0x59ull, 0x0ull);
    {   /* 007a4d0d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a4d0eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007a4d16; }  /* 007a4d0e JGE 0x7a4d16 */
    s3_instruction(c, 0x007a4d10u, 1u, 0x50ull, 0x0ull);
    {   /* 007a4d10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4d11u, 5u, 0x2bb0cee8ull, 0x0ull);
    {   /* 007a4d11 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4d16u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007a4d16u);
L_007a4d16: ;
    s3_instruction(c, 0x007a4d16u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 007a4d16 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007a4d19u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007a4d19 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a4d1du, 2u, 0xc085ull, 0x0ull);
    {   /* 007a4d1d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a4d1fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a4d27; }  /* 007a4d1f JE 0x7a4d27 */
    s3_instruction(c, 0x007a4d21u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007a4d21 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007a4d23u, 1u, 0x50ull, 0x0ull);
    {   /* 007a4d23 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4d24u, 3u, 0x851ffull, 0x0ull);
    {   /* 007a4d24 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7a4d27u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007a4d27u);
L_007a4d27: ;
    s3_instruction(c, 0x007a4d27u, 4u, 0xc87d83ull, 0x0ull);
    {   /* 007a4d27 CMP dword ptr [EBP + -0x38],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffc8u);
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
    s3_instruction(c, 0x007a4d2bu, 6u, 0xfffff781850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_007a44b2; }  /* 007a4d2b JNE 0x7a44b2 */
L_007a4d31: ;
    s3_instruction(c, 0x007a4d31u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007a4d31 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007a4d34u, 1u, 0x5full, 0x0ull);
    {   /* 007a4d34 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007a4d35u, 1u, 0x5eull, 0x0ull);
    {   /* 007a4d35 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007a4d36u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007a4d36 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007a4d3du, 1u, 0x5bull, 0x0ull);
    {   /* 007a4d3d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007a4d3eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007a4d3e LEAVE */
    s3_instruction(c, 0x007a4d3fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007a4d3f RET 0x4 */
}
void fn_007a4d42(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007a4d42u, 5u, 0xab75aab8ull, 0x0ull);
    c->r[0] = 0xab75aau;  /* 007a4d42 MOV EAX,0xab75aa */
    s3_instruction(c, 0x007a4d47u, 5u, 0x2bbe4ce8ull, 0x0ull);
    {   /* 007a4d47 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4d4cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007a4d4cu);
    s3_instruction(c, 0x007a4d4cu, 6u, 0xa98ec81ull, 0x0ull);
    {   /* 007a4d4c SUB ESP,0xa98 */
        uint32_t a_ = c->r[4], b_ = 0xa98u;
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
    s3_instruction(c, 0x007a4d52u, 1u, 0x53ull, 0x0ull);
    {   /* 007a4d52 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4d53u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 007a4d53 MOV EBX,ECX */
    s3_instruction(c, 0x007a4d55u, 7u, 0x1000000c8bb83ull, 0x0ull);
    {   /* 007a4d55 CMP dword ptr [EBX + 0xc8],0x1 */
        uint32_t ad_ = (c->r[3] + 0xc8u);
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
    s3_instruction(c, 0x007a4d5cu, 1u, 0x56ull, 0x0ull);
    {   /* 007a4d5c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4d5du, 1u, 0x57ull, 0x0ull);
    {   /* 007a4d5d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4d5eu, 3u, 0xcc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[3]));  /* 007a4d5e MOV dword ptr [EBP + -0x34],EBX */
    s3_instruction(c, 0x007a4d61u, 6u, 0xcaf850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007a5a16; }  /* 007a4d61 JNE 0x7a5a16 */
    s3_instruction(c, 0x007a4d67u, 6u, 0xbe79183d8bull, 0x0ull);
    c->r[7] = rd32(0xbe7918u);  /* 007a4d67 MOV EDI,dword ptr [0xbe7918] */
    s3_instruction(c, 0x007a4d6du, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 007a4d6d LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x007a4d70u, 1u, 0x50ull, 0x0ull);
    {   /* 007a4d70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4d71u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007a4d71 MOV ECX,EDI */
    s3_instruction(c, 0x007a4d73u, 6u, 0xffffff78bd89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff78u), (uint32_t)(c->r[7]));  /* 007a4d73 MOV dword ptr [EBP + -0x88],EDI */
    s3_instruction(c, 0x007a4d79u, 5u, 0xffc80f8de8ull, 0x0ull);
    {   /* 007a4d79 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4d7eu);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x007a4d7eu);
    s3_instruction(c, 0x007a4d7eu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 007a4d7e MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007a4d81u, 2u, 0xf633ull, 0x0ull);
    {   /* 007a4d81 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a4d83u, 3u, 0xb07539ull, 0x0ull);
    {   /* 007a4d83 CMP dword ptr [EBP + -0x50],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffffb0u);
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
    s3_instruction(c, 0x007a4d86u, 3u, 0x844589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff84u), (uint32_t)(c->r[0]));  /* 007a4d86 MOV dword ptr [EBP + -0x7c],EAX */
    s3_instruction(c, 0x007a4d89u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a4d97; }  /* 007a4d89 JE 0x7a4d97 */
    s3_instruction(c, 0x007a4d8bu, 1u, 0x56ull, 0x0ull);
    {   /* 007a4d8b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4d8cu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 007a4d8c LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x007a4d8fu, 5u, 0xffc83eb0e8ull, 0x0ull);
    {   /* 007a4d8f CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4d94u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x007a4d94u);
    s3_instruction(c, 0x007a4d94u, 3u, 0xb07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[6]));  /* 007a4d94 MOV dword ptr [EBP + -0x50],ESI */
L_007a4d97: ;
    s3_instruction(c, 0x007a4d97u, 2u, 0x46aull, 0x0ull);
    {   /* 007a4d97 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4d99u, 6u, 0x2134c781ull, 0x0ull);
    {   /* 007a4d99 ADD EDI,0x2134 */
        uint32_t a_ = c->r[7], b_ = 0x2134u;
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
    s3_instruction(c, 0x007a4d9fu, 10u, 0xa6a2000000b4bb81ull, 0x4full);
    {   /* 007a4d9f CMP dword ptr [EBX + 0xb4],0x4fa6a2 */
        uint32_t ad_ = (c->r[3] + 0xb4u);
        uint32_t a_ = rd32(ad_), b_ = 0x4fa6a2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a4da9u, 1u, 0x5eull, 0x0ull);
    {   /* 007a4da9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007a4daau, 3u, 0xb47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[6]));  /* 007a4daa MOV dword ptr [EBP + -0x4c],ESI */
    s3_instruction(c, 0x007a4dadu, 2u, 0x1475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007a4dc3; }  /* 007a4dad JNE 0x7a4dc3 */
    s3_instruction(c, 0x007a4dafu, 5u, 0xbedd38b9ull, 0x0ull);
    c->r[1] = 0xbedd38u;  /* 007a4daf MOV ECX,0xbedd38 */
    s3_instruction(c, 0x007a4db4u, 5u, 0xffc71833e8ull, 0x0ull);
    {   /* 007a4db4 CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4db9u);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x007a4db9u);
    s3_instruction(c, 0x007a4db9u, 2u, 0xd0f7ull, 0x0ull);
    c->r[0] = ~c->r[0];  /* 007a4db9 NOT EAX */
    s3_instruction(c, 0x007a4dbbu, 3u, 0x1e083ull, 0x0ull);
    {   /* 007a4dbb AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a4dbeu, 2u, 0xc60bull, 0x0ull);
    {   /* 007a4dbe OR EAX,ESI */
        uint32_t r_ = (c->r[0] | c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a4dc0u, 3u, 0xb44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[0]));  /* 007a4dc0 MOV dword ptr [EBP + -0x4c],EAX */
L_007a4dc3: ;
    s3_instruction(c, 0x007a4dc3u, 6u, 0xb4b3ffull, 0x0ull);
    {   /* 007a4dc3 PUSH dword ptr [EBX + 0xb4] */
        uint32_t v_ = rd32((c->r[3] + 0xb4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4dc9u, 5u, 0xfffc1844e8ull, 0x0ull);
    {   /* 007a4dc9 CALL 0x766612 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4dceu);
        recomp_call(c, 0x766612u);
    }
    s3_verify_return(c, 0x007a4dceu);
    s3_instruction(c, 0x007a4dceu, 2u, 0xc085ull, 0x0ull);
    {   /* 007a4dce TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a4dd0u, 1u, 0x59ull, 0x0ull);
    {   /* 007a4dd0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a4dd1u, 5u, 0x4f837abeull, 0x0ull);
    c->r[6] = 0x4f837au;  /* 007a4dd1 MOV ESI,0x4f837a */
    s3_instruction(c, 0x007a4dd6u, 2u, 0x7c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007a4e54; }  /* 007a4dd6 JNE 0x7a4e54 */
    s3_instruction(c, 0x007a4dd8u, 6u, 0xb4b339ull, 0x0ull);
    {   /* 007a4dd8 CMP dword ptr [EBX + 0xb4],ESI */
        uint32_t ad_ = (c->r[3] + 0xb4u);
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
    s3_instruction(c, 0x007a4ddeu, 2u, 0x7474ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a4e54; }  /* 007a4dde JE 0x7a4e54 */
    s3_instruction(c, 0x007a4de0u, 6u, 0xbebf980d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf98u);  /* 007a4de0 MOV ECX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x007a4de6u, 5u, 0xffd07f90e8ull, 0x0ull);
    {   /* 007a4de6 CALL 0x4acd7b */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4debu);
        recomp_call(c, 0x4acd7bu);
    }
    s3_verify_return(c, 0x007a4debu);
    s3_instruction(c, 0x007a4debu, 2u, 0xc085ull, 0x0ull);
    {   /* 007a4deb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a4dedu, 6u, 0xc23850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007a5a16; }  /* 007a4ded JNE 0x7a5a16 */
    s3_instruction(c, 0x007a4df3u, 5u, 0xbebf98a1ull, 0x0ull);
    c->r[0] = rd32(0xbebf98u);  /* 007a4df3 MOV EAX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x007a4df8u, 6u, 0x544808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x544u));  /* 007a4df8 MOV EAX,dword ptr [EAX + 0x544] */
    s3_instruction(c, 0x007a4dfeu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 007a4dfe CDQ */
    s3_instruction(c, 0x007a4dffu, 5u, 0x2710b9ull, 0x0ull);
    c->r[1] = 0x2710u;  /* 007a4dff MOV ECX,0x2710 */
    s3_instruction(c, 0x007a4e04u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x7a4e04u);  /* 007a4e04 IDIV ECX */
    s3_instruction(c, 0x007a4e06u, 5u, 0xbe3dull, 0x0ull);
    {   /* 007a4e06 CMP EAX,0xbe */
        uint32_t a_ = c->r[0], b_ = 0xbeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a4e0bu, 6u, 0xc05840full, 0x0ull);
    if (c->eflags_zf) { goto L_007a5a16; }  /* 007a4e0b JE 0x7a5a16 */
    s3_instruction(c, 0x007a4e11u, 5u, 0xc13dull, 0x0ull);
    {   /* 007a4e11 CMP EAX,0xc1 */
        uint32_t a_ = c->r[0], b_ = 0xc1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a4e16u, 6u, 0xbfa840full, 0x0ull);
    if (c->eflags_zf) { goto L_007a5a16; }  /* 007a4e16 JE 0x7a5a16 */
    s3_instruction(c, 0x007a4e1cu, 6u, 0x1dcb7ffull, 0x0ull);
    {   /* 007a4e1c PUSH dword ptr [EDI + 0x1dc] */
        uint32_t v_ = rd32((c->r[7] + 0x1dcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4e22u, 6u, 0x1d4878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x1d4u);  /* 007a4e22 LEA EAX,dword ptr [EDI + 0x1d4] */
    s3_instruction(c, 0x007a4e28u, 1u, 0x50ull, 0x0ull);
    {   /* 007a4e28 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4e29u, 5u, 0xffc71735e8ull, 0x0ull);
    {   /* 007a4e29 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4e2eu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007a4e2eu);
    s3_instruction(c, 0x007a4e2eu, 2u, 0xc085ull, 0x0ull);
    {   /* 007a4e2e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a4e30u, 1u, 0x59ull, 0x0ull);
    {   /* 007a4e30 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a4e31u, 1u, 0x59ull, 0x0ull);
    {   /* 007a4e31 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a4e32u, 6u, 0xbde850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007a5a16; }  /* 007a4e32 JNE 0x7a5a16 */
    s3_instruction(c, 0x007a4e38u, 6u, 0xa5cb7ffull, 0x0ull);
    {   /* 007a4e38 PUSH dword ptr [EDI + 0xa5c] */
        uint32_t v_ = rd32((c->r[7] + 0xa5cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4e3eu, 6u, 0xa54c781ull, 0x0ull);
    {   /* 007a4e3e ADD EDI,0xa54 */
        uint32_t a_ = c->r[7], b_ = 0xa54u;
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
    s3_instruction(c, 0x007a4e44u, 1u, 0x57ull, 0x0ull);
    {   /* 007a4e44 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4e45u, 5u, 0xffc71719e8ull, 0x0ull);
    {   /* 007a4e45 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4e4au);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007a4e4au);
    s3_instruction(c, 0x007a4e4au, 2u, 0xc085ull, 0x0ull);
    {   /* 007a4e4a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a4e4cu, 1u, 0x59ull, 0x0ull);
    {   /* 007a4e4c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a4e4du, 1u, 0x59ull, 0x0ull);
    {   /* 007a4e4d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a4e4eu, 6u, 0xbc2850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007a5a16; }  /* 007a4e4e JNE 0x7a5a16 */
L_007a4e54: ;
    s3_instruction(c, 0x007a4e54u, 3u, 0xb4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb4u));  /* 007a4e54 MOV EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x007a4e57u, 3u, 0xfcc083ull, 0x0ull);
    {   /* 007a4e57 ADD EAX,-0x4 */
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
    s3_instruction(c, 0x007a4e5au, 1u, 0x50ull, 0x0ull);
    {   /* 007a4e5a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4e5bu, 6u, 0xb4b3ffull, 0x0ull);
    {   /* 007a4e5b PUSH dword ptr [EBX + 0xb4] */
        uint32_t v_ = rd32((c->r[3] + 0xb4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4e61u, 6u, 0xffffff708589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff70u), (uint32_t)(c->r[0]));  /* 007a4e61 MOV dword ptr [EBP + -0x90],EAX */
    s3_instruction(c, 0x007a4e67u, 6u, 0xffffff68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff68u);  /* 007a4e67 LEA EAX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x007a4e6du, 1u, 0x50ull, 0x0ull);
    {   /* 007a4e6d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4e6eu, 6u, 0x888b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x88u);  /* 007a4e6e LEA ECX,dword ptr [EBX + 0x88] */
    s3_instruction(c, 0x007a4e74u, 5u, 0x7ce1e8ull, 0x0ull);
    {   /* 007a4e74 CALL 0x7acb5a */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4e79u);
        recomp_call(c, 0x7acb5au);
    }
    s3_verify_return(c, 0x007a4e79u);
    s3_instruction(c, 0x007a4e79u, 7u, 0xffffff6cbd83ull, 0x0ull);
    {   /* 007a4e79 CMP dword ptr [EBP + -0x94],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffff6cu);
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
    s3_instruction(c, 0x007a4e80u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 007a4e80 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007a4e83u, 3u, 0xc87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[7]));  /* 007a4e83 MOV dword ptr [EBP + -0x38],EDI */
    s3_instruction(c, 0x007a4e86u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a4e9c; }  /* 007a4e86 JE 0x7a4e9c */
    s3_instruction(c, 0x007a4e88u, 2u, 0x6aull, 0x0ull);
    {   /* 007a4e88 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4e8au, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 007a4e8a LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x007a4e90u, 5u, 0x478ae8ull, 0x0ull);
    {   /* 007a4e90 CALL 0x7a961f */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4e95u);
        recomp_call(c, 0x7a961fu);
    }
    s3_verify_return(c, 0x007a4e95u);
    s3_instruction(c, 0x007a4e95u, 7u, 0xffffff6ca583ull, 0x0ull);
    {   /* 007a4e95 AND dword ptr [EBP + -0x94],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffff6cu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007a4e9c: ;
    s3_instruction(c, 0x007a4e9cu, 2u, 0xff85ull, 0x0ull);
    {   /* 007a4e9c TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a4e9eu, 6u, 0xb72840full, 0x0ull);
    if (c->eflags_zf) { goto L_007a5a16; }  /* 007a4e9e JE 0x7a5a16 */
    s3_instruction(c, 0x007a4ea4u, 3u, 0x24478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x24u));  /* 007a4ea4 MOV EAX,dword ptr [EDI + 0x24] */
    s3_instruction(c, 0x007a4ea7u, 4u, 0xd86583ull, 0x0ull);
    {   /* 007a4ea7 AND dword ptr [EBP + -0x28],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a4eabu, 4u, 0x886583ull, 0x0ull);
    {   /* 007a4eab AND dword ptr [EBP + -0x78],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffff88u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a4eafu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 007a4eaf MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x007a4eb2u, 3u, 0x20478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x20u));  /* 007a4eb2 MOV EAX,dword ptr [EDI + 0x20] */
    s3_instruction(c, 0x007a4eb5u, 6u, 0xffffff748589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff74u), (uint32_t)(c->r[0]));  /* 007a4eb5 MOV dword ptr [EBP + -0x8c],EAX */
    s3_instruction(c, 0x007a4ebbu, 6u, 0x80878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x80u));  /* 007a4ebb MOV EAX,dword ptr [EDI + 0x80] */
    s3_instruction(c, 0x007a4ec1u, 2u, 0xc085ull, 0x0ull);
    {   /* 007a4ec1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a4ec3u, 6u, 0x245850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007a510e; }  /* 007a4ec3 JNE 0x7a510e */
    s3_instruction(c, 0x007a4ec9u, 6u, 0xb4b339ull, 0x0ull);
    {   /* 007a4ec9 CMP dword ptr [EBX + 0xb4],ESI */
        uint32_t ad_ = (c->r[3] + 0xb4u);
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
    s3_instruction(c, 0x007a4ecfu, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007a4ed6; }  /* 007a4ecf JNE 0x7a4ed6 */
    s3_instruction(c, 0x007a4ed1u, 3u, 0x44b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x4u);  /* 007a4ed1 LEA ECX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x007a4ed4u, 2u, 0x8ebull, 0x0ull);
    goto L_007a4ede;  /* 007a4ed4 JMP 0x7a4ede */
L_007a4ed6: ;
    s3_instruction(c, 0x007a4ed6u, 5u, 0xbebf98a1ull, 0x0ull);
    c->r[0] = rd32(0xbebf98u);  /* 007a4ed6 MOV EAX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x007a4edbu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 007a4edb LEA ECX,dword ptr [EAX + 0x4] */
L_007a4ede: ;
    s3_instruction(c, 0x007a4edeu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007a4ede MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007a4ee0u, 3u, 0x1050ffull, 0x0ull);
    {   /* 007a4ee0 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x7a4ee3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007a4ee3u);
    s3_instruction(c, 0x007a4ee3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007a4ee3 MOV ECX,EAX */
    s3_instruction(c, 0x007a4ee5u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007a4ee5 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007a4ee7u, 3u, 0x4498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x4u));  /* 007a4ee7 MOV ECX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x007a4eeau, 7u, 0x1f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x1u));  /* 007a4eea MOV dword ptr [EBP + -0x10],0x1 */
L_007a4ef1: ;
    s3_instruction(c, 0x007a4ef1u, 1u, 0x51ull, 0x0ull);
    {   /* 007a4ef1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4ef2u, 6u, 0xbebfa40d8bull, 0x0ull);
    c->r[1] = rd32(0xbebfa4u);  /* 007a4ef2 MOV ECX,dword ptr [0xbebfa4] */
    s3_instruction(c, 0x007a4ef8u, 1u, 0x50ull, 0x0ull);
    {   /* 007a4ef8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4ef9u, 5u, 0xffed3fcee8ull, 0x0ull);
    {   /* 007a4ef9 CALL 0x678ecc */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4efeu);
        recomp_call(c, 0x678eccu);
    }
    s3_verify_return(c, 0x007a4efeu);
    s3_instruction(c, 0x007a4efeu, 2u, 0xc085ull, 0x0ull);
    {   /* 007a4efe TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a4f00u, 6u, 0xffffff048589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff04u), (uint32_t)(c->r[0]));  /* 007a4f00 MOV dword ptr [EBP + -0xfc],EAX */
    s3_instruction(c, 0x007a4f06u, 6u, 0xb0a840full, 0x0ull);
    if (c->eflags_zf) { goto L_007a5a16; }  /* 007a4f06 JE 0x7a5a16 */
    s3_instruction(c, 0x007a4f0cu, 3u, 0x4438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 007a4f0c MOV EAX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x007a4f0fu, 3u, 0x44b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x4u);  /* 007a4f0f LEA ECX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x007a4f12u, 3u, 0x1050ffull, 0x0ull);
    {   /* 007a4f12 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x7a4f15u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007a4f15u);
    s3_instruction(c, 0x007a4f15u, 2u, 0x308bull, 0x0ull);
    c->r[6] = rd32(c->r[0]);  /* 007a4f15 MOV ESI,dword ptr [EAX] */
    s3_instruction(c, 0x007a4f17u, 3u, 0x30478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x30u));  /* 007a4f17 MOV EAX,dword ptr [EDI + 0x30] */
    s3_instruction(c, 0x007a4f1au, 3u, 0x44b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x4u);  /* 007a4f1a LEA ECX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x007a4f1du, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 007a4f1d MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x007a4f20u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007a4f20 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007a4f22u, 3u, 0x1050ffull, 0x0ull);
    {   /* 007a4f22 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x7a4f25u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007a4f25u);
    s3_instruction(c, 0x007a4f25u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 007a4f25 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007a4f28u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 007a4f28 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007a4f2bu, 3u, 0x34578bull, 0x0ull);
    c->r[2] = rd32((c->r[7] + 0x34u));  /* 007a4f2b MOV EDX,dword ptr [EDI + 0x34] */
    s3_instruction(c, 0x007a4f2eu, 6u, 0xffffff04b5ffull, 0x0ull);
    {   /* 007a4f2e PUSH dword ptr [EBP + -0xfc] */
        uint32_t v_ = rd32((c->r[5] + 0xffffff04u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4f34u, 2u, 0xc103ull, 0x0ull);
    {   /* 007a4f34 ADD EAX,ECX */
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
    s3_instruction(c, 0x007a4f36u, 2u, 0xce03ull, 0x0ull);
    {   /* 007a4f36 ADD ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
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
    s3_instruction(c, 0x007a4f38u, 3u, 0xdc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[1]));  /* 007a4f38 MOV dword ptr [EBP + -0x24],ECX */
    s3_instruction(c, 0x007a4f3bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007a4f3b MOV ECX,ESI */
    s3_instruction(c, 0x007a4f3du, 2u, 0xca2bull, 0x0ull);
    {   /* 007a4f3d SUB ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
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
    s3_instruction(c, 0x007a4f3fu, 6u, 0xffffff7c8d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff7cu), (uint32_t)(c->r[1]));  /* 007a4f3f MOV dword ptr [EBP + -0x84],ECX */
    s3_instruction(c, 0x007a4f45u, 2u, 0x46aull, 0x0ull);
    {   /* 007a4f45 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4f47u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007a4f47 MOV ECX,ESI */
    s3_instruction(c, 0x007a4f49u, 3u, 0xd44d2bull, 0x0ull);
    {   /* 007a4f49 SUB ECX,dword ptr [EBP + -0x2c] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xffffffd4u));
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
    s3_instruction(c, 0x007a4f4cu, 1u, 0x50ull, 0x0ull);
    {   /* 007a4f4c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4f4du, 6u, 0xffffff7cb5ffull, 0x0ull);
    {   /* 007a4f4d PUSH dword ptr [EBP + -0x84] */
        uint32_t v_ = rd32((c->r[5] + 0xffffff7cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4f53u, 3u, 0xa44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(c->r[1]));  /* 007a4f53 MOV dword ptr [EBP + -0x5c],ECX */
    s3_instruction(c, 0x007a4f56u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 007a4f56 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4f59u, 2u, 0xca8bull, 0x0ull);
    c->r[1] = c->r[2];  /* 007a4f59 MOV ECX,EDX */
    s3_instruction(c, 0x007a4f5bu, 2u, 0xce03ull, 0x0ull);
    {   /* 007a4f5b ADD ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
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
    s3_instruction(c, 0x007a4f5du, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 007a4f5d MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x007a4f60u, 6u, 0xbebfa40d8bull, 0x0ull);
    c->r[1] = rd32(0xbebfa4u);  /* 007a4f60 MOV ECX,dword ptr [0xbebfa4] */
    s3_instruction(c, 0x007a4f66u, 1u, 0x56ull, 0x0ull);
    {   /* 007a4f66 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4f67u, 3u, 0x984589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff98u), (uint32_t)(c->r[0]));  /* 007a4f67 MOV dword ptr [EBP + -0x68],EAX */
    s3_instruction(c, 0x007a4f6au, 5u, 0xffed4115e8ull, 0x0ull);
    {   /* 007a4f6a CALL 0x679084 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4f6fu);
        recomp_call(c, 0x679084u);
    }
    s3_verify_return(c, 0x007a4f6fu);
    s3_instruction(c, 0x007a4f6fu, 2u, 0xc085ull, 0x0ull);
    {   /* 007a4f6f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a4f71u, 2u, 0x5c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007a4fcf; }  /* 007a4f71 JNE 0x7a4fcf */
    s3_instruction(c, 0x007a4f73u, 6u, 0xffffff04b5ffull, 0x0ull);
    {   /* 007a4f73 PUSH dword ptr [EBP + -0xfc] */
        uint32_t v_ = rd32((c->r[5] + 0xffffff04u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4f79u, 6u, 0xbebfa40d8bull, 0x0ull);
    c->r[1] = rd32(0xbebfa4u);  /* 007a4f79 MOV ECX,dword ptr [0xbebfa4] */
    s3_instruction(c, 0x007a4f7fu, 2u, 0x46aull, 0x0ull);
    {   /* 007a4f7f PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4f81u, 3u, 0x9875ffull, 0x0ull);
    {   /* 007a4f81 PUSH dword ptr [EBP + -0x68] */
        uint32_t v_ = rd32((c->r[5] + 0xffffff98u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4f84u, 3u, 0xe475ffull, 0x0ull);
    {   /* 007a4f84 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4f87u, 3u, 0xa475ffull, 0x0ull);
    {   /* 007a4f87 PUSH dword ptr [EBP + -0x5c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffa4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4f8au, 1u, 0x56ull, 0x0ull);
    {   /* 007a4f8a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4f8bu, 5u, 0xffed40f4e8ull, 0x0ull);
    {   /* 007a4f8b CALL 0x679084 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a4f90u);
        recomp_call(c, 0x679084u);
    }
    s3_verify_return(c, 0x007a4f90u);
    s3_instruction(c, 0x007a4f90u, 2u, 0xc085ull, 0x0ull);
    {   /* 007a4f90 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a4f92u, 2u, 0x7275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007a5006; }  /* 007a4f92 JNE 0x7a5006 */
    s3_instruction(c, 0x007a4f94u, 6u, 0xb4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xb4u));  /* 007a4f94 MOV EAX,dword ptr [EBX + 0xb4] */
    s3_instruction(c, 0x007a4f9au, 5u, 0x4f83793dull, 0x0ull);
    {   /* 007a4f9a CMP EAX,0x4f8379 */
        uint32_t a_ = c->r[0], b_ = 0x4f8379u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a4f9fu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a4fac; }  /* 007a4f9f JE 0x7a4fac */
    s3_instruction(c, 0x007a4fa1u, 5u, 0x4fa6a23dull, 0x0ull);
    {   /* 007a4fa1 CMP EAX,0x4fa6a2 */
        uint32_t a_ = c->r[0], b_ = 0x4fa6a2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a4fa6u, 6u, 0xa6a850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007a5a16; }  /* 007a4fa6 JNE 0x7a5a16 */
L_007a4fac: ;
    s3_instruction(c, 0x007a4facu, 4u, 0xf07d83ull, 0x0ull);
    {   /* 007a4fac CMP dword ptr [EBP + -0x10],0x0 */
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
    s3_instruction(c, 0x007a4fb0u, 6u, 0xa60840full, 0x0ull);
    if (c->eflags_zf) { goto L_007a5a16; }  /* 007a4fb0 JE 0x7a5a16 */
    s3_instruction(c, 0x007a4fb6u, 3u, 0x4438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 007a4fb6 MOV EAX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x007a4fb9u, 3u, 0x44b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x4u);  /* 007a4fb9 LEA ECX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x007a4fbcu, 3u, 0x1050ffull, 0x0ull);
    {   /* 007a4fbc CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x7a4fbfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007a4fbfu);
    s3_instruction(c, 0x007a4fbfu, 4u, 0xf06583ull, 0x0ull);
    {   /* 007a4fbf AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a4fc3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007a4fc3 MOV ECX,EAX */
    s3_instruction(c, 0x007a4fc5u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007a4fc5 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007a4fc7u, 3u, 0x4498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x4u));  /* 007a4fc7 MOV ECX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x007a4fcau, 5u, 0xffffff22e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007a4ef1;  /* 007a4fca JMP 0x7a4ef1 */
L_007a4fcf: ;
    s3_instruction(c, 0x007a4fcfu, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 007a4fcf MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007a4fd2u, 6u, 0xffffff7c8d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff7cu));  /* 007a4fd2 MOV ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x007a4fd8u, 2u, 0xc83bull, 0x0ull);
    {   /* 007a4fd8 CMP ECX,EAX */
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
    s3_instruction(c, 0x007a4fdau, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 007a4fda MOV EDX,EAX */
    s3_instruction(c, 0x007a4fdcu, 2u, 0x27cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_007a4fe0; }  /* 007a4fdc JL 0x7a4fe0 */
    s3_instruction(c, 0x007a4fdeu, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 007a4fde MOV EDX,ECX */
L_007a4fe0: ;
    s3_instruction(c, 0x007a4fe0u, 2u, 0xc13bull, 0x0ull);
    {   /* 007a4fe0 CMP EAX,ECX */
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
    s3_instruction(c, 0x007a4fe2u, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007a4fe6; }  /* 007a4fe2 JGE 0x7a4fe6 */
    s3_instruction(c, 0x007a4fe4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007a4fe4 MOV ECX,EAX */
L_007a4fe6: ;
    s3_instruction(c, 0x007a4fe6u, 3u, 0x98458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff98u));  /* 007a4fe6 MOV EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x007a4fe9u, 3u, 0x1708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x1u);  /* 007a4fe9 LEA ESI,dword ptr [EAX + 0x1] */
    s3_instruction(c, 0x007a4fecu, 1u, 0x56ull, 0x0ull);
    {   /* 007a4fec PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4fedu, 1u, 0x52ull, 0x0ull);
    {   /* 007a4fed PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4feeu, 1u, 0x50ull, 0x0ull);
    {   /* 007a4fee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4fefu, 1u, 0x51ull, 0x0ull);
    {   /* 007a4fef PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4ff0u, 6u, 0xffffff40858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff40u);  /* 007a4ff0 LEA EAX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x007a4ff6u, 1u, 0x50ull, 0x0ull);
    {   /* 007a4ff6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a4ff7u, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 007a4ff7 CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x7a4ffdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007a4ffdu);
    s3_instruction(c, 0x007a4ffdu, 7u, 0x1e845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0x1u));  /* 007a4ffd MOV dword ptr [EBP + -0x18],0x1 */
    s3_instruction(c, 0x007a5004u, 2u, 0x2febull, 0x0ull);
    goto L_007a5035;  /* 007a5004 JMP 0x7a5035 */
L_007a5006: ;
    s3_instruction(c, 0x007a5006u, 3u, 0xa4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffa4u));  /* 007a5006 MOV EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x007a5009u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 007a5009 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007a500cu, 2u, 0xc83bull, 0x0ull);
    {   /* 007a500c CMP ECX,EAX */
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
    s3_instruction(c, 0x007a500eu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 007a500e MOV EDX,EAX */
    s3_instruction(c, 0x007a5010u, 2u, 0x27cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_007a5014; }  /* 007a5010 JL 0x7a5014 */
    s3_instruction(c, 0x007a5012u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 007a5012 MOV EDX,ECX */
L_007a5014: ;
    s3_instruction(c, 0x007a5014u, 2u, 0xc13bull, 0x0ull);
    {   /* 007a5014 CMP EAX,ECX */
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
    s3_instruction(c, 0x007a5016u, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007a501a; }  /* 007a5016 JGE 0x7a501a */
    s3_instruction(c, 0x007a5018u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007a5018 MOV ECX,EAX */
L_007a501a: ;
    s3_instruction(c, 0x007a501au, 3u, 0x98458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff98u));  /* 007a501a MOV EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x007a501du, 3u, 0x1708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x1u);  /* 007a501d LEA ESI,dword ptr [EAX + 0x1] */
    s3_instruction(c, 0x007a5020u, 1u, 0x56ull, 0x0ull);
    {   /* 007a5020 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5021u, 1u, 0x52ull, 0x0ull);
    {   /* 007a5021 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5022u, 1u, 0x50ull, 0x0ull);
    {   /* 007a5022 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5023u, 1u, 0x51ull, 0x0ull);
    {   /* 007a5023 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5024u, 6u, 0xffffff40858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff40u);  /* 007a5024 LEA EAX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x007a502au, 1u, 0x50ull, 0x0ull);
    {   /* 007a502a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a502bu, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 007a502b CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x7a5031u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007a5031u);
    s3_instruction(c, 0x007a5031u, 4u, 0xe86583ull, 0x0ull);
    {   /* 007a5031 AND dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007a5035: ;
    s3_instruction(c, 0x007a5035u, 6u, 0xffffff048d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff04u));  /* 007a5035 MOV ECX,dword ptr [EBP + -0xfc] */
    s3_instruction(c, 0x007a503bu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007a503b SUB ESP,0x10 */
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
    s3_instruction(c, 0x007a503eu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007a503e MOV EDI,ESP */
    s3_instruction(c, 0x007a5040u, 6u, 0xffffff40b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff40u);  /* 007a5040 LEA ESI,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x007a5046u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007a5046 MOVSD */
    s3_instruction(c, 0x007a5047u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007a5047 MOVSD */
    s3_instruction(c, 0x007a5048u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007a5048 MOVSD */
    s3_instruction(c, 0x007a5049u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 007a5049 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x007a504cu, 1u, 0x50ull, 0x0ull);
    {   /* 007a504c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a504du, 7u, 0x1f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x1u));  /* 007a504d MOV dword ptr [EBP + -0x10],0x1 */
    s3_instruction(c, 0x007a5054u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007a5054 MOVSD */
    s3_instruction(c, 0x007a5055u, 5u, 0xffebf5a9e8ull, 0x0ull);
    {   /* 007a5055 CALL 0x664603 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a505au);
        recomp_call(c, 0x664603u);
    }
    s3_verify_return(c, 0x007a505au);
    s3_instruction(c, 0x007a505au, 2u, 0x308bull, 0x0ull);
    c->r[6] = rd32(c->r[0]);  /* 007a505a MOV ESI,dword ptr [EAX] */
    s3_instruction(c, 0x007a505cu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 007a505c MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007a505fu, 3u, 0x984589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff98u), (uint32_t)(c->r[0]));  /* 007a505f MOV dword ptr [EBP + -0x68],EAX */
    s3_instruction(c, 0x007a5062u, 6u, 0xb4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xb4u));  /* 007a5062 MOV EAX,dword ptr [EBX + 0xb4] */
    s3_instruction(c, 0x007a5068u, 5u, 0x2f9f6e3dull, 0x0ull);
    {   /* 007a5068 CMP EAX,0x2f9f6e */
        uint32_t a_ = c->r[0], b_ = 0x2f9f6eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a506du, 3u, 0x947589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff94u), (uint32_t)(c->r[6]));  /* 007a506d MOV dword ptr [EBP + -0x6c],ESI */
    s3_instruction(c, 0x007a5070u, 2u, 0x3574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a50a7; }  /* 007a5070 JE 0x7a50a7 */
    s3_instruction(c, 0x007a5072u, 5u, 0x31260d3dull, 0x0ull);
    {   /* 007a5072 CMP EAX,0x31260d */
        uint32_t a_ = c->r[0], b_ = 0x31260du;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a5077u, 2u, 0x2e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a50a7; }  /* 007a5077 JE 0x7a50a7 */
    s3_instruction(c, 0x007a5079u, 5u, 0x4f837a3dull, 0x0ull);
    {   /* 007a5079 CMP EAX,0x4f837a */
        uint32_t a_ = c->r[0], b_ = 0x4f837au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a507eu, 2u, 0x2774ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a50a7; }  /* 007a507e JE 0x7a50a7 */
    s3_instruction(c, 0x007a5080u, 5u, 0xe4e5ac3dull, 0x0ull);
    {   /* 007a5080 CMP EAX,0xe4e5ac */
        uint32_t a_ = c->r[0], b_ = 0xe4e5acu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a5085u, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a50a7; }  /* 007a5085 JE 0x7a50a7 */
    s3_instruction(c, 0x007a5087u, 5u, 0xa7dcac3dull, 0x0ull);
    {   /* 007a5087 CMP EAX,0xa7dcac */
        uint32_t a_ = c->r[0], b_ = 0xa7dcacu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a508cu, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a50a7; }  /* 007a508c JE 0x7a50a7 */
    s3_instruction(c, 0x007a508eu, 5u, 0xb71eec3dull, 0x0ull);
    {   /* 007a508e CMP EAX,0xb71eec */
        uint32_t a_ = c->r[0], b_ = 0xb71eecu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a5093u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a50a7; }  /* 007a5093 JE 0x7a50a7 */
    s3_instruction(c, 0x007a5095u, 5u, 0xc6612c3dull, 0x0ull);
    {   /* 007a5095 CMP EAX,0xc6612c */
        uint32_t a_ = c->r[0], b_ = 0xc6612cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a509au, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a50a7; }  /* 007a509a JE 0x7a50a7 */
    s3_instruction(c, 0x007a509cu, 5u, 0xd5a36d3dull, 0x0ull);
    {   /* 007a509c CMP EAX,0xd5a36d */
        uint32_t a_ = c->r[0], b_ = 0xd5a36du;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a50a1u, 6u, 0x1ee850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007a5295; }  /* 007a50a1 JNE 0x7a5295 */
L_007a50a7: ;
    s3_instruction(c, 0x007a50a7u, 3u, 0xc87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffc8u));  /* 007a50a7 MOV EDI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007a50aau, 3u, 0x38478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x38u);  /* 007a50aa LEA EAX,dword ptr [EDI + 0x38] */
    s3_instruction(c, 0x007a50adu, 1u, 0x50ull, 0x0ull);
    {   /* 007a50ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a50aeu, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 007a50ae LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x007a50b4u, 1u, 0x50ull, 0x0ull);
    {   /* 007a50b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a50b5u, 5u, 0xffc6f41ae8ull, 0x0ull);
    {   /* 007a50b5 CALL 0x4144d4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a50bau);
        recomp_call(c, 0x4144d4u);
    }
    s3_verify_return(c, 0x007a50bau);
    s3_instruction(c, 0x007a50bau, 1u, 0x59ull, 0x0ull);
    {   /* 007a50ba POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a50bbu, 1u, 0x59ull, 0x0ull);
    {   /* 007a50bb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a50bcu, 3u, 0x9875ffull, 0x0ull);
    {   /* 007a50bc PUSH dword ptr [EBP + -0x68] */
        uint32_t v_ = rd32((c->r[5] + 0xffffff98u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a50bfu, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 007a50bf LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x007a50c5u, 1u, 0x56ull, 0x0ull);
    {   /* 007a50c5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a50c6u, 1u, 0x50ull, 0x0ull);
    {   /* 007a50c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a50c7u, 6u, 0xbf045415ffull, 0x0ull);
    {   /* 007a50c7 CALL dword ptr [0xbf0454] */
        uint32_t t_ = rd32(0xbf0454u);
        c->r[4] -= 4; wr32(c->r[4], 0x7a50cdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007a50cdu);
    s3_instruction(c, 0x007a50cdu, 6u, 0xbebfa40d8bull, 0x0ull);
    c->r[1] = rd32(0xbebfa4u);  /* 007a50cd MOV ECX,dword ptr [0xbebfa4] */
    s3_instruction(c, 0x007a50d3u, 2u, 0xc033ull, 0x0ull);
    {   /* 007a50d3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a50d5u, 1u, 0x50ull, 0x0ull);
    {   /* 007a50d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a50d6u, 1u, 0x50ull, 0x0ull);
    {   /* 007a50d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a50d7u, 1u, 0x50ull, 0x0ull);
    {   /* 007a50d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a50d8u, 1u, 0x50ull, 0x0ull);
    {   /* 007a50d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a50d9u, 6u, 0xffffff04b5ffull, 0x0ull);
    {   /* 007a50d9 PUSH dword ptr [EBP + -0xfc] */
        uint32_t v_ = rd32((c->r[5] + 0xffffff04u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a50dfu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 007a50df MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007a50e2u, 1u, 0x48ull, 0x0ull);
    {   /* 007a50e2 DEC EAX */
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
    s3_instruction(c, 0x007a50e3u, 1u, 0x50ull, 0x0ull);
    {   /* 007a50e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a50e4u, 6u, 0xffffff08858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff08u);  /* 007a50e4 LEA EAX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x007a50eau, 1u, 0x50ull, 0x0ull);
    {   /* 007a50ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a50ebu, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 007a50eb LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x007a50f1u, 1u, 0x50ull, 0x0ull);
    {   /* 007a50f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a50f2u, 5u, 0xffed337fe8ull, 0x0ull);
    {   /* 007a50f2 CALL 0x678476 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a50f7u);
        recomp_call(c, 0x678476u);
    }
    s3_verify_return(c, 0x007a50f7u);
    s3_instruction(c, 0x007a50f7u, 1u, 0x40ull, 0x0ull);
    {   /* 007a50f7 INC EAX */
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
    s3_instruction(c, 0x007a50f8u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 007a50f8 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x007a50fbu, 7u, 0x18845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffff88u), (uint32_t)(0x1u));  /* 007a50fb MOV dword ptr [EBP + -0x78],0x1 */
    s3_instruction(c, 0x007a5102u, 7u, 0x78d845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(0x78u));  /* 007a5102 MOV dword ptr [EBP + -0x28],0x78 */
    s3_instruction(c, 0x007a5109u, 5u, 0x18ae9ull, 0x0ull);
    goto L_007a5298;  /* 007a5109 JMP 0x7a5298 */
L_007a510e: ;
    s3_instruction(c, 0x007a510eu, 3u, 0x38478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x38u);  /* 007a510e LEA EAX,dword ptr [EDI + 0x38] */
    s3_instruction(c, 0x007a5111u, 1u, 0x50ull, 0x0ull);
    {   /* 007a5111 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5112u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 007a5112 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x007a5115u, 1u, 0x50ull, 0x0ull);
    {   /* 007a5115 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5116u, 5u, 0xffc6f3b9e8ull, 0x0ull);
    {   /* 007a5116 CALL 0x4144d4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a511bu);
        recomp_call(c, 0x4144d4u);
    }
    s3_verify_return(c, 0x007a511bu);
    s3_instruction(c, 0x007a511bu, 3u, 0x4438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 007a511b MOV EAX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x007a511eu, 1u, 0x59ull, 0x0ull);
    {   /* 007a511e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a511fu, 3u, 0x4738dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x4u);  /* 007a511f LEA ESI,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x007a5122u, 1u, 0x59ull, 0x0ull);
    {   /* 007a5122 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a5123u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007a5123 MOV ECX,ESI */
    s3_instruction(c, 0x007a5125u, 3u, 0x1050ffull, 0x0ull);
    {   /* 007a5125 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x7a5128u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007a5128u);
    s3_instruction(c, 0x007a5128u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 007a5128 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007a512bu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 007a512b MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x007a512eu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007a512e MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007a5130u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007a5130 MOV ECX,ESI */
    s3_instruction(c, 0x007a5132u, 3u, 0x1050ffull, 0x0ull);
    {   /* 007a5132 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x7a5135u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007a5135u);
    s3_instruction(c, 0x007a5135u, 3u, 0xe075ffull, 0x0ull);
    {   /* 007a5135 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5138u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007a5138 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007a513au, 1u, 0x50ull, 0x0ull);
    {   /* 007a513a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a513bu, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 007a513b LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x007a513eu, 1u, 0x50ull, 0x0ull);
    {   /* 007a513e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a513fu, 6u, 0xbf045415ffull, 0x0ull);
    {   /* 007a513f CALL dword ptr [0xbf0454] */
        uint32_t t_ = rd32(0xbf0454u);
        c->r[4] -= 4; wr32(c->r[4], 0x7a5145u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007a5145u);
    s3_instruction(c, 0x007a5145u, 6u, 0xbebfa40d8bull, 0x0ull);
    c->r[1] = rd32(0xbebfa4u);  /* 007a5145 MOV ECX,dword ptr [0xbebfa4] */
    s3_instruction(c, 0x007a514bu, 2u, 0xc033ull, 0x0ull);
    {   /* 007a514b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a514du, 1u, 0x50ull, 0x0ull);
    {   /* 007a514d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a514eu, 1u, 0x50ull, 0x0ull);
    {   /* 007a514e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a514fu, 3u, 0x6c77ffull, 0x0ull);
    {   /* 007a514f PUSH dword ptr [EDI + 0x6c] */
        uint32_t v_ = rd32((c->r[7] + 0x6cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5152u, 1u, 0x50ull, 0x0ull);
    {   /* 007a5152 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5153u, 1u, 0x50ull, 0x0ull);
    {   /* 007a5153 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5154u, 3u, 0xec75ffull, 0x0ull);
    {   /* 007a5154 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5157u, 6u, 0xfffffe44858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe44u);  /* 007a5157 LEA EAX,dword ptr [EBP + -0x1bc] */
    s3_instruction(c, 0x007a515du, 1u, 0x50ull, 0x0ull);
    {   /* 007a515d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a515eu, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 007a515e LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x007a5161u, 1u, 0x50ull, 0x0ull);
    {   /* 007a5161 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5162u, 5u, 0xffed330fe8ull, 0x0ull);
    {   /* 007a5162 CALL 0x678476 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5167u);
        recomp_call(c, 0x678476u);
    }
    s3_verify_return(c, 0x007a5167u);
    s3_instruction(c, 0x007a5167u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 007a5167 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x007a516au, 3u, 0x38478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x38u);  /* 007a516a LEA EAX,dword ptr [EDI + 0x38] */
    s3_instruction(c, 0x007a516du, 1u, 0x50ull, 0x0ull);
    {   /* 007a516d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a516eu, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 007a516e LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x007a5171u, 1u, 0x50ull, 0x0ull);
    {   /* 007a5171 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5172u, 5u, 0xffc6f35de8ull, 0x0ull);
    {   /* 007a5172 CALL 0x4144d4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5177u);
        recomp_call(c, 0x4144d4u);
    }
    s3_verify_return(c, 0x007a5177u);
    s3_instruction(c, 0x007a5177u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007a5177 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007a5179u, 1u, 0x59ull, 0x0ull);
    {   /* 007a5179 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a517au, 1u, 0x59ull, 0x0ull);
    {   /* 007a517a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a517bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007a517b MOV ECX,ESI */
    s3_instruction(c, 0x007a517du, 3u, 0x1050ffull, 0x0ull);
    {   /* 007a517d CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x7a5180u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007a5180u);
    s3_instruction(c, 0x007a5180u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 007a5180 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007a5183u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 007a5183 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x007a5186u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007a5186 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007a5188u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007a5188 MOV ECX,ESI */
    s3_instruction(c, 0x007a518au, 3u, 0x1050ffull, 0x0ull);
    {   /* 007a518a CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x7a518du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007a518du);
    s3_instruction(c, 0x007a518du, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007a518d MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007a518fu, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 007a518f MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x007a5192u, 3u, 0xa4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffa4u));  /* 007a5192 MOV EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x007a5195u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007a5195 NEG EAX */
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
    s3_instruction(c, 0x007a5197u, 3u, 0xa44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(c->r[0]));  /* 007a5197 MOV dword ptr [EBP + -0x5c],EAX */
    s3_instruction(c, 0x007a519au, 3u, 0x9c458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff9cu));  /* 007a519a MOV EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x007a519du, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007a519d NEG EAX */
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
    s3_instruction(c, 0x007a519fu, 3u, 0x9c4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff9cu), (uint32_t)(c->r[0]));  /* 007a519f MOV dword ptr [EBP + -0x64],EAX */
    s3_instruction(c, 0x007a51a2u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 007a51a2 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x007a51a5u, 1u, 0x50ull, 0x0ull);
    {   /* 007a51a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a51a6u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 007a51a6 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x007a51a9u, 1u, 0x50ull, 0x0ull);
    {   /* 007a51a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a51aau, 5u, 0xffcb215ee8ull, 0x0ull);
    {   /* 007a51aa CALL 0x45730d */
        c->r[4] -= 4; wr32(c->r[4], 0x7a51afu);
        recomp_call(c, 0x45730du);
    }
    s3_verify_return(c, 0x007a51afu);
    s3_instruction(c, 0x007a51afu, 1u, 0x59ull, 0x0ull);
    {   /* 007a51af POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a51b0u, 1u, 0x59ull, 0x0ull);
    {   /* 007a51b0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a51b1u, 3u, 0xe075ffull, 0x0ull);
    {   /* 007a51b1 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a51b4u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 007a51b4 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x007a51b7u, 3u, 0xd475ffull, 0x0ull);
    {   /* 007a51b7 PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a51bau, 1u, 0x50ull, 0x0ull);
    {   /* 007a51ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a51bbu, 6u, 0xbf045415ffull, 0x0ull);
    {   /* 007a51bb CALL dword ptr [0xbf0454] */
        uint32_t t_ = rd32(0xbf0454u);
        c->r[4] -= 4; wr32(c->r[4], 0x7a51c1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007a51c1u);
    s3_instruction(c, 0x007a51c1u, 2u, 0xc033ull, 0x0ull);
    {   /* 007a51c1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a51c3u, 1u, 0x50ull, 0x0ull);
    {   /* 007a51c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a51c4u, 1u, 0x50ull, 0x0ull);
    {   /* 007a51c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a51c5u, 3u, 0x6c77ffull, 0x0ull);
    {   /* 007a51c5 PUSH dword ptr [EDI + 0x6c] */
        uint32_t v_ = rd32((c->r[7] + 0x6cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a51c8u, 1u, 0x50ull, 0x0ull);
    {   /* 007a51c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a51c9u, 1u, 0x50ull, 0x0ull);
    {   /* 007a51c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a51cau, 3u, 0xec75ffull, 0x0ull);
    {   /* 007a51ca PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a51cdu, 6u, 0xfffffe80858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe80u);  /* 007a51cd LEA EAX,dword ptr [EBP + -0x180] */
    s3_instruction(c, 0x007a51d3u, 1u, 0x50ull, 0x0ull);
    {   /* 007a51d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a51d4u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 007a51d4 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x007a51d7u, 6u, 0xbebfa40d8bull, 0x0ull);
    c->r[1] = rd32(0xbebfa4u);  /* 007a51d7 MOV ECX,dword ptr [0xbebfa4] */
    s3_instruction(c, 0x007a51ddu, 1u, 0x50ull, 0x0ull);
    {   /* 007a51dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a51deu, 5u, 0xffed3293e8ull, 0x0ull);
    {   /* 007a51de CALL 0x678476 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a51e3u);
        recomp_call(c, 0x678476u);
    }
    s3_verify_return(c, 0x007a51e3u);
    s3_instruction(c, 0x007a51e3u, 4u, 0xf07d83ull, 0x0ull);
    {   /* 007a51e3 CMP dword ptr [EBP + -0x10],0x0 */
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
    s3_instruction(c, 0x007a51e7u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 007a51e7 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x007a51eau, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007a51f4; }  /* 007a51ea JNE 0x7a51f4 */
    s3_instruction(c, 0x007a51ecu, 2u, 0xc085ull, 0x0ull);
    {   /* 007a51ec TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a51eeu, 6u, 0x822840full, 0x0ull);
    if (c->eflags_zf) { goto L_007a5a16; }  /* 007a51ee JE 0x7a5a16 */
L_007a51f4: ;
    s3_instruction(c, 0x007a51f4u, 3u, 0xf04539ull, 0x0ull);
    {   /* 007a51f4 CMP dword ptr [EBP + -0x10],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x007a51f7u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a5206; }  /* 007a51f7 JE 0x7a5206 */
    s3_instruction(c, 0x007a51f9u, 2u, 0xc933ull, 0x0ull);
    {   /* 007a51f9 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a51fbu, 3u, 0xf04539ull, 0x0ull);
    {   /* 007a51fb CMP dword ptr [EBP + -0x10],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x007a51feu, 3u, 0xc19f0full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((((!c->eflags_zf && c->eflags_sf == c->eflags_of)) ? 1u : 0u) & 0xffu);  /* 007a51fe SETG CL */
    s3_instruction(c, 0x007a5201u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 007a5201 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x007a5204u, 2u, 0x3bebull, 0x0ull);
    goto L_007a5241;  /* 007a5204 JMP 0x7a5241 */
L_007a5206: ;
    s3_instruction(c, 0x007a5206u, 5u, 0xbebf98a1ull, 0x0ull);
    c->r[0] = rd32(0xbebf98u);  /* 007a5206 MOV EAX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x007a520bu, 3u, 0x4788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x4u);  /* 007a520b LEA EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007a520eu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007a520e MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007a5210u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007a5210 MOV ECX,ESI */
    s3_instruction(c, 0x007a5212u, 3u, 0x1050ffull, 0x0ull);
    {   /* 007a5212 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x7a5215u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007a5215u);
    s3_instruction(c, 0x007a5215u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 007a5215 MOV ESI,EAX */
    s3_instruction(c, 0x007a5217u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 007a5217 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x007a5219u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007a5219 MOV ECX,EDI */
    s3_instruction(c, 0x007a521bu, 3u, 0x1050ffull, 0x0ull);
    {   /* 007a521b CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x7a521eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007a521eu);
    s3_instruction(c, 0x007a521eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007a521e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007a5220u, 2u, 0xc033ull, 0x0ull);
    {   /* 007a5220 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a5222u, 2u, 0xe3bull, 0x0ull);
    {   /* 007a5222 CMP ECX,dword ptr [ESI] */
        uint32_t a_ = c->r[1], b_ = rd32(c->r[6]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a5224u, 3u, 0xc09d0full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_sf == c->eflags_of) ? 1u : 0u) & 0xffu);  /* 007a5224 SETGE AL */
    s3_instruction(c, 0x007a5227u, 10u, 0x6a6b000000b4bb81ull, 0x23ull);
    {   /* 007a5227 CMP dword ptr [EBX + 0xb4],0x236a6b */
        uint32_t ad_ = (c->r[3] + 0xb4u);
        uint32_t a_ = rd32(ad_), b_ = 0x236a6bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a5231u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 007a5231 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x007a5234u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007a5241; }  /* 007a5234 JNE 0x7a5241 */
    s3_instruction(c, 0x007a5236u, 2u, 0xc033ull, 0x0ull);
    {   /* 007a5236 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a5238u, 3u, 0xe84539ull, 0x0ull);
    {   /* 007a5238 CMP dword ptr [EBP + -0x18],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x007a523bu, 3u, 0xc0940full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 007a523b SETE AL */
    s3_instruction(c, 0x007a523eu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 007a523e MOV dword ptr [EBP + -0x18],EAX */
L_007a5241: ;
    s3_instruction(c, 0x007a5241u, 4u, 0xe87d83ull, 0x0ull);
    {   /* 007a5241 CMP dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x007a5245u, 6u, 0xfffffe44858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe44u);  /* 007a5245 LEA EAX,dword ptr [EBP + -0x1bc] */
    s3_instruction(c, 0x007a524bu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007a5253; }  /* 007a524b JNE 0x7a5253 */
    s3_instruction(c, 0x007a524du, 6u, 0xfffffe80858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe80u);  /* 007a524d LEA EAX,dword ptr [EBP + -0x180] */
L_007a5253: ;
    s3_instruction(c, 0x007a5253u, 2u, 0x3c6aull, 0x0ull);
    {   /* 007a5253 PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5255u, 1u, 0x50ull, 0x0ull);
    {   /* 007a5255 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5256u, 6u, 0xffffff04858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff04u);  /* 007a5256 LEA EAX,dword ptr [EBP + -0xfc] */
    s3_instruction(c, 0x007a525cu, 1u, 0x50ull, 0x0ull);
    {   /* 007a525c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a525du, 5u, 0x2bb99ee8ull, 0x0ull);
    {   /* 007a525d CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5262u);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x007a5262u);
    s3_instruction(c, 0x007a5262u, 3u, 0xcc483ull, 0x0ull);
    {   /* 007a5262 ADD ESP,0xc */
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
    s3_instruction(c, 0x007a5265u, 4u, 0xe87d83ull, 0x0ull);
    {   /* 007a5265 CMP dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x007a5269u, 3u, 0x8c758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff8cu);  /* 007a5269 LEA ESI,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x007a526cu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007a5271; }  /* 007a526c JNE 0x7a5271 */
    s3_instruction(c, 0x007a526eu, 3u, 0x9c758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff9cu);  /* 007a526e LEA ESI,dword ptr [EBP + -0x64] */
L_007a5271: ;
    s3_instruction(c, 0x007a5271u, 4u, 0xe87d83ull, 0x0ull);
    {   /* 007a5271 CMP dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x007a5275u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007a5275 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007a5278u, 6u, 0xffffff50bd8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xffffff50u);  /* 007a5278 LEA EDI,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x007a527eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007a527e MOVSD */
    s3_instruction(c, 0x007a527fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007a527f MOVSD */
    s3_instruction(c, 0x007a5280u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007a5280 MOVSD */
    s3_instruction(c, 0x007a5281u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007a5281 MOVSD */
    s3_instruction(c, 0x007a5282u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007a5287; }  /* 007a5282 JNE 0x7a5287 */
    s3_instruction(c, 0x007a5284u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 007a5284 MOV EAX,dword ptr [EBP + -0x20] */
L_007a5287: ;
    s3_instruction(c, 0x007a5287u, 5u, 0xffff25ull, 0x0ull);
    {   /* 007a5287 AND EAX,0xffff */
        uint32_t r_ = (c->r[0] & 0xffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a528cu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 007a528c MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x007a528fu, 6u, 0x781840full, 0x0ull);
    if (c->eflags_zf) { goto L_007a5a16; }  /* 007a528f JE 0x7a5a16 */
L_007a5295: ;
    s3_instruction(c, 0x007a5295u, 3u, 0xc87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffc8u));  /* 007a5295 MOV EDI,dword ptr [EBP + -0x38] */
L_007a5298: ;
    s3_instruction(c, 0x007a5298u, 6u, 0xe4b3ffull, 0x0ull);
    {   /* 007a5298 PUSH dword ptr [EBX + 0xe4] */
        uint32_t v_ = rd32((c->r[3] + 0xe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a529eu, 6u, 0xdcb38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0xdcu);  /* 007a529e LEA ESI,dword ptr [EBX + 0xdc] */
    s3_instruction(c, 0x007a52a4u, 1u, 0x56ull, 0x0ull);
    {   /* 007a52a4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a52a5u, 5u, 0xffc712b9e8ull, 0x0ull);
    {   /* 007a52a5 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a52aau);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007a52aau);
    s3_instruction(c, 0x007a52aau, 1u, 0x59ull, 0x0ull);
    {   /* 007a52aa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a52abu, 1u, 0x59ull, 0x0ull);
    {   /* 007a52ab POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a52acu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007a52ac MOV ECX,EAX */
    s3_instruction(c, 0x007a52aeu, 3u, 0xe84d33ull, 0x0ull);
    {   /* 007a52ae XOR ECX,dword ptr [EBP + -0x18] */
        uint32_t r_ = (c->r[1] ^ rd32((c->r[5] + 0xffffffe8u))) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a52b1u, 2u, 0xd68bull, 0x0ull);
    c->r[2] = c->r[6];  /* 007a52b1 MOV EDX,ESI */
    s3_instruction(c, 0x007a52b3u, 3u, 0x1e183ull, 0x0ull);
    {   /* 007a52b3 AND ECX,0x1 */
        uint32_t r_ = (c->r[1] & 0x1u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a52b6u, 2u, 0xc833ull, 0x0ull);
    {   /* 007a52b6 XOR ECX,EAX */
        uint32_t r_ = (c->r[1] ^ c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a52b8u, 5u, 0xffc712f4e8ull, 0x0ull);
    {   /* 007a52b8 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a52bdu);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x007a52bdu);
    s3_instruction(c, 0x007a52bdu, 3u, 0x70778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x70u);  /* 007a52bd LEA ESI,dword ptr [EDI + 0x70] */
    s3_instruction(c, 0x007a52c0u, 6u, 0xe48389ull, 0x0ull);
    wr32((c->r[3] + 0xe4u), (uint32_t)(c->r[0]));  /* 007a52c0 MOV dword ptr [EBX + 0xe4],EAX */
    s3_instruction(c, 0x007a52c6u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007a52c6 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007a52c8u, 2u, 0xc085ull, 0x0ull);
    {   /* 007a52c8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a52cau, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a52d9; }  /* 007a52ca JE 0x7a52d9 */
    s3_instruction(c, 0x007a52ccu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007a52cc MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007a52ceu, 2u, 0xc085ull, 0x0ull);
    {   /* 007a52ce TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a52d0u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a52d9; }  /* 007a52d0 JE 0x7a52d9 */
    s3_instruction(c, 0x007a52d2u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 007a52d2 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x007a52d5u, 2u, 0xe8d1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x1u);  /* 007a52d5 SHR EAX,0x1 */
    s3_instruction(c, 0x007a52d7u, 2u, 0x2ebull, 0x0ull);
    goto L_007a52db;  /* 007a52d7 JMP 0x7a52db */
L_007a52d9: ;
    s3_instruction(c, 0x007a52d9u, 2u, 0xc033ull, 0x0ull);
    {   /* 007a52d9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007a52db: ;
    s3_instruction(c, 0x007a52dbu, 2u, 0xc085ull, 0x0ull);
    {   /* 007a52db TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a52ddu, 2u, 0x3d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a531c; }  /* 007a52dd JE 0x7a531c */
    s3_instruction(c, 0x007a52dfu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007a52df MOV ECX,ESI */
    s3_instruction(c, 0x007a52e1u, 5u, 0xffc6e592e8ull, 0x0ull);
    {   /* 007a52e1 CALL 0x413878 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a52e6u);
        recomp_call(c, 0x413878u);
    }
    s3_verify_return(c, 0x007a52e6u);
    s3_instruction(c, 0x007a52e6u, 6u, 0x948b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x94u);  /* 007a52e6 LEA ECX,dword ptr [EBX + 0x94] */
    s3_instruction(c, 0x007a52ecu, 5u, 0xffc5daa9e8ull, 0x0ull);
    {   /* 007a52ec CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x7a52f1u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x007a52f1u);
    s3_instruction(c, 0x007a52f1u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007a52f1 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007a52f3u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 007a52f3 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007a52f6u, 6u, 0x948389ull, 0x0ull);
    wr32((c->r[3] + 0x94u), (uint32_t)(c->r[0]));  /* 007a52f6 MOV dword ptr [EBX + 0x94],EAX */
    s3_instruction(c, 0x007a52fcu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 007a52fc MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007a52ffu, 6u, 0x908389ull, 0x0ull);
    wr32((c->r[3] + 0x90u), (uint32_t)(c->r[0]));  /* 007a52ff MOV dword ptr [EBX + 0x90],EAX */
    s3_instruction(c, 0x007a5305u, 3u, 0x78478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x78u));  /* 007a5305 MOV EAX,dword ptr [EDI + 0x78] */
    s3_instruction(c, 0x007a5308u, 2u, 0xc103ull, 0x0ull);
    {   /* 007a5308 ADD EAX,ECX */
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
    s3_instruction(c, 0x007a530au, 2u, 0xc085ull, 0x0ull);
    {   /* 007a530a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a530cu, 6u, 0x8c8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x8cu);  /* 007a530c LEA ECX,dword ptr [EBX + 0x8c] */
    s3_instruction(c, 0x007a5312u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 007a5312 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x007a5314u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007a531c; }  /* 007a5314 JNE 0x7a531c */
    s3_instruction(c, 0x007a5316u, 6u, 0x101c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0x1u));  /* 007a5316 MOV dword ptr [ECX],0x1 */
L_007a531c: ;
    s3_instruction(c, 0x007a531cu, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 007a531c MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x007a5322u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 007a5322 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x007a5325u, 2u, 0xf633ull, 0x0ull);
    {   /* 007a5325 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a5327u, 1u, 0x50ull, 0x0ull);
    {   /* 007a5327 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5328u, 3u, 0xd07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[6]));  /* 007a5328 MOV dword ptr [EBP + -0x30],ESI */
    s3_instruction(c, 0x007a532bu, 5u, 0xffc809dbe8ull, 0x0ull);
    {   /* 007a532b CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5330u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x007a5330u);
    s3_instruction(c, 0x007a5330u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 007a5330 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007a5333u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 007a5333 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007a5336u, 1u, 0x51ull, 0x0ull);
    {   /* 007a5336 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5337u, 6u, 0xb4b3ffull, 0x0ull);
    {   /* 007a5337 PUSH dword ptr [EBX + 0xb4] */
        uint32_t v_ = rd32((c->r[3] + 0xb4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a533du, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 007a533d MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x007a5343u, 1u, 0x50ull, 0x0ull);
    {   /* 007a5343 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5344u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 007a5344 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x007a5347u, 5u, 0xfffbc3aae8ull, 0x0ull);
    {   /* 007a5347 CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a534cu);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x007a534cu);
    s3_instruction(c, 0x007a534cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007a534c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a5350u, 3u, 0xa87539ull, 0x0ull);
    {   /* 007a5350 CMP dword ptr [EBP + -0x58],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffffa8u);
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
    s3_instruction(c, 0x007a5353u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 007a5353 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x007a5356u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a5361; }  /* 007a5356 JE 0x7a5361 */
    s3_instruction(c, 0x007a5358u, 1u, 0x56ull, 0x0ull);
    {   /* 007a5358 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5359u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 007a5359 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x007a535cu, 5u, 0xffc838e3e8ull, 0x0ull);
    {   /* 007a535c CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5361u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x007a5361u);
L_007a5361: ;
    s3_instruction(c, 0x007a5361u, 3u, 0x68478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x68u));  /* 007a5361 MOV EAX,dword ptr [EDI + 0x68] */
    s3_instruction(c, 0x007a5364u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 007a5364 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x007a5367u, 3u, 0x84458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff84u));  /* 007a5367 MOV EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x007a536au, 3u, 0x3570ffull, 0x0ull);
    {   /* 007a536a PUSH dword ptr [EAX + 0x35] */
        uint32_t v_ = rd32((c->r[0] + 0x35u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a536du, 3u, 0x33c083ull, 0x0ull);
    {   /* 007a536d ADD EAX,0x33 */
        uint32_t a_ = c->r[0], b_ = 0x33u;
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
    s3_instruction(c, 0x007a5370u, 1u, 0x50ull, 0x0ull);
    {   /* 007a5370 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5371u, 5u, 0xffccf2e7e8ull, 0x0ull);
    {   /* 007a5371 CALL 0x47465d */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5376u);
        recomp_call(c, 0x47465du);
    }
    s3_verify_return(c, 0x007a5376u);
    s3_instruction(c, 0x007a5376u, 1u, 0x59ull, 0x0ull);
    {   /* 007a5376 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a5377u, 1u, 0x59ull, 0x0ull);
    {   /* 007a5377 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a5378u, 1u, 0x56ull, 0x0ull);
    {   /* 007a5378 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5379u, 3u, 0xec4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffecu), (uint8_t)((uint8_t)c->r[0]));  /* 007a5379 MOV byte ptr [EBP + -0x14],AL */
    s3_instruction(c, 0x007a537cu, 6u, 0xfffff55c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffff55cu);  /* 007a537c LEA EAX,dword ptr [EBP + -0xaa4] */
    s3_instruction(c, 0x007a5382u, 1u, 0x50ull, 0x0ull);
    {   /* 007a5382 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5383u, 3u, 0xf075ffull, 0x0ull);
    {   /* 007a5383 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5386u, 6u, 0xfffffebc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffebcu);  /* 007a5386 LEA ECX,dword ptr [EBP + -0x144] */
    s3_instruction(c, 0x007a538cu, 3u, 0xb475ffull, 0x0ull);
    {   /* 007a538c PUSH dword ptr [EBP + -0x4c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a538fu, 1u, 0x56ull, 0x0ull);
    {   /* 007a538f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5390u, 3u, 0xe075ffull, 0x0ull);
    {   /* 007a5390 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5393u, 3u, 0xec75ffull, 0x0ull);
    {   /* 007a5393 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5396u, 3u, 0xd075ffull, 0x0ull);
    {   /* 007a5396 PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5399u, 5u, 0xfffb5135e8ull, 0x0ull);
    {   /* 007a5399 CALL 0x75a4d3 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a539eu);
        recomp_call(c, 0x75a4d3u);
    }
    s3_verify_return(c, 0x007a539eu);
    s3_instruction(c, 0x007a539eu, 6u, 0xb49b8bull, 0x0ull);
    c->r[3] = rd32((c->r[3] + 0xb4u));  /* 007a539e MOV EBX,dword ptr [EBX + 0xb4] */
    s3_instruction(c, 0x007a53a4u, 6u, 0x2f9f6efb81ull, 0x0ull);
    {   /* 007a53a4 CMP EBX,0x2f9f6e */
        uint32_t a_ = c->r[3], b_ = 0x2f9f6eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a53aau, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 007a53aa MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007a53b1u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a53bb; }  /* 007a53b1 JE 0x7a53bb */
    s3_instruction(c, 0x007a53b3u, 6u, 0x31260dfb81ull, 0x0ull);
    {   /* 007a53b3 CMP EBX,0x31260d */
        uint32_t a_ = c->r[3], b_ = 0x31260du;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a53b9u, 2u, 0x7075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007a542b; }  /* 007a53b9 JNE 0x7a542b */
L_007a53bb: ;
    s3_instruction(c, 0x007a53bbu, 6u, 0xffffff5c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff5cu));  /* 007a53bb MOV EAX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x007a53c1u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 007a53c1 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007a53c4u, 6u, 0xffffff50b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff50u);  /* 007a53c4 LEA ESI,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x007a53cau, 3u, 0x9c7d8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xffffff9cu);  /* 007a53ca LEA EDI,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x007a53cdu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007a53cd MOVSD */
    s3_instruction(c, 0x007a53ceu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007a53ce MOVSD */
    s3_instruction(c, 0x007a53cfu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007a53cf MOVSD */
    s3_instruction(c, 0x007a53d0u, 3u, 0x64c083ull, 0x0ull);
    {   /* 007a53d0 ADD EAX,0x64 */
        uint32_t a_ = c->r[0], b_ = 0x64u;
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
    s3_instruction(c, 0x007a53d3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007a53d3 MOVSD */
    s3_instruction(c, 0x007a53d4u, 3u, 0xa84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[0]));  /* 007a53d4 MOV dword ptr [EBP + -0x58],EAX */
    s3_instruction(c, 0x007a53d7u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 007a53d7 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007a53dau, 1u, 0x50ull, 0x0ull);
    {   /* 007a53da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a53dbu, 5u, 0xffc8cebee8ull, 0x0ull);
    {   /* 007a53db CALL 0x43229e */
        c->r[4] -= 4; wr32(c->r[4], 0x7a53e0u);
        recomp_call(c, 0x43229eu);
    }
    s3_verify_return(c, 0x007a53e0u);
    s3_instruction(c, 0x007a53e0u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007a53e0 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007a53e2u, 2u, 0xc085ull, 0x0ull);
    {   /* 007a53e2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a53e4u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007a53e4 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007a53e8u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a53ee; }  /* 007a53e8 JE 0x7a53ee */
    s3_instruction(c, 0x007a53eau, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007a53ea MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007a53ecu, 2u, 0x2ebull, 0x0ull);
    goto L_007a53f0;  /* 007a53ec JMP 0x7a53f0 */
L_007a53ee: ;
    s3_instruction(c, 0x007a53eeu, 2u, 0xc033ull, 0x0ull);
    {   /* 007a53ee XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007a53f0: ;
    s3_instruction(c, 0x007a53f0u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 007a53f0 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007a53f3u, 2u, 0x6aull, 0x0ull);
    {   /* 007a53f3 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a53f5u, 5u, 0xff68ull, 0x0ull);
    {   /* 007a53f5 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a53fau, 5u, 0x8068ull, 0x0ull);
    {   /* 007a53fa PUSH 0x80 */
        uint32_t v_ = 0x80u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a53ffu, 5u, 0x1f468ull, 0x0ull);
    {   /* 007a53ff PUSH 0x1f4 */
        uint32_t v_ = 0x1f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5404u, 6u, 0xc8c181ull, 0x0ull);
    {   /* 007a5404 ADD ECX,0xc8 */
        uint32_t a_ = c->r[1], b_ = 0xc8u;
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
    s3_instruction(c, 0x007a540au, 1u, 0x51ull, 0x0ull);
    {   /* 007a540a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a540bu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 007a540b LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x007a540eu, 1u, 0x51ull, 0x0ull);
    {   /* 007a540e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a540fu, 6u, 0xbebf6c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf6cu);  /* 007a540f MOV ECX,dword ptr [0xbebf6c] */
    s3_instruction(c, 0x007a5415u, 1u, 0x50ull, 0x0ull);
    {   /* 007a5415 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5416u, 5u, 0xffc918cee8ull, 0x0ull);
    {   /* 007a5416 CALL 0x436ce9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a541bu);
        recomp_call(c, 0x436ce9u);
    }
    s3_verify_return(c, 0x007a541bu);
    s3_instruction(c, 0x007a541bu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 007a541b MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007a541eu, 2u, 0xc985ull, 0x0ull);
    {   /* 007a541e TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a5420u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007a5420 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007a5424u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a542b; }  /* 007a5424 JE 0x7a542b */
    s3_instruction(c, 0x007a5426u, 5u, 0xffc5da7ae8ull, 0x0ull);
    {   /* 007a5426 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a542bu);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x007a542bu);
L_007a542b: ;
    s3_instruction(c, 0x007a542bu, 4u, 0xec6583ull, 0x0ull);
    {   /* 007a542b AND dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a542fu, 4u, 0xf07d83ull, 0x0ull);
    {   /* 007a542f CMP dword ptr [EBP + -0x10],0x0 */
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
    s3_instruction(c, 0x007a5433u, 6u, 0x3988e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007a57d1; }  /* 007a5433 JLE 0x7a57d1 */
L_007a5439: ;
    s3_instruction(c, 0x007a5439u, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 007a5439 MOV ESI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007a543cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007a543c MOV EAX,ESI */
    s3_instruction(c, 0x007a543eu, 6u, 0x98c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x98u);  /* 007a543e IMUL EAX,EAX,0x98 */
    s3_instruction(c, 0x007a5444u, 5u, 0x9868ull, 0x0ull);
    {   /* 007a5444 PUSH 0x98 */
        uint32_t v_ = 0x98u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5449u, 2u, 0xff33ull, 0x0ull);
    {   /* 007a5449 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a544bu, 7u, 0xfffff55c059c8dull, 0x0ull);
    c->r[3] = (c->r[5] + c->r[0] + 0xfffff55cu);  /* 007a544b LEA EBX,dword ptr [EBP + EAX*0x1 + -0xaa4] */
    s3_instruction(c, 0x007a5452u, 1u, 0x57ull, 0x0ull);
    {   /* 007a5452 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5453u, 1u, 0x53ull, 0x0ull);
    {   /* 007a5453 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5454u, 5u, 0x2bbbe7e8ull, 0x0ull);
    {   /* 007a5454 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5459u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x007a5459u);
    s3_instruction(c, 0x007a5459u, 7u, 0xffffff04b58c8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + c->r[6] * 4u + 0xffffff04u));  /* 007a5459 MOV ECX,dword ptr [EBP + ESI*0x4 + -0xfc] */
    s3_instruction(c, 0x007a5460u, 3u, 0xcc483ull, 0x0ull);
    {   /* 007a5460 ADD ESP,0xc */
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
    s3_instruction(c, 0x007a5463u, 1u, 0x57ull, 0x0ull);
    {   /* 007a5463 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5464u, 2u, 0xb89ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[1]));  /* 007a5464 MOV dword ptr [EBX],ECX */
    s3_instruction(c, 0x007a5466u, 5u, 0xffebf875e8ull, 0x0ull);
    {   /* 007a5466 CALL 0x664ce0 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a546bu);
        recomp_call(c, 0x664ce0u);
    }
    s3_verify_return(c, 0x007a546bu);
    s3_instruction(c, 0x007a546bu, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 007a546b MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x007a546du, 3u, 0x84389ull, 0x0ull);
    wr32((c->r[3] + 0x8u), (uint32_t)(c->r[0]));  /* 007a546d MOV dword ptr [EBX + 0x8],EAX */
    s3_instruction(c, 0x007a5470u, 5u, 0x5e3e8ull, 0x0ull);
    {   /* 007a5470 CALL 0x7a5a58 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5475u);
        recomp_call(c, 0x7a5a58u);
    }
    s3_verify_return(c, 0x007a5475u);
    s3_instruction(c, 0x007a5475u, 3u, 0xcc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffccu));  /* 007a5475 MOV ESI,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007a5478u, 6u, 0xb4b6ffull, 0x0ull);
    {   /* 007a5478 PUSH dword ptr [ESI + 0xb4] */
        uint32_t v_ = rd32((c->r[6] + 0xb4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a547eu, 3u, 0xc4389ull, 0x0ull);
    wr32((c->r[3] + 0xcu), (uint32_t)(c->r[0]));  /* 007a547e MOV dword ptr [EBX + 0xc],EAX */
    s3_instruction(c, 0x007a5481u, 5u, 0xfffc118ce8ull, 0x0ull);
    {   /* 007a5481 CALL 0x766612 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5486u);
        recomp_call(c, 0x766612u);
    }
    s3_verify_return(c, 0x007a5486u);
    s3_instruction(c, 0x007a5486u, 2u, 0xc085ull, 0x0ull);
    {   /* 007a5486 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a5488u, 1u, 0x59ull, 0x0ull);
    {   /* 007a5488 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a5489u, 6u, 0x109840full, 0x0ull);
    if (c->eflags_zf) { goto L_007a5598; }  /* 007a5489 JE 0x7a5598 */
    s3_instruction(c, 0x007a548fu, 3u, 0xe87d39ull, 0x0ull);
    {   /* 007a548f CMP dword ptr [EBP + -0x18],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x007a5492u, 3u, 0xc87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffc8u));  /* 007a5492 MOV EDI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007a5495u, 3u, 0x2c478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x2cu));  /* 007a5495 MOV EAX,dword ptr [EDI + 0x2c] */
    s3_instruction(c, 0x007a5498u, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007a549c; }  /* 007a5498 JNE 0x7a549c */
    s3_instruction(c, 0x007a549au, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007a549a NEG EAX */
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
L_007a549c: ;
    s3_instruction(c, 0x007a549cu, 3u, 0x4c683ull, 0x0ull);
    {   /* 007a549c ADD ESI,0x4 */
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
    s3_instruction(c, 0x007a549fu, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 007a549f MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x007a54a2u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007a54a2 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007a54a4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007a54a4 MOV ECX,ESI */
    s3_instruction(c, 0x007a54a6u, 3u, 0x1050ffull, 0x0ull);
    {   /* 007a54a6 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x7a54a9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007a54a9u);
    s3_instruction(c, 0x007a54a9u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007a54a9 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007a54abu, 3u, 0xd84503ull, 0x0ull);
    {   /* 007a54ab ADD EAX,dword ptr [EBP + -0x28] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffd8u));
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
    s3_instruction(c, 0x007a54aeu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007a54ae MOV ECX,ESI */
    s3_instruction(c, 0x007a54b0u, 3u, 0xac4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[0]));  /* 007a54b0 MOV dword ptr [EBP + -0x54],EAX */
    s3_instruction(c, 0x007a54b3u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007a54b3 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007a54b5u, 3u, 0x1050ffull, 0x0ull);
    {   /* 007a54b5 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x7a54b8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007a54b8u);
    s3_instruction(c, 0x007a54b8u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 007a54b8 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007a54bbu, 3u, 0x304703ull, 0x0ull);
    {   /* 007a54bb ADD EAX,dword ptr [EDI + 0x30] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[7] + 0x30u));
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
    s3_instruction(c, 0x007a54beu, 4u, 0xe87d83ull, 0x0ull);
    {   /* 007a54be CMP dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x007a54c2u, 3u, 0xb04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[0]));  /* 007a54c2 MOV dword ptr [EBP + -0x50],EAX */
    s3_instruction(c, 0x007a54c5u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a54cf; }  /* 007a54c5 JE 0x7a54cf */
    s3_instruction(c, 0x007a54c7u, 3u, 0xac4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffacu));  /* 007a54c7 MOV ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x007a54cau, 3u, 0x944d2bull, 0x0ull);
    {   /* 007a54ca SUB ECX,dword ptr [EBP + -0x6c] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xffffff94u));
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
    s3_instruction(c, 0x007a54cdu, 2u, 0x6ebull, 0x0ull);
    goto L_007a54d5;  /* 007a54cd JMP 0x7a54d5 */
L_007a54cf: ;
    s3_instruction(c, 0x007a54cfu, 3u, 0x944d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff94u));  /* 007a54cf MOV ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x007a54d2u, 3u, 0xac4d2bull, 0x0ull);
    {   /* 007a54d2 SUB ECX,dword ptr [EBP + -0x54] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xffffffacu));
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
L_007a54d5: ;
    s3_instruction(c, 0x007a54d5u, 3u, 0x98458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff98u));  /* 007a54d5 MOV EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x007a54d8u, 3u, 0xb0452bull, 0x0ull);
    {   /* 007a54d8 SUB EAX,dword ptr [EBP + -0x50] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffb0u));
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
    s3_instruction(c, 0x007a54dbu, 1u, 0x51ull, 0x0ull);
    {   /* 007a54db PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a54dcu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 007a54dc MOV EDX,EAX */
    s3_instruction(c, 0x007a54deu, 3u, 0xd0af0full, 0x0ull);
    c->r[2] = imul2_32_f(c, c->r[2], c->r[0]);  /* 007a54de IMUL EDX,EAX */
    s3_instruction(c, 0x007a54e1u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 007a54e1 MOV EAX,ECX */
    s3_instruction(c, 0x007a54e3u, 3u, 0xc1af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], c->r[1]);  /* 007a54e3 IMUL EAX,ECX */
    s3_instruction(c, 0x007a54e6u, 2u, 0xd003ull, 0x0ull);
    {   /* 007a54e6 ADD EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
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
    s3_instruction(c, 0x007a54e8u, 3u, 0xe05589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[2]));  /* 007a54e8 MOV dword ptr [EBP + -0x20],EDX */
    s3_instruction(c, 0x007a54ebu, 1u, 0x51ull, 0x0ull);
    {   /* 007a54eb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a54ecu, 3u, 0xe045dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffe0u)));  /* 007a54ec FILD dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007a54efu, 3u, 0x241cddull, 0x0ull);
    {   /* 007a54ef FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x007a54f2u, 5u, 0x2bcddde8ull, 0x0ull);
    {   /* 007a54f2 CALL 0xa622d4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a54f7u);
        recomp_call(c, 0xa622d4u);
    }
    s3_verify_return(c, 0x007a54f7u);
    s3_instruction(c, 0x007a54f7u, 6u, 0xaf82c00ddcull, 0x0ull);
    {   /* 007a54f7 FMUL double ptr [0xaf82c0] */
        double v_ = rdf64(0xaf82c0u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x007a54fdu, 1u, 0x59ull, 0x0ull);
    {   /* 007a54fd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a54feu, 1u, 0x59ull, 0x0ull);
    {   /* 007a54fe POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a54ffu, 3u, 0x7c77daull, 0x0ull);
    {   /* 007a54ff FIDIV dword ptr [EDI + 0x7c] */
        double v_ = (double)(int32_t)rd32((c->r[7] + 0x7cu));
        fset(c, 0, fx87(c, fdivz(c, ST(c, 0), v_)));
    }
    s3_instruction(c, 0x007a5502u, 5u, 0x2bcb11e8ull, 0x0ull);
    {   /* 007a5502 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5507u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x007a5507u);
    s3_instruction(c, 0x007a5507u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 007a5507 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x007a550au, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 007a550a MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007a550du, 6u, 0x98888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x98u);  /* 007a550d LEA ECX,dword ptr [EAX + 0x98] */
    s3_instruction(c, 0x007a5513u, 5u, 0x4170e8ull, 0x0ull);
    {   /* 007a5513 CALL 0x7a9688 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5518u);
        CALL_FN(007a9688);
    }
    s3_verify_return(c, 0x007a5518u);
    s3_instruction(c, 0x007a5518u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 007a5518 MOV ESI,EAX */
    s3_instruction(c, 0x007a551au, 3u, 0x68478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x68u));  /* 007a551a MOV EAX,dword ptr [EDI + 0x68] */
    s3_instruction(c, 0x007a551du, 3u, 0x84503ull, 0x0ull);
    {   /* 007a551d ADD EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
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
    s3_instruction(c, 0x007a5520u, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 007a5520 MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x007a5522u, 3u, 0x68478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x68u));  /* 007a5522 MOV EAX,dword ptr [EDI + 0x68] */
    s3_instruction(c, 0x007a5525u, 3u, 0xd84503ull, 0x0ull);
    {   /* 007a5525 ADD EAX,dword ptr [EBP + -0x28] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffd8u));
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
    s3_instruction(c, 0x007a5528u, 3u, 0x84503ull, 0x0ull);
    {   /* 007a5528 ADD EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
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
    s3_instruction(c, 0x007a552bu, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 007a552b MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x007a552eu, 3u, 0xac458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffacu));  /* 007a552e MOV EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x007a5531u, 3u, 0x84689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 007a5531 MOV dword ptr [ESI + 0x8],EAX */
    s3_instruction(c, 0x007a5534u, 3u, 0xb0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb0u));  /* 007a5534 MOV EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007a5537u, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 007a5537 MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x007a553au, 3u, 0x94458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff94u));  /* 007a553a MOV EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x007a553du, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 007a553d MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x007a5540u, 3u, 0x98458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff98u));  /* 007a5540 MOV EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x007a5543u, 3u, 0x144689ull, 0x0ull);
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[0]));  /* 007a5543 MOV dword ptr [ESI + 0x14],EAX */
    s3_instruction(c, 0x007a5546u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 007a5546 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007a5549u, 3u, 0x184689ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[0]));  /* 007a5549 MOV dword ptr [ESI + 0x18],EAX */
    s3_instruction(c, 0x007a554cu, 3u, 0x74478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x74u));  /* 007a554c MOV EAX,dword ptr [EDI + 0x74] */
    s3_instruction(c, 0x007a554fu, 2u, 0xc085ull, 0x0ull);
    {   /* 007a554f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a5551u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a555d; }  /* 007a5551 JE 0x7a555d */
    s3_instruction(c, 0x007a5553u, 3u, 0x8c083ull, 0x0ull);
    {   /* 007a5553 ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x007a5556u, 1u, 0x50ull, 0x0ull);
    {   /* 007a5556 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5557u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 007a5557 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x7a555du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007a555du);
L_007a555d: ;
    s3_instruction(c, 0x007a555du, 3u, 0x204e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x20u);  /* 007a555d LEA ECX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x007a5560u, 5u, 0xffc5d835e8ull, 0x0ull);
    {   /* 007a5560 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5565u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x007a5565u);
    s3_instruction(c, 0x007a5565u, 3u, 0x74478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x74u));  /* 007a5565 MOV EAX,dword ptr [EDI + 0x74] */
    s3_instruction(c, 0x007a5568u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 007a5568 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007a556bu, 3u, 0x204689ull, 0x0ull);
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[0]));  /* 007a556b MOV dword ptr [ESI + 0x20],EAX */
    s3_instruction(c, 0x007a556eu, 6u, 0xffffff70858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff70u));  /* 007a556e MOV EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x007a5574u, 3u, 0x244689ull, 0x0ull);
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[0]));  /* 007a5574 MOV dword ptr [ESI + 0x24],EAX */
    s3_instruction(c, 0x007a5577u, 3u, 0x94458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff94u));  /* 007a5577 MOV EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x007a557au, 3u, 0xcc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffccu));  /* 007a557a MOV ESI,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007a557du, 6u, 0x908389ull, 0x0ull);
    wr32((c->r[3] + 0x90u), (uint32_t)(c->r[0]));  /* 007a557d MOV dword ptr [EBX + 0x90],EAX */
    s3_instruction(c, 0x007a5583u, 3u, 0x98458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff98u));  /* 007a5583 MOV EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x007a5586u, 6u, 0x948389ull, 0x0ull);
    wr32((c->r[3] + 0x94u), (uint32_t)(c->r[0]));  /* 007a5586 MOV dword ptr [EBX + 0x94],EAX */
    s3_instruction(c, 0x007a558cu, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 007a558c MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007a558fu, 2u, 0xc103ull, 0x0ull);
    {   /* 007a558f ADD EAX,ECX */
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
    s3_instruction(c, 0x007a5591u, 3u, 0x104389ull, 0x0ull);
    wr32((c->r[3] + 0x10u), (uint32_t)(c->r[0]));  /* 007a5591 MOV dword ptr [EBX + 0x10],EAX */
    s3_instruction(c, 0x007a5594u, 2u, 0xff33ull, 0x0ull);
    {   /* 007a5594 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a5596u, 2u, 0x57ebull, 0x0ull);
    goto L_007a55ef;  /* 007a5596 JMP 0x7a55ef */
L_007a5598: ;
    s3_instruction(c, 0x007a5598u, 3u, 0xec7d39ull, 0x0ull);
    {   /* 007a5598 CMP dword ptr [EBP + -0x14],EDI */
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
    s3_instruction(c, 0x007a559bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007a55a7; }  /* 007a559b JNE 0x7a55a7 */
    s3_instruction(c, 0x007a559du, 3u, 0x887d39ull, 0x0ull);
    {   /* 007a559d CMP dword ptr [EBP + -0x78],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffff88u);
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
    s3_instruction(c, 0x007a55a0u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a55a7; }  /* 007a55a0 JE 0x7a55a7 */
    s3_instruction(c, 0x007a55a2u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 007a55a2 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x007a55a5u, 2u, 0x1febull, 0x0ull);
    goto L_007a55c6;  /* 007a55a5 JMP 0x7a55c6 */
L_007a55a7: ;
    s3_instruction(c, 0x007a55a7u, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 007a55a7 MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x007a55a9u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007a55a9 SUB ESP,0x10 */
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
    s3_instruction(c, 0x007a55acu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007a55ac MOV EDI,ESP */
    s3_instruction(c, 0x007a55aeu, 6u, 0xffffff50b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff50u);  /* 007a55ae LEA ESI,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x007a55b4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007a55b4 MOVSD */
    s3_instruction(c, 0x007a55b5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007a55b5 MOVSD */
    s3_instruction(c, 0x007a55b6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007a55b6 MOVSD */
    s3_instruction(c, 0x007a55b7u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 007a55b7 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x007a55bau, 1u, 0x50ull, 0x0ull);
    {   /* 007a55ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a55bbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007a55bb MOVSD */
    s3_instruction(c, 0x007a55bcu, 5u, 0xffebf042e8ull, 0x0ull);
    {   /* 007a55bc CALL 0x664603 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a55c1u);
        recomp_call(c, 0x664603u);
    }
    s3_verify_return(c, 0x007a55c1u);
    s3_instruction(c, 0x007a55c1u, 3u, 0xcc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffccu));  /* 007a55c1 MOV ESI,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007a55c4u, 2u, 0xff33ull, 0x0ull);
    {   /* 007a55c4 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007a55c6: ;
    s3_instruction(c, 0x007a55c6u, 3u, 0x887d39ull, 0x0ull);
    {   /* 007a55c6 CMP dword ptr [EBP + -0x78],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffff88u);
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
    s3_instruction(c, 0x007a55c9u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007a55c9 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007a55cbu, 6u, 0x908b89ull, 0x0ull);
    wr32((c->r[3] + 0x90u), (uint32_t)(c->r[1]));  /* 007a55cb MOV dword ptr [EBX + 0x90],ECX */
    s3_instruction(c, 0x007a55d1u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 007a55d1 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007a55d4u, 6u, 0x948389ull, 0x0ull);
    wr32((c->r[3] + 0x94u), (uint32_t)(c->r[0]));  /* 007a55d4 MOV dword ptr [EBX + 0x94],EAX */
    s3_instruction(c, 0x007a55dau, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a55e1; }  /* 007a55da JE 0x7a55e1 */
    s3_instruction(c, 0x007a55dcu, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 007a55dc MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007a55dfu, 2u, 0x6ebull, 0x0ull);
    goto L_007a55e7;  /* 007a55df JMP 0x7a55e7 */
L_007a55e1: ;
    s3_instruction(c, 0x007a55e1u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 007a55e1 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007a55e4u, 3u, 0x32c06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x32u);  /* 007a55e4 IMUL EAX,EAX,0x32 */
L_007a55e7: ;
    s3_instruction(c, 0x007a55e7u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 007a55e7 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007a55eau, 2u, 0xc103ull, 0x0ull);
    {   /* 007a55ea ADD EAX,ECX */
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
    s3_instruction(c, 0x007a55ecu, 3u, 0x104389ull, 0x0ull);
    wr32((c->r[3] + 0x10u), (uint32_t)(c->r[0]));  /* 007a55ec MOV dword ptr [EBX + 0x10],EAX */
L_007a55ef: ;
    s3_instruction(c, 0x007a55efu, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 007a55ef MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x007a55f1u, 5u, 0xffec34b7e8ull, 0x0ull);
    {   /* 007a55f1 CALL 0x668aad */
        c->r[4] -= 4; wr32(c->r[4], 0x7a55f6u);
        recomp_call(c, 0x668aadu);
    }
    s3_verify_return(c, 0x007a55f6u);
    s3_instruction(c, 0x007a55f6u, 6u, 0xffffff74bd39ull, 0x0ull);
    {   /* 007a55f6 CMP dword ptr [EBP + -0x8c],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffff74u);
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
    s3_instruction(c, 0x007a55fcu, 3u, 0x44389ull, 0x0ull);
    wr32((c->r[3] + 0x4u), (uint32_t)(c->r[0]));  /* 007a55fc MOV dword ptr [EBX + 0x4],EAX */
    s3_instruction(c, 0x007a55ffu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 007a55ff MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x007a5601u, 6u, 0x184b0ffull, 0x0ull);
    {   /* 007a5601 PUSH dword ptr [EAX + 0x184] */
        uint32_t v_ = rd32((c->r[0] + 0x184u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5607u, 6u, 0x1a0888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x1a0u);  /* 007a5607 LEA ECX,dword ptr [EAX + 0x1a0] */
    s3_instruction(c, 0x007a560du, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 007a560d MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x007a5610u, 2u, 0x4474ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a5656; }  /* 007a5610 JE 0x7a5656 */
    s3_instruction(c, 0x007a5612u, 5u, 0x17c05ull, 0x0ull);
    {   /* 007a5612 ADD EAX,0x17c */
        uint32_t a_ = c->r[0], b_ = 0x17cu;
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
    s3_instruction(c, 0x007a5617u, 1u, 0x50ull, 0x0ull);
    {   /* 007a5617 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5618u, 5u, 0xffd42b35e8ull, 0x0ull);
    {   /* 007a5618 CALL 0x4e8152 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a561du);
        recomp_call(c, 0x4e8152u);
    }
    s3_verify_return(c, 0x007a561du);
    s3_instruction(c, 0x007a561du, 1u, 0x59ull, 0x0ull);
    {   /* 007a561d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a561eu, 1u, 0x59ull, 0x0ull);
    {   /* 007a561e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a561fu, 6u, 0xd0b6ffull, 0x0ull);
    {   /* 007a561f PUSH dword ptr [ESI + 0xd0] */
        uint32_t v_ = rd32((c->r[6] + 0xd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5625u, 6u, 0xffffff788d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff78u));  /* 007a5625 MOV ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x007a562bu, 6u, 0xbcb6ffull, 0x0ull);
    {   /* 007a562b PUSH dword ptr [ESI + 0xbc] */
        uint32_t v_ = rd32((c->r[6] + 0xbcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5631u, 6u, 0x2134918dull, 0x0ull);
    c->r[2] = (c->r[1] + 0x2134u);  /* 007a5631 LEA EDX,dword ptr [ECX + 0x2134] */
    s3_instruction(c, 0x007a5637u, 3u, 0xd075ffull, 0x0ull);
    {   /* 007a5637 PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a563au, 1u, 0x52ull, 0x0ull);
    {   /* 007a563a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a563bu, 6u, 0x20bc918dull, 0x0ull);
    c->r[2] = (c->r[1] + 0x20bcu);  /* 007a563b LEA EDX,dword ptr [ECX + 0x20bc] */
    s3_instruction(c, 0x007a5641u, 1u, 0x52ull, 0x0ull);
    {   /* 007a5641 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5642u, 3u, 0x8475ffull, 0x0ull);
    {   /* 007a5642 PUSH dword ptr [EBP + -0x7c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffff84u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5645u, 6u, 0x3430c181ull, 0x0ull);
    {   /* 007a5645 ADD ECX,0x3430 */
        uint32_t a_ = c->r[1], b_ = 0x3430u;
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
    s3_instruction(c, 0x007a564bu, 3u, 0xe075ffull, 0x0ull);
    {   /* 007a564b PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a564eu, 1u, 0x50ull, 0x0ull);
    {   /* 007a564e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a564fu, 5u, 0xfffecf41e8ull, 0x0ull);
    {   /* 007a564f CALL 0x792595 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5654u);
        CALL_FN(00792595);
    }
    s3_verify_return(c, 0x007a5654u);
    s3_instruction(c, 0x007a5654u, 2u, 0x42ebull, 0x0ull);
    goto L_007a5698;  /* 007a5654 JMP 0x7a5698 */
L_007a5656: ;
    s3_instruction(c, 0x007a5656u, 5u, 0x17c05ull, 0x0ull);
    {   /* 007a5656 ADD EAX,0x17c */
        uint32_t a_ = c->r[0], b_ = 0x17cu;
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
    s3_instruction(c, 0x007a565bu, 1u, 0x50ull, 0x0ull);
    {   /* 007a565b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a565cu, 5u, 0xffd42af1e8ull, 0x0ull);
    {   /* 007a565c CALL 0x4e8152 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5661u);
        recomp_call(c, 0x4e8152u);
    }
    s3_verify_return(c, 0x007a5661u);
    s3_instruction(c, 0x007a5661u, 1u, 0x59ull, 0x0ull);
    {   /* 007a5661 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a5662u, 1u, 0x59ull, 0x0ull);
    {   /* 007a5662 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a5663u, 6u, 0xccb6ffull, 0x0ull);
    {   /* 007a5663 PUSH dword ptr [ESI + 0xcc] */
        uint32_t v_ = rd32((c->r[6] + 0xccu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5669u, 6u, 0xffffff788d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff78u));  /* 007a5669 MOV ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x007a566fu, 6u, 0xbcb6ffull, 0x0ull);
    {   /* 007a566f PUSH dword ptr [ESI + 0xbc] */
        uint32_t v_ = rd32((c->r[6] + 0xbcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5675u, 6u, 0x2134918dull, 0x0ull);
    c->r[2] = (c->r[1] + 0x2134u);  /* 007a5675 LEA EDX,dword ptr [ECX + 0x2134] */
    s3_instruction(c, 0x007a567bu, 3u, 0xd075ffull, 0x0ull);
    {   /* 007a567b PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a567eu, 1u, 0x52ull, 0x0ull);
    {   /* 007a567e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a567fu, 6u, 0x20bc918dull, 0x0ull);
    c->r[2] = (c->r[1] + 0x20bcu);  /* 007a567f LEA EDX,dword ptr [ECX + 0x20bc] */
    s3_instruction(c, 0x007a5685u, 1u, 0x52ull, 0x0ull);
    {   /* 007a5685 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5686u, 3u, 0x8475ffull, 0x0ull);
    {   /* 007a5686 PUSH dword ptr [EBP + -0x7c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffff84u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5689u, 6u, 0x3430c181ull, 0x0ull);
    {   /* 007a5689 ADD ECX,0x3430 */
        uint32_t a_ = c->r[1], b_ = 0x3430u;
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
    s3_instruction(c, 0x007a568fu, 3u, 0xe075ffull, 0x0ull);
    {   /* 007a568f PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5692u, 1u, 0x50ull, 0x0ull);
    {   /* 007a5692 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5693u, 5u, 0xfffecad5e8ull, 0x0ull);
    {   /* 007a5693 CALL 0x79216d */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5698u);
        CALL_FN(0079216d);
    }
    s3_verify_return(c, 0x007a5698u);
L_007a5698: ;
    s3_instruction(c, 0x007a5698u, 3u, 0x184389ull, 0x0ull);
    wr32((c->r[3] + 0x18u), (uint32_t)(c->r[0]));  /* 007a5698 MOV dword ptr [EBX + 0x18],EAX */
    s3_instruction(c, 0x007a569bu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 007a569b MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x007a569du, 6u, 0x188808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x188u));  /* 007a569d MOV EAX,dword ptr [EAX + 0x188] */
    s3_instruction(c, 0x007a56a3u, 6u, 0x1b8b0ffull, 0x0ull);
    {   /* 007a56a3 PUSH dword ptr [EAX + 0x1b8] */
        uint32_t v_ = rd32((c->r[0] + 0x1b8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a56a9u, 5u, 0x1b005ull, 0x0ull);
    {   /* 007a56a9 ADD EAX,0x1b0 */
        uint32_t a_ = c->r[0], b_ = 0x1b0u;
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
    s3_instruction(c, 0x007a56aeu, 1u, 0x50ull, 0x0ull);
    {   /* 007a56ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a56afu, 5u, 0xffc70eafe8ull, 0x0ull);
    {   /* 007a56af CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a56b4u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007a56b4u);
    s3_instruction(c, 0x007a56b4u, 2u, 0xc73bull, 0x0ull);
    {   /* 007a56b4 CMP EAX,EDI */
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
    s3_instruction(c, 0x007a56b6u, 1u, 0x59ull, 0x0ull);
    {   /* 007a56b6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a56b7u, 1u, 0x59ull, 0x0ull);
    {   /* 007a56b7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a56b8u, 2u, 0x87eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007a56c2; }  /* 007a56b8 JLE 0x7a56c2 */
    s3_instruction(c, 0x007a56bau, 3u, 0x187b39ull, 0x0ull);
    {   /* 007a56ba CMP dword ptr [EBX + 0x18],EDI */
        uint32_t ad_ = (c->r[3] + 0x18u);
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
    s3_instruction(c, 0x007a56bdu, 2u, 0x37eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007a56c2; }  /* 007a56bd JLE 0x7a56c2 */
    s3_instruction(c, 0x007a56bfu, 3u, 0x184389ull, 0x0ull);
    wr32((c->r[3] + 0x18u), (uint32_t)(c->r[0]));  /* 007a56bf MOV dword ptr [EBX + 0x18],EAX */
L_007a56c2: ;
    s3_instruction(c, 0x007a56c2u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 007a56c2 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x007a56c4u, 6u, 0xb4b6ffull, 0x0ull);
    {   /* 007a56c4 PUSH dword ptr [ESI + 0xb4] */
        uint32_t v_ = rd32((c->r[6] + 0xb4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a56cau, 6u, 0x188888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x188u));  /* 007a56ca MOV ECX,dword ptr [EAX + 0x188] */
    s3_instruction(c, 0x007a56d0u, 5u, 0xffedbd97e8ull, 0x0ull);
    {   /* 007a56d0 CALL 0x68146c */
        c->r[4] -= 4; wr32(c->r[4], 0x7a56d5u);
        recomp_call(c, 0x68146cu);
    }
    s3_verify_return(c, 0x007a56d5u);
    s3_instruction(c, 0x007a56d5u, 2u, 0xc085ull, 0x0ull);
    {   /* 007a56d5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a56d7u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007a56dc; }  /* 007a56d7 JNE 0x7a56dc */
    s3_instruction(c, 0x007a56d9u, 3u, 0x187b89ull, 0x0ull);
    wr32((c->r[3] + 0x18u), (uint32_t)(c->r[7]));  /* 007a56d9 MOV dword ptr [EBX + 0x18],EDI */
L_007a56dc: ;
    s3_instruction(c, 0x007a56dcu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 007a56dc MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x007a56deu, 6u, 0x188808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x188u));  /* 007a56de MOV EAX,dword ptr [EAX + 0x188] */
    s3_instruction(c, 0x007a56e4u, 6u, 0x1c4b0ffull, 0x0ull);
    {   /* 007a56e4 PUSH dword ptr [EAX + 0x1c4] */
        uint32_t v_ = rd32((c->r[0] + 0x1c4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a56eau, 5u, 0x1bc05ull, 0x0ull);
    {   /* 007a56ea ADD EAX,0x1bc */
        uint32_t a_ = c->r[0], b_ = 0x1bcu;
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
    s3_instruction(c, 0x007a56efu, 1u, 0x50ull, 0x0ull);
    {   /* 007a56ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a56f0u, 5u, 0xffc70e6ee8ull, 0x0ull);
    {   /* 007a56f0 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a56f5u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007a56f5u);
    s3_instruction(c, 0x007a56f5u, 1u, 0x59ull, 0x0ull);
    {   /* 007a56f5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a56f6u, 1u, 0x59ull, 0x0ull);
    {   /* 007a56f6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a56f7u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 007a56f7 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x007a56fdu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 007a56fd MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x007a5700u, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 007a5700 LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x007a5706u, 1u, 0x50ull, 0x0ull);
    {   /* 007a5706 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5707u, 5u, 0xffc805ffe8ull, 0x0ull);
    {   /* 007a5707 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x7a570cu);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x007a570cu);
    s3_instruction(c, 0x007a570cu, 6u, 0xffffff64bd39ull, 0x0ull);
    {   /* 007a570c CMP dword ptr [EBP + -0x9c],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffff64u);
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
    s3_instruction(c, 0x007a5712u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 007a5712 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007a5715u, 3u, 0x804589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff80u), (uint32_t)(c->r[0]));  /* 007a5715 MOV dword ptr [EBP + -0x80],EAX */
    s3_instruction(c, 0x007a5718u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a572c; }  /* 007a5718 JE 0x7a572c */
    s3_instruction(c, 0x007a571au, 1u, 0x57ull, 0x0ull);
    {   /* 007a571a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a571bu, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 007a571b LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x007a5721u, 5u, 0xffc8351ee8ull, 0x0ull);
    {   /* 007a5721 CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5726u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x007a5726u);
    s3_instruction(c, 0x007a5726u, 6u, 0xffffff64bd89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff64u), (uint32_t)(c->r[7]));  /* 007a5726 MOV dword ptr [EBP + -0x9c],EDI */
L_007a572c: ;
    s3_instruction(c, 0x007a572cu, 3u, 0xe07d39ull, 0x0ull);
    {   /* 007a572c CMP dword ptr [EBP + -0x20],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x007a572fu, 2u, 0x3874ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a5769; }  /* 007a572f JE 0x7a5769 */
    s3_instruction(c, 0x007a5731u, 3u, 0x80458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff80u));  /* 007a5731 MOV EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x007a5734u, 6u, 0x143808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x143u));  /* 007a5734 MOV EAX,dword ptr [EAX + 0x143] */
    s3_instruction(c, 0x007a573au, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 007a573a LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x007a573du, 5u, 0xffc82ffbe8ull, 0x0ull);
    {   /* 007a573d CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5742u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x007a5742u);
    s3_instruction(c, 0x007a5742u, 3u, 0xe04539ull, 0x0ull);
    {   /* 007a5742 CMP dword ptr [EBP + -0x20],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x007a5745u, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a5769; }  /* 007a5745 JE 0x7a5769 */
    s3_instruction(c, 0x007a5747u, 1u, 0x57ull, 0x0ull);
    {   /* 007a5747 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5748u, 1u, 0x57ull, 0x0ull);
    {   /* 007a5748 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5749u, 1u, 0x57ull, 0x0ull);
    {   /* 007a5749 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a574au, 1u, 0x57ull, 0x0ull);
    {   /* 007a574a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a574bu, 2u, 0x16aull, 0x0ull);
    {   /* 007a574b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a574du, 2u, 0x16aull, 0x0ull);
    {   /* 007a574d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a574fu, 1u, 0x51ull, 0x0ull);
    {   /* 007a574f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5750u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007a5750 MOV EAX,ESP */
    s3_instruction(c, 0x007a5752u, 3u, 0x806589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff80u), (uint32_t)(c->r[4]));  /* 007a5752 MOV dword ptr [EBP + -0x80],ESP */
    s3_instruction(c, 0x007a5755u, 3u, 0xec75ffull, 0x0ull);
    {   /* 007a5755 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5758u, 6u, 0xfffffebc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffebcu);  /* 007a5758 LEA ECX,dword ptr [EBP + -0x144] */
    s3_instruction(c, 0x007a575eu, 1u, 0x50ull, 0x0ull);
    {   /* 007a575e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a575fu, 3u, 0x187b89ull, 0x0ull);
    wr32((c->r[3] + 0x18u), (uint32_t)(c->r[7]));  /* 007a575f MOV dword ptr [EBX + 0x18],EDI */
    s3_instruction(c, 0x007a5762u, 5u, 0x2c0e8ull, 0x0ull);
    {   /* 007a5762 CALL 0x7a5a27 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5767u);
        recomp_call(c, 0x7a5a27u);
    }
    s3_verify_return(c, 0x007a5767u);
    s3_instruction(c, 0x007a5767u, 2u, 0x1debull, 0x0ull);
    goto L_007a5786;  /* 007a5767 JMP 0x7a5786 */
L_007a5769: ;
    s3_instruction(c, 0x007a5769u, 1u, 0x57ull, 0x0ull);
    {   /* 007a5769 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a576au, 1u, 0x57ull, 0x0ull);
    {   /* 007a576a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a576bu, 1u, 0x57ull, 0x0ull);
    {   /* 007a576b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a576cu, 1u, 0x57ull, 0x0ull);
    {   /* 007a576c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a576du, 2u, 0x16aull, 0x0ull);
    {   /* 007a576d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a576fu, 2u, 0x16aull, 0x0ull);
    {   /* 007a576f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5771u, 1u, 0x51ull, 0x0ull);
    {   /* 007a5771 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5772u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007a5772 MOV EAX,ESP */
    s3_instruction(c, 0x007a5774u, 3u, 0x806589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff80u), (uint32_t)(c->r[4]));  /* 007a5774 MOV dword ptr [EBP + -0x80],ESP */
    s3_instruction(c, 0x007a5777u, 3u, 0xec75ffull, 0x0ull);
    {   /* 007a5777 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a577au, 6u, 0xfffffebc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffebcu);  /* 007a577a LEA ECX,dword ptr [EBP + -0x144] */
    s3_instruction(c, 0x007a5780u, 1u, 0x50ull, 0x0ull);
    {   /* 007a5780 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5781u, 5u, 0x2a1e8ull, 0x0ull);
    {   /* 007a5781 CALL 0x7a5a27 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5786u);
        recomp_call(c, 0x7a5a27u);
    }
    s3_verify_return(c, 0x007a5786u);
L_007a5786: ;
    s3_instruction(c, 0x007a5786u, 6u, 0x94b3ffull, 0x0ull);
    {   /* 007a5786 PUSH dword ptr [EBX + 0x94] */
        uint32_t v_ = rd32((c->r[3] + 0x94u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a578cu, 3u, 0x10438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x10u));  /* 007a578c MOV EAX,dword ptr [EBX + 0x10] */
    s3_instruction(c, 0x007a578fu, 6u, 0x90b3ffull, 0x0ull);
    {   /* 007a578f PUSH dword ptr [EBX + 0x90] */
        uint32_t v_ = rd32((c->r[3] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5795u, 3u, 0x84503ull, 0x0ull);
    {   /* 007a5795 ADD EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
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
    s3_instruction(c, 0x007a5798u, 1u, 0x57ull, 0x0ull);
    {   /* 007a5798 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5799u, 1u, 0x57ull, 0x0ull);
    {   /* 007a5799 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a579au, 3u, 0x1873ffull, 0x0ull);
    {   /* 007a579a PUSH dword ptr [EBX + 0x18] */
        uint32_t v_ = rd32((c->r[3] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a579du, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007a579d MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007a57a1u, 3u, 0xe875ffull, 0x0ull);
    {   /* 007a57a1 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a57a4u, 3u, 0x473ffull, 0x0ull);
    {   /* 007a57a4 PUSH dword ptr [EBX + 0x4] */
        uint32_t v_ = rd32((c->r[3] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a57a7u, 1u, 0x50ull, 0x0ull);
    {   /* 007a57a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a57a8u, 6u, 0xb4b6ffull, 0x0ull);
    {   /* 007a57a8 PUSH dword ptr [ESI + 0xb4] */
        uint32_t v_ = rd32((c->r[6] + 0xb4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a57aeu, 5u, 0xffc82e6ae8ull, 0x0ull);
    {   /* 007a57ae CALL 0x42861d */
        c->r[4] -= 4; wr32(c->r[4], 0x7a57b3u);
        recomp_call(c, 0x42861du);
    }
    s3_verify_return(c, 0x007a57b3u);
    s3_instruction(c, 0x007a57b3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007a57b3 MOV ECX,EAX */
    s3_instruction(c, 0x007a57b5u, 5u, 0x297e8ull, 0x0ull);
    {   /* 007a57b5 CALL 0x7a5a51 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a57bau);
        CALL_FN(007a5a51);
    }
    s3_verify_return(c, 0x007a57bau);
    s3_instruction(c, 0x007a57bau, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 007a57ba MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x007a57bcu, 1u, 0x50ull, 0x0ull);
    {   /* 007a57bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a57bdu, 5u, 0xffec589ce8ull, 0x0ull);
    {   /* 007a57bd CALL 0x66b05e */
        c->r[4] -= 4; wr32(c->r[4], 0x7a57c2u);
        recomp_call(c, 0x66b05eu);
    }
    s3_verify_return(c, 0x007a57c2u);
    s3_instruction(c, 0x007a57c2u, 3u, 0xec45ffull, 0x0ull);
    {   /* 007a57c2 INC dword ptr [EBP + -0x14] */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x007a57c5u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 007a57c5 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007a57c8u, 3u, 0xf0453bull, 0x0ull);
    {   /* 007a57c8 CMP EAX,dword ptr [EBP + -0x10] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffff0u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a57cbu, 6u, 0xfffffc688c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_007a5439; }  /* 007a57cb JL 0x7a5439 */
L_007a57d1: ;
    s3_instruction(c, 0x007a57d1u, 3u, 0xe85d8aull, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | ((rd8((c->r[5] + 0xffffffe8u))) & 0xffu);  /* 007a57d1 MOV BL,byte ptr [EBP + -0x18] */
    s3_instruction(c, 0x007a57d4u, 5u, 0xb068ull, 0x0ull);
    {   /* 007a57d4 PUSH 0xb0 */
        uint32_t v_ = 0xb0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a57d9u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 007a57d9 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x007a57dcu, 5u, 0xfff471ede8ull, 0x0ull);
    {   /* 007a57dc CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x7a57e1u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x007a57e1u);
    s3_instruction(c, 0x007a57e1u, 3u, 0xcc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffccu));  /* 007a57e1 MOV EDI,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007a57e4u, 6u, 0xacb7ffull, 0x0ull);
    {   /* 007a57e4 PUSH dword ptr [EDI + 0xac] */
        uint32_t v_ = rd32((c->r[7] + 0xacu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a57eau, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 007a57ea LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x007a57edu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007a57ed MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007a57f1u, 5u, 0xffc60db0e8ull, 0x0ull);
    {   /* 007a57f1 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a57f6u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x007a57f6u);
    s3_instruction(c, 0x007a57f6u, 5u, 0x1e1a5ce8ull, 0x0ull);
    {   /* 007a57f6 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a57fbu);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x007a57fbu);
    s3_instruction(c, 0x007a57fbu, 1u, 0x50ull, 0x0ull);
    {   /* 007a57fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a57fcu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 007a57fc LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x007a57ffu, 5u, 0xffc60da2e8ull, 0x0ull);
    {   /* 007a57ff CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5804u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x007a5804u);
    s3_instruction(c, 0x007a5804u, 2u, 0xc033ull, 0x0ull);
    {   /* 007a5804 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a5806u, 3u, 0xb4458aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0xffffffb4u))) & 0xffu);  /* 007a5806 MOV AL,byte ptr [EBP + -0x4c] */
    s3_instruction(c, 0x007a5809u, 2u, 0x7f24ull, 0x0ull);
    {   /* 007a5809 AND AL,0x7f */
        uint32_t r_ = ((uint8_t)c->r[0] & 0x7fu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a580bu, 3u, 0x7e3c0ull, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | ((shl8_f(c, (uint8_t)c->r[3], 0x7u)) & 0xffu);  /* 007a580b SHL BL,0x7 */
    s3_instruction(c, 0x007a580eu, 2u, 0xc30aull, 0x0ull);
    {   /* 007a580e OR AL,BL */
        uint32_t r_ = ((uint8_t)c->r[0] | (uint8_t)c->r[3]) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a5810u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 007a5810 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x007a5813u, 1u, 0x50ull, 0x0ull);
    {   /* 007a5813 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5814u, 5u, 0xffc60d30e8ull, 0x0ull);
    {   /* 007a5814 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5819u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x007a5819u);
    s3_instruction(c, 0x007a5819u, 3u, 0xf05d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff0u));  /* 007a5819 MOV EBX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007a581cu, 1u, 0x53ull, 0x0ull);
    {   /* 007a581c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a581du, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 007a581d LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x007a5820u, 5u, 0xffc60d24e8ull, 0x0ull);
    {   /* 007a5820 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5825u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x007a5825u);
    s3_instruction(c, 0x007a5825u, 5u, 0xbebf98a1ull, 0x0ull);
    c->r[0] = rd32(0xbebf98u);  /* 007a5825 MOV EAX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x007a582au, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 007a582a LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007a582du, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007a582d MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007a582fu, 3u, 0x1050ffull, 0x0ull);
    {   /* 007a582f CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x7a5832u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007a5832u);
    s3_instruction(c, 0x007a5832u, 3u, 0x8b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16(c->r[0])) & 0xffffu);  /* 007a5832 MOV AX,word ptr [EAX] */
    s3_instruction(c, 0x007a5835u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 007a5835 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x007a5838u, 1u, 0x50ull, 0x0ull);
    {   /* 007a5838 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5839u, 5u, 0xffc82736e8ull, 0x0ull);
    {   /* 007a5839 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a583eu);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x007a583eu);
    s3_instruction(c, 0x007a583eu, 5u, 0xbebf98a1ull, 0x0ull);
    c->r[0] = rd32(0xbebf98u);  /* 007a583e MOV EAX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x007a5843u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 007a5843 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007a5846u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007a5846 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007a5848u, 3u, 0x1050ffull, 0x0ull);
    {   /* 007a5848 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x7a584bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007a584bu);
    s3_instruction(c, 0x007a584bu, 4u, 0x4408b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[0] + 0x4u))) & 0xffffu);  /* 007a584b MOV AX,word ptr [EAX + 0x4] */
    s3_instruction(c, 0x007a584fu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 007a584f LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x007a5852u, 1u, 0x50ull, 0x0ull);
    {   /* 007a5852 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5853u, 5u, 0xffc8271ce8ull, 0x0ull);
    {   /* 007a5853 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5858u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x007a5858u);
    s3_instruction(c, 0x007a5858u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 007a5858 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x007a585bu, 3u, 0x4778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x4u);  /* 007a585b LEA ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x007a585eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007a585e MOV ECX,ESI */
    s3_instruction(c, 0x007a5860u, 3u, 0x1050ffull, 0x0ull);
    {   /* 007a5860 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x7a5863u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007a5863u);
    s3_instruction(c, 0x007a5863u, 3u, 0x8b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16(c->r[0])) & 0xffffu);  /* 007a5863 MOV AX,word ptr [EAX] */
    s3_instruction(c, 0x007a5866u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 007a5866 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x007a5869u, 1u, 0x50ull, 0x0ull);
    {   /* 007a5869 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a586au, 5u, 0xffc82705e8ull, 0x0ull);
    {   /* 007a586a CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a586fu);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x007a586fu);
    s3_instruction(c, 0x007a586fu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007a586f MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007a5871u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007a5871 MOV ECX,ESI */
    s3_instruction(c, 0x007a5873u, 3u, 0x1050ffull, 0x0ull);
    {   /* 007a5873 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x7a5876u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007a5876u);
    s3_instruction(c, 0x007a5876u, 4u, 0x4408b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[0] + 0x4u))) & 0xffffu);  /* 007a5876 MOV AX,word ptr [EAX + 0x4] */
    s3_instruction(c, 0x007a587au, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 007a587a LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x007a587du, 1u, 0x50ull, 0x0ull);
    {   /* 007a587d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a587eu, 5u, 0xffc826f1e8ull, 0x0ull);
    {   /* 007a587e CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5883u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x007a5883u);
    s3_instruction(c, 0x007a5883u, 2u, 0xdb85ull, 0x0ull);
    {   /* 007a5883 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a5885u, 6u, 0x11e8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007a59a9; }  /* 007a5885 JLE 0x7a59a9 */
    s3_instruction(c, 0x007a588bu, 6u, 0xfffff55cb58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffff55cu);  /* 007a588b LEA ESI,dword ptr [EBP + -0xaa4] */
L_007a5891: ;
    s3_instruction(c, 0x007a5891u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007a5891 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007a5893u, 6u, 0x184b0ffull, 0x0ull);
    {   /* 007a5893 PUSH dword ptr [EAX + 0x184] */
        uint32_t v_ = rd32((c->r[0] + 0x184u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5899u, 5u, 0x17c05ull, 0x0ull);
    {   /* 007a5899 ADD EAX,0x17c */
        uint32_t a_ = c->r[0], b_ = 0x17cu;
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
    s3_instruction(c, 0x007a589eu, 1u, 0x50ull, 0x0ull);
    {   /* 007a589e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a589fu, 5u, 0xffd428aee8ull, 0x0ull);
    {   /* 007a589f CALL 0x4e8152 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a58a4u);
        recomp_call(c, 0x4e8152u);
    }
    s3_verify_return(c, 0x007a58a4u);
    s3_instruction(c, 0x007a58a4u, 1u, 0x59ull, 0x0ull);
    {   /* 007a58a4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a58a5u, 1u, 0x59ull, 0x0ull);
    {   /* 007a58a5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a58a6u, 1u, 0x50ull, 0x0ull);
    {   /* 007a58a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a58a7u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 007a58a7 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x007a58aau, 5u, 0xffc60cf7e8ull, 0x0ull);
    {   /* 007a58aa CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a58afu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x007a58afu);
    s3_instruction(c, 0x007a58afu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 007a58af MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x007a58b1u, 7u, 0x2a4b983ull, 0x0ull);
    {   /* 007a58b1 CMP dword ptr [ECX + 0x2a4],0x0 */
        uint32_t ad_ = (c->r[1] + 0x2a4u);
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
    s3_instruction(c, 0x007a58b8u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a58c4; }  /* 007a58b8 JE 0x7a58c4 */
    s3_instruction(c, 0x007a58bau, 6u, 0x18c818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x18cu));  /* 007a58ba MOV EAX,dword ptr [ECX + 0x18c] */
    s3_instruction(c, 0x007a58c0u, 2u, 0xc085ull, 0x0ull);
    {   /* 007a58c0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a58c2u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007a58ca; }  /* 007a58c2 JNE 0x7a58ca */
L_007a58c4: ;
    s3_instruction(c, 0x007a58c4u, 6u, 0x188818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x188u));  /* 007a58c4 MOV EAX,dword ptr [ECX + 0x188] */
L_007a58ca: ;
    s3_instruction(c, 0x007a58cau, 3u, 0x1470ffull, 0x0ull);
    {   /* 007a58ca PUSH dword ptr [EAX + 0x14] */
        uint32_t v_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a58cdu, 3u, 0xcc083ull, 0x0ull);
    {   /* 007a58cd ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
    s3_instruction(c, 0x007a58d0u, 1u, 0x50ull, 0x0ull);
    {   /* 007a58d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a58d1u, 5u, 0xffd4287ce8ull, 0x0ull);
    {   /* 007a58d1 CALL 0x4e8152 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a58d6u);
        recomp_call(c, 0x4e8152u);
    }
    s3_verify_return(c, 0x007a58d6u);
    s3_instruction(c, 0x007a58d6u, 1u, 0x59ull, 0x0ull);
    {   /* 007a58d6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a58d7u, 1u, 0x59ull, 0x0ull);
    {   /* 007a58d7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a58d8u, 1u, 0x50ull, 0x0ull);
    {   /* 007a58d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a58d9u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 007a58d9 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x007a58dcu, 5u, 0xffc60cc5e8ull, 0x0ull);
    {   /* 007a58dc CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a58e1u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x007a58e1u);
    s3_instruction(c, 0x007a58e1u, 2u, 0xc033ull, 0x0ull);
    {   /* 007a58e1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a58e3u, 3u, 0x4468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x4u))) & 0xffu);  /* 007a58e3 MOV AL,byte ptr [ESI + 0x4] */
    s3_instruction(c, 0x007a58e6u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 007a58e6 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x007a58e9u, 1u, 0x50ull, 0x0ull);
    {   /* 007a58e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a58eau, 5u, 0xffc60c5ae8ull, 0x0ull);
    {   /* 007a58ea CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a58efu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x007a58efu);
    s3_instruction(c, 0x007a58efu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 007a58ef MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x007a58f1u, 5u, 0xffebe6ece8ull, 0x0ull);
    {   /* 007a58f1 CALL 0x663fe2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a58f6u);
        recomp_call(c, 0x663fe2u);
    }
    s3_verify_return(c, 0x007a58f6u);
    s3_instruction(c, 0x007a58f6u, 3u, 0x84e8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[6] + 0x8u))) & 0xffu);  /* 007a58f6 MOV CL,byte ptr [ESI + 0x8] */
    s3_instruction(c, 0x007a58f9u, 3u, 0x7e0c0ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((shl8_f(c, (uint8_t)c->r[0], 0x7u)) & 0xffu);  /* 007a58f9 SHL AL,0x7 */
    s3_instruction(c, 0x007a58fcu, 3u, 0x7fe180ull, 0x0ull);
    {   /* 007a58fc AND CL,0x7f */
        uint32_t r_ = ((uint8_t)c->r[1] & 0x7fu) & 0xffu;
        c->r[1] = (c->r[1] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a58ffu, 2u, 0xc10aull, 0x0ull);
    {   /* 007a58ff OR AL,CL */
        uint32_t r_ = ((uint8_t)c->r[0] | (uint8_t)c->r[1]) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a5901u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 007a5901 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x007a5904u, 1u, 0x50ull, 0x0ull);
    {   /* 007a5904 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5905u, 5u, 0xffc60c3fe8ull, 0x0ull);
    {   /* 007a5905 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a590au);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x007a590au);
    s3_instruction(c, 0x007a590au, 2u, 0xc033ull, 0x0ull);
    {   /* 007a590a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a590cu, 3u, 0xc468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0xcu))) & 0xffu);  /* 007a590c MOV AL,byte ptr [ESI + 0xc] */
    s3_instruction(c, 0x007a590fu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 007a590f LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x007a5912u, 1u, 0x50ull, 0x0ull);
    {   /* 007a5912 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5913u, 5u, 0xffc60c31e8ull, 0x0ull);
    {   /* 007a5913 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5918u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x007a5918u);
    s3_instruction(c, 0x007a5918u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007a5918 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007a591au, 6u, 0x4c4b0ffull, 0x0ull);
    {   /* 007a591a PUSH dword ptr [EAX + 0x4c4] */
        uint32_t v_ = rd32((c->r[0] + 0x4c4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5920u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 007a5920 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x007a5923u, 5u, 0xffc60c21e8ull, 0x0ull);
    {   /* 007a5923 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5928u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x007a5928u);
    s3_instruction(c, 0x007a5928u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007a5928 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007a592au, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 007a592a LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007a592du, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007a592d MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007a592fu, 3u, 0x1050ffull, 0x0ull);
    {   /* 007a592f CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x7a5932u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007a5932u);
    s3_instruction(c, 0x007a5932u, 3u, 0x8b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16(c->r[0])) & 0xffffu);  /* 007a5932 MOV AX,word ptr [EAX] */
    s3_instruction(c, 0x007a5935u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 007a5935 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x007a5938u, 1u, 0x50ull, 0x0ull);
    {   /* 007a5938 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5939u, 5u, 0xffc82636e8ull, 0x0ull);
    {   /* 007a5939 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a593eu);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x007a593eu);
    s3_instruction(c, 0x007a593eu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007a593e MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007a5940u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 007a5940 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007a5943u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007a5943 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007a5945u, 3u, 0x1050ffull, 0x0ull);
    {   /* 007a5945 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x7a5948u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007a5948u);
    s3_instruction(c, 0x007a5948u, 4u, 0x4408b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[0] + 0x4u))) & 0xffffu);  /* 007a5948 MOV AX,word ptr [EAX + 0x4] */
    s3_instruction(c, 0x007a594cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 007a594c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x007a594fu, 1u, 0x50ull, 0x0ull);
    {   /* 007a594f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5950u, 5u, 0xffc8261fe8ull, 0x0ull);
    {   /* 007a5950 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5955u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x007a5955u);
    s3_instruction(c, 0x007a5955u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007a5955 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007a5957u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 007a5957 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007a595au, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007a595a MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007a595cu, 3u, 0x1450ffull, 0x0ull);
    {   /* 007a595c CALL dword ptr [EAX + 0x14] */
        uint32_t t_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x7a595fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007a595fu);
    s3_instruction(c, 0x007a595fu, 3u, 0x8b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16(c->r[0])) & 0xffffu);  /* 007a595f MOV AX,word ptr [EAX] */
    s3_instruction(c, 0x007a5962u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 007a5962 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x007a5965u, 1u, 0x50ull, 0x0ull);
    {   /* 007a5965 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5966u, 5u, 0xffc82609e8ull, 0x0ull);
    {   /* 007a5966 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a596bu);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x007a596bu);
    s3_instruction(c, 0x007a596bu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007a596b MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007a596du, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 007a596d LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007a5970u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007a5970 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007a5972u, 3u, 0x1450ffull, 0x0ull);
    {   /* 007a5972 CALL dword ptr [EAX + 0x14] */
        uint32_t t_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x7a5975u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007a5975u);
    s3_instruction(c, 0x007a5975u, 4u, 0x4408b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[0] + 0x4u))) & 0xffffu);  /* 007a5975 MOV AX,word ptr [EAX + 0x4] */
    s3_instruction(c, 0x007a5979u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 007a5979 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x007a597cu, 1u, 0x50ull, 0x0ull);
    {   /* 007a597c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a597du, 5u, 0xffc825f2e8ull, 0x0ull);
    {   /* 007a597d CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5982u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x007a5982u);
    s3_instruction(c, 0x007a5982u, 2u, 0xc033ull, 0x0ull);
    {   /* 007a5982 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a5984u, 4u, 0x10468b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[6] + 0x10u))) & 0xffffu);  /* 007a5984 MOV AX,word ptr [ESI + 0x10] */
    s3_instruction(c, 0x007a5988u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 007a5988 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x007a598bu, 1u, 0x50ull, 0x0ull);
    {   /* 007a598b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a598cu, 5u, 0xffc825e3e8ull, 0x0ull);
    {   /* 007a598c CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5991u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x007a5991u);
    s3_instruction(c, 0x007a5991u, 3u, 0x1876ffull, 0x0ull);
    {   /* 007a5991 PUSH dword ptr [ESI + 0x18] */
        uint32_t v_ = rd32((c->r[6] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5994u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 007a5994 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x007a5997u, 5u, 0xffc60c0ae8ull, 0x0ull);
    {   /* 007a5997 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a599cu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x007a599cu);
    s3_instruction(c, 0x007a599cu, 6u, 0x98c681ull, 0x0ull);
    {   /* 007a599c ADD ESI,0x98 */
        uint32_t a_ = c->r[6], b_ = 0x98u;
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
    s3_instruction(c, 0x007a59a2u, 1u, 0x4bull, 0x0ull);
    {   /* 007a59a2 DEC EBX */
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
    s3_instruction(c, 0x007a59a3u, 6u, 0xfffffee8850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_007a5891; }  /* 007a59a3 JNE 0x7a5891 */
L_007a59a9: ;
    s3_instruction(c, 0x007a59a9u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 007a59a9 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007a59acu, 2u, 0xc985ull, 0x0ull);
    {   /* 007a59ac TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a59aeu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a59b7; }  /* 007a59ae JE 0x7a59b7 */
    s3_instruction(c, 0x007a59b0u, 5u, 0xfffb6662e8ull, 0x0ull);
    {   /* 007a59b0 CALL 0x75c017 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a59b5u);
        recomp_call(c, 0x75c017u);
    }
    s3_verify_return(c, 0x007a59b5u);
    s3_instruction(c, 0x007a59b5u, 2u, 0x2ebull, 0x0ull);
    goto L_007a59b9;  /* 007a59b5 JMP 0x7a59b9 */
L_007a59b7: ;
    s3_instruction(c, 0x007a59b7u, 2u, 0xc033ull, 0x0ull);
    {   /* 007a59b7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007a59b9: ;
    s3_instruction(c, 0x007a59b9u, 1u, 0x50ull, 0x0ull);
    {   /* 007a59b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a59bau, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 007a59ba LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x007a59bdu, 5u, 0xffc60be4e8ull, 0x0ull);
    {   /* 007a59bd CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a59c2u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x007a59c2u);
    s3_instruction(c, 0x007a59c2u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 007a59c2 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x007a59c8u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 007a59c8 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x007a59cbu, 1u, 0x50ull, 0x0ull);
    {   /* 007a59cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a59ccu, 5u, 0xffcf09aae8ull, 0x0ull);
    {   /* 007a59cc CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x7a59d1u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x007a59d1u);
    s3_instruction(c, 0x007a59d1u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007a59d1 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007a59d4u, 3u, 0xb475ffull, 0x0ull);
    {   /* 007a59d4 PUSH dword ptr [EBP + -0x4c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a59d7u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007a59d7 MOV ECX,EDI */
    s3_instruction(c, 0x007a59d9u, 6u, 0x1148789ull, 0x0ull);
    wr32((c->r[7] + 0x114u), (uint32_t)(c->r[0]));  /* 007a59d9 MOV dword ptr [EDI + 0x114],EAX */
    s3_instruction(c, 0x007a59dfu, 5u, 0x639e8ull, 0x0ull);
    {   /* 007a59df CALL 0x7a601d */
        c->r[4] -= 4; wr32(c->r[4], 0x7a59e4u);
        recomp_call(c, 0x7a601du);
    }
    s3_verify_return(c, 0x007a59e4u);
    s3_instruction(c, 0x007a59e4u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 007a59e4 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007a59e7u, 10u, 0x10000014887c7ull, 0x0ull);
    wr32((c->r[7] + 0x148u), (uint32_t)(0x1u));  /* 007a59e7 MOV dword ptr [EDI + 0x148],0x1 */
    s3_instruction(c, 0x007a59f1u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007a59f1 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007a59f5u, 5u, 0xffc832f7e8ull, 0x0ull);
    {   /* 007a59f5 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a59fau);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x007a59fau);
    s3_instruction(c, 0x007a59fau, 5u, 0x40339468ull, 0x0ull);
    {   /* 007a59fa PUSH 0x403394 */
        uint32_t v_ = 0x403394u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a59ffu, 2u, 0xf6aull, 0x0ull);
    {   /* 007a59ff PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5a01u, 2u, 0x46aull, 0x0ull);
    {   /* 007a5a01 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5a03u, 6u, 0xfffffec8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffec8u);  /* 007a5a03 LEA EAX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x007a5a09u, 1u, 0x50ull, 0x0ull);
    {   /* 007a5a09 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5a0au, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 007a5a0a MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007a5a11u, 5u, 0x2bb682e8ull, 0x0ull);
    {   /* 007a5a11 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5a16u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x007a5a16u);
L_007a5a16: ;
    s3_instruction(c, 0x007a5a16u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007a5a16 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007a5a19u, 1u, 0x5full, 0x0ull);
    {   /* 007a5a19 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007a5a1au, 1u, 0x5eull, 0x0ull);
    {   /* 007a5a1a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007a5a1bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007a5a1b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007a5a22u, 1u, 0x5bull, 0x0ull);
    {   /* 007a5a22 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007a5a23u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007a5a23 LEAVE */
    s3_instruction(c, 0x007a5a24u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007a5a24 RET 0x4 */
}
void fn_007a5a51(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007a5a51u, 6u, 0x20a0818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x20a0u));  /* 007a5a51 MOV EAX,dword ptr [ECX + 0x20a0] */
    s3_instruction(c, 0x007a5a57u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007a5a57 RET */
}
void fn_007a5ab4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007a5ab4u, 5u, 0xab75bcb8ull, 0x0ull);
    c->r[0] = 0xab75bcu;  /* 007a5ab4 MOV EAX,0xab75bc */
    s3_instruction(c, 0x007a5ab9u, 5u, 0x2bb0dae8ull, 0x0ull);
    {   /* 007a5ab9 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5abeu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007a5abeu);
    s3_instruction(c, 0x007a5abeu, 3u, 0x28ec83ull, 0x0ull);
    {   /* 007a5abe SUB ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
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
    s3_instruction(c, 0x007a5ac1u, 7u, 0x2000000c8b983ull, 0x0ull);
    {   /* 007a5ac1 CMP dword ptr [ECX + 0xc8],0x2 */
        uint32_t ad_ = (c->r[1] + 0xc8u);
        uint32_t a_ = rd32(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a5ac8u, 1u, 0x53ull, 0x0ull);
    {   /* 007a5ac8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5ac9u, 1u, 0x56ull, 0x0ull);
    {   /* 007a5ac9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5acau, 1u, 0x57ull, 0x0ull);
    {   /* 007a5aca PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5acbu, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 007a5acb MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x007a5aceu, 6u, 0x1b2850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007a5c86; }  /* 007a5ace JNE 0x7a5c86 */
    s3_instruction(c, 0x007a5ad4u, 6u, 0xbe79181d8bull, 0x0ull);
    c->r[3] = rd32(0xbe7918u);  /* 007a5ad4 MOV EBX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x007a5adau, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007a5ada LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007a5addu, 1u, 0x50ull, 0x0ull);
    {   /* 007a5add PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5adeu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007a5ade MOV ECX,EBX */
    s3_instruction(c, 0x007a5ae0u, 5u, 0xffc80226e8ull, 0x0ull);
    {   /* 007a5ae0 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5ae5u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x007a5ae5u);
    s3_instruction(c, 0x007a5ae5u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 007a5ae5 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007a5ae8u, 2u, 0xf633ull, 0x0ull);
    {   /* 007a5ae8 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a5aeau, 3u, 0xe07539ull, 0x0ull);
    {   /* 007a5aea CMP dword ptr [EBP + -0x20],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x007a5aedu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a5afb; }  /* 007a5aed JE 0x7a5afb */
    s3_instruction(c, 0x007a5aefu, 1u, 0x56ull, 0x0ull);
    {   /* 007a5aef PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5af0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 007a5af0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007a5af3u, 5u, 0xffc8314ce8ull, 0x0ull);
    {   /* 007a5af3 CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5af8u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x007a5af8u);
    s3_instruction(c, 0x007a5af8u, 3u, 0xe07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[6]));  /* 007a5af8 MOV dword ptr [EBP + -0x20],ESI */
L_007a5afb: ;
    s3_instruction(c, 0x007a5afbu, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 007a5afb MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x007a5b01u, 5u, 0xbf0d3868ull, 0x0ull);
    {   /* 007a5b01 PUSH 0xbf0d38 */
        uint32_t v_ = 0xbf0d38u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5b06u, 5u, 0x14244868ull, 0x0ull);
    {   /* 007a5b06 PUSH 0x142448 */
        uint32_t v_ = 0x142448u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5b0bu, 1u, 0x57ull, 0x0ull);
    {   /* 007a5b0b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5b0cu, 5u, 0xfffbbbe5e8ull, 0x0ull);
    {   /* 007a5b0c CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5b11u);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x007a5b11u);
    s3_instruction(c, 0x007a5b11u, 2u, 0xc63bull, 0x0ull);
    {   /* 007a5b11 CMP EAX,ESI */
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
    s3_instruction(c, 0x007a5b13u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 007a5b13 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x007a5b16u, 6u, 0x16a8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007a5c86; }  /* 007a5b16 JLE 0x7a5c86 */
    s3_instruction(c, 0x007a5b1cu, 6u, 0x2124b3ffull, 0x0ull);
    {   /* 007a5b1c PUSH dword ptr [EBX + 0x2124] */
        uint32_t v_ = rd32((c->r[3] + 0x2124u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5b22u, 6u, 0x211c838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x211cu);  /* 007a5b22 LEA EAX,dword ptr [EBX + 0x211c] */
    s3_instruction(c, 0x007a5b28u, 1u, 0x50ull, 0x0ull);
    {   /* 007a5b28 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5b29u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 007a5b29 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x007a5b2cu, 5u, 0xffc70a32e8ull, 0x0ull);
    {   /* 007a5b2c CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5b31u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007a5b31u);
    s3_instruction(c, 0x007a5b31u, 3u, 0x6577ffull, 0x0ull);
    {   /* 007a5b31 PUSH dword ptr [EDI + 0x65] */
        uint32_t v_ = rd32((c->r[7] + 0x65u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5b34u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 007a5b34 MOV ESI,EAX */
    s3_instruction(c, 0x007a5b36u, 3u, 0x61478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x61u);  /* 007a5b36 LEA EAX,dword ptr [EDI + 0x61] */
    s3_instruction(c, 0x007a5b39u, 1u, 0x50ull, 0x0ull);
    {   /* 007a5b39 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5b3au, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 007a5b3a MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x007a5b3du, 5u, 0xffcceb9be8ull, 0x0ull);
    {   /* 007a5b3d CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5b42u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x007a5b42u);
    s3_instruction(c, 0x007a5b42u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 007a5b42 MOVSX EAX,AX */
    s3_instruction(c, 0x007a5b45u, 3u, 0x10c483ull, 0x0ull);
    {   /* 007a5b45 ADD ESP,0x10 */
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
    s3_instruction(c, 0x007a5b48u, 2u, 0xf03bull, 0x0ull);
    {   /* 007a5b48 CMP ESI,EAX */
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
    s3_instruction(c, 0x007a5b4au, 6u, 0x1368e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007a5c86; }  /* 007a5b4a JLE 0x7a5c86 */
    s3_instruction(c, 0x007a5b50u, 3u, 0xf075ffull, 0x0ull);
    {   /* 007a5b50 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5b53u, 6u, 0xbf0d380d8bull, 0x0ull);
    c->r[1] = rd32(0xbf0d38u);  /* 007a5b53 MOV ECX,dword ptr [0xbf0d38] */
    s3_instruction(c, 0x007a5b59u, 5u, 0xfffbb3c5e8ull, 0x0ull);
    {   /* 007a5b59 CALL 0x760f23 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5b5eu);
        recomp_call(c, 0x760f23u);
    }
    s3_verify_return(c, 0x007a5b5eu);
    s3_instruction(c, 0x007a5b5eu, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 007a5b5e MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x007a5b64u, 5u, 0xbf0d3c68ull, 0x0ull);
    {   /* 007a5b64 PUSH 0xbf0d3c */
        uint32_t v_ = 0xbf0d3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5b69u, 5u, 0x14244668ull, 0x0ull);
    {   /* 007a5b69 PUSH 0x142446 */
        uint32_t v_ = 0x142446u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5b6eu, 1u, 0x57ull, 0x0ull);
    {   /* 007a5b6e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5b6fu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 007a5b6f MOV ESI,EAX */
    s3_instruction(c, 0x007a5b71u, 5u, 0xfffbbb80e8ull, 0x0ull);
    {   /* 007a5b71 CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5b76u);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x007a5b76u);
    s3_instruction(c, 0x007a5b76u, 2u, 0xc085ull, 0x0ull);
    {   /* 007a5b76 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a5b78u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 007a5b78 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x007a5b7bu, 2u, 0x707eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007a5bed; }  /* 007a5b7b JLE 0x7a5bed */
    s3_instruction(c, 0x007a5b7du, 7u, 0x372cbb83ull, 0x0ull);
    {   /* 007a5b7d CMP dword ptr [EBX + 0x372c],0x0 */
        uint32_t ad_ = (c->r[3] + 0x372cu);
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
    s3_instruction(c, 0x007a5b84u, 2u, 0x6774ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a5bed; }  /* 007a5b84 JE 0x7a5bed */
    s3_instruction(c, 0x007a5b86u, 3u, 0x6577ffull, 0x0ull);
    {   /* 007a5b86 PUSH dword ptr [EDI + 0x65] */
        uint32_t v_ = rd32((c->r[7] + 0x65u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5b89u, 3u, 0xec75ffull, 0x0ull);
    {   /* 007a5b89 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5b8cu, 5u, 0xffcceb4ce8ull, 0x0ull);
    {   /* 007a5b8c CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5b91u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x007a5b91u);
    s3_instruction(c, 0x007a5b91u, 3u, 0xc76ffull, 0x0ull);
    {   /* 007a5b91 PUSH dword ptr [ESI + 0xc] */
        uint32_t v_ = rd32((c->r[6] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5b94u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 007a5b94 MOV EDI,EAX */
    s3_instruction(c, 0x007a5b96u, 3u, 0x4468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x4u);  /* 007a5b96 LEA EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x007a5b99u, 1u, 0x50ull, 0x0ull);
    {   /* 007a5b99 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5b9au, 5u, 0xffc709c4e8ull, 0x0ull);
    {   /* 007a5b9a CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5b9fu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007a5b9fu);
    s3_instruction(c, 0x007a5b9fu, 6u, 0x2124b3ffull, 0x0ull);
    {   /* 007a5b9f PUSH dword ptr [EBX + 0x2124] */
        uint32_t v_ = rd32((c->r[3] + 0x2124u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5ba5u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 007a5ba5 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x007a5ba8u, 3u, 0xe875ffull, 0x0ull);
    {   /* 007a5ba8 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5babu, 5u, 0xffc709b3e8ull, 0x0ull);
    {   /* 007a5bab CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5bb0u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007a5bb0u);
    s3_instruction(c, 0x007a5bb0u, 6u, 0xbf0d3c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf0d3cu);  /* 007a5bb0 MOV ECX,dword ptr [0xbf0d3c] */
    s3_instruction(c, 0x007a5bb6u, 3u, 0x18c483ull, 0x0ull);
    {   /* 007a5bb6 ADD ESP,0x18 */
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
    s3_instruction(c, 0x007a5bb9u, 3u, 0xf075ffull, 0x0ull);
    {   /* 007a5bb9 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5bbcu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 007a5bbc MOV EBX,EAX */
    s3_instruction(c, 0x007a5bbeu, 5u, 0xfffbb360e8ull, 0x0ull);
    {   /* 007a5bbe CALL 0x760f23 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5bc3u);
        recomp_call(c, 0x760f23u);
    }
    s3_verify_return(c, 0x007a5bc3u);
    s3_instruction(c, 0x007a5bc3u, 6u, 0x144b0ffull, 0x0ull);
    {   /* 007a5bc3 PUSH dword ptr [EAX + 0x144] */
        uint32_t v_ = rd32((c->r[0] + 0x144u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5bc9u, 5u, 0x13c05ull, 0x0ull);
    {   /* 007a5bc9 ADD EAX,0x13c */
        uint32_t a_ = c->r[0], b_ = 0x13cu;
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
    s3_instruction(c, 0x007a5bceu, 1u, 0x50ull, 0x0ull);
    {   /* 007a5bce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5bcfu, 5u, 0xffc7098fe8ull, 0x0ull);
    {   /* 007a5bcf CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5bd4u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007a5bd4u);
    s3_instruction(c, 0x007a5bd4u, 3u, 0xc3af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], c->r[3]);  /* 007a5bd4 IMUL EAX,EBX */
    s3_instruction(c, 0x007a5bd7u, 1u, 0x59ull, 0x0ull);
    {   /* 007a5bd7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a5bd8u, 1u, 0x59ull, 0x0ull);
    {   /* 007a5bd8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a5bd9u, 2u, 0x646aull, 0x0ull);
    {   /* 007a5bd9 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5bdbu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 007a5bdb CDQ */
    s3_instruction(c, 0x007a5bdcu, 1u, 0x59ull, 0x0ull);
    {   /* 007a5bdc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a5bddu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x7a5bddu);  /* 007a5bdd IDIV ECX */
    s3_instruction(c, 0x007a5bdfu, 3u, 0xcfbf0full, 0x0ull);
    c->r[1] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[7]);  /* 007a5bdf MOVSX ECX,DI */
    s3_instruction(c, 0x007a5be2u, 3u, 0xec4d03ull, 0x0ull);
    {   /* 007a5be2 ADD ECX,dword ptr [EBP + -0x14] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xffffffecu));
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
    s3_instruction(c, 0x007a5be5u, 2u, 0xc83bull, 0x0ull);
    {   /* 007a5be5 CMP ECX,EAX */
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
    s3_instruction(c, 0x007a5be7u, 6u, 0x998f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_007a5c86; }  /* 007a5be7 JG 0x7a5c86 */
L_007a5bed: ;
    s3_instruction(c, 0x007a5bedu, 5u, 0xb268ull, 0x0ull);
    {   /* 007a5bed PUSH 0xb2 */
        uint32_t v_ = 0xb2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5bf2u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 007a5bf2 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007a5bf5u, 5u, 0xfff46dd4e8ull, 0x0ull);
    {   /* 007a5bf5 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5bfau);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x007a5bfau);
    s3_instruction(c, 0x007a5bfau, 3u, 0xe47d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe4u));  /* 007a5bfa MOV EDI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007a5bfdu, 6u, 0xacb7ffull, 0x0ull);
    {   /* 007a5bfd PUSH dword ptr [EDI + 0xac] */
        uint32_t v_ = rd32((c->r[7] + 0xacu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5c03u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 007a5c03 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a5c07u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 007a5c07 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007a5c0au, 5u, 0xffc60997e8ull, 0x0ull);
    {   /* 007a5c0a CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5c0fu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x007a5c0fu);
    s3_instruction(c, 0x007a5c0fu, 5u, 0x14244868ull, 0x0ull);
    {   /* 007a5c0f PUSH 0x142448 */
        uint32_t v_ = 0x142448u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5c14u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 007a5c14 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007a5c17u, 5u, 0xffc6098ae8ull, 0x0ull);
    {   /* 007a5c17 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5c1cu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x007a5c1cu);
    s3_instruction(c, 0x007a5c1cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007a5c1c MOV ECX,EDI */
    s3_instruction(c, 0x007a5c1eu, 5u, 0xffffdd5de8ull, 0x0ull);
    {   /* 007a5c1e CALL 0x7a3980 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5c23u);
        recomp_call(c, 0x7a3980u);
    }
    s3_verify_return(c, 0x007a5c23u);
    s3_instruction(c, 0x007a5c23u, 3u, 0x7e0c0ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((shl8_f(c, (uint8_t)c->r[0], 0x7u)) & 0xffu);  /* 007a5c23 SHL AL,0x7 */
    s3_instruction(c, 0x007a5c26u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 007a5c26 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007a5c29u, 3u, 0x6c883ull, 0x0ull);
    {   /* 007a5c29 OR EAX,0x6 */
        uint32_t r_ = (c->r[0] | 0x6u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a5c2cu, 1u, 0x50ull, 0x0ull);
    {   /* 007a5c2c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5c2du, 5u, 0xffc60917e8ull, 0x0ull);
    {   /* 007a5c2d CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5c32u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x007a5c32u);
    s3_instruction(c, 0x007a5c32u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 007a5c32 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x007a5c38u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 007a5c38 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007a5c3bu, 1u, 0x50ull, 0x0ull);
    {   /* 007a5c3b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5c3cu, 5u, 0xffcf073ae8ull, 0x0ull);
    {   /* 007a5c3c CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5c41u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x007a5c41u);
    s3_instruction(c, 0x007a5c41u, 6u, 0x144b6ffull, 0x0ull);
    {   /* 007a5c41 PUSH dword ptr [ESI + 0x144] */
        uint32_t v_ = rd32((c->r[6] + 0x144u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5c47u, 6u, 0x13cc681ull, 0x0ull);
    {   /* 007a5c47 ADD ESI,0x13c */
        uint32_t a_ = c->r[6], b_ = 0x13cu;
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
    s3_instruction(c, 0x007a5c4du, 1u, 0x56ull, 0x0ull);
    {   /* 007a5c4d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5c4eu, 5u, 0xffc70910e8ull, 0x0ull);
    {   /* 007a5c4e CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5c53u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007a5c53u);
    s3_instruction(c, 0x007a5c53u, 6u, 0x3e8c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x3e8u);  /* 007a5c53 IMUL EAX,EAX,0x3e8 */
    s3_instruction(c, 0x007a5c59u, 3u, 0x84503ull, 0x0ull);
    {   /* 007a5c59 ADD EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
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
    s3_instruction(c, 0x007a5c5cu, 1u, 0x59ull, 0x0ull);
    {   /* 007a5c5c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a5c5du, 1u, 0x59ull, 0x0ull);
    {   /* 007a5c5d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a5c5eu, 2u, 0x66aull, 0x0ull);
    {   /* 007a5c5e PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5c60u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007a5c60 MOV ECX,EDI */
    s3_instruction(c, 0x007a5c62u, 6u, 0x1188789ull, 0x0ull);
    wr32((c->r[7] + 0x118u), (uint32_t)(c->r[0]));  /* 007a5c62 MOV dword ptr [EDI + 0x118],EAX */
    s3_instruction(c, 0x007a5c68u, 5u, 0x3b0e8ull, 0x0ull);
    {   /* 007a5c68 CALL 0x7a601d */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5c6du);
        recomp_call(c, 0x7a601du);
    }
    s3_verify_return(c, 0x007a5c6du);
    s3_instruction(c, 0x007a5c6du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007a5c6d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a5c71u, 2u, 0x16aull, 0x0ull);
    {   /* 007a5c71 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5c73u, 1u, 0x5eull, 0x0ull);
    {   /* 007a5c73 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007a5c74u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 007a5c74 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007a5c77u, 6u, 0x148b789ull, 0x0ull);
    wr32((c->r[7] + 0x148u), (uint32_t)(c->r[6]));  /* 007a5c77 MOV dword ptr [EDI + 0x148],ESI */
    s3_instruction(c, 0x007a5c7du, 5u, 0xffc8306fe8ull, 0x0ull);
    {   /* 007a5c7d CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5c82u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x007a5c82u);
    s3_instruction(c, 0x007a5c82u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007a5c82 MOV EAX,ESI */
    s3_instruction(c, 0x007a5c84u, 2u, 0x2ebull, 0x0ull);
    goto L_007a5c88;  /* 007a5c84 JMP 0x7a5c88 */
L_007a5c86: ;
    s3_instruction(c, 0x007a5c86u, 2u, 0xc033ull, 0x0ull);
    {   /* 007a5c86 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007a5c88: ;
    s3_instruction(c, 0x007a5c88u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007a5c88 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007a5c8bu, 1u, 0x5full, 0x0ull);
    {   /* 007a5c8b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007a5c8cu, 1u, 0x5eull, 0x0ull);
    {   /* 007a5c8c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007a5c8du, 1u, 0x5bull, 0x0ull);
    {   /* 007a5c8d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007a5c8eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007a5c8e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007a5c95u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007a5c95 LEAVE */
    s3_instruction(c, 0x007a5c96u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007a5c96 RET 0x4 */
}
void fn_007a5c99(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007a5c99u, 5u, 0xab75d0b8ull, 0x0ull);
    c->r[0] = 0xab75d0u;  /* 007a5c99 MOV EAX,0xab75d0 */
    s3_instruction(c, 0x007a5c9eu, 5u, 0x2baef5e8ull, 0x0ull);
    {   /* 007a5c9e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5ca3u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007a5ca3u);
    s3_instruction(c, 0x007a5ca3u, 3u, 0x34ec83ull, 0x0ull);
    {   /* 007a5ca3 SUB ESP,0x34 */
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
    s3_instruction(c, 0x007a5ca6u, 7u, 0x2000000c8b983ull, 0x0ull);
    {   /* 007a5ca6 CMP dword ptr [ECX + 0xc8],0x2 */
        uint32_t ad_ = (c->r[1] + 0xc8u);
        uint32_t a_ = rd32(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a5cadu, 1u, 0x56ull, 0x0ull);
    {   /* 007a5cad PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5caeu, 1u, 0x57ull, 0x0ull);
    {   /* 007a5cae PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5cafu, 3u, 0xd84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 007a5caf MOV dword ptr [EBP + -0x28],ECX */
    s3_instruction(c, 0x007a5cb2u, 6u, 0x355850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007a600d; }  /* 007a5cb2 JNE 0x7a600d */
    s3_instruction(c, 0x007a5cb8u, 6u, 0xbe7918358bull, 0x0ull);
    c->r[6] = rd32(0xbe7918u);  /* 007a5cb8 MOV ESI,dword ptr [0xbe7918] */
    s3_instruction(c, 0x007a5cbeu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 007a5cbe LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007a5cc1u, 1u, 0x50ull, 0x0ull);
    {   /* 007a5cc1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5cc2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007a5cc2 MOV ECX,ESI */
    s3_instruction(c, 0x007a5cc4u, 5u, 0xffc80042e8ull, 0x0ull);
    {   /* 007a5cc4 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5cc9u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x007a5cc9u);
    s3_instruction(c, 0x007a5cc9u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 007a5cc9 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007a5cccu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 007a5ccc LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007a5ccfu, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 007a5ccf MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x007a5cd2u, 5u, 0xffc82ce0e8ull, 0x0ull);
    {   /* 007a5cd2 CALL 0x4289b7 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5cd7u);
        recomp_call(c, 0x4289b7u);
    }
    s3_verify_return(c, 0x007a5cd7u);
    s3_instruction(c, 0x007a5cd7u, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 007a5cd7 MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x007a5cddu, 5u, 0xbf0d4068ull, 0x0ull);
    {   /* 007a5cdd PUSH 0xbf0d40 */
        uint32_t v_ = 0xbf0d40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5ce2u, 5u, 0x14244968ull, 0x0ull);
    {   /* 007a5ce2 PUSH 0x142449 */
        uint32_t v_ = 0x142449u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5ce7u, 6u, 0x2134c681ull, 0x0ull);
    {   /* 007a5ce7 ADD ESI,0x2134 */
        uint32_t a_ = c->r[6], b_ = 0x2134u;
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
    s3_instruction(c, 0x007a5cedu, 1u, 0x57ull, 0x0ull);
    {   /* 007a5ced PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5ceeu, 3u, 0xe47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[6]));  /* 007a5cee MOV dword ptr [EBP + -0x1c],ESI */
    s3_instruction(c, 0x007a5cf1u, 5u, 0xfffbba00e8ull, 0x0ull);
    {   /* 007a5cf1 CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5cf6u);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x007a5cf6u);
    s3_instruction(c, 0x007a5cf6u, 2u, 0xc085ull, 0x0ull);
    {   /* 007a5cf6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a5cf8u, 6u, 0x30f8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007a600d; }  /* 007a5cf8 JLE 0x7a600d */
    s3_instruction(c, 0x007a5cfeu, 6u, 0xbf0d400d8bull, 0x0ull);
    c->r[1] = rd32(0xbf0d40u);  /* 007a5cfe MOV ECX,dword ptr [0xbf0d40] */
    s3_instruction(c, 0x007a5d04u, 1u, 0x53ull, 0x0ull);
    {   /* 007a5d04 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5d05u, 1u, 0x50ull, 0x0ull);
    {   /* 007a5d05 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5d06u, 5u, 0xfffbb218e8ull, 0x0ull);
    {   /* 007a5d06 CALL 0x760f23 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5d0bu);
        recomp_call(c, 0x760f23u);
    }
    s3_verify_return(c, 0x007a5d0bu);
    s3_instruction(c, 0x007a5d0bu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 007a5d0b MOV ESI,EAX */
    s3_instruction(c, 0x007a5d0du, 3u, 0x2476ffull, 0x0ull);
    {   /* 007a5d0d PUSH dword ptr [ESI + 0x24] */
        uint32_t v_ = rd32((c->r[6] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5d10u, 3u, 0x1c7e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x1cu);  /* 007a5d10 LEA EDI,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x007a5d13u, 1u, 0x57ull, 0x0ull);
    {   /* 007a5d13 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5d14u, 5u, 0xffc7084ae8ull, 0x0ull);
    {   /* 007a5d14 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5d19u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007a5d19u);
    s3_instruction(c, 0x007a5d19u, 3u, 0x6076ffull, 0x0ull);
    {   /* 007a5d19 PUSH dword ptr [ESI + 0x60] */
        uint32_t v_ = rd32((c->r[6] + 0x60u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5d1cu, 3u, 0x585e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x58u);  /* 007a5d1c LEA EBX,dword ptr [ESI + 0x58] */
    s3_instruction(c, 0x007a5d1fu, 1u, 0x53ull, 0x0ull);
    {   /* 007a5d1f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5d20u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 007a5d20 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x007a5d23u, 5u, 0xffc7083be8ull, 0x0ull);
    {   /* 007a5d23 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5d28u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007a5d28u);
    s3_instruction(c, 0x007a5d28u, 3u, 0x5476ffull, 0x0ull);
    {   /* 007a5d28 PUSH dword ptr [ESI + 0x54] */
        uint32_t v_ = rd32((c->r[6] + 0x54u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5d2bu, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 007a5d2b MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x007a5d2eu, 3u, 0x4c468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x4cu);  /* 007a5d2e LEA EAX,dword ptr [ESI + 0x4c] */
    s3_instruction(c, 0x007a5d31u, 1u, 0x50ull, 0x0ull);
    {   /* 007a5d31 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5d32u, 5u, 0xffc7082ce8ull, 0x0ull);
    {   /* 007a5d32 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5d37u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007a5d37u);
    s3_instruction(c, 0x007a5d37u, 3u, 0x4876ffull, 0x0ull);
    {   /* 007a5d37 PUSH dword ptr [ESI + 0x48] */
        uint32_t v_ = rd32((c->r[6] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5d3au, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 007a5d3a MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x007a5d3du, 3u, 0x40468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x40u);  /* 007a5d3d LEA EAX,dword ptr [ESI + 0x40] */
    s3_instruction(c, 0x007a5d40u, 1u, 0x50ull, 0x0ull);
    {   /* 007a5d40 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5d41u, 5u, 0xffc7081de8ull, 0x0ull);
    {   /* 007a5d41 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5d46u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007a5d46u);
    s3_instruction(c, 0x007a5d46u, 3u, 0x3076ffull, 0x0ull);
    {   /* 007a5d46 PUSH dword ptr [ESI + 0x30] */
        uint32_t v_ = rd32((c->r[6] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5d49u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 007a5d49 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x007a5d4cu, 3u, 0x28468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x28u);  /* 007a5d4c LEA EAX,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x007a5d4fu, 1u, 0x50ull, 0x0ull);
    {   /* 007a5d4f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5d50u, 5u, 0xffc7080ee8ull, 0x0ull);
    {   /* 007a5d50 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5d55u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007a5d55u);
    s3_instruction(c, 0x007a5d55u, 2u, 0xc933ull, 0x0ull);
    {   /* 007a5d55 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a5d57u, 2u, 0xc085ull, 0x0ull);
    {   /* 007a5d57 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a5d59u, 3u, 0xc1950full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 007a5d59 SETNE CL */
    s3_instruction(c, 0x007a5d5cu, 2u, 0xc033ull, 0x0ull);
    {   /* 007a5d5c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a5d5eu, 3u, 0xe84539ull, 0x0ull);
    {   /* 007a5d5e CMP dword ptr [EBP + -0x18],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x007a5d61u, 3u, 0x2476ffull, 0x0ull);
    {   /* 007a5d61 PUSH dword ptr [ESI + 0x24] */
        uint32_t v_ = rd32((c->r[6] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5d64u, 3u, 0xc0950full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 007a5d64 SETNE AL */
    s3_instruction(c, 0x007a5d67u, 1u, 0x57ull, 0x0ull);
    {   /* 007a5d67 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5d68u, 2u, 0xc803ull, 0x0ull);
    {   /* 007a5d68 ADD ECX,EAX */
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
    s3_instruction(c, 0x007a5d6au, 2u, 0xc033ull, 0x0ull);
    {   /* 007a5d6a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a5d6cu, 3u, 0xf04539ull, 0x0ull);
    {   /* 007a5d6c CMP dword ptr [EBP + -0x10],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x007a5d6fu, 3u, 0xc0950full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 007a5d6f SETNE AL */
    s3_instruction(c, 0x007a5d72u, 2u, 0xc803ull, 0x0ull);
    {   /* 007a5d72 ADD ECX,EAX */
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
    s3_instruction(c, 0x007a5d74u, 2u, 0xc033ull, 0x0ull);
    {   /* 007a5d74 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a5d76u, 3u, 0xe04539ull, 0x0ull);
    {   /* 007a5d76 CMP dword ptr [EBP + -0x20],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x007a5d79u, 3u, 0xc0950full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 007a5d79 SETNE AL */
    s3_instruction(c, 0x007a5d7cu, 2u, 0xc803ull, 0x0ull);
    {   /* 007a5d7c ADD ECX,EAX */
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
    s3_instruction(c, 0x007a5d7eu, 2u, 0xc033ull, 0x0ull);
    {   /* 007a5d7e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a5d80u, 3u, 0xdc4539ull, 0x0ull);
    {   /* 007a5d80 CMP dword ptr [EBP + -0x24],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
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
    s3_instruction(c, 0x007a5d83u, 3u, 0xc0950full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 007a5d83 SETNE AL */
    s3_instruction(c, 0x007a5d86u, 2u, 0xc803ull, 0x0ull);
    {   /* 007a5d86 ADD ECX,EAX */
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
    s3_instruction(c, 0x007a5d88u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 007a5d88 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x007a5d8bu, 5u, 0xffc707d3e8ull, 0x0ull);
    {   /* 007a5d8b CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5d90u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007a5d90u);
    s3_instruction(c, 0x007a5d90u, 3u, 0x6076ffull, 0x0ull);
    {   /* 007a5d90 PUSH dword ptr [ESI + 0x60] */
        uint32_t v_ = rd32((c->r[6] + 0x60u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5d93u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 007a5d93 MOV EDI,EAX */
    s3_instruction(c, 0x007a5d95u, 1u, 0x53ull, 0x0ull);
    {   /* 007a5d95 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5d96u, 5u, 0xffc707c8e8ull, 0x0ull);
    {   /* 007a5d96 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5d9bu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007a5d9bu);
    s3_instruction(c, 0x007a5d9bu, 3u, 0x5476ffull, 0x0ull);
    {   /* 007a5d9b PUSH dword ptr [ESI + 0x54] */
        uint32_t v_ = rd32((c->r[6] + 0x54u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5d9eu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 007a5d9e MOV EBX,EAX */
    s3_instruction(c, 0x007a5da0u, 3u, 0x4c468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x4cu);  /* 007a5da0 LEA EAX,dword ptr [ESI + 0x4c] */
    s3_instruction(c, 0x007a5da3u, 1u, 0x50ull, 0x0ull);
    {   /* 007a5da3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5da4u, 5u, 0xffc707bae8ull, 0x0ull);
    {   /* 007a5da4 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5da9u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007a5da9u);
    s3_instruction(c, 0x007a5da9u, 3u, 0x40c483ull, 0x0ull);
    {   /* 007a5da9 ADD ESP,0x40 */
        uint32_t a_ = c->r[4], b_ = 0x40u;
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
    s3_instruction(c, 0x007a5dacu, 3u, 0x4876ffull, 0x0ull);
    {   /* 007a5dac PUSH dword ptr [ESI + 0x48] */
        uint32_t v_ = rd32((c->r[6] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5dafu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 007a5daf MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x007a5db2u, 3u, 0x40468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x40u);  /* 007a5db2 LEA EAX,dword ptr [ESI + 0x40] */
    s3_instruction(c, 0x007a5db5u, 1u, 0x50ull, 0x0ull);
    {   /* 007a5db5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5db6u, 5u, 0xffc707a8e8ull, 0x0ull);
    {   /* 007a5db6 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5dbbu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007a5dbbu);
    s3_instruction(c, 0x007a5dbbu, 3u, 0x3076ffull, 0x0ull);
    {   /* 007a5dbb PUSH dword ptr [ESI + 0x30] */
        uint32_t v_ = rd32((c->r[6] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5dbeu, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 007a5dbe MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x007a5dc1u, 3u, 0x28468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x28u);  /* 007a5dc1 LEA EAX,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x007a5dc4u, 1u, 0x50ull, 0x0ull);
    {   /* 007a5dc4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5dc5u, 5u, 0xffc70799e8ull, 0x0ull);
    {   /* 007a5dc5 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5dcau);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007a5dcau);
    s3_instruction(c, 0x007a5dcau, 2u, 0xc933ull, 0x0ull);
    {   /* 007a5dca XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a5dccu, 3u, 0x10c483ull, 0x0ull);
    {   /* 007a5dcc ADD ESP,0x10 */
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
    s3_instruction(c, 0x007a5dcfu, 2u, 0xc085ull, 0x0ull);
    {   /* 007a5dcf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a5dd1u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 007a5dd1 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007a5dd4u, 3u, 0xc1950full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 007a5dd4 SETNE CL */
    s3_instruction(c, 0x007a5dd7u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007a5dd7 NEG EAX */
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
    s3_instruction(c, 0x007a5dd9u, 2u, 0xc01bull, 0x0ull);
    {   /* 007a5dd9 SBB EAX,EAX */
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
    s3_instruction(c, 0x007a5ddbu, 3u, 0x2e083ull, 0x0ull);
    {   /* 007a5ddb AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a5ddeu, 2u, 0xc803ull, 0x0ull);
    {   /* 007a5dde ADD ECX,EAX */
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
    s3_instruction(c, 0x007a5de0u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 007a5de0 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007a5de3u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007a5de3 NEG EAX */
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
    s3_instruction(c, 0x007a5de5u, 2u, 0xc01bull, 0x0ull);
    {   /* 007a5de5 SBB EAX,EAX */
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
    s3_instruction(c, 0x007a5de7u, 3u, 0x3e083ull, 0x0ull);
    {   /* 007a5de7 AND EAX,0x3 */
        uint32_t r_ = (c->r[0] & 0x3u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a5deau, 2u, 0xc803ull, 0x0ull);
    {   /* 007a5dea ADD ECX,EAX */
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
    s3_instruction(c, 0x007a5decu, 2u, 0xdbf7ull, 0x0ull);
    {   /* 007a5dec NEG EBX */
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
    s3_instruction(c, 0x007a5deeu, 2u, 0xdb1bull, 0x0ull);
    {   /* 007a5dee SBB EBX,EBX */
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
    s3_instruction(c, 0x007a5df0u, 3u, 0x4e383ull, 0x0ull);
    {   /* 007a5df0 AND EBX,0x4 */
        uint32_t r_ = (c->r[3] & 0x4u) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a5df3u, 2u, 0xcb03ull, 0x0ull);
    {   /* 007a5df3 ADD ECX,EBX */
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
    s3_instruction(c, 0x007a5df5u, 2u, 0xdff7ull, 0x0ull);
    {   /* 007a5df5 NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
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
    s3_instruction(c, 0x007a5df7u, 2u, 0xff1bull, 0x0ull);
    {   /* 007a5df7 SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a5df9u, 3u, 0x5e783ull, 0x0ull);
    {   /* 007a5df9 AND EDI,0x5 */
        uint32_t r_ = (c->r[7] & 0x5u) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a5dfcu, 2u, 0xcf03ull, 0x0ull);
    {   /* 007a5dfc ADD ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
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
    s3_instruction(c, 0x007a5dfeu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 007a5dfe MOV EDI,ECX */
    s3_instruction(c, 0x007a5e00u, 5u, 0xbedd38b9ull, 0x0ull);
    c->r[1] = 0xbedd38u;  /* 007a5e00 MOV ECX,0xbedd38 */
    s3_instruction(c, 0x007a5e05u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a5e15; }  /* 007a5e05 JE 0x7a5e15 */
    s3_instruction(c, 0x007a5e07u, 5u, 0xffc707e0e8ull, 0x0ull);
    {   /* 007a5e07 CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5e0cu);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x007a5e0cu);
    s3_instruction(c, 0x007a5e0cu, 2u, 0xd233ull, 0x0ull);
    {   /* 007a5e0c XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a5e0eu, 2u, 0xf7f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[7]), 0x7a5e0eu);  /* 007a5e0e DIV EDI */
    s3_instruction(c, 0x007a5e10u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 007a5e10 MOV EAX,EDX */
    s3_instruction(c, 0x007a5e12u, 1u, 0x40ull, 0x0ull);
    {   /* 007a5e12 INC EAX */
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
    s3_instruction(c, 0x007a5e13u, 2u, 0x5ebull, 0x0ull);
    goto L_007a5e1a;  /* 007a5e13 JMP 0x7a5e1a */
L_007a5e15: ;
    s3_instruction(c, 0x007a5e15u, 5u, 0xffc707d2e8ull, 0x0ull);
    {   /* 007a5e15 CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5e1au);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x007a5e1au);
L_007a5e1a: ;
    s3_instruction(c, 0x007a5e1au, 2u, 0xc933ull, 0x0ull);
    {   /* 007a5e1a XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a5e1cu, 2u, 0xdb33ull, 0x0ull);
    {   /* 007a5e1c XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a5e1eu, 3u, 0xe84d39ull, 0x0ull);
    {   /* 007a5e1e CMP dword ptr [EBP + -0x18],ECX */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x007a5e21u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 007a5e21 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x007a5e24u, 2u, 0x117eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007a5e37; }  /* 007a5e24 JLE 0x7a5e37 */
L_007a5e26: ;
    s3_instruction(c, 0x007a5e26u, 4u, 0x1194c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[3] + 0x1u);  /* 007a5e26 LEA ECX,dword ptr [ECX + EBX*0x1 + 0x1] */
    s3_instruction(c, 0x007a5e2au, 2u, 0xc13bull, 0x0ull);
    {   /* 007a5e2a CMP EAX,ECX */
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
    s3_instruction(c, 0x007a5e2cu, 2u, 0x97eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007a5e37; }  /* 007a5e2c JLE 0x7a5e37 */
    s3_instruction(c, 0x007a5e2eu, 1u, 0x43ull, 0x0ull);
    {   /* 007a5e2e INC EBX */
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
    s3_instruction(c, 0x007a5e2fu, 3u, 0xe85d3bull, 0x0ull);
    {   /* 007a5e2f CMP EBX,dword ptr [EBP + -0x18] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0xffffffe8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a5e32u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 007a5e32 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x007a5e35u, 2u, 0xef7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_007a5e26; }  /* 007a5e35 JL 0x7a5e26 */
L_007a5e37: ;
    s3_instruction(c, 0x007a5e37u, 3u, 0x2476ffull, 0x0ull);
    {   /* 007a5e37 PUSH dword ptr [ESI + 0x24] */
        uint32_t v_ = rd32((c->r[6] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5e3au, 3u, 0x1c7e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x1cu);  /* 007a5e3a LEA EDI,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x007a5e3du, 1u, 0x57ull, 0x0ull);
    {   /* 007a5e3d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5e3eu, 5u, 0xffc70720e8ull, 0x0ull);
    {   /* 007a5e3e CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5e43u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007a5e43u);
    s3_instruction(c, 0x007a5e43u, 2u, 0xc085ull, 0x0ull);
    {   /* 007a5e43 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a5e45u, 1u, 0x59ull, 0x0ull);
    {   /* 007a5e45 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a5e46u, 1u, 0x59ull, 0x0ull);
    {   /* 007a5e46 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a5e47u, 2u, 0x2d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a5e76; }  /* 007a5e47 JE 0x7a5e76 */
    s3_instruction(c, 0x007a5e49u, 3u, 0x2476ffull, 0x0ull);
    {   /* 007a5e49 PUSH dword ptr [ESI + 0x24] */
        uint32_t v_ = rd32((c->r[6] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5e4cu, 1u, 0x57ull, 0x0ull);
    {   /* 007a5e4c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5e4du, 5u, 0xffc70711e8ull, 0x0ull);
    {   /* 007a5e4d CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5e52u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007a5e52u);
    s3_instruction(c, 0x007a5e52u, 3u, 0xe47d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe4u));  /* 007a5e52 MOV EDI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007a5e55u, 1u, 0x59ull, 0x0ull);
    {   /* 007a5e55 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a5e56u, 1u, 0x59ull, 0x0ull);
    {   /* 007a5e56 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a5e57u, 3u, 0xec75ffull, 0x0ull);
    {   /* 007a5e57 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5e5au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007a5e5a MOV ECX,EDI */
    s3_instruction(c, 0x007a5e5cu, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 007a5e5c MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x007a5e5fu, 5u, 0xfffd7f28e8ull, 0x0ull);
    {   /* 007a5e5f CALL 0x77dd8c */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5e64u);
        recomp_call(c, 0x77dd8cu);
    }
    s3_verify_return(c, 0x007a5e64u);
    s3_instruction(c, 0x007a5e64u, 3u, 0xdc453bull, 0x0ull);
    {   /* 007a5e64 CMP EAX,dword ptr [EBP + -0x24] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffdcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a5e67u, 2u, 0x107dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007a5e79; }  /* 007a5e67 JGE 0x7a5e79 */
    s3_instruction(c, 0x007a5e69u, 3u, 0x4fb83ull, 0x0ull);
    {   /* 007a5e69 CMP EBX,0x4 */
        uint32_t a_ = c->r[3], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a5e6cu, 2u, 0xb7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_007a5e79; }  /* 007a5e6c JL 0x7a5e79 */
    s3_instruction(c, 0x007a5e6eu, 2u, 0x46aull, 0x0ull);
    {   /* 007a5e6e PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5e70u, 1u, 0x5bull, 0x0ull);
    {   /* 007a5e70 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007a5e71u, 5u, 0xebe9ull, 0x0ull);
    goto L_007a5f61;  /* 007a5e71 JMP 0x7a5f61 */
L_007a5e76: ;
    s3_instruction(c, 0x007a5e76u, 3u, 0xe47d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe4u));  /* 007a5e76 MOV EDI,dword ptr [EBP + -0x1c] */
L_007a5e79: ;
    s3_instruction(c, 0x007a5e79u, 3u, 0x6076ffull, 0x0ull);
    {   /* 007a5e79 PUSH dword ptr [ESI + 0x60] */
        uint32_t v_ = rd32((c->r[6] + 0x60u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5e7cu, 3u, 0x585e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x58u);  /* 007a5e7c LEA EBX,dword ptr [ESI + 0x58] */
    s3_instruction(c, 0x007a5e7fu, 1u, 0x53ull, 0x0ull);
    {   /* 007a5e7f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5e80u, 5u, 0xffc706dee8ull, 0x0ull);
    {   /* 007a5e80 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5e85u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007a5e85u);
    s3_instruction(c, 0x007a5e85u, 2u, 0xc085ull, 0x0ull);
    {   /* 007a5e85 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a5e87u, 1u, 0x59ull, 0x0ull);
    {   /* 007a5e87 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a5e88u, 1u, 0x59ull, 0x0ull);
    {   /* 007a5e88 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a5e89u, 2u, 0x2774ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a5eb2; }  /* 007a5e89 JE 0x7a5eb2 */
    s3_instruction(c, 0x007a5e8bu, 3u, 0x6076ffull, 0x0ull);
    {   /* 007a5e8b PUSH dword ptr [ESI + 0x60] */
        uint32_t v_ = rd32((c->r[6] + 0x60u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5e8eu, 1u, 0x53ull, 0x0ull);
    {   /* 007a5e8e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5e8fu, 5u, 0xffc706cfe8ull, 0x0ull);
    {   /* 007a5e8f CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5e94u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007a5e94u);
    s3_instruction(c, 0x007a5e94u, 1u, 0x59ull, 0x0ull);
    {   /* 007a5e94 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a5e95u, 1u, 0x59ull, 0x0ull);
    {   /* 007a5e95 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a5e96u, 3u, 0xec75ffull, 0x0ull);
    {   /* 007a5e96 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5e99u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007a5e99 MOV ECX,EDI */
    s3_instruction(c, 0x007a5e9bu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 007a5e9b MOV EBX,EAX */
    s3_instruction(c, 0x007a5e9du, 5u, 0xfffd8010e8ull, 0x0ull);
    {   /* 007a5e9d CALL 0x77deb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5ea2u);
        recomp_call(c, 0x77deb2u);
    }
    s3_verify_return(c, 0x007a5ea2u);
    s3_instruction(c, 0x007a5ea2u, 2u, 0xc33bull, 0x0ull);
    {   /* 007a5ea2 CMP EAX,EBX */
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
    s3_instruction(c, 0x007a5ea4u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007a5eb2; }  /* 007a5ea4 JGE 0x7a5eb2 */
    s3_instruction(c, 0x007a5ea6u, 2u, 0x36aull, 0x0ull);
    {   /* 007a5ea6 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5ea8u, 1u, 0x5bull, 0x0ull);
    {   /* 007a5ea8 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007a5ea9u, 3u, 0xf05d39ull, 0x0ull);
    {   /* 007a5ea9 CMP dword ptr [EBP + -0x10],EBX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x007a5eacu, 6u, 0xaf8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007a5f61; }  /* 007a5eac JGE 0x7a5f61 */
L_007a5eb2: ;
    s3_instruction(c, 0x007a5eb2u, 3u, 0x5476ffull, 0x0ull);
    {   /* 007a5eb2 PUSH dword ptr [ESI + 0x54] */
        uint32_t v_ = rd32((c->r[6] + 0x54u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5eb5u, 3u, 0x4c5e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x4cu);  /* 007a5eb5 LEA EBX,dword ptr [ESI + 0x4c] */
    s3_instruction(c, 0x007a5eb8u, 1u, 0x53ull, 0x0ull);
    {   /* 007a5eb8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5eb9u, 5u, 0xffc706a5e8ull, 0x0ull);
    {   /* 007a5eb9 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5ebeu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007a5ebeu);
    s3_instruction(c, 0x007a5ebeu, 2u, 0xc085ull, 0x0ull);
    {   /* 007a5ebe TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a5ec0u, 1u, 0x59ull, 0x0ull);
    {   /* 007a5ec0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a5ec1u, 1u, 0x59ull, 0x0ull);
    {   /* 007a5ec1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a5ec2u, 2u, 0x2374ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a5ee7; }  /* 007a5ec2 JE 0x7a5ee7 */
    s3_instruction(c, 0x007a5ec4u, 3u, 0x5476ffull, 0x0ull);
    {   /* 007a5ec4 PUSH dword ptr [ESI + 0x54] */
        uint32_t v_ = rd32((c->r[6] + 0x54u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5ec7u, 1u, 0x53ull, 0x0ull);
    {   /* 007a5ec7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5ec8u, 5u, 0xffc70696e8ull, 0x0ull);
    {   /* 007a5ec8 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5ecdu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007a5ecdu);
    s3_instruction(c, 0x007a5ecdu, 1u, 0x59ull, 0x0ull);
    {   /* 007a5ecd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a5eceu, 1u, 0x59ull, 0x0ull);
    {   /* 007a5ece POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a5ecfu, 3u, 0xec75ffull, 0x0ull);
    {   /* 007a5ecf PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5ed2u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007a5ed2 MOV ECX,EDI */
    s3_instruction(c, 0x007a5ed4u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 007a5ed4 MOV EBX,EAX */
    s3_instruction(c, 0x007a5ed6u, 5u, 0xfffd7f41e8ull, 0x0ull);
    {   /* 007a5ed6 CALL 0x77de1c */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5edbu);
        recomp_call(c, 0x77de1cu);
    }
    s3_verify_return(c, 0x007a5edbu);
    s3_instruction(c, 0x007a5edbu, 2u, 0xc33bull, 0x0ull);
    {   /* 007a5edb CMP EAX,EBX */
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
    s3_instruction(c, 0x007a5eddu, 2u, 0x87dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007a5ee7; }  /* 007a5edd JGE 0x7a5ee7 */
    s3_instruction(c, 0x007a5edfu, 2u, 0x26aull, 0x0ull);
    {   /* 007a5edf PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5ee1u, 1u, 0x5bull, 0x0ull);
    {   /* 007a5ee1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007a5ee2u, 3u, 0xf05d39ull, 0x0ull);
    {   /* 007a5ee2 CMP dword ptr [EBP + -0x10],EBX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x007a5ee5u, 2u, 0x7a7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007a5f61; }  /* 007a5ee5 JGE 0x7a5f61 */
L_007a5ee7: ;
    s3_instruction(c, 0x007a5ee7u, 3u, 0x4876ffull, 0x0ull);
    {   /* 007a5ee7 PUSH dword ptr [ESI + 0x48] */
        uint32_t v_ = rd32((c->r[6] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5eeau, 3u, 0x405e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x40u);  /* 007a5eea LEA EBX,dword ptr [ESI + 0x40] */
    s3_instruction(c, 0x007a5eedu, 1u, 0x53ull, 0x0ull);
    {   /* 007a5eed PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5eeeu, 5u, 0xffc70670e8ull, 0x0ull);
    {   /* 007a5eee CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5ef3u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007a5ef3u);
    s3_instruction(c, 0x007a5ef3u, 2u, 0xc085ull, 0x0ull);
    {   /* 007a5ef3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a5ef5u, 1u, 0x59ull, 0x0ull);
    {   /* 007a5ef5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a5ef6u, 1u, 0x59ull, 0x0ull);
    {   /* 007a5ef6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a5ef7u, 2u, 0x2e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a5f27; }  /* 007a5ef7 JE 0x7a5f27 */
    s3_instruction(c, 0x007a5ef9u, 6u, 0xa4b7ffull, 0x0ull);
    {   /* 007a5ef9 PUSH dword ptr [EDI + 0xa4] */
        uint32_t v_ = rd32((c->r[7] + 0xa4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5effu, 6u, 0x9c878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x9cu);  /* 007a5eff LEA EAX,dword ptr [EDI + 0x9c] */
    s3_instruction(c, 0x007a5f05u, 1u, 0x50ull, 0x0ull);
    {   /* 007a5f05 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5f06u, 5u, 0xffc70658e8ull, 0x0ull);
    {   /* 007a5f06 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5f0bu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007a5f0bu);
    s3_instruction(c, 0x007a5f0bu, 3u, 0x4876ffull, 0x0ull);
    {   /* 007a5f0b PUSH dword ptr [ESI + 0x48] */
        uint32_t v_ = rd32((c->r[6] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5f0eu, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 007a5f0e MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x007a5f11u, 1u, 0x53ull, 0x0ull);
    {   /* 007a5f11 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5f12u, 5u, 0xffc7064ce8ull, 0x0ull);
    {   /* 007a5f12 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5f17u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007a5f17u);
    s3_instruction(c, 0x007a5f17u, 3u, 0x10c483ull, 0x0ull);
    {   /* 007a5f17 ADD ESP,0x10 */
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
    s3_instruction(c, 0x007a5f1au, 3u, 0xdc4539ull, 0x0ull);
    {   /* 007a5f1a CMP dword ptr [EBP + -0x24],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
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
    s3_instruction(c, 0x007a5f1du, 2u, 0x87dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007a5f27; }  /* 007a5f1d JGE 0x7a5f27 */
    s3_instruction(c, 0x007a5f1fu, 2u, 0x16aull, 0x0ull);
    {   /* 007a5f1f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5f21u, 1u, 0x5bull, 0x0ull);
    {   /* 007a5f21 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007a5f22u, 3u, 0xf05d39ull, 0x0ull);
    {   /* 007a5f22 CMP dword ptr [EBP + -0x10],EBX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x007a5f25u, 2u, 0x3a7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007a5f61; }  /* 007a5f25 JGE 0x7a5f61 */
L_007a5f27: ;
    s3_instruction(c, 0x007a5f27u, 3u, 0x3076ffull, 0x0ull);
    {   /* 007a5f27 PUSH dword ptr [ESI + 0x30] */
        uint32_t v_ = rd32((c->r[6] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5f2au, 3u, 0x285e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x28u);  /* 007a5f2a LEA EBX,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x007a5f2du, 1u, 0x53ull, 0x0ull);
    {   /* 007a5f2d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5f2eu, 5u, 0xffc70630e8ull, 0x0ull);
    {   /* 007a5f2e CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5f33u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007a5f33u);
    s3_instruction(c, 0x007a5f33u, 2u, 0xc085ull, 0x0ull);
    {   /* 007a5f33 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a5f35u, 1u, 0x59ull, 0x0ull);
    {   /* 007a5f35 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a5f36u, 1u, 0x59ull, 0x0ull);
    {   /* 007a5f36 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a5f37u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a5f5e; }  /* 007a5f37 JE 0x7a5f5e */
    s3_instruction(c, 0x007a5f39u, 3u, 0x4477ffull, 0x0ull);
    {   /* 007a5f39 PUSH dword ptr [EDI + 0x44] */
        uint32_t v_ = rd32((c->r[7] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5f3cu, 3u, 0x3cc783ull, 0x0ull);
    {   /* 007a5f3c ADD EDI,0x3c */
        uint32_t a_ = c->r[7], b_ = 0x3cu;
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
    s3_instruction(c, 0x007a5f3fu, 1u, 0x57ull, 0x0ull);
    {   /* 007a5f3f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5f40u, 5u, 0xffc7061ee8ull, 0x0ull);
    {   /* 007a5f40 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5f45u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007a5f45u);
    s3_instruction(c, 0x007a5f45u, 3u, 0x3076ffull, 0x0ull);
    {   /* 007a5f45 PUSH dword ptr [ESI + 0x30] */
        uint32_t v_ = rd32((c->r[6] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5f48u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 007a5f48 MOV EDI,EAX */
    s3_instruction(c, 0x007a5f4au, 1u, 0x53ull, 0x0ull);
    {   /* 007a5f4a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5f4bu, 5u, 0xffc70613e8ull, 0x0ull);
    {   /* 007a5f4b CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5f50u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007a5f50u);
    s3_instruction(c, 0x007a5f50u, 3u, 0x10c483ull, 0x0ull);
    {   /* 007a5f50 ADD ESP,0x10 */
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
    s3_instruction(c, 0x007a5f53u, 2u, 0xf83bull, 0x0ull);
    {   /* 007a5f53 CMP EDI,EAX */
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
    s3_instruction(c, 0x007a5f55u, 2u, 0x77dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007a5f5e; }  /* 007a5f55 JGE 0x7a5f5e */
    s3_instruction(c, 0x007a5f57u, 2u, 0xdb33ull, 0x0ull);
    {   /* 007a5f57 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a5f59u, 3u, 0xf05d39ull, 0x0ull);
    {   /* 007a5f59 CMP dword ptr [EBP + -0x10],EBX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x007a5f5cu, 2u, 0x37dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007a5f61; }  /* 007a5f5c JGE 0x7a5f61 */
L_007a5f5e: ;
    s3_instruction(c, 0x007a5f5eu, 3u, 0xf05d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff0u));  /* 007a5f5e MOV EBX,dword ptr [EBP + -0x10] */
L_007a5f61: ;
    s3_instruction(c, 0x007a5f61u, 3u, 0x7438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x7u);  /* 007a5f61 LEA EAX,dword ptr [EBX + 0x7] */
    s3_instruction(c, 0x007a5f64u, 5u, 0xb268ull, 0x0ull);
    {   /* 007a5f64 PUSH 0xb2 */
        uint32_t v_ = 0xb2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5f69u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 007a5f69 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007a5f6cu, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 007a5f6c MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x007a5f6fu, 5u, 0xfff46a5ae8ull, 0x0ull);
    {   /* 007a5f6f CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5f74u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x007a5f74u);
    s3_instruction(c, 0x007a5f74u, 3u, 0xd87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffd8u));  /* 007a5f74 MOV EDI,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007a5f77u, 6u, 0xacb7ffull, 0x0ull);
    {   /* 007a5f77 PUSH dword ptr [EDI + 0xac] */
        uint32_t v_ = rd32((c->r[7] + 0xacu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5f7du, 4u, 0xfc6583ull, 0x0ull);
    {   /* 007a5f7d AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a5f81u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 007a5f81 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007a5f84u, 5u, 0xffc6061de8ull, 0x0ull);
    {   /* 007a5f84 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5f89u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x007a5f89u);
    s3_instruction(c, 0x007a5f89u, 5u, 0x14244968ull, 0x0ull);
    {   /* 007a5f89 PUSH 0x142449 */
        uint32_t v_ = 0x142449u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5f8eu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 007a5f8e LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007a5f91u, 5u, 0xffc60610e8ull, 0x0ull);
    {   /* 007a5f91 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5f96u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x007a5f96u);
    s3_instruction(c, 0x007a5f96u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007a5f96 MOV ECX,EDI */
    s3_instruction(c, 0x007a5f98u, 5u, 0xffffd9e3e8ull, 0x0ull);
    {   /* 007a5f98 CALL 0x7a3980 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5f9du);
        recomp_call(c, 0x7a3980u);
    }
    s3_verify_return(c, 0x007a5f9du);
    s3_instruction(c, 0x007a5f9du, 3u, 0xe44d8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[5] + 0xffffffe4u))) & 0xffu);  /* 007a5f9d MOV CL,byte ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007a5fa0u, 3u, 0x7e0c0ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((shl8_f(c, (uint8_t)c->r[0], 0x7u)) & 0xffu);  /* 007a5fa0 SHL AL,0x7 */
    s3_instruction(c, 0x007a5fa3u, 3u, 0x7fe180ull, 0x0ull);
    {   /* 007a5fa3 AND CL,0x7f */
        uint32_t r_ = ((uint8_t)c->r[1] & 0x7fu) & 0xffu;
        c->r[1] = (c->r[1] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a5fa6u, 2u, 0xc10aull, 0x0ull);
    {   /* 007a5fa6 OR AL,CL */
        uint32_t r_ = ((uint8_t)c->r[0] | (uint8_t)c->r[1]) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a5fa8u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 007a5fa8 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007a5fabu, 1u, 0x50ull, 0x0ull);
    {   /* 007a5fab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5facu, 5u, 0xffc60598e8ull, 0x0ull);
    {   /* 007a5fac CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5fb1u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x007a5fb1u);
    s3_instruction(c, 0x007a5fb1u, 1u, 0x53ull, 0x0ull);
    {   /* 007a5fb1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5fb2u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 007a5fb2 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007a5fb5u, 5u, 0xffc6058fe8ull, 0x0ull);
    {   /* 007a5fb5 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5fbau);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x007a5fbau);
    s3_instruction(c, 0x007a5fbau, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 007a5fba MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x007a5fc0u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 007a5fc0 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007a5fc3u, 1u, 0x50ull, 0x0ull);
    {   /* 007a5fc3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5fc4u, 5u, 0xffcf03b2e8ull, 0x0ull);
    {   /* 007a5fc4 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5fc9u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x007a5fc9u);
    s3_instruction(c, 0x007a5fc9u, 6u, 0x144b6ffull, 0x0ull);
    {   /* 007a5fc9 PUSH dword ptr [ESI + 0x144] */
        uint32_t v_ = rd32((c->r[6] + 0x144u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5fcfu, 6u, 0x13cc681ull, 0x0ull);
    {   /* 007a5fcf ADD ESI,0x13c */
        uint32_t a_ = c->r[6], b_ = 0x13cu;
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
    s3_instruction(c, 0x007a5fd5u, 1u, 0x56ull, 0x0ull);
    {   /* 007a5fd5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5fd6u, 5u, 0xffc70588e8ull, 0x0ull);
    {   /* 007a5fd6 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5fdbu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007a5fdbu);
    s3_instruction(c, 0x007a5fdbu, 6u, 0x3e8c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x3e8u);  /* 007a5fdb IMUL EAX,EAX,0x3e8 */
    s3_instruction(c, 0x007a5fe1u, 3u, 0x84503ull, 0x0ull);
    {   /* 007a5fe1 ADD EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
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
    s3_instruction(c, 0x007a5fe4u, 1u, 0x59ull, 0x0ull);
    {   /* 007a5fe4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a5fe5u, 1u, 0x59ull, 0x0ull);
    {   /* 007a5fe5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a5fe6u, 3u, 0xe475ffull, 0x0ull);
    {   /* 007a5fe6 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a5fe9u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007a5fe9 MOV ECX,EDI */
    s3_instruction(c, 0x007a5febu, 6u, 0x11c8789ull, 0x0ull);
    wr32((c->r[7] + 0x11cu), (uint32_t)(c->r[0]));  /* 007a5feb MOV dword ptr [EDI + 0x11c],EAX */
    s3_instruction(c, 0x007a5ff1u, 5u, 0x27e8ull, 0x0ull);
    {   /* 007a5ff1 CALL 0x7a601d */
        c->r[4] -= 4; wr32(c->r[4], 0x7a5ff6u);
        recomp_call(c, 0x7a601du);
    }
    s3_verify_return(c, 0x007a5ff6u);
    s3_instruction(c, 0x007a5ff6u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007a5ff6 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a5ffau, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 007a5ffa LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x007a5ffdu, 10u, 0x10000014887c7ull, 0x0ull);
    wr32((c->r[7] + 0x148u), (uint32_t)(0x1u));  /* 007a5ffd MOV dword ptr [EDI + 0x148],0x1 */
    s3_instruction(c, 0x007a6007u, 5u, 0xffc82ce5e8ull, 0x0ull);
    {   /* 007a6007 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a600cu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x007a600cu);
    s3_instruction(c, 0x007a600cu, 1u, 0x5bull, 0x0ull);
    {   /* 007a600c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_007a600d: ;
    s3_instruction(c, 0x007a600du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007a600d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007a6010u, 1u, 0x5full, 0x0ull);
    {   /* 007a6010 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007a6011u, 1u, 0x5eull, 0x0ull);
    {   /* 007a6011 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007a6012u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007a6012 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007a6019u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007a6019 LEAVE */
    s3_instruction(c, 0x007a601au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007a601a RET 0x4 */
}
void fn_007a645a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007a645au, 1u, 0x55ull, 0x0ull);
    {   /* 007a645a PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a645bu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 007a645b MOV EBP,ESP */
    s3_instruction(c, 0x007a645du, 6u, 0xc0818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xc0u));  /* 007a645d MOV EAX,dword ptr [ECX + 0xc0] */
    s3_instruction(c, 0x007a6463u, 2u, 0xd233ull, 0x0ull);
    {   /* 007a6463 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a6465u, 2u, 0xc23bull, 0x0ull);
    {   /* 007a6465 CMP EAX,EDX */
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
    s3_instruction(c, 0x007a6467u, 2u, 0x4474ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a64ad; }  /* 007a6467 JE 0x7a64ad */
    s3_instruction(c, 0x007a6469u, 2u, 0x16aull, 0x0ull);
    {   /* 007a6469 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a646bu, 1u, 0x59ull, 0x0ull);
    {   /* 007a646b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a646cu, 2u, 0xc13bull, 0x0ull);
    {   /* 007a646c CMP EAX,ECX */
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
    s3_instruction(c, 0x007a646eu, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a6492; }  /* 007a646e JE 0x7a6492 */
    s3_instruction(c, 0x007a6470u, 3u, 0x2f883ull, 0x0ull);
    {   /* 007a6470 CMP EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a6473u, 2u, 0x197eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007a648e; }  /* 007a6473 JLE 0x7a648e */
    s3_instruction(c, 0x007a6475u, 3u, 0x4f883ull, 0x0ull);
    {   /* 007a6475 CMP EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a6478u, 2u, 0x147full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_007a648e; }  /* 007a6478 JG 0x7a648e */
    s3_instruction(c, 0x007a647au, 3u, 0x85539ull, 0x0ull);
    {   /* 007a647a CMP dword ptr [EBP + 0x8],EDX */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a647du, 2u, 0x2774ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a64a6; }  /* 007a647d JE 0x7a64a6 */
    s3_instruction(c, 0x007a647fu, 2u, 0xc033ull, 0x0ull);
    {   /* 007a647f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a6481u, 3u, 0x85539ull, 0x0ull);
    {   /* 007a6481 CMP dword ptr [EBP + 0x8],EDX */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a6484u, 3u, 0xc09c0full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_sf != c->eflags_of) ? 1u : 0u) & 0xffu);  /* 007a6484 SETL AL */
    s3_instruction(c, 0x007a6487u, 2u, 0xc123ull, 0x0ull);
    {   /* 007a6487 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a6489u, 3u, 0xcc883ull, 0x0ull);
    {   /* 007a6489 OR EAX,0xc */
        uint32_t r_ = (c->r[0] | 0xcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a648cu, 2u, 0x37ebull, 0x0ull);
    goto L_007a64c5;  /* 007a648c JMP 0x7a64c5 */
L_007a648e: ;
    s3_instruction(c, 0x007a648eu, 2u, 0xc033ull, 0x0ull);
    {   /* 007a648e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a6490u, 2u, 0x33ebull, 0x0ull);
    goto L_007a64c5;  /* 007a6490 JMP 0x7a64c5 */
L_007a6492: ;
    s3_instruction(c, 0x007a6492u, 3u, 0x85539ull, 0x0ull);
    {   /* 007a6492 CMP dword ptr [EBP + 0x8],EDX */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a6495u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a64a6; }  /* 007a6495 JE 0x7a64a6 */
    s3_instruction(c, 0x007a6497u, 2u, 0xc033ull, 0x0ull);
    {   /* 007a6497 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a6499u, 3u, 0x85539ull, 0x0ull);
    {   /* 007a6499 CMP dword ptr [EBP + 0x8],EDX */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a649cu, 3u, 0xc09c0full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_sf != c->eflags_of) ? 1u : 0u) & 0xffu);  /* 007a649c SETL AL */
    s3_instruction(c, 0x007a649fu, 2u, 0xc123ull, 0x0ull);
    {   /* 007a649f AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a64a1u, 3u, 0x2c883ull, 0x0ull);
    {   /* 007a64a1 OR EAX,0x2 */
        uint32_t r_ = (c->r[0] | 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a64a4u, 2u, 0x1febull, 0x0ull);
    goto L_007a64c5;  /* 007a64a4 JMP 0x7a64c5 */
L_007a64a6: ;
    s3_instruction(c, 0x007a64a6u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 007a64a6 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x007a64a9u, 2u, 0xc123ull, 0x0ull);
    {   /* 007a64a9 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a64abu, 2u, 0x15ebull, 0x0ull);
    goto L_007a64c2;  /* 007a64ab JMP 0x7a64c2 */
L_007a64ad: ;
    s3_instruction(c, 0x007a64adu, 3u, 0x85539ull, 0x0ull);
    {   /* 007a64ad CMP dword ptr [EBP + 0x8],EDX */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a64b0u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a64bc; }  /* 007a64b0 JE 0x7a64bc */
    s3_instruction(c, 0x007a64b2u, 2u, 0xc033ull, 0x0ull);
    {   /* 007a64b2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a64b4u, 3u, 0x85539ull, 0x0ull);
    {   /* 007a64b4 CMP dword ptr [EBP + 0x8],EDX */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a64b7u, 3u, 0xc09c0full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_sf != c->eflags_of) ? 1u : 0u) & 0xffu);  /* 007a64b7 SETL AL */
    s3_instruction(c, 0x007a64bau, 2u, 0x3ebull, 0x0ull);
    goto L_007a64bf;  /* 007a64ba JMP 0x7a64bf */
L_007a64bc: ;
    s3_instruction(c, 0x007a64bcu, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 007a64bc MOV EAX,dword ptr [EBP + 0x10] */
L_007a64bf: ;
    s3_instruction(c, 0x007a64bfu, 3u, 0x1e083ull, 0x0ull);
    {   /* 007a64bf AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007a64c2: ;
    s3_instruction(c, 0x007a64c2u, 3u, 0x4c883ull, 0x0ull);
    {   /* 007a64c2 OR EAX,0x4 */
        uint32_t r_ = (c->r[0] | 0x4u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007a64c5: ;
    s3_instruction(c, 0x007a64c5u, 1u, 0x5dull, 0x0ull);
    {   /* 007a64c5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x007a64c6u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 007a64c6 RET 0x10 */
}
void fn_007a64c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007a64c9u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 007a64c9 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x007a64cdu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 007a64cd MOV EDX,EAX */
    s3_instruction(c, 0x007a64cfu, 3u, 0xcc083ull, 0x0ull);
    {   /* 007a64cf ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
    s3_instruction(c, 0x007a64d2u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 007a64d2 NEG EDX */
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
    s3_instruction(c, 0x007a64d4u, 2u, 0xd21bull, 0x0ull);
    {   /* 007a64d4 SBB EDX,EDX */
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
    s3_instruction(c, 0x007a64d6u, 2u, 0xd023ull, 0x0ull);
    {   /* 007a64d6 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a64d8u, 6u, 0x148913bull, 0x0ull);
    {   /* 007a64d8 CMP EDX,dword ptr [ECX + 0x148] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[1] + 0x148u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a64deu, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007a64e8; }  /* 007a64de JNE 0x7a64e8 */
    s3_instruction(c, 0x007a64e0u, 3u, 0xfcc183ull, 0x0ull);
    {   /* 007a64e0 ADD ECX,-0x4 */
        uint32_t a_ = c->r[1], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x007a64e3u, 5u, 0xffffd921e8ull, 0x0ull);
    {   /* 007a64e3 CALL 0x7a3e09 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a64e8u);
        recomp_call(c, 0x7a3e09u);
    }
    s3_verify_return(c, 0x007a64e8u);
L_007a64e8: ;
    s3_instruction(c, 0x007a64e8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007a64e8 RET 0x4 */
}
void fn_007a7aa6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007a7aa6u, 1u, 0x56ull, 0x0ull);
    {   /* 007a7aa6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a7aa7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007a7aa7 MOV ESI,ECX */
    s3_instruction(c, 0x007a7aa9u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 007a7aa9 CALL 0x7a7aca */
        c->r[4] -= 4; wr32(c->r[4], 0x7a7aaeu);
        CALL_FN(007a7aca);
    }
    s3_verify_return(c, 0x007a7aaeu);
    s3_instruction(c, 0x007a7aaeu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 007a7aae TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a7ab3u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a7ac3; }  /* 007a7ab3 JE 0x7a7ac3 */
    s3_instruction(c, 0x007a7ab5u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 007a7ab5 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x007a7ab8u, 1u, 0x50ull, 0x0ull);
    {   /* 007a7ab8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a7ab9u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007a7ab9 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007a7abeu, 5u, 0xffc5b72ae8ull, 0x0ull);
    {   /* 007a7abe CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x7a7ac3u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x007a7ac3u);
L_007a7ac3: ;
    s3_instruction(c, 0x007a7ac3u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 007a7ac3 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x007a7ac6u, 1u, 0x5eull, 0x0ull);
    {   /* 007a7ac6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007a7ac7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007a7ac7 RET 0x4 */
}
void fn_007a7aca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007a7acau, 5u, 0xab788cb8ull, 0x0ull);
    c->r[0] = 0xab788cu;  /* 007a7aca MOV EAX,0xab788c */
    s3_instruction(c, 0x007a7acfu, 5u, 0x2b90c4e8ull, 0x0ull);
    {   /* 007a7acf CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a7ad4u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007a7ad4u);
    s3_instruction(c, 0x007a7ad4u, 1u, 0x51ull, 0x0ull);
    {   /* 007a7ad4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a7ad5u, 1u, 0x56ull, 0x0ull);
    {   /* 007a7ad5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a7ad6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007a7ad6 MOV ESI,ECX */
    s3_instruction(c, 0x007a7ad8u, 7u, 0xb372ecf846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb372ecu));  /* 007a7ad8 MOV dword ptr [ESI + -0x8],0xb372ec */
    s3_instruction(c, 0x007a7adfu, 7u, 0xb372c8fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb372c8u));  /* 007a7adf MOV dword ptr [ESI + -0x4],0xb372c8 */
    s3_instruction(c, 0x007a7ae6u, 6u, 0xb372c406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb372c4u));  /* 007a7ae6 MOV dword ptr [ESI],0xb372c4 */
    s3_instruction(c, 0x007a7aecu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 007a7aec MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x007a7aefu, 10u, 0x72c00000008086c7ull, 0xb3ull);
    wr32((c->r[6] + 0x80u), (uint32_t)(0xb372c0u));  /* 007a7aef MOV dword ptr [ESI + 0x80],0xb372c0 */
    s3_instruction(c, 0x007a7af9u, 6u, 0x1688e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x168u);  /* 007a7af9 LEA ECX,dword ptr [ESI + 0x168] */
    s3_instruction(c, 0x007a7affu, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 007a7aff MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007a7b06u, 5u, 0xffcbce89e8ull, 0x0ull);
    {   /* 007a7b06 CALL 0x464994 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a7b0bu);
        recomp_call(c, 0x464994u);
    }
    s3_verify_return(c, 0x007a7b0bu);
    s3_instruction(c, 0x007a7b0bu, 6u, 0x1648e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x164u);  /* 007a7b0b LEA ECX,dword ptr [ESI + 0x164] */
    s3_instruction(c, 0x007a7b11u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007a7b11 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007a7b15u, 5u, 0xffcbba03e8ull, 0x0ull);
    {   /* 007a7b15 CALL 0x46351d */
        c->r[4] -= 4; wr32(c->r[4], 0x7a7b1au);
        recomp_call(c, 0x46351du);
    }
    s3_verify_return(c, 0x007a7b1au);
    s3_instruction(c, 0x007a7b1au, 6u, 0x160868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x160u));  /* 007a7b1a MOV EAX,dword ptr [ESI + 0x160] */
    s3_instruction(c, 0x007a7b20u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007a7b20 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a7b24u, 2u, 0xc085ull, 0x0ull);
    {   /* 007a7b24 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a7b26u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a7b2e; }  /* 007a7b26 JE 0x7a7b2e */
    s3_instruction(c, 0x007a7b28u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007a7b28 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007a7b2au, 1u, 0x50ull, 0x0ull);
    {   /* 007a7b2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a7b2bu, 3u, 0x851ffull, 0x0ull);
    {   /* 007a7b2b CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7a7b2eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007a7b2eu);
L_007a7b2e: ;
    s3_instruction(c, 0x007a7b2eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007a7b2e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a7b32u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007a7b32 MOV ECX,ESI */
    s3_instruction(c, 0x007a7b34u, 5u, 0xffffb733e8ull, 0x0ull);
    {   /* 007a7b34 CALL 0x7a326c */
        c->r[4] -= 4; wr32(c->r[4], 0x7a7b39u);
        CALL_FN(007a326c);
    }
    s3_verify_return(c, 0x007a7b39u);
    s3_instruction(c, 0x007a7b39u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007a7b39 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007a7b3cu, 1u, 0x5eull, 0x0ull);
    {   /* 007a7b3c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007a7b3du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007a7b3d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007a7b44u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007a7b44 LEAVE */
    s3_instruction(c, 0x007a7b45u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007a7b45 RET */
}
void fn_007a95b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007a95b5u, 1u, 0x56ull, 0x0ull);
    {   /* 007a95b5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a95b6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007a95b6 MOV ESI,ECX */
    s3_instruction(c, 0x007a95b8u, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 007a95b8 CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x7a95beu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007a95beu);
    s3_instruction(c, 0x007a95beu, 6u, 0x17c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x17cu));  /* 007a95be MOV ECX,dword ptr [ESI + 0x17c] */
    s3_instruction(c, 0x007a95c4u, 6u, 0x1788e03ull, 0x0ull);
    {   /* 007a95c4 ADD ECX,dword ptr [ESI + 0x178] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[6] + 0x178u));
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
    s3_instruction(c, 0x007a95cau, 2u, 0xc83bull, 0x0ull);
    {   /* 007a95ca CMP ECX,EAX */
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
    s3_instruction(c, 0x007a95ccu, 2u, 0xd73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_007a95db; }  /* 007a95cc JAE 0x7a95db */
    s3_instruction(c, 0x007a95ceu, 2u, 0x6aull, 0x0ull);
    {   /* 007a95ce PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a95d0u, 6u, 0x1688e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x168u);  /* 007a95d0 LEA ECX,dword ptr [ESI + 0x168] */
    s3_instruction(c, 0x007a95d6u, 5u, 0xffc7f137e8ull, 0x0ull);
    {   /* 007a95d6 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a95dbu);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x007a95dbu);
L_007a95db: ;
    s3_instruction(c, 0x007a95dbu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007a95db MOV ECX,ESI */
    s3_instruction(c, 0x007a95ddu, 5u, 0xffffa96be8ull, 0x0ull);
    {   /* 007a95dd CALL 0x7a3f4d */
        c->r[4] -= 4; wr32(c->r[4], 0x7a95e2u);
        CALL_FN(007a3f4d);
    }
    s3_verify_return(c, 0x007a95e2u);
    s3_instruction(c, 0x007a95e2u, 1u, 0x5eull, 0x0ull);
    {   /* 007a95e2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007a95e3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007a95e3 RET */
}
void fn_007a95f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007a95f9u, 1u, 0x56ull, 0x0ull);
    {   /* 007a95f9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a95fau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007a95fa MOV ESI,ECX */
    s3_instruction(c, 0x007a95fcu, 6u, 0xb372b806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb372b8u));  /* 007a95fc MOV dword ptr [ESI],0xb372b8 */
    s3_instruction(c, 0x007a9602u, 5u, 0x1d1e8ull, 0x0ull);
    {   /* 007a9602 CALL 0x7a97d8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a9607u);
        CALL_FN(007a97d8);
    }
    s3_verify_return(c, 0x007a9607u);
    s3_instruction(c, 0x007a9607u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 007a9607 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a960cu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a9619; }  /* 007a960c JE 0x7a9619 */
    s3_instruction(c, 0x007a960eu, 1u, 0x56ull, 0x0ull);
    {   /* 007a960e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a960fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007a960f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007a9614u, 5u, 0xffc59bd4e8ull, 0x0ull);
    {   /* 007a9614 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x7a9619u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x007a9619u);
L_007a9619: ;
    s3_instruction(c, 0x007a9619u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007a9619 MOV EAX,ESI */
    s3_instruction(c, 0x007a961bu, 1u, 0x5eull, 0x0ull);
    {   /* 007a961b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007a961cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007a961c RET 0x4 */
}
void fn_007a9688(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007a9688u, 1u, 0x56ull, 0x0ull);
    {   /* 007a9688 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a9689u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007a9689 MOV ESI,ECX */
    s3_instruction(c, 0x007a968bu, 2u, 0x6aull, 0x0ull);
    {   /* 007a968b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a968du, 3u, 0x1076ffull, 0x0ull);
    {   /* 007a968d PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a9690u, 5u, 0x18bae8ull, 0x0ull);
    {   /* 007a9690 CALL 0x7aaf4f */
        c->r[4] -= 4; wr32(c->r[4], 0x7a9695u);
        CALL_FN(007aaf4f);
    }
    s3_verify_return(c, 0x007a9695u);
    s3_instruction(c, 0x007a9695u, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 007a9695 MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x007a9698u, 2u, 0xc985ull, 0x0ull);
    {   /* 007a9698 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a969au, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007a96a1; }  /* 007a969a JNE 0x7a96a1 */
    s3_instruction(c, 0x007a969cu, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 007a969c MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x007a969fu, 2u, 0x20ebull, 0x0ull);
    goto L_007a96c1;  /* 007a969f JMP 0x7a96c1 */
L_007a96a1: ;
    s3_instruction(c, 0x007a96a1u, 3u, 0xf0508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xfffffff0u);  /* 007a96a1 LEA EDX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x007a96a4u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007a96a4 NEG EAX */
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
    s3_instruction(c, 0x007a96a6u, 2u, 0xc01bull, 0x0ull);
    {   /* 007a96a6 SBB EAX,EAX */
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
    s3_instruction(c, 0x007a96a8u, 2u, 0xc223ull, 0x0ull);
    {   /* 007a96a8 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a96aau, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 007a96aa MOV EDX,ECX */
    s3_instruction(c, 0x007a96acu, 3u, 0xf0c183ull, 0x0ull);
    {   /* 007a96ac ADD ECX,-0x10 */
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
    s3_instruction(c, 0x007a96afu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 007a96af NEG EDX */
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
    s3_instruction(c, 0x007a96b1u, 2u, 0xd21bull, 0x0ull);
    {   /* 007a96b1 SBB EDX,EDX */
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
    s3_instruction(c, 0x007a96b3u, 2u, 0xd123ull, 0x0ull);
    {   /* 007a96b3 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a96b5u, 3u, 0x44289ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[0]));  /* 007a96b5 MOV dword ptr [EDX + 0x4],EAX */
    s3_instruction(c, 0x007a96b8u, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 007a96b8 LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x007a96bbu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007a96bb NEG EAX */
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
    s3_instruction(c, 0x007a96bdu, 2u, 0xc01bull, 0x0ull);
    {   /* 007a96bd SBB EAX,EAX */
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
    s3_instruction(c, 0x007a96bfu, 2u, 0xc123ull, 0x0ull);
    {   /* 007a96bf AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007a96c1: ;
    s3_instruction(c, 0x007a96c1u, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 007a96c1 MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x007a96c4u, 1u, 0x5eull, 0x0ull);
    {   /* 007a96c4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007a96c5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007a96c5 RET */
}
void fn_007a96c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007a96c6u, 1u, 0x56ull, 0x0ull);
    {   /* 007a96c6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a96c7u, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 007a96c7 MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x007a96cbu, 3u, 0xf0468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff0u);  /* 007a96cb LEA EAX,dword ptr [ESI + -0x10] */
    s3_instruction(c, 0x007a96ceu, 2u, 0xdef7ull, 0x0ull);
    {   /* 007a96ce NEG ESI */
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
    s3_instruction(c, 0x007a96d0u, 2u, 0xf61bull, 0x0ull);
    {   /* 007a96d0 SBB ESI,ESI */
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
    s3_instruction(c, 0x007a96d2u, 2u, 0xf023ull, 0x0ull);
    {   /* 007a96d2 AND ESI,EAX */
        uint32_t r_ = (c->r[6] & c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a96d4u, 3u, 0x8568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x8u));  /* 007a96d4 MOV EDX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x007a96d7u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 007a96d7 MOV EAX,EDX */
    s3_instruction(c, 0x007a96d9u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007a96d9 NEG EAX */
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
    s3_instruction(c, 0x007a96dbu, 1u, 0x57ull, 0x0ull);
    {   /* 007a96db PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a96dcu, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 007a96dc LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x007a96dfu, 2u, 0xc01bull, 0x0ull);
    {   /* 007a96df SBB EAX,EAX */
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
    s3_instruction(c, 0x007a96e1u, 2u, 0xc785ull, 0x0ull);
    {   /* 007a96e1 TEST EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a96e3u, 2u, 0x4b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007a9730; }  /* 007a96e3 JNE 0x7a9730 */
    s3_instruction(c, 0x007a96e5u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 007a96e5 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x007a96e8u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 007a96e8 MOV EDX,EAX */
    s3_instruction(c, 0x007a96eau, 2u, 0xdaf7ull, 0x0ull);
    {   /* 007a96ea NEG EDX */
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
    s3_instruction(c, 0x007a96ecu, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 007a96ec LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x007a96efu, 2u, 0xd21bull, 0x0ull);
    {   /* 007a96ef SBB EDX,EDX */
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
    s3_instruction(c, 0x007a96f1u, 2u, 0xd785ull, 0x0ull);
    {   /* 007a96f1 TEST EDI,EDX */
        uint32_t r_ = (c->r[7] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a96f3u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007a9702; }  /* 007a96f3 JNE 0x7a9702 */
    s3_instruction(c, 0x007a96f5u, 4u, 0x106183ull, 0x0ull);
    {   /* 007a96f5 AND dword ptr [ECX + 0x10],0x0 */
        uint32_t ad_ = (c->r[1] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a96f9u, 4u, 0xc6183ull, 0x0ull);
    {   /* 007a96f9 AND dword ptr [ECX + 0xc],0x0 */
        uint32_t ad_ = (c->r[1] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a96fdu, 5u, 0xc7e9ull, 0x0ull);
    goto L_007a97c9;  /* 007a96fd JMP 0x7a97c9 */
L_007a9702: ;
    s3_instruction(c, 0x007a9702u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 007a9702 MOV EDX,EAX */
    s3_instruction(c, 0x007a9704u, 3u, 0x10c083ull, 0x0ull);
    {   /* 007a9704 ADD EAX,0x10 */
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
    s3_instruction(c, 0x007a9707u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 007a9707 NEG EDX */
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
    s3_instruction(c, 0x007a9709u, 2u, 0xd21bull, 0x0ull);
    {   /* 007a9709 SBB EDX,EDX */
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
    s3_instruction(c, 0x007a970bu, 2u, 0xd023ull, 0x0ull);
    {   /* 007a970b AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a970du, 3u, 0xc5189ull, 0x0ull);
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[2]));  /* 007a970d MOV dword ptr [ECX + 0xc],EDX */
    s3_instruction(c, 0x007a9710u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 007a9710 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x007a9713u, 3u, 0x10508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x10u);  /* 007a9713 LEA EDX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x007a9716u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007a9716 NEG EAX */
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
    s3_instruction(c, 0x007a9718u, 2u, 0xc01bull, 0x0ull);
    {   /* 007a9718 SBB EAX,EAX */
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
    s3_instruction(c, 0x007a971au, 2u, 0xc223ull, 0x0ull);
    {   /* 007a971a AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a971cu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 007a971c MOV EDX,EAX */
    s3_instruction(c, 0x007a971eu, 3u, 0xf0c083ull, 0x0ull);
    {   /* 007a971e ADD EAX,-0x10 */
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
    s3_instruction(c, 0x007a9721u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 007a9721 NEG EDX */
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
    s3_instruction(c, 0x007a9723u, 2u, 0xd21bull, 0x0ull);
    {   /* 007a9723 SBB EDX,EDX */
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
    s3_instruction(c, 0x007a9725u, 2u, 0xd023ull, 0x0ull);
    {   /* 007a9725 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a9727u, 4u, 0x86283ull, 0x0ull);
    {   /* 007a9727 AND dword ptr [EDX + 0x8],0x0 */
        uint32_t ad_ = (c->r[2] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a972bu, 5u, 0x99e9ull, 0x0ull);
    goto L_007a97c9;  /* 007a972b JMP 0x7a97c9 */
L_007a9730: ;
    s3_instruction(c, 0x007a9730u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 007a9730 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x007a9733u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 007a9733 MOV EDI,EAX */
    s3_instruction(c, 0x007a9735u, 2u, 0xdff7ull, 0x0ull);
    {   /* 007a9735 NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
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
    s3_instruction(c, 0x007a9737u, 1u, 0x53ull, 0x0ull);
    {   /* 007a9737 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a9738u, 3u, 0x10588dull, 0x0ull);
    c->r[3] = (c->r[0] + 0x10u);  /* 007a9738 LEA EBX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x007a973bu, 2u, 0xff1bull, 0x0ull);
    {   /* 007a973b SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a973du, 2u, 0xfb85ull, 0x0ull);
    {   /* 007a973d TEST EBX,EDI */
        uint32_t r_ = (c->r[3] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a973fu, 1u, 0x5bull, 0x0ull);
    {   /* 007a973f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007a9740u, 2u, 0x2b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007a976d; }  /* 007a9740 JNE 0x7a976d */
    s3_instruction(c, 0x007a9742u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 007a9742 MOV EAX,EDX */
    s3_instruction(c, 0x007a9744u, 3u, 0x10c283ull, 0x0ull);
    {   /* 007a9744 ADD EDX,0x10 */
        uint32_t a_ = c->r[2], b_ = 0x10u;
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
    s3_instruction(c, 0x007a9747u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007a9747 NEG EAX */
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
    s3_instruction(c, 0x007a9749u, 2u, 0xc01bull, 0x0ull);
    {   /* 007a9749 SBB EAX,EAX */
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
    s3_instruction(c, 0x007a974bu, 2u, 0xc223ull, 0x0ull);
    {   /* 007a974b AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a974du, 3u, 0x104189ull, 0x0ull);
    wr32((c->r[1] + 0x10u), (uint32_t)(c->r[0]));  /* 007a974d MOV dword ptr [ECX + 0x10],EAX */
    s3_instruction(c, 0x007a9750u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 007a9750 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x007a9753u, 3u, 0x10508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x10u);  /* 007a9753 LEA EDX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x007a9756u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007a9756 NEG EAX */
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
    s3_instruction(c, 0x007a9758u, 2u, 0xc01bull, 0x0ull);
    {   /* 007a9758 SBB EAX,EAX */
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
    s3_instruction(c, 0x007a975au, 2u, 0xc223ull, 0x0ull);
    {   /* 007a975a AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a975cu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 007a975c MOV EDX,EAX */
    s3_instruction(c, 0x007a975eu, 3u, 0xf0c083ull, 0x0ull);
    {   /* 007a975e ADD EAX,-0x10 */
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
    s3_instruction(c, 0x007a9761u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 007a9761 NEG EDX */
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
    s3_instruction(c, 0x007a9763u, 2u, 0xd21bull, 0x0ull);
    {   /* 007a9763 SBB EDX,EDX */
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
    s3_instruction(c, 0x007a9765u, 2u, 0xd023ull, 0x0ull);
    {   /* 007a9765 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a9767u, 4u, 0x46283ull, 0x0ull);
    {   /* 007a9767 AND dword ptr [EDX + 0x4],0x0 */
        uint32_t ad_ = (c->r[2] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a976bu, 2u, 0x5cebull, 0x0ull);
    goto L_007a97c9;  /* 007a976b JMP 0x7a97c9 */
L_007a976d: ;
    s3_instruction(c, 0x007a976du, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 007a976d LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x007a9770u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007a9770 NEG EAX */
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
    s3_instruction(c, 0x007a9772u, 2u, 0xc01bull, 0x0ull);
    {   /* 007a9772 SBB EAX,EAX */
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
    s3_instruction(c, 0x007a9774u, 2u, 0xc723ull, 0x0ull);
    {   /* 007a9774 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a9776u, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 007a9776 LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x007a9779u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 007a9779 NEG EDX */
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
    s3_instruction(c, 0x007a977bu, 2u, 0xd21bull, 0x0ull);
    {   /* 007a977b SBB EDX,EDX */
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
    s3_instruction(c, 0x007a977du, 2u, 0xd723ull, 0x0ull);
    {   /* 007a977d AND EDX,EDI */
        uint32_t r_ = (c->r[2] & c->r[7]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a977fu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 007a977f MOV EDI,EAX */
    s3_instruction(c, 0x007a9781u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 007a9781 ADD EAX,-0x10 */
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
    s3_instruction(c, 0x007a9784u, 2u, 0xdff7ull, 0x0ull);
    {   /* 007a9784 NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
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
    s3_instruction(c, 0x007a9786u, 2u, 0xff1bull, 0x0ull);
    {   /* 007a9786 SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a9788u, 2u, 0xf823ull, 0x0ull);
    {   /* 007a9788 AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a978au, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 007a978a MOV EAX,EDX */
    s3_instruction(c, 0x007a978cu, 3u, 0xf0c283ull, 0x0ull);
    {   /* 007a978c ADD EDX,-0x10 */
        uint32_t a_ = c->r[2], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x007a978fu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007a978f NEG EAX */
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
    s3_instruction(c, 0x007a9791u, 2u, 0xc01bull, 0x0ull);
    {   /* 007a9791 SBB EAX,EAX */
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
    s3_instruction(c, 0x007a9793u, 2u, 0xc223ull, 0x0ull);
    {   /* 007a9793 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a9795u, 3u, 0x47889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[7]));  /* 007a9795 MOV dword ptr [EAX + 0x4],EDI */
    s3_instruction(c, 0x007a9798u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 007a9798 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x007a979bu, 3u, 0x4568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x4u));  /* 007a979b MOV EDX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x007a979eu, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 007a979e LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x007a97a1u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007a97a1 NEG EAX */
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
    s3_instruction(c, 0x007a97a3u, 2u, 0xc01bull, 0x0ull);
    {   /* 007a97a3 SBB EAX,EAX */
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
    s3_instruction(c, 0x007a97a5u, 2u, 0xc723ull, 0x0ull);
    {   /* 007a97a5 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a97a7u, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 007a97a7 LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x007a97aau, 2u, 0xdaf7ull, 0x0ull);
    {   /* 007a97aa NEG EDX */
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
    s3_instruction(c, 0x007a97acu, 2u, 0xd21bull, 0x0ull);
    {   /* 007a97ac SBB EDX,EDX */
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
    s3_instruction(c, 0x007a97aeu, 2u, 0xd723ull, 0x0ull);
    {   /* 007a97ae AND EDX,EDI */
        uint32_t r_ = (c->r[2] & c->r[7]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a97b0u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 007a97b0 MOV EDI,EAX */
    s3_instruction(c, 0x007a97b2u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 007a97b2 ADD EAX,-0x10 */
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
    s3_instruction(c, 0x007a97b5u, 2u, 0xdff7ull, 0x0ull);
    {   /* 007a97b5 NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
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
    s3_instruction(c, 0x007a97b7u, 2u, 0xff1bull, 0x0ull);
    {   /* 007a97b7 SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a97b9u, 2u, 0xf823ull, 0x0ull);
    {   /* 007a97b9 AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a97bbu, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 007a97bb MOV EAX,EDX */
    s3_instruction(c, 0x007a97bdu, 3u, 0xf0c283ull, 0x0ull);
    {   /* 007a97bd ADD EDX,-0x10 */
        uint32_t a_ = c->r[2], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x007a97c0u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007a97c0 NEG EAX */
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
    s3_instruction(c, 0x007a97c2u, 2u, 0xc01bull, 0x0ull);
    {   /* 007a97c2 SBB EAX,EAX */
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
    s3_instruction(c, 0x007a97c4u, 2u, 0xc223ull, 0x0ull);
    {   /* 007a97c4 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a97c6u, 3u, 0x87889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[7]));  /* 007a97c6 MOV dword ptr [EAX + 0x8],EDI */
L_007a97c9: ;
    s3_instruction(c, 0x007a97c9u, 3u, 0x849ffull, 0x0ull);
    {   /* 007a97c9 DEC dword ptr [ECX + 0x8] */
        uint32_t ad_ = (c->r[1] + 0x8u);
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
    s3_instruction(c, 0x007a97ccu, 1u, 0x56ull, 0x0ull);
    {   /* 007a97cc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a97cdu, 5u, 0xffc5955ce8ull, 0x0ull);
    {   /* 007a97cd CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x7a97d2u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x007a97d2u);
    s3_instruction(c, 0x007a97d2u, 1u, 0x59ull, 0x0ull);
    {   /* 007a97d2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a97d3u, 1u, 0x5full, 0x0ull);
    {   /* 007a97d3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007a97d4u, 1u, 0x5eull, 0x0ull);
    {   /* 007a97d4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007a97d5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007a97d5 RET 0x4 */
}
void fn_007a97d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007a97d8u, 1u, 0x56ull, 0x0ull);
    {   /* 007a97d8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a97d9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007a97d9 MOV ESI,ECX */
    s3_instruction(c, 0x007a97dbu, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 007a97db MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x007a97deu, 2u, 0xc085ull, 0x0ull);
    {   /* 007a97de TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a97e0u, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_007a9804; }  /* 007a97e0 JE 0x7a9804 */
    s3_instruction(c, 0x007a97e2u, 1u, 0x57ull, 0x0ull);
    {   /* 007a97e2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_007a97e3: ;
    s3_instruction(c, 0x007a97e3u, 3u, 0xf0488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff0u);  /* 007a97e3 LEA ECX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x007a97e6u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007a97e6 NEG EAX */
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
    s3_instruction(c, 0x007a97e8u, 2u, 0xc01bull, 0x0ull);
    {   /* 007a97e8 SBB EAX,EAX */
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
    s3_instruction(c, 0x007a97eau, 2u, 0xc123ull, 0x0ull);
    {   /* 007a97ea AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a97ecu, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 007a97ec MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007a97efu, 1u, 0x50ull, 0x0ull);
    {   /* 007a97ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a97f0u, 5u, 0xffc59539e8ull, 0x0ull);
    {   /* 007a97f0 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x7a97f5u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x007a97f5u);
    s3_instruction(c, 0x007a97f5u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 007a97f5 MOV EAX,EDI */
    s3_instruction(c, 0x007a97f7u, 3u, 0x10c783ull, 0x0ull);
    {   /* 007a97f7 ADD EDI,0x10 */
        uint32_t a_ = c->r[7], b_ = 0x10u;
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
    s3_instruction(c, 0x007a97fau, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007a97fa NEG EAX */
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
    s3_instruction(c, 0x007a97fcu, 2u, 0xc01bull, 0x0ull);
    {   /* 007a97fc SBB EAX,EAX */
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
    s3_instruction(c, 0x007a97feu, 2u, 0xc723ull, 0x0ull);
    {   /* 007a97fe AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a9800u, 1u, 0x59ull, 0x0ull);
    {   /* 007a9800 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007a9801u, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_007a97e3; }  /* 007a9801 JNE 0x7a97e3 */
    s3_instruction(c, 0x007a9803u, 1u, 0x5full, 0x0ull);
    {   /* 007a9803 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_007a9804: ;
    s3_instruction(c, 0x007a9804u, 4u, 0x106683ull, 0x0ull);
    {   /* 007a9804 AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a9808u, 4u, 0xc6683ull, 0x0ull);
    {   /* 007a9808 AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a980cu, 4u, 0x86683ull, 0x0ull);
    {   /* 007a980c AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a9810u, 1u, 0x5eull, 0x0ull);
    {   /* 007a9810 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007a9811u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007a9811 RET */
}
void fn_007aaf4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007aaf4fu, 1u, 0x56ull, 0x0ull);
    {   /* 007aaf4f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007aaf50u, 2u, 0x6aull, 0x0ull);
    {   /* 007aaf50 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007aaf52u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007aaf52 MOV ESI,ECX */
    s3_instruction(c, 0x007aaf54u, 5u, 0x1975e8ull, 0x0ull);
    {   /* 007aaf54 CALL 0x7ac8ce */
        c->r[4] -= 4; wr32(c->r[4], 0x7aaf59u);
        recomp_call(c, 0x7ac8ceu);
    }
    s3_verify_return(c, 0x007aaf59u);
    s3_instruction(c, 0x007aaf59u, 1u, 0x59ull, 0x0ull);
    {   /* 007aaf59 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007aaf5au, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 007aaf5a MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x007aaf5eu, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 007aaf5e MOV EDX,ECX */
    s3_instruction(c, 0x007aaf60u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 007aaf60 ADD ECX,-0x10 */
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
    s3_instruction(c, 0x007aaf63u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 007aaf63 NEG EDX */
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
    s3_instruction(c, 0x007aaf65u, 2u, 0xd21bull, 0x0ull);
    {   /* 007aaf65 SBB EDX,EDX */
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
    s3_instruction(c, 0x007aaf67u, 2u, 0xd123ull, 0x0ull);
    {   /* 007aaf67 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007aaf69u, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 007aaf69 MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x007aaf6du, 3u, 0x85089ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[2]));  /* 007aaf6d MOV dword ptr [EAX + 0x8],EDX */
    s3_instruction(c, 0x007aaf70u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 007aaf70 MOV EDX,ECX */
    s3_instruction(c, 0x007aaf72u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 007aaf72 ADD ECX,-0x10 */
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
    s3_instruction(c, 0x007aaf75u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 007aaf75 NEG EDX */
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
    s3_instruction(c, 0x007aaf77u, 2u, 0xd21bull, 0x0ull);
    {   /* 007aaf77 SBB EDX,EDX */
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
    s3_instruction(c, 0x007aaf79u, 2u, 0xd123ull, 0x0ull);
    {   /* 007aaf79 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007aaf7bu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007aaf7b MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007aaf7eu, 3u, 0x846ffull, 0x0ull);
    {   /* 007aaf7e INC dword ptr [ESI + 0x8] */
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
    s3_instruction(c, 0x007aaf81u, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 007aaf81 LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x007aaf84u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007aaf84 NEG EAX */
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
    s3_instruction(c, 0x007aaf86u, 2u, 0xc01bull, 0x0ull);
    {   /* 007aaf86 SBB EAX,EAX */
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
    s3_instruction(c, 0x007aaf88u, 2u, 0xc123ull, 0x0ull);
    {   /* 007aaf88 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007aaf8au, 1u, 0x5eull, 0x0ull);
    {   /* 007aaf8a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007aaf8bu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 007aaf8b RET 0x8 */
}
void fn_007ac970(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007ac970u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 007ac970 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ac975u, 1u, 0x56ull, 0x0ull);
    {   /* 007ac975 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ac976u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007ac976 MOV ESI,ECX */
    s3_instruction(c, 0x007ac978u, 6u, 0xb372f806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb372f8u));  /* 007ac978 MOV dword ptr [ESI],0xb372f8 */
    s3_instruction(c, 0x007ac97eu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007ac98c; }  /* 007ac97e JE 0x7ac98c */
    s3_instruction(c, 0x007ac980u, 6u, 0xbf67c00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf67c0u);  /* 007ac980 MOV ECX,dword ptr [0xbf67c0] */
    s3_instruction(c, 0x007ac986u, 1u, 0x56ull, 0x0ull);
    {   /* 007ac986 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ac987u, 5u, 0xffffff87e8ull, 0x0ull);
    {   /* 007ac987 CALL 0x7ac913 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ac98cu);
        recomp_call(c, 0x7ac913u);
    }
    s3_verify_return(c, 0x007ac98cu);
L_007ac98c: ;
    s3_instruction(c, 0x007ac98cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007ac98c MOV EAX,ESI */
    s3_instruction(c, 0x007ac98eu, 1u, 0x5eull, 0x0ull);
    {   /* 007ac98e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007ac98fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007ac98f RET 0x4 */
}
void fn_007aca71(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007aca71u, 6u, 0x80e981ull, 0x0ull);
    {   /* 007aca71 SUB ECX,0x80 */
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
    s3_instruction(c, 0x007aca77u, 5u, 0xffffb02ae9ull, 0x0ull);
    TAIL_FN(007a7aa6); return;  /* 007aca77 JMP 0x7a7aa6 */
}
void fn_007aca7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007aca7cu, 3u, 0xce983ull, 0x0ull);
    {   /* 007aca7c SUB ECX,0xc */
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
    s3_instruction(c, 0x007aca7fu, 5u, 0xffffff0ee9ull, 0x0ull);
    c->eip = 0x7aca7fu; recomp_jump(c, 0x7ac992u); return;  /* 007aca7f JMP 0x7ac992 */
}
void fn_007aca84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007aca84u, 6u, 0x80e981ull, 0x0ull);
    {   /* 007aca84 SUB ECX,0x80 */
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
    s3_instruction(c, 0x007aca8au, 5u, 0xffff67b9e9ull, 0x0ull);
    TAIL_FN(007a3248); return;  /* 007aca8a JMP 0x7a3248 */
}
void fn_007ad673(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007ad673u, 1u, 0x56ull, 0x0ull);
    {   /* 007ad673 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ad674u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007ad674 MOV ESI,ECX */
    s3_instruction(c, 0x007ad676u, 6u, 0xb372fc06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb372fcu));  /* 007ad676 MOV dword ptr [ESI],0xb372fc */
    s3_instruction(c, 0x007ad67cu, 5u, 0x194e8ull, 0x0ull);
    {   /* 007ad67c CALL 0x7ad815 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ad681u);
        recomp_call(c, 0x7ad815u);
    }
    s3_verify_return(c, 0x007ad681u);
    s3_instruction(c, 0x007ad681u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 007ad681 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ad686u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007ad693; }  /* 007ad686 JE 0x7ad693 */
    s3_instruction(c, 0x007ad688u, 1u, 0x56ull, 0x0ull);
    {   /* 007ad688 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ad689u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007ad689 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007ad68eu, 5u, 0xffc55b5ae8ull, 0x0ull);
    {   /* 007ad68e CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x7ad693u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x007ad693u);
L_007ad693: ;
    s3_instruction(c, 0x007ad693u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007ad693 MOV EAX,ESI */
    s3_instruction(c, 0x007ad695u, 1u, 0x5eull, 0x0ull);
    {   /* 007ad695 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007ad696u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007ad696 RET 0x4 */
}
void fn_007ad7f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007ad7f3u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 007ad7f3 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ad7f8u, 1u, 0x56ull, 0x0ull);
    {   /* 007ad7f8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ad7f9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007ad7f9 MOV ESI,ECX */
    s3_instruction(c, 0x007ad7fbu, 6u, 0xb3731806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb37318u));  /* 007ad7fb MOV dword ptr [ESI],0xb37318 */
    s3_instruction(c, 0x007ad801u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007ad80f; }  /* 007ad801 JE 0x7ad80f */
    s3_instruction(c, 0x007ad803u, 6u, 0xbf67c80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf67c8u);  /* 007ad803 MOV ECX,dword ptr [0xbf67c8] */
    s3_instruction(c, 0x007ad809u, 1u, 0x56ull, 0x0ull);
    {   /* 007ad809 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ad80au, 5u, 0x7be8ull, 0x0ull);
    {   /* 007ad80a CALL 0x7ad88a */
        c->r[4] -= 4; wr32(c->r[4], 0x7ad80fu);
        recomp_call(c, 0x7ad88au);
    }
    s3_verify_return(c, 0x007ad80fu);
L_007ad80f: ;
    s3_instruction(c, 0x007ad80fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007ad80f MOV EAX,ESI */
    s3_instruction(c, 0x007ad811u, 1u, 0x5eull, 0x0ull);
    {   /* 007ad811 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007ad812u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007ad812 RET 0x4 */
}
