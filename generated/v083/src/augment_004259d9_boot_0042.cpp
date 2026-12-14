#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
static void body_00420058(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x420072u: goto L_00420072;
    default: break;
    }
    s3_instruction(c, 0x00420058u, 1u, 0x56ull, 0x0ull);
    {   /* 00420058 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420059u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00420059 MOV ESI,ECX */
    s3_instruction(c, 0x0042005bu, 5u, 0x5c9e8ull, 0x0ull);
    {   /* 0042005b CALL 0x420629 */
        c->r[4] -= 4; wr32(c->r[4], 0x420060u);
        CALL_FN(00420629);
    }
    s3_verify_return(c, 0x00420060u);
    s3_instruction(c, 0x00420060u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00420060 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00420065u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00420072; }  /* 00420065 JE 0x420072 */
    s3_instruction(c, 0x00420067u, 1u, 0x56ull, 0x0ull);
    {   /* 00420067 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420068u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00420068 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0042006du, 5u, 0xfffe317be8ull, 0x0ull);
    {   /* 0042006d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x420072u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00420072u);
L_00420072: ;
    s3_instruction(c, 0x00420072u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00420072 MOV EAX,ESI */
    s3_instruction(c, 0x00420074u, 1u, 0x5eull, 0x0ull);
    {   /* 00420074 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00420075u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00420075 RET 0x4 */
}
void fn_00420058(X86 *RECOMP_CTX c) { body_00420058(c, 0u); }
void fn_00420072(X86 *RECOMP_CTX c) { body_00420058(c, 0x420072u); }
void fn_00420629(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420629u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00420629 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0042062fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0042062f RET */
}
void fn_00425972(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00425972u, 2u, 0xc033ull, 0x0ull);
    {   /* 00425972 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00425974u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 00425974 RET 0x10 */
}
void fn_004259d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004259d9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004259d9 RET 0x4 */
}
void fn_004259dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004259dcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004259dc RET */
}
void fn_004259dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004259ddu, 3u, 0x28418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x28u));  /* 004259dd MOV EAX,dword ptr [ECX + 0x28] */
    s3_instruction(c, 0x004259e0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004259e0 RET */
}
void fn_004259e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004259e1u, 3u, 0x2c418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x2cu));  /* 004259e1 MOV EAX,dword ptr [ECX + 0x2c] */
    s3_instruction(c, 0x004259e4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004259e4 RET */
}
void fn_004259e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004259e5u, 6u, 0x88c181ull, 0x0ull);
    {   /* 004259e5 ADD ECX,0x88 */
        uint32_t a_ = c->r[1], b_ = 0x88u;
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
    s3_instruction(c, 0x004259ebu, 5u, 0x4c1433e9ull, 0x0ull);
    c->eip = 0x4259ebu; recomp_jump(c, 0x8e6e23u); return;  /* 004259eb JMP 0x8e6e23 */
}
void fn_004259f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004259f0u, 5u, 0xbed5d4b8ull, 0x0ull);
    c->r[0] = 0xbed5d4u;  /* 004259f0 MOV EAX,0xbed5d4 */
    s3_instruction(c, 0x004259f5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004259f5 RET */
}
void fn_004259f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004259f6u, 5u, 0xbed5d4b8ull, 0x0ull);
    c->r[0] = 0xbed5d4u;  /* 004259f6 MOV EAX,0xbed5d4 */
    s3_instruction(c, 0x004259fbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004259fb MOV ECX,EAX */
    s3_instruction(c, 0x004259fdu, 2u, 0xc985ull, 0x0ull);
    {   /* 004259fd TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004259ffu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00425a0d; }  /* 004259ff JE 0x425a0d */
L_00425a01: ;
    s3_instruction(c, 0x00425a01u, 4u, 0x424443bull, 0x0ull);
    {   /* 00425a01 CMP EAX,dword ptr [ESP + 0x4] */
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
    s3_instruction(c, 0x00425a05u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00425a12; }  /* 00425a05 JE 0x425a12 */
    s3_instruction(c, 0x00425a07u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00425a07 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00425a09u, 2u, 0xc085ull, 0x0ull);
    {   /* 00425a09 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00425a0bu, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00425a01; }  /* 00425a0b JNE 0x425a01 */
L_00425a0d: ;
    s3_instruction(c, 0x00425a0du, 2u, 0xc033ull, 0x0ull);
    {   /* 00425a0d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00425a0f: ;
    s3_instruction(c, 0x00425a0fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00425a0f RET 0x4 */
L_00425a12: ;
    s3_instruction(c, 0x00425a12u, 2u, 0x16aull, 0x0ull);
    {   /* 00425a12 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425a14u, 1u, 0x58ull, 0x0ull);
    {   /* 00425a14 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00425a15u, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00425a0f;  /* 00425a15 JMP 0x425a0f */
}
void fn_00428456(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00428456u, 1u, 0x56ull, 0x0ull);
    {   /* 00428456 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00428457u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00428457 MOV ESI,ECX */
    s3_instruction(c, 0x00428459u, 5u, 0x18e8ull, 0x0ull);
    {   /* 00428459 CALL 0x428476 */
        c->r[4] -= 4; wr32(c->r[4], 0x42845eu);
        CALL_FN(00428476);
    }
    s3_verify_return(c, 0x0042845eu);
    s3_instruction(c, 0x0042845eu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0042845e TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00428463u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00428470; }  /* 00428463 JE 0x428470 */
    s3_instruction(c, 0x00428465u, 1u, 0x56ull, 0x0ull);
    {   /* 00428465 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00428466u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00428466 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0042846bu, 5u, 0xfffdad7de8ull, 0x0ull);
    {   /* 0042846b CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x428470u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00428470u);
L_00428470: ;
    s3_instruction(c, 0x00428470u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00428470 MOV EAX,ESI */
    s3_instruction(c, 0x00428472u, 1u, 0x5eull, 0x0ull);
    {   /* 00428472 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00428473u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00428473 RET 0x4 */
}
void fn_00428476(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00428476u, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 00428476 MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x0042847cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0042847c RET */
}
void fn_00428f6b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00428f6bu, 1u, 0x56ull, 0x0ull);
    {   /* 00428f6b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00428f6cu, 1u, 0x57ull, 0x0ull);
    {   /* 00428f6c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00428f6du, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00428f6d MOV EDI,ECX */
    s3_instruction(c, 0x00428f6fu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00428f6f LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00428f72u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00428f72 MOV ECX,ESI */
    s3_instruction(c, 0x00428f74u, 5u, 0xfffda1ede8ull, 0x0ull);
    {   /* 00428f74 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x428f79u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00428f79u);
    s3_instruction(c, 0x00428f79u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00428f79 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00428f7cu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00428f7c MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00428f80u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00428f80 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00428f82u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00428f82 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00428f85u, 3u, 0x44effull, 0x0ull);
    {   /* 00428f85 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00428f88u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00428f8d; }  /* 00428f88 JNE 0x428f8d */
    s3_instruction(c, 0x00428f8au, 3u, 0x2683ull, 0x0ull);
    {   /* 00428f8a AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00428f8d: ;
    s3_instruction(c, 0x00428f8du, 1u, 0x5full, 0x0ull);
    {   /* 00428f8d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00428f8eu, 1u, 0x5eull, 0x0ull);
    {   /* 00428f8e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00428f8fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00428f8f RET 0x4 */
}
void fn_0042a464(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042a464u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 0042a464 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042a469u, 1u, 0x56ull, 0x0ull);
    {   /* 0042a469 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042a46au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0042a46a MOV ESI,ECX */
    s3_instruction(c, 0x0042a46cu, 6u, 0xaf0c6806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0c68u));  /* 0042a46c MOV dword ptr [ESI],0xaf0c68 */
    s3_instruction(c, 0x0042a472u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042a480; }  /* 0042a472 JE 0x42a480 */
    s3_instruction(c, 0x0042a474u, 6u, 0xbf6a080d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a08u);  /* 0042a474 MOV ECX,dword ptr [0xbf6a08] */
    s3_instruction(c, 0x0042a47au, 1u, 0x56ull, 0x0ull);
    {   /* 0042a47a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042a47bu, 5u, 0xffffeaebe8ull, 0x0ull);
    {   /* 0042a47b CALL 0x428f6b */
        c->r[4] -= 4; wr32(c->r[4], 0x42a480u);
        CALL_FN(00428f6b);
    }
    s3_verify_return(c, 0x0042a480u);
L_0042a480: ;
    s3_instruction(c, 0x0042a480u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0042a480 MOV EAX,ESI */
    s3_instruction(c, 0x0042a482u, 1u, 0x5eull, 0x0ull);
    {   /* 0042a482 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042a483u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0042a483 RET 0x4 */
}
void fn_0042a559(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042a559u, 1u, 0x56ull, 0x0ull);
    {   /* 0042a559 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042a55au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0042a55a MOV ESI,ECX */
    s3_instruction(c, 0x0042a55cu, 5u, 0x39e8ull, 0x0ull);
    {   /* 0042a55c CALL 0x42a59a */
        c->r[4] -= 4; wr32(c->r[4], 0x42a561u);
        CALL_FN(0042a59a);
    }
    s3_verify_return(c, 0x0042a561u);
    s3_instruction(c, 0x0042a561u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0042a561 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042a566u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042a574; }  /* 0042a566 JE 0x42a574 */
    s3_instruction(c, 0x0042a568u, 6u, 0xbf6a080d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a08u);  /* 0042a568 MOV ECX,dword ptr [0xbf6a08] */
    s3_instruction(c, 0x0042a56eu, 1u, 0x56ull, 0x0ull);
    {   /* 0042a56e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042a56fu, 5u, 0xffffe9f7e8ull, 0x0ull);
    {   /* 0042a56f CALL 0x428f6b */
        c->r[4] -= 4; wr32(c->r[4], 0x42a574u);
        CALL_FN(00428f6b);
    }
    s3_verify_return(c, 0x0042a574u);
L_0042a574: ;
    s3_instruction(c, 0x0042a574u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0042a574 MOV EAX,ESI */
    s3_instruction(c, 0x0042a576u, 1u, 0x5eull, 0x0ull);
    {   /* 0042a576 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042a577u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0042a577 RET 0x4 */
}
void fn_0042a57a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042a57au, 1u, 0x56ull, 0x0ull);
    {   /* 0042a57a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042a57bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0042a57b MOV ESI,ECX */
    s3_instruction(c, 0x0042a57du, 5u, 0x5ce8ull, 0x0ull);
    {   /* 0042a57d CALL 0x42a5de */
        c->r[4] -= 4; wr32(c->r[4], 0x42a582u);
        CALL_FN(0042a5de);
    }
    s3_verify_return(c, 0x0042a582u);
    s3_instruction(c, 0x0042a582u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0042a582 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042a587u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042a594; }  /* 0042a587 JE 0x42a594 */
    s3_instruction(c, 0x0042a589u, 1u, 0x56ull, 0x0ull);
    {   /* 0042a589 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042a58au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0042a58a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0042a58fu, 5u, 0xfffd8c59e8ull, 0x0ull);
    {   /* 0042a58f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x42a594u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0042a594u);
L_0042a594: ;
    s3_instruction(c, 0x0042a594u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0042a594 MOV EAX,ESI */
    s3_instruction(c, 0x0042a596u, 1u, 0x5eull, 0x0ull);
    {   /* 0042a596 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042a597u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0042a597 RET 0x4 */
}
void fn_0042a59a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042a59au, 5u, 0xa78d28b8ull, 0x0ull);
    c->r[0] = 0xa78d28u;  /* 0042a59a MOV EAX,0xa78d28 */
    s3_instruction(c, 0x0042a59fu, 5u, 0x6365f4e8ull, 0x0ull);
    {   /* 0042a59f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x42a5a4u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0042a5a4u);
    s3_instruction(c, 0x0042a5a4u, 1u, 0x51ull, 0x0ull);
    {   /* 0042a5a4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042a5a5u, 1u, 0x56ull, 0x0ull);
    {   /* 0042a5a5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042a5a6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0042a5a6 MOV ESI,ECX */
    s3_instruction(c, 0x0042a5a8u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0042a5a8 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0042a5abu, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 0042a5ab LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x0042a5aeu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0042a5ae MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0042a5b5u, 5u, 0x25b62e8ull, 0x0ull);
    {   /* 0042a5b5 CALL 0x45011c */
        c->r[4] -= 4; wr32(c->r[4], 0x42a5bau);
        CALL_FN(0045011c);
    }
    s3_verify_return(c, 0x0042a5bau);
    s3_instruction(c, 0x0042a5bau, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0042a5ba MOV EAX,ESI */
    s3_instruction(c, 0x0042a5bcu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0042a5bc NEG EAX */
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
    s3_instruction(c, 0x0042a5beu, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 0042a5be LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0042a5c1u, 2u, 0xc01bull, 0x0ull);
    {   /* 0042a5c1 SBB EAX,EAX */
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
    s3_instruction(c, 0x0042a5c3u, 2u, 0xc123ull, 0x0ull);
    {   /* 0042a5c3 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042a5c5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0042a5c5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0042a5c8u, 6u, 0xaf0c6800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c68u));  /* 0042a5c8 MOV dword ptr [EAX],0xaf0c68 */
    s3_instruction(c, 0x0042a5ceu, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0042a5ce MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0042a5d4u, 1u, 0x5eull, 0x0ull);
    {   /* 0042a5d4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042a5d5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0042a5d5 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0042a5dcu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0042a5dc LEAVE */
    s3_instruction(c, 0x0042a5ddu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0042a5dd RET */
}
void fn_0042a5de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042a5deu, 5u, 0xa78d73b8ull, 0x0ull);
    c->r[0] = 0xa78d73u;  /* 0042a5de MOV EAX,0xa78d73 */
    s3_instruction(c, 0x0042a5e3u, 5u, 0x6365b0e8ull, 0x0ull);
    {   /* 0042a5e3 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x42a5e8u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0042a5e8u);
    s3_instruction(c, 0x0042a5e8u, 1u, 0x51ull, 0x0ull);
    {   /* 0042a5e8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042a5e9u, 1u, 0x56ull, 0x0ull);
    {   /* 0042a5e9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042a5eau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0042a5ea MOV ESI,ECX */
    s3_instruction(c, 0x0042a5ecu, 1u, 0x57ull, 0x0ull);
    {   /* 0042a5ec PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042a5edu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0042a5ed MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0042a5f0u, 4u, 0x4c7e83ull, 0x0ull);
    {   /* 0042a5f0 CMP dword ptr [ESI + 0x4c],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4cu);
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
    s3_instruction(c, 0x0042a5f4u, 3u, 0x487e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x48u);  /* 0042a5f4 LEA EDI,dword ptr [ESI + 0x48] */
    s3_instruction(c, 0x0042a5f7u, 7u, 0x5fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x5u));  /* 0042a5f7 MOV dword ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0042a5feu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042a60d; }  /* 0042a5fe JE 0x42a60d */
    s3_instruction(c, 0x0042a600u, 2u, 0x6aull, 0x0ull);
    {   /* 0042a600 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042a602u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0042a602 MOV ECX,EDI */
    s3_instruction(c, 0x0042a604u, 5u, 0xffffe447e8ull, 0x0ull);
    {   /* 0042a604 CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x42a609u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x0042a609u);
    s3_instruction(c, 0x0042a609u, 4u, 0x46783ull, 0x0ull);
    {   /* 0042a609 AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0042a60d: ;
    s3_instruction(c, 0x0042a60du, 3u, 0x44468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x44u));  /* 0042a60d MOV EAX,dword ptr [ESI + 0x44] */
    s3_instruction(c, 0x0042a610u, 2u, 0xc085ull, 0x0ull);
    {   /* 0042a610 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042a612u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0042a612 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0042a616u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042a61e; }  /* 0042a616 JE 0x42a61e */
    s3_instruction(c, 0x0042a618u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0042a618 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0042a61au, 1u, 0x50ull, 0x0ull);
    {   /* 0042a61a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042a61bu, 3u, 0x851ffull, 0x0ull);
    {   /* 0042a61b CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x42a61eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0042a61eu);
L_0042a61e: ;
    s3_instruction(c, 0x0042a61eu, 3u, 0x40468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x40u));  /* 0042a61e MOV EAX,dword ptr [ESI + 0x40] */
    s3_instruction(c, 0x0042a621u, 2u, 0xc085ull, 0x0ull);
    {   /* 0042a621 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042a623u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0042a623 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0042a627u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042a62f; }  /* 0042a627 JE 0x42a62f */
    s3_instruction(c, 0x0042a629u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0042a629 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0042a62bu, 1u, 0x50ull, 0x0ull);
    {   /* 0042a62b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042a62cu, 3u, 0x851ffull, 0x0ull);
    {   /* 0042a62c CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x42a62fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0042a62fu);
L_0042a62f: ;
    s3_instruction(c, 0x0042a62fu, 3u, 0x3c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3cu);  /* 0042a62f LEA ECX,dword ptr [ESI + 0x3c] */
    s3_instruction(c, 0x0042a632u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0042a632 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0042a636u, 5u, 0xfffdbca4e8ull, 0x0ull);
    {   /* 0042a636 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x42a63bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0042a63bu);
    s3_instruction(c, 0x0042a63bu, 3u, 0x20468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x20u));  /* 0042a63b MOV EAX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x0042a63eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0042a63e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042a640u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0042a640 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0042a644u, 5u, 0xbf0b00bfull, 0x0ull);
    c->r[7] = 0xbf0b00u;  /* 0042a644 MOV EDI,0xbf0b00 */
    s3_instruction(c, 0x0042a649u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042a653; }  /* 0042a649 JE 0x42a653 */
    s3_instruction(c, 0x0042a64bu, 1u, 0x50ull, 0x0ull);
    {   /* 0042a64b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042a64cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0042a64c MOV ECX,EDI */
    s3_instruction(c, 0x0042a64eu, 5u, 0xfffd8b9ae8ull, 0x0ull);
    {   /* 0042a64e CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x42a653u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0042a653u);
L_0042a653: ;
    s3_instruction(c, 0x0042a653u, 3u, 0x14468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x14u));  /* 0042a653 MOV EAX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x0042a656u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0042a656 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042a65au, 2u, 0xc085ull, 0x0ull);
    {   /* 0042a65a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042a65cu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042a666; }  /* 0042a65c JE 0x42a666 */
    s3_instruction(c, 0x0042a65eu, 1u, 0x50ull, 0x0ull);
    {   /* 0042a65e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042a65fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0042a65f MOV ECX,EDI */
    s3_instruction(c, 0x0042a661u, 5u, 0xfffd8b87e8ull, 0x0ull);
    {   /* 0042a661 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x42a666u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0042a666u);
L_0042a666: ;
    s3_instruction(c, 0x0042a666u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0042a666 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0042a669u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0042a669 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0042a66fu, 1u, 0x5full, 0x0ull);
    {   /* 0042a66f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0042a670u, 1u, 0x5eull, 0x0ull);
    {   /* 0042a670 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042a671u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0042a671 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0042a678u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0042a678 LEAVE */
    s3_instruction(c, 0x0042a679u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0042a679 RET */
}
void fn_0042a6a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042a6a6u, 1u, 0x56ull, 0x0ull);
    {   /* 0042a6a6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042a6a7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0042a6a7 MOV ESI,ECX */
    s3_instruction(c, 0x0042a6a9u, 5u, 0x138e8ull, 0x0ull);
    {   /* 0042a6a9 CALL 0x42a7e6 */
        c->r[4] -= 4; wr32(c->r[4], 0x42a6aeu);
        CALL_FN(0042a7e6);
    }
    s3_verify_return(c, 0x0042a6aeu);
    s3_instruction(c, 0x0042a6aeu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0042a6ae TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042a6b3u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042a6c0; }  /* 0042a6b3 JE 0x42a6c0 */
    s3_instruction(c, 0x0042a6b5u, 1u, 0x56ull, 0x0ull);
    {   /* 0042a6b5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042a6b6u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0042a6b6 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0042a6bbu, 5u, 0xfffd8b2de8ull, 0x0ull);
    {   /* 0042a6bb CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x42a6c0u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0042a6c0u);
L_0042a6c0: ;
    s3_instruction(c, 0x0042a6c0u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0042a6c0 MOV EAX,ESI */
    s3_instruction(c, 0x0042a6c2u, 1u, 0x5eull, 0x0ull);
    {   /* 0042a6c2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042a6c3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0042a6c3 RET 0x4 */
}
void fn_0042a6c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042a6c6u, 1u, 0x56ull, 0x0ull);
    {   /* 0042a6c6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042a6c7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0042a6c7 MOV ESI,ECX */
    s3_instruction(c, 0x0042a6c9u, 5u, 0x11fe8ull, 0x0ull);
    {   /* 0042a6c9 CALL 0x42a7ed */
        c->r[4] -= 4; wr32(c->r[4], 0x42a6ceu);
        CALL_FN(0042a7ed);
    }
    s3_verify_return(c, 0x0042a6ceu);
    s3_instruction(c, 0x0042a6ceu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0042a6ce TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042a6d3u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042a6e0; }  /* 0042a6d3 JE 0x42a6e0 */
    s3_instruction(c, 0x0042a6d5u, 1u, 0x56ull, 0x0ull);
    {   /* 0042a6d5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042a6d6u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0042a6d6 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0042a6dbu, 5u, 0xfffd8b0de8ull, 0x0ull);
    {   /* 0042a6db CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x42a6e0u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0042a6e0u);
L_0042a6e0: ;
    s3_instruction(c, 0x0042a6e0u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0042a6e0 MOV EAX,ESI */
    s3_instruction(c, 0x0042a6e2u, 1u, 0x5eull, 0x0ull);
    {   /* 0042a6e2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042a6e3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0042a6e3 RET 0x4 */
}
void fn_0042a6e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042a6e6u, 1u, 0x56ull, 0x0ull);
    {   /* 0042a6e6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042a6e7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0042a6e7 MOV ESI,ECX */
    s3_instruction(c, 0x0042a6e9u, 5u, 0x106e8ull, 0x0ull);
    {   /* 0042a6e9 CALL 0x42a7f4 */
        c->r[4] -= 4; wr32(c->r[4], 0x42a6eeu);
        CALL_FN(0042a7f4);
    }
    s3_verify_return(c, 0x0042a6eeu);
    s3_instruction(c, 0x0042a6eeu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0042a6ee TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042a6f3u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042a700; }  /* 0042a6f3 JE 0x42a700 */
    s3_instruction(c, 0x0042a6f5u, 1u, 0x56ull, 0x0ull);
    {   /* 0042a6f5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042a6f6u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0042a6f6 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0042a6fbu, 5u, 0xfffd8aede8ull, 0x0ull);
    {   /* 0042a6fb CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x42a700u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0042a700u);
L_0042a700: ;
    s3_instruction(c, 0x0042a700u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0042a700 MOV EAX,ESI */
    s3_instruction(c, 0x0042a702u, 1u, 0x5eull, 0x0ull);
    {   /* 0042a702 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042a703u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0042a703 RET 0x4 */
}
void fn_0042a706(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042a706u, 1u, 0x56ull, 0x0ull);
    {   /* 0042a706 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042a707u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0042a707 MOV ESI,ECX */
    s3_instruction(c, 0x0042a709u, 5u, 0xede8ull, 0x0ull);
    {   /* 0042a709 CALL 0x42a7fb */
        c->r[4] -= 4; wr32(c->r[4], 0x42a70eu);
        CALL_FN(0042a7fb);
    }
    s3_verify_return(c, 0x0042a70eu);
    s3_instruction(c, 0x0042a70eu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0042a70e TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042a713u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042a720; }  /* 0042a713 JE 0x42a720 */
    s3_instruction(c, 0x0042a715u, 1u, 0x56ull, 0x0ull);
    {   /* 0042a715 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042a716u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0042a716 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0042a71bu, 5u, 0xfffd8acde8ull, 0x0ull);
    {   /* 0042a71b CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x42a720u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0042a720u);
L_0042a720: ;
    s3_instruction(c, 0x0042a720u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0042a720 MOV EAX,ESI */
    s3_instruction(c, 0x0042a722u, 1u, 0x5eull, 0x0ull);
    {   /* 0042a722 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042a723u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0042a723 RET 0x4 */
}
void fn_0042a726(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042a726u, 1u, 0x56ull, 0x0ull);
    {   /* 0042a726 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042a727u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0042a727 MOV ESI,ECX */
    s3_instruction(c, 0x0042a729u, 5u, 0xd4e8ull, 0x0ull);
    {   /* 0042a729 CALL 0x42a802 */
        c->r[4] -= 4; wr32(c->r[4], 0x42a72eu);
        CALL_FN(0042a802);
    }
    s3_verify_return(c, 0x0042a72eu);
    s3_instruction(c, 0x0042a72eu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0042a72e TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042a733u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042a740; }  /* 0042a733 JE 0x42a740 */
    s3_instruction(c, 0x0042a735u, 1u, 0x56ull, 0x0ull);
    {   /* 0042a735 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042a736u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0042a736 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0042a73bu, 5u, 0xfffd8aade8ull, 0x0ull);
    {   /* 0042a73b CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x42a740u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0042a740u);
L_0042a740: ;
    s3_instruction(c, 0x0042a740u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0042a740 MOV EAX,ESI */
    s3_instruction(c, 0x0042a742u, 1u, 0x5eull, 0x0ull);
    {   /* 0042a742 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042a743u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0042a743 RET 0x4 */
}
void fn_0042a746(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042a746u, 1u, 0x56ull, 0x0ull);
    {   /* 0042a746 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042a747u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0042a747 MOV ESI,ECX */
    s3_instruction(c, 0x0042a749u, 5u, 0xbbe8ull, 0x0ull);
    {   /* 0042a749 CALL 0x42a809 */
        c->r[4] -= 4; wr32(c->r[4], 0x42a74eu);
        CALL_FN(0042a809);
    }
    s3_verify_return(c, 0x0042a74eu);
    s3_instruction(c, 0x0042a74eu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0042a74e TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042a753u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042a760; }  /* 0042a753 JE 0x42a760 */
    s3_instruction(c, 0x0042a755u, 1u, 0x56ull, 0x0ull);
    {   /* 0042a755 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042a756u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0042a756 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0042a75bu, 5u, 0xfffd8a8de8ull, 0x0ull);
    {   /* 0042a75b CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x42a760u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0042a760u);
L_0042a760: ;
    s3_instruction(c, 0x0042a760u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0042a760 MOV EAX,ESI */
    s3_instruction(c, 0x0042a762u, 1u, 0x5eull, 0x0ull);
    {   /* 0042a762 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042a763u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0042a763 RET 0x4 */
}
void fn_0042a766(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042a766u, 1u, 0x56ull, 0x0ull);
    {   /* 0042a766 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042a767u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0042a767 MOV ESI,ECX */
    s3_instruction(c, 0x0042a769u, 5u, 0xa2e8ull, 0x0ull);
    {   /* 0042a769 CALL 0x42a810 */
        c->r[4] -= 4; wr32(c->r[4], 0x42a76eu);
        CALL_FN(0042a810);
    }
    s3_verify_return(c, 0x0042a76eu);
    s3_instruction(c, 0x0042a76eu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0042a76e TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042a773u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042a780; }  /* 0042a773 JE 0x42a780 */
    s3_instruction(c, 0x0042a775u, 1u, 0x56ull, 0x0ull);
    {   /* 0042a775 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042a776u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0042a776 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0042a77bu, 5u, 0xfffd8a6de8ull, 0x0ull);
    {   /* 0042a77b CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x42a780u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0042a780u);
L_0042a780: ;
    s3_instruction(c, 0x0042a780u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0042a780 MOV EAX,ESI */
    s3_instruction(c, 0x0042a782u, 1u, 0x5eull, 0x0ull);
    {   /* 0042a782 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042a783u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0042a783 RET 0x4 */
}
void fn_0042a786(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042a786u, 1u, 0x56ull, 0x0ull);
    {   /* 0042a786 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042a787u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0042a787 MOV ESI,ECX */
    s3_instruction(c, 0x0042a789u, 5u, 0x89e8ull, 0x0ull);
    {   /* 0042a789 CALL 0x42a817 */
        c->r[4] -= 4; wr32(c->r[4], 0x42a78eu);
        CALL_FN(0042a817);
    }
    s3_verify_return(c, 0x0042a78eu);
    s3_instruction(c, 0x0042a78eu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0042a78e TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042a793u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042a7a0; }  /* 0042a793 JE 0x42a7a0 */
    s3_instruction(c, 0x0042a795u, 1u, 0x56ull, 0x0ull);
    {   /* 0042a795 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042a796u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0042a796 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0042a79bu, 5u, 0xfffd8a4de8ull, 0x0ull);
    {   /* 0042a79b CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x42a7a0u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0042a7a0u);
L_0042a7a0: ;
    s3_instruction(c, 0x0042a7a0u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0042a7a0 MOV EAX,ESI */
    s3_instruction(c, 0x0042a7a2u, 1u, 0x5eull, 0x0ull);
    {   /* 0042a7a2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042a7a3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0042a7a3 RET 0x4 */
}
void fn_0042a7a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042a7a6u, 1u, 0x56ull, 0x0ull);
    {   /* 0042a7a6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042a7a7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0042a7a7 MOV ESI,ECX */
    s3_instruction(c, 0x0042a7a9u, 5u, 0x70e8ull, 0x0ull);
    {   /* 0042a7a9 CALL 0x42a81e */
        c->r[4] -= 4; wr32(c->r[4], 0x42a7aeu);
        CALL_FN(0042a81e);
    }
    s3_verify_return(c, 0x0042a7aeu);
    s3_instruction(c, 0x0042a7aeu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0042a7ae TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042a7b3u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042a7c0; }  /* 0042a7b3 JE 0x42a7c0 */
    s3_instruction(c, 0x0042a7b5u, 1u, 0x56ull, 0x0ull);
    {   /* 0042a7b5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042a7b6u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0042a7b6 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0042a7bbu, 5u, 0xfffd8a2de8ull, 0x0ull);
    {   /* 0042a7bb CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x42a7c0u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0042a7c0u);
L_0042a7c0: ;
    s3_instruction(c, 0x0042a7c0u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0042a7c0 MOV EAX,ESI */
    s3_instruction(c, 0x0042a7c2u, 1u, 0x5eull, 0x0ull);
    {   /* 0042a7c2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042a7c3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0042a7c3 RET 0x4 */
}
void fn_0042a7c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042a7c6u, 1u, 0x56ull, 0x0ull);
    {   /* 0042a7c6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042a7c7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0042a7c7 MOV ESI,ECX */
    s3_instruction(c, 0x0042a7c9u, 5u, 0x57e8ull, 0x0ull);
    {   /* 0042a7c9 CALL 0x42a825 */
        c->r[4] -= 4; wr32(c->r[4], 0x42a7ceu);
        CALL_FN(0042a825);
    }
    s3_verify_return(c, 0x0042a7ceu);
    s3_instruction(c, 0x0042a7ceu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0042a7ce TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042a7d3u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042a7e0; }  /* 0042a7d3 JE 0x42a7e0 */
    s3_instruction(c, 0x0042a7d5u, 1u, 0x56ull, 0x0ull);
    {   /* 0042a7d5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042a7d6u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0042a7d6 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0042a7dbu, 5u, 0xfffd8a0de8ull, 0x0ull);
    {   /* 0042a7db CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x42a7e0u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0042a7e0u);
L_0042a7e0: ;
    s3_instruction(c, 0x0042a7e0u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0042a7e0 MOV EAX,ESI */
    s3_instruction(c, 0x0042a7e2u, 1u, 0x5eull, 0x0ull);
    {   /* 0042a7e2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042a7e3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0042a7e3 RET 0x4 */
}
void fn_0042a7e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042a7e6u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0042a7e6 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0042a7ecu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0042a7ec RET */
}
void fn_0042a7ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042a7edu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0042a7ed MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0042a7f3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0042a7f3 RET */
}
void fn_0042a7f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042a7f4u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0042a7f4 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0042a7fau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0042a7fa RET */
}
void fn_0042a7fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042a7fbu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0042a7fb MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0042a801u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0042a801 RET */
}
void fn_0042a802(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042a802u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0042a802 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0042a808u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0042a808 RET */
}
void fn_0042a809(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042a809u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0042a809 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0042a80fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0042a80f RET */
}
void fn_0042a810(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042a810u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0042a810 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0042a816u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0042a816 RET */
}
void fn_0042a817(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042a817u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0042a817 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0042a81du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0042a81d RET */
}
void fn_0042a81e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042a81eu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0042a81e MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0042a824u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0042a824 RET */
}
void fn_0042a825(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042a825u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0042a825 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0042a82bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0042a82b RET */
}
void fn_0042c0bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042c0bdu, 1u, 0x56ull, 0x0ull);
    {   /* 0042c0bd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c0beu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0042c0be MOV ESI,ECX */
    s3_instruction(c, 0x0042c0c0u, 5u, 0x278e8ull, 0x0ull);
    {   /* 0042c0c0 CALL 0x42c33d */
        c->r[4] -= 4; wr32(c->r[4], 0x42c0c5u);
        CALL_FN(0042c33d);
    }
    s3_verify_return(c, 0x0042c0c5u);
    s3_instruction(c, 0x0042c0c5u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0042c0c5 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042c0cau, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042c0d7; }  /* 0042c0ca JE 0x42c0d7 */
    s3_instruction(c, 0x0042c0ccu, 1u, 0x56ull, 0x0ull);
    {   /* 0042c0cc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c0cdu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0042c0cd MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0042c0d2u, 5u, 0xfffd7116e8ull, 0x0ull);
    {   /* 0042c0d2 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x42c0d7u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0042c0d7u);
L_0042c0d7: ;
    s3_instruction(c, 0x0042c0d7u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0042c0d7 MOV EAX,ESI */
    s3_instruction(c, 0x0042c0d9u, 1u, 0x5eull, 0x0ull);
    {   /* 0042c0d9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042c0dau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0042c0da RET 0x4 */
}
void fn_0042c33d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042c33du, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0042c33d MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0042c343u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0042c343 RET */
}
void fn_0042c3c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042c3c9u, 3u, 0xce983ull, 0x0ull);
    {   /* 0042c3c9 SUB ECX,0xc */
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
    s3_instruction(c, 0x0042c3ccu, 5u, 0xffffe188e9ull, 0x0ull);
    TAIL_FN(0042a559); return;  /* 0042c3cc JMP 0x42a559 */
}
