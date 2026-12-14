#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
static void body_00a2c0b3(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa2c11du: goto L_00a2c11d;
    default: break;
    }
    s3_instruction(c, 0x00a2c0b3u, 1u, 0x55ull, 0x0ull);
    {   /* 00a2c0b3 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2c0b4u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a2c0b4 MOV EBP,ESP */
    s3_instruction(c, 0x00a2c0b6u, 1u, 0x53ull, 0x0ull);
    {   /* 00a2c0b6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2c0b7u, 1u, 0x56ull, 0x0ull);
    {   /* 00a2c0b7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2c0b8u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00a2c0b8 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a2c0bbu, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00a2c0bb MOV EBX,ECX */
    s3_instruction(c, 0x00a2c0bdu, 2u, 0xde3bull, 0x0ull);
    {   /* 00a2c0bd CMP EBX,ESI */
        uint32_t a_ = c->r[3], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2c0bfu, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a2c0d3; }  /* 00a2c0bf JE 0xa2c0d3 */
    s3_instruction(c, 0x00a2c0c1u, 5u, 0xffa48d16e8ull, 0x0ull);
    {   /* 00a2c0c1 CALL 0x474ddc */
        c->r[4] -= 4; wr32(c->r[4], 0xa2c0c6u);
        recomp_call(c, 0x474ddcu);
    }
    s3_verify_return(c, 0x00a2c0c6u);
    s3_instruction(c, 0x00a2c0c6u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00a2c0c6 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00a2c0c8u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a2c0c8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2c0cau, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a2c0d3; }  /* 00a2c0ca JE 0xa2c0d3 */
    s3_instruction(c, 0x00a2c0ccu, 3u, 0xfc708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0xfffffffcu));  /* 00a2c0cc MOV ESI,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00a2c0cfu, 2u, 0xf685ull, 0x0ull);
    {   /* 00a2c0cf TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2c0d1u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a2c0d7; }  /* 00a2c0d1 JNE 0xa2c0d7 */
L_00a2c0d3: ;
    s3_instruction(c, 0x00a2c0d3u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00a2c0d3 MOV EAX,EBX */
    s3_instruction(c, 0x00a2c0d5u, 2u, 0x46ebull, 0x0ull);
    goto L_00a2c11d;  /* 00a2c0d5 JMP 0xa2c11d */
L_00a2c0d7: ;
    s3_instruction(c, 0x00a2c0d7u, 1u, 0x57ull, 0x0ull);
    {   /* 00a2c0d7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2c0d8u, 2u, 0xfe8bull, 0x0ull);
    c->r[7] = c->r[6];  /* 00a2c0d8 MOV EDI,ESI */
    s3_instruction(c, 0x00a2c0dau, 3u, 0x3e7c1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0x3u);  /* 00a2c0da SHL EDI,0x3 */
    s3_instruction(c, 0x00a2c0ddu, 3u, 0x4478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x4u);  /* 00a2c0dd LEA EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00a2c0e0u, 1u, 0x50ull, 0x0ull);
    {   /* 00a2c0e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2c0e1u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a2c0e1 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a2c0e6u, 5u, 0xff9d6f7ae8ull, 0x0ull);
    {   /* 00a2c0e6 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2c0ebu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00a2c0ebu);
    TAIL_FN2(00a2c0eb); return;
L_00a2c11d: ;
    s3_instruction(c, 0x00a2c11du, 1u, 0x5eull, 0x0ull);
    {   /* 00a2c11d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a2c11eu, 1u, 0x5bull, 0x0ull);
    {   /* 00a2c11e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a2c11fu, 1u, 0x5dull, 0x0ull);
    {   /* 00a2c11f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00a2c120u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a2c120 RET 0x4 */
}
void fn_00a2c0b3(X86 *RECOMP_CTX c) { body_00a2c0b3(c, 0u); }
void fn_00a2c11d(X86 *RECOMP_CTX c) { body_00a2c0b3(c, 0xa2c11du); }
void fn_00a2c0eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a2c0ebu, 3u, 0x4c083ull, 0x0ull);
    {   /* 00a2c0eb ADD EAX,0x4 */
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
    s3_instruction(c, 0x00a2c0eeu, 2u, 0x389ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[0]));  /* 00a2c0ee MOV dword ptr [EBX],EAX */
    s3_instruction(c, 0x00a2c0f0u, 3u, 0xfc7089ull, 0x0ull);
    wr32((c->r[0] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 00a2c0f0 MOV dword ptr [EAX + -0x4],ESI */
    s3_instruction(c, 0x00a2c0f3u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00a2c0f3 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a2c0f6u, 2u, 0x308bull, 0x0ull);
    c->r[6] = rd32(c->r[0]);  /* 00a2c0f6 MOV ESI,dword ptr [EAX] */
    s3_instruction(c, 0x00a2c0f8u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00a2c0f8 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00a2c0fau, 2u, 0xfe03ull, 0x0ull);
    {   /* 00a2c0fa ADD EDI,ESI */
        uint32_t a_ = c->r[7], b_ = c->r[6];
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
    s3_instruction(c, 0x00a2c0fcu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00a2c0fc MOV dword ptr [EBP + 0x8],EAX */
L_00a2c0ff: ;
    s3_instruction(c, 0x00a2c0ffu, 2u, 0xf73bull, 0x0ull);
    {   /* 00a2c0ff CMP ESI,EDI */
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
    s3_instruction(c, 0x00a2c101u, 2u, 0x1773ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00a2c11a; }  /* 00a2c101 JAE 0xa2c11a */
    s3_instruction(c, 0x00a2c103u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a2c103 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a2c106u, 4u, 0x8084583ull, 0x0ull);
    {   /* 00a2c106 ADD dword ptr [EBP + 0x8],0x8 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x8u;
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
    s3_instruction(c, 0x00a2c10au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a2c10a MOV EAX,ESI */
    s3_instruction(c, 0x00a2c10cu, 1u, 0x50ull, 0x0ull);
    {   /* 00a2c10c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2c10du, 1u, 0x51ull, 0x0ull);
    {   /* 00a2c10d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2c10eu, 3u, 0x8c683ull, 0x0ull);
    {   /* 00a2c10e ADD ESI,0x8 */
        uint32_t a_ = c->r[6], b_ = 0x8u;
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
    s3_instruction(c, 0x00a2c111u, 5u, 0x25a5e8ull, 0x0ull);
    {   /* 00a2c111 CALL 0xa2e6bb */
        c->r[4] -= 4; wr32(c->r[4], 0xa2c116u);
        CALL_FN(00a2e6bb);
    }
    s3_verify_return(c, 0x00a2c116u);
    s3_instruction(c, 0x00a2c116u, 1u, 0x59ull, 0x0ull);
    {   /* 00a2c116 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a2c117u, 1u, 0x59ull, 0x0ull);
    {   /* 00a2c117 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a2c118u, 2u, 0xe5ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a2c0ff;  /* 00a2c118 JMP 0xa2c0ff */
L_00a2c11a: ;
    s3_instruction(c, 0x00a2c11au, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00a2c11a MOV EAX,EBX */
    s3_instruction(c, 0x00a2c11cu, 1u, 0x5full, 0x0ull);
    {   /* 00a2c11c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    TAIL_FN(00a2c11d); return;
}
void fn_00a2e56d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a2e56du, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00a2e56d MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00a2e56fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a2e56f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2e571u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a2e57a; }  /* 00a2e571 JE 0xa2e57a */
    s3_instruction(c, 0x00a2e573u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00a2e573 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00a2e576u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a2e576 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2e578u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a2e57d; }  /* 00a2e578 JNE 0xa2e57d */
L_00a2e57a: ;
    s3_instruction(c, 0x00a2e57au, 2u, 0xc033ull, 0x0ull);
    {   /* 00a2e57a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2e57cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a2e57c RET */
L_00a2e57d: ;
    s3_instruction(c, 0x00a2e57du, 4u, 0xf8c8448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] * 8u + 0xfffffff8u);  /* 00a2e57d LEA EAX,dword ptr [EAX + ECX*0x8 + -0x8] */
    s3_instruction(c, 0x00a2e581u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a2e581 RET */
}
void fn_00a2e6bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a2e6bbu, 1u, 0x56ull, 0x0ull);
    {   /* 00a2e6bb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2e6bcu, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 00a2e6bc MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00a2e6c0u, 2u, 0xf685ull, 0x0ull);
    {   /* 00a2e6c0 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2e6c2u, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a2e6e0; }  /* 00a2e6c2 JE 0xa2e6e0 */
    s3_instruction(c, 0x00a2e6c4u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00a2e6c4 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00a2e6c8u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00a2e6c8 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00a2e6cbu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a2e6cb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2e6cdu, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 00a2e6cd MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x00a2e6d0u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a2e6dc; }  /* 00a2e6d0 JE 0xa2e6dc */
    s3_instruction(c, 0x00a2e6d2u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00a2e6d2 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00a2e6d5u, 1u, 0x50ull, 0x0ull);
    {   /* 00a2e6d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2e6d6u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00a2e6d6 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0xa2e6dcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a2e6dcu);
L_00a2e6dc: ;
    s3_instruction(c, 0x00a2e6dcu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a2e6dc MOV EAX,ESI */
    s3_instruction(c, 0x00a2e6deu, 1u, 0x5eull, 0x0ull);
    {   /* 00a2e6de POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a2e6dfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a2e6df RET */
L_00a2e6e0: ;
    s3_instruction(c, 0x00a2e6e0u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a2e6e0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2e6e2u, 1u, 0x5eull, 0x0ull);
    {   /* 00a2e6e2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a2e6e3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a2e6e3 RET */
}
void fn_00a2e6e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a2e6e4u, 1u, 0x55ull, 0x0ull);
    {   /* 00a2e6e4 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2e6e5u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a2e6e5 MOV EBP,ESP */
    s3_instruction(c, 0x00a2e6e7u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a2e6e7 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a2e6eau, 2u, 0xc985ull, 0x0ull);
    {   /* 00a2e6ea TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2e6ecu, 1u, 0x53ull, 0x0ull);
    {   /* 00a2e6ec PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2e6edu, 1u, 0x56ull, 0x0ull);
    {   /* 00a2e6ed PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2e6eeu, 1u, 0x57ull, 0x0ull);
    {   /* 00a2e6ee PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2e6efu, 2u, 0x4b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a2e73c; }  /* 00a2e6ef JE 0xa2e73c */
    s3_instruction(c, 0x00a2e6f1u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 00a2e6f1 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a2e6f4u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a2e6f4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2e6f6u, 2u, 0x4474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a2e73c; }  /* 00a2e6f6 JE 0xa2e73c */
    s3_instruction(c, 0x00a2e6f8u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 00a2e6f8 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a2e6fbu, 2u, 0x138bull, 0x0ull);
    c->r[2] = rd32(c->r[3]);  /* 00a2e6fb MOV EDX,dword ptr [EBX] */
    s3_instruction(c, 0x00a2e6fdu, 2u, 0xca2bull, 0x0ull);
    {   /* 00a2e6fd SUB ECX,EDX */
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
    s3_instruction(c, 0x00a2e6ffu, 2u, 0xc22bull, 0x0ull);
    {   /* 00a2e6ff SUB EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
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
    s3_instruction(c, 0x00a2e701u, 3u, 0x3f9c1ull, 0x0ull);
    c->r[1] = sar32_f(c, c->r[1], 0x3u);  /* 00a2e701 SAR ECX,0x3 */
    s3_instruction(c, 0x00a2e704u, 3u, 0x3f8c1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x3u);  /* 00a2e704 SAR EAX,0x3 */
    s3_instruction(c, 0x00a2e707u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a2e707 MOV ESI,ECX */
    s3_instruction(c, 0x00a2e709u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00a2e709 MOV EDI,EAX */
    s3_instruction(c, 0x00a2e70bu, 2u, 0xf73bull, 0x0ull);
    {   /* 00a2e70b CMP ESI,EDI */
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
    s3_instruction(c, 0x00a2e70du, 2u, 0x2d7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a2e73c; }  /* 00a2e70d JGE 0xa2e73c */
    s3_instruction(c, 0x00a2e70fu, 2u, 0xc62bull, 0x0ull);
    {   /* 00a2e70f SUB EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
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
    s3_instruction(c, 0x00a2e711u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a2e711 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a2e713: ;
    s3_instruction(c, 0x00a2e713u, 3u, 0x1f883ull, 0x0ull);
    {   /* 00a2e713 CMP EAX,0x1 */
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
    s3_instruction(c, 0x00a2e716u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a2e71d; }  /* 00a2e716 JE 0xa2e71d */
    s3_instruction(c, 0x00a2e718u, 1u, 0x41ull, 0x0ull);
    {   /* 00a2e718 INC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2e719u, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 00a2e719 SAR EAX,0x1 */
    s3_instruction(c, 0x00a2e71bu, 2u, 0xf6ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a2e713;  /* 00a2e71b JMP 0xa2e713 */
L_00a2e71d: ;
    s3_instruction(c, 0x00a2e71du, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 00a2e71d LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a2e720u, 1u, 0x50ull, 0x0ull);
    {   /* 00a2e720 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2e721u, 3u, 0x9048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[1]);  /* 00a2e721 LEA EAX,dword ptr [ECX + ECX*0x1] */
    s3_instruction(c, 0x00a2e724u, 1u, 0x50ull, 0x0ull);
    {   /* 00a2e724 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2e725u, 1u, 0x57ull, 0x0ull);
    {   /* 00a2e725 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2e726u, 1u, 0x56ull, 0x0ull);
    {   /* 00a2e726 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2e727u, 1u, 0x53ull, 0x0ull);
    {   /* 00a2e727 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2e728u, 5u, 0x215de8ull, 0x0ull);
    {   /* 00a2e728 CALL 0xa3088a */
        c->r[4] -= 4; wr32(c->r[4], 0xa2e72du);
        CALL_FN(00a3088a);
    }
    s3_verify_return(c, 0x00a2e72du);
    s3_instruction(c, 0x00a2e72du, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 00a2e72d LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a2e730u, 1u, 0x50ull, 0x0ull);
    {   /* 00a2e730 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2e731u, 1u, 0x57ull, 0x0ull);
    {   /* 00a2e731 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2e732u, 1u, 0x56ull, 0x0ull);
    {   /* 00a2e732 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2e733u, 1u, 0x53ull, 0x0ull);
    {   /* 00a2e733 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2e734u, 5u, 0x222ae8ull, 0x0ull);
    {   /* 00a2e734 CALL 0xa30963 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2e739u);
        CALL_FN(00a30963);
    }
    s3_verify_return(c, 0x00a2e739u);
    s3_instruction(c, 0x00a2e739u, 3u, 0x24c483ull, 0x0ull);
    {   /* 00a2e739 ADD ESP,0x24 */
        uint32_t a_ = c->r[4], b_ = 0x24u;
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
L_00a2e73c: ;
    s3_instruction(c, 0x00a2e73cu, 1u, 0x5full, 0x0ull);
    {   /* 00a2e73c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a2e73du, 1u, 0x5eull, 0x0ull);
    {   /* 00a2e73d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a2e73eu, 1u, 0x5bull, 0x0ull);
    {   /* 00a2e73e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a2e73fu, 1u, 0x5dull, 0x0ull);
    {   /* 00a2e73f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00a2e740u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a2e740 RET */
}
void fn_00a2e741(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a2e741u, 1u, 0x55ull, 0x0ull);
    {   /* 00a2e741 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2e742u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a2e742 MOV EBP,ESP */
    s3_instruction(c, 0x00a2e744u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a2e744 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a2e747u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a2e747 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2e749u, 1u, 0x53ull, 0x0ull);
    {   /* 00a2e749 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2e74au, 1u, 0x56ull, 0x0ull);
    {   /* 00a2e74a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2e74bu, 1u, 0x57ull, 0x0ull);
    {   /* 00a2e74b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2e74cu, 2u, 0x4b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a2e799; }  /* 00a2e74c JE 0xa2e799 */
    s3_instruction(c, 0x00a2e74eu, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 00a2e74e MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a2e751u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a2e751 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2e753u, 2u, 0x4474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a2e799; }  /* 00a2e753 JE 0xa2e799 */
    s3_instruction(c, 0x00a2e755u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 00a2e755 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a2e758u, 2u, 0x138bull, 0x0ull);
    c->r[2] = rd32(c->r[3]);  /* 00a2e758 MOV EDX,dword ptr [EBX] */
    s3_instruction(c, 0x00a2e75au, 2u, 0xca2bull, 0x0ull);
    {   /* 00a2e75a SUB ECX,EDX */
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
    s3_instruction(c, 0x00a2e75cu, 2u, 0xc22bull, 0x0ull);
    {   /* 00a2e75c SUB EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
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
    s3_instruction(c, 0x00a2e75eu, 3u, 0x3f9c1ull, 0x0ull);
    c->r[1] = sar32_f(c, c->r[1], 0x3u);  /* 00a2e75e SAR ECX,0x3 */
    s3_instruction(c, 0x00a2e761u, 3u, 0x3f8c1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x3u);  /* 00a2e761 SAR EAX,0x3 */
    s3_instruction(c, 0x00a2e764u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a2e764 MOV ESI,ECX */
    s3_instruction(c, 0x00a2e766u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00a2e766 MOV EDI,EAX */
    s3_instruction(c, 0x00a2e768u, 2u, 0xf73bull, 0x0ull);
    {   /* 00a2e768 CMP ESI,EDI */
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
    s3_instruction(c, 0x00a2e76au, 2u, 0x2d7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a2e799; }  /* 00a2e76a JGE 0xa2e799 */
    s3_instruction(c, 0x00a2e76cu, 2u, 0xc62bull, 0x0ull);
    {   /* 00a2e76c SUB EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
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
    s3_instruction(c, 0x00a2e76eu, 2u, 0xc933ull, 0x0ull);
    {   /* 00a2e76e XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a2e770: ;
    s3_instruction(c, 0x00a2e770u, 3u, 0x1f883ull, 0x0ull);
    {   /* 00a2e770 CMP EAX,0x1 */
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
    s3_instruction(c, 0x00a2e773u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a2e77a; }  /* 00a2e773 JE 0xa2e77a */
    s3_instruction(c, 0x00a2e775u, 1u, 0x41ull, 0x0ull);
    {   /* 00a2e775 INC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2e776u, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 00a2e776 SAR EAX,0x1 */
    s3_instruction(c, 0x00a2e778u, 2u, 0xf6ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a2e770;  /* 00a2e778 JMP 0xa2e770 */
L_00a2e77a: ;
    s3_instruction(c, 0x00a2e77au, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 00a2e77a LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a2e77du, 1u, 0x50ull, 0x0ull);
    {   /* 00a2e77d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2e77eu, 3u, 0x9048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[1]);  /* 00a2e77e LEA EAX,dword ptr [ECX + ECX*0x1] */
    s3_instruction(c, 0x00a2e781u, 1u, 0x50ull, 0x0ull);
    {   /* 00a2e781 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2e782u, 1u, 0x57ull, 0x0ull);
    {   /* 00a2e782 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2e783u, 1u, 0x56ull, 0x0ull);
    {   /* 00a2e783 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2e784u, 1u, 0x53ull, 0x0ull);
    {   /* 00a2e784 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2e785u, 5u, 0x2346e8ull, 0x0ull);
    {   /* 00a2e785 CALL 0xa30ad0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2e78au);
        CALL_FN(00a30ad0);
    }
    s3_verify_return(c, 0x00a2e78au);
    s3_instruction(c, 0x00a2e78au, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 00a2e78a LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a2e78du, 1u, 0x50ull, 0x0ull);
    {   /* 00a2e78d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2e78eu, 1u, 0x57ull, 0x0ull);
    {   /* 00a2e78e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2e78fu, 1u, 0x56ull, 0x0ull);
    {   /* 00a2e78f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2e790u, 1u, 0x53ull, 0x0ull);
    {   /* 00a2e790 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2e791u, 5u, 0x2413e8ull, 0x0ull);
    {   /* 00a2e791 CALL 0xa30ba9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2e796u);
        CALL_FN(00a30ba9);
    }
    s3_verify_return(c, 0x00a2e796u);
    s3_instruction(c, 0x00a2e796u, 3u, 0x24c483ull, 0x0ull);
    {   /* 00a2e796 ADD ESP,0x24 */
        uint32_t a_ = c->r[4], b_ = 0x24u;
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
L_00a2e799: ;
    s3_instruction(c, 0x00a2e799u, 1u, 0x5full, 0x0ull);
    {   /* 00a2e799 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a2e79au, 1u, 0x5eull, 0x0ull);
    {   /* 00a2e79a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a2e79bu, 1u, 0x5bull, 0x0ull);
    {   /* 00a2e79b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a2e79cu, 1u, 0x5dull, 0x0ull);
    {   /* 00a2e79c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00a2e79du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a2e79d RET */
}
