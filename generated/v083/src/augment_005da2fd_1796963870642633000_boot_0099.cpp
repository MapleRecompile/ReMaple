#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0099169b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0099169bu, 5u, 0x40265e68ull, 0x0ull);
    {   /* 0099169b PUSH 0x40265e */
        uint32_t v_ = 0x40265eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009916a0u, 2u, 0x66aull, 0x0ull);
    {   /* 009916a0 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009916a2u, 2u, 0x46aull, 0x0ull);
    {   /* 009916a2 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009916a4u, 5u, 0xbf151868ull, 0x0ull);
    {   /* 009916a4 PUSH 0xbf1518 */
        uint32_t v_ = 0xbf1518u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009916a9u, 5u, 0xcf9eae8ull, 0x0ull);
    {   /* 009916a9 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x9916aeu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x009916aeu);
    s3_instruction(c, 0x009916aeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009916ae RET */
}
void fn_009916e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009916e1u, 7u, 0x100bf14f905f6ull, 0x0ull);
    {   /* 009916e1 TEST byte ptr [0xbf14f9],0x1 */
        uint32_t r_ = (rd8(0xbf14f9u) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009916e8u, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00991705; }  /* 009916e8 JNE 0x991705 */
    s3_instruction(c, 0x009916eau, 7u, 0x100bf14f90d80ull, 0x0ull);
    {   /* 009916ea OR byte ptr [0xbf14f9],0x1 */
        uint32_t ad_ = 0xbf14f9u;
        uint32_t r_ = (rd8(ad_) | 0x1u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009916f1u, 10u, 0xd98800bf150005c7ull, 0xb3ull);
    wr32(0xbf1500u, (uint32_t)(0xb3d988u));  /* 009916f1 MOV dword ptr [0xbf1500],0xb3d988 */
    s3_instruction(c, 0x009916fbu, 5u, 0xbf1500b9ull, 0x0ull);
    c->r[1] = 0xbf1500u;  /* 009916fb MOV ECX,0xbf1500 */
    s3_instruction(c, 0x00991700u, 5u, 0x9650e9ull, 0x0ull);
    TAIL_FN(0099ad55); return;  /* 00991700 JMP 0x99ad55 */
L_00991705: ;
    s3_instruction(c, 0x00991705u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00991705 RET */
}
void fn_00993035(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00993035u, 5u, 0xbf1530b9ull, 0x0ull);
    c->r[1] = 0xbf1530u;  /* 00993035 MOV ECX,0xbf1530 */
    s3_instruction(c, 0x0099303au, 5u, 0xffa732a0e9ull, 0x0ull);
    c->eip = 0x99303au; recomp_jump(c, 0x4062dfu); return;  /* 0099303a JMP 0x4062df */
}
void fn_0099ad55(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0099ad55u, 1u, 0x56ull, 0x0ull);
    {   /* 0099ad55 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099ad56u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0099ad56 MOV ESI,ECX */
    s3_instruction(c, 0x0099ad58u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 0099ad58 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0099ad5bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0099ad5b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099ad5du, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0099ad81; }  /* 0099ad5d JE 0x99ad81 */
    s3_instruction(c, 0x0099ad5fu, 1u, 0x57ull, 0x0ull);
    {   /* 0099ad5f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0099ad60: ;
    s3_instruction(c, 0x0099ad60u, 3u, 0xf0488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff0u);  /* 0099ad60 LEA ECX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x0099ad63u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0099ad63 NEG EAX */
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
    s3_instruction(c, 0x0099ad65u, 2u, 0xc01bull, 0x0ull);
    {   /* 0099ad65 SBB EAX,EAX */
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
    s3_instruction(c, 0x0099ad67u, 2u, 0xc123ull, 0x0ull);
    {   /* 0099ad67 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099ad69u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 0099ad69 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0099ad6cu, 1u, 0x50ull, 0x0ull);
    {   /* 0099ad6c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099ad6du, 5u, 0xffa67fbce8ull, 0x0ull);
    {   /* 0099ad6d CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x99ad72u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x0099ad72u);
    s3_instruction(c, 0x0099ad72u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0099ad72 MOV EAX,EDI */
    s3_instruction(c, 0x0099ad74u, 3u, 0x10c783ull, 0x0ull);
    {   /* 0099ad74 ADD EDI,0x10 */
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
    s3_instruction(c, 0x0099ad77u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0099ad77 NEG EAX */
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
    s3_instruction(c, 0x0099ad79u, 2u, 0xc01bull, 0x0ull);
    {   /* 0099ad79 SBB EAX,EAX */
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
    s3_instruction(c, 0x0099ad7bu, 2u, 0xc723ull, 0x0ull);
    {   /* 0099ad7b AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099ad7du, 1u, 0x59ull, 0x0ull);
    {   /* 0099ad7d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0099ad7eu, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0099ad60; }  /* 0099ad7e JNE 0x99ad60 */
    s3_instruction(c, 0x0099ad80u, 1u, 0x5full, 0x0ull);
    {   /* 0099ad80 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_0099ad81: ;
    s3_instruction(c, 0x0099ad81u, 4u, 0x106683ull, 0x0ull);
    {   /* 0099ad81 AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099ad85u, 4u, 0xc6683ull, 0x0ull);
    {   /* 0099ad85 AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099ad89u, 4u, 0x86683ull, 0x0ull);
    {   /* 0099ad89 AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099ad8du, 1u, 0x5eull, 0x0ull);
    {   /* 0099ad8d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0099ad8eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0099ad8e RET */
}
void fn_0099dce9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0099dce9u, 5u, 0x40265e68ull, 0x0ull);
    {   /* 0099dce9 PUSH 0x40265e */
        uint32_t v_ = 0x40265eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099dceeu, 2u, 0x66aull, 0x0ull);
    {   /* 0099dcee PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099dcf0u, 2u, 0x46aull, 0x0ull);
    {   /* 0099dcf0 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099dcf2u, 5u, 0xbf156068ull, 0x0ull);
    {   /* 0099dcf2 PUSH 0xbf1560 */
        uint32_t v_ = 0xbf1560u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099dcf7u, 5u, 0xc339ce8ull, 0x0ull);
    {   /* 0099dcf7 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x99dcfcu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0099dcfcu);
    s3_instruction(c, 0x0099dcfcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0099dcfc RET */
}
void fn_0099dd2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0099dd2fu, 7u, 0x100bf154105f6ull, 0x0ull);
    {   /* 0099dd2f TEST byte ptr [0xbf1541],0x1 */
        uint32_t r_ = (rd8(0xbf1541u) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099dd36u, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0099dd53; }  /* 0099dd36 JNE 0x99dd53 */
    s3_instruction(c, 0x0099dd38u, 7u, 0x100bf15410d80ull, 0x0ull);
    {   /* 0099dd38 OR byte ptr [0xbf1541],0x1 */
        uint32_t ad_ = 0xbf1541u;
        uint32_t r_ = (rd8(ad_) | 0x1u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099dd3fu, 10u, 0xdf9800bf154805c7ull, 0xb3ull);
    wr32(0xbf1548u, (uint32_t)(0xb3df98u));  /* 0099dd3f MOV dword ptr [0xbf1548],0xb3df98 */
    s3_instruction(c, 0x0099dd49u, 5u, 0xbf1548b9ull, 0x0ull);
    c->r[1] = 0xbf1548u;  /* 0099dd49 MOV ECX,0xbf1548 */
    s3_instruction(c, 0x0099dd4eu, 5u, 0xfacfe9ull, 0x0ull);
    TAIL_FN(009ad822); return;  /* 0099dd4e JMP 0x9ad822 */
L_0099dd53: ;
    s3_instruction(c, 0x0099dd53u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0099dd53 RET */
}
