#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
static void body_005f53c0(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x5f5686u: goto L_005f5686;
    case 0x5f57c1u: goto L_005f57c1;
    default: break;
    }
    s3_instruction(c, 0x005f53c0u, 5u, 0xa9776bb8ull, 0x0ull);
    c->r[0] = 0xa9776bu;  /* 005f53c0 MOV EAX,0xa9776b */
    s3_instruction(c, 0x005f53c5u, 5u, 0x46b7cee8ull, 0x0ull);
    {   /* 005f53c5 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f53cau);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005f53cau);
    s3_instruction(c, 0x005f53cau, 6u, 0x254ec81ull, 0x0ull);
    {   /* 005f53ca SUB ESP,0x254 */
        uint32_t a_ = c->r[4], b_ = 0x254u;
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
    s3_instruction(c, 0x005f53d0u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 005f53d0 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005f53d3u, 1u, 0x53ull, 0x0ull);
    {   /* 005f53d3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f53d4u, 1u, 0x56ull, 0x0ull);
    {   /* 005f53d4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f53d5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005f53d5 MOV ESI,ECX */
    s3_instruction(c, 0x005f53d7u, 6u, 0x168868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x168u));  /* 005f53d7 MOV EAX,dword ptr [ESI + 0x168] */
    s3_instruction(c, 0x005f53ddu, 2u, 0xdb33ull, 0x0ull);
    {   /* 005f53dd XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f53dfu, 2u, 0xd33bull, 0x0ull);
    {   /* 005f53df CMP EDX,EBX */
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
    s3_instruction(c, 0x005f53e1u, 1u, 0x57ull, 0x0ull);
    {   /* 005f53e1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f53e2u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 005f53e2 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x005f53e5u, 2u, 0x77dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005f53ee; }  /* 005f53e5 JGE 0x5f53ee */
    s3_instruction(c, 0x005f53e7u, 1u, 0x40ull, 0x0ull);
    {   /* 005f53e7 INC EAX */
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
    s3_instruction(c, 0x005f53e8u, 2u, 0x66aull, 0x0ull);
    {   /* 005f53e8 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f53eau, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 005f53ea CDQ */
    s3_instruction(c, 0x005f53ebu, 1u, 0x59ull, 0x0ull);
    {   /* 005f53eb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005f53ecu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x5f53ecu);  /* 005f53ec IDIV ECX */
L_005f53ee: ;
    s3_instruction(c, 0x005f53eeu, 3u, 0xf05539ull, 0x0ull);
    {   /* 005f53ee CMP dword ptr [EBP + -0x10],EDX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x005f53f1u, 6u, 0x1689689ull, 0x0ull);
    wr32((c->r[6] + 0x168u), (uint32_t)(c->r[2]));  /* 005f53f1 MOV dword ptr [ESI + 0x168],EDX */
    s3_instruction(c, 0x005f53f7u, 6u, 0x54d840full, 0x0ull);
    if (c->eflags_zf) { goto L_005f594a; }  /* 005f53f7 JE 0x5f594a */
    s3_instruction(c, 0x005f53fdu, 5u, 0xbe7b38a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7b38u);  /* 005f53fd MOV EAX,dword ptr [0xbe7b38] */
    s3_instruction(c, 0x005f5402u, 3u, 0x18788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x18u));  /* 005f5402 MOV EDI,dword ptr [EAX + 0x18] */
    s3_instruction(c, 0x005f5405u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 005f5405 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005f5408u, 2u, 0xc22bull, 0x0ull);
    {   /* 005f5408 SUB EAX,EDX */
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
    s3_instruction(c, 0x005f540au, 1u, 0x50ull, 0x0ull);
    {   /* 005f540a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f540bu, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 005f540b MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x005f540eu, 5u, 0x46c620e8ull, 0x0ull);
    {   /* 005f540e CALL 0xa61a33 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f5413u);
        recomp_call(c, 0xa61a33u);
    }
    s3_verify_return(c, 0x005f5413u);
    s3_instruction(c, 0x005f5413u, 6u, 0x12cc069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x12cu);  /* 005f5413 IMUL EAX,EAX,0x12c */
    s3_instruction(c, 0x005f5419u, 5u, 0x1f405ull, 0x0ull);
    {   /* 005f5419 ADD EAX,0x1f4 */
        uint32_t a_ = c->r[0], b_ = 0x1f4u;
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
    s3_instruction(c, 0x005f541eu, 1u, 0x59ull, 0x0ull);
    {   /* 005f541e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005f541fu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 005f541f MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x005f5422u, 2u, 0xc703ull, 0x0ull);
    {   /* 005f5422 ADD EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x005f5424u, 2u, 0xc33bull, 0x0ull);
    {   /* 005f5424 CMP EAX,EBX */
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
    s3_instruction(c, 0x005f5426u, 2u, 0x16aull, 0x0ull);
    {   /* 005f5426 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f5428u, 1u, 0x5full, 0x0ull);
    {   /* 005f5428 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005f5429u, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005f542d; }  /* 005f5429 JNE 0x5f542d */
    s3_instruction(c, 0x005f542bu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 005f542b MOV EAX,EDI */
L_005f542d: ;
    s3_instruction(c, 0x005f542du, 7u, 0x300000168be83ull, 0x0ull);
    {   /* 005f542d CMP dword ptr [ESI + 0x168],0x3 */
        uint32_t ad_ = (c->r[6] + 0x168u);
        uint32_t a_ = rd32(ad_), b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f5434u, 6u, 0x16c8689ull, 0x0ull);
    wr32((c->r[6] + 0x16cu), (uint32_t)(c->r[0]));  /* 005f5434 MOV dword ptr [ESI + 0x16c],EAX */
    s3_instruction(c, 0x005f543au, 2u, 0xc7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_005f5448; }  /* 005f543a JL 0x5f5448 */
    s3_instruction(c, 0x005f543cu, 6u, 0x1e08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1e0u));  /* 005f543c MOV ECX,dword ptr [ESI + 0x1e0] */
    s3_instruction(c, 0x005f5442u, 1u, 0x57ull, 0x0ull);
    {   /* 005f5442 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f5443u, 5u, 0x191eae8ull, 0x0ull);
    {   /* 005f5443 CALL 0x60e632 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f5448u);
        CALL_FN(0060e632);
    }
    s3_verify_return(c, 0x005f5448u);
L_005f5448: ;
    s3_instruction(c, 0x005f5448u, 6u, 0x168868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x168u));  /* 005f5448 MOV EAX,dword ptr [ESI + 0x168] */
    s3_instruction(c, 0x005f544eu, 2u, 0xc73bull, 0x0ull);
    {   /* 005f544e CMP EAX,EDI */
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
    s3_instruction(c, 0x005f5450u, 2u, 0x2675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005f5478; }  /* 005f5450 JNE 0x5f5478 */
    s3_instruction(c, 0x005f5452u, 5u, 0xbe7b38a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7b38u);  /* 005f5452 MOV EAX,dword ptr [0xbe7b38] */
    s3_instruction(c, 0x005f5457u, 3u, 0x247839ull, 0x0ull);
    {   /* 005f5457 CMP dword ptr [EAX + 0x24],EDI */
        uint32_t ad_ = (c->r[0] + 0x24u);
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
    s3_instruction(c, 0x005f545au, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005f5466; }  /* 005f545a JNE 0x5f5466 */
    s3_instruction(c, 0x005f545cu, 6u, 0x1e08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1e0u));  /* 005f545c MOV ECX,dword ptr [ESI + 0x1e0] */
    s3_instruction(c, 0x005f5462u, 2u, 0x26aull, 0x0ull);
    {   /* 005f5462 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f5464u, 2u, 0x20ebull, 0x0ull);
    goto L_005f5486;  /* 005f5464 JMP 0x5f5486 */
L_005f5466: ;
    s3_instruction(c, 0x005f5466u, 6u, 0x1349e39ull, 0x0ull);
    {   /* 005f5466 CMP dword ptr [ESI + 0x134],EBX */
        uint32_t ad_ = (c->r[6] + 0x134u);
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
    s3_instruction(c, 0x005f546cu, 6u, 0x1e08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1e0u));  /* 005f546c MOV ECX,dword ptr [ESI + 0x1e0] */
    s3_instruction(c, 0x005f5472u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005f5482; }  /* 005f5472 JNE 0x5f5482 */
    s3_instruction(c, 0x005f5474u, 2u, 0x116aull, 0x0ull);
    {   /* 005f5474 PUSH 0x11 */
        uint32_t v_ = 0x11u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f5476u, 2u, 0xeebull, 0x0ull);
    goto L_005f5486;  /* 005f5476 JMP 0x5f5486 */
L_005f5478: ;
    s3_instruction(c, 0x005f5478u, 2u, 0xc33bull, 0x0ull);
    {   /* 005f5478 CMP EAX,EBX */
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
    s3_instruction(c, 0x005f547au, 6u, 0x1e08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1e0u));  /* 005f547a MOV ECX,dword ptr [ESI + 0x1e0] */
    s3_instruction(c, 0x005f5480u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_005f5485; }  /* 005f5480 JE 0x5f5485 */
L_005f5482: ;
    s3_instruction(c, 0x005f5482u, 1u, 0x57ull, 0x0ull);
    {   /* 005f5482 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f5483u, 2u, 0x1ebull, 0x0ull);
    goto L_005f5486;  /* 005f5483 JMP 0x5f5486 */
L_005f5485: ;
    s3_instruction(c, 0x005f5485u, 1u, 0x53ull, 0x0ull);
    {   /* 005f5485 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_005f5486: ;
    s3_instruction(c, 0x005f5486u, 5u, 0x191a7e8ull, 0x0ull);
    {   /* 005f5486 CALL 0x60e632 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f548bu);
        CALL_FN(0060e632);
    }
    s3_verify_return(c, 0x005f548bu);
    s3_instruction(c, 0x005f548bu, 6u, 0x168be39ull, 0x0ull);
    {   /* 005f548b CMP dword ptr [ESI + 0x168],EDI */
        uint32_t ad_ = (c->r[6] + 0x168u);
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
    s3_instruction(c, 0x005f5491u, 6u, 0x1e08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1e0u));  /* 005f5491 MOV ECX,dword ptr [ESI + 0x1e0] */
    s3_instruction(c, 0x005f5497u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005f54a4; }  /* 005f5497 JNE 0x5f54a4 */
    s3_instruction(c, 0x005f5499u, 1u, 0x57ull, 0x0ull);
    {   /* 005f5499 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f549au, 5u, 0x19464e8ull, 0x0ull);
    {   /* 005f549a CALL 0x60e903 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f549fu);
        CALL_FN(0060e903);
    }
    s3_verify_return(c, 0x005f549fu);
    s3_instruction(c, 0x005f549fu, 2u, 0x46aull, 0x0ull);
    {   /* 005f549f PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f54a1u, 1u, 0x5full, 0x0ull);
    {   /* 005f54a1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005f54a2u, 2u, 0x9ebull, 0x0ull);
    goto L_005f54ad;  /* 005f54a2 JMP 0x5f54ad */
L_005f54a4: ;
    s3_instruction(c, 0x005f54a4u, 2u, 0x46aull, 0x0ull);
    {   /* 005f54a4 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f54a6u, 1u, 0x5full, 0x0ull);
    {   /* 005f54a6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005f54a7u, 1u, 0x57ull, 0x0ull);
    {   /* 005f54a7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f54a8u, 5u, 0x19456e8ull, 0x0ull);
    {   /* 005f54a8 CALL 0x60e903 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f54adu);
        CALL_FN(0060e903);
    }
    s3_verify_return(c, 0x005f54adu);
L_005f54ad: ;
    s3_instruction(c, 0x005f54adu, 6u, 0x1e08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1e0u));  /* 005f54ad MOV ECX,dword ptr [ESI + 0x1e0] */
    s3_instruction(c, 0x005f54b3u, 1u, 0x53ull, 0x0ull);
    {   /* 005f54b3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f54b4u, 5u, 0x3eb010e8ull, 0x0ull);
    {   /* 005f54b4 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f54b9u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x005f54b9u);
    s3_instruction(c, 0x005f54b9u, 6u, 0x1e88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1e8u));  /* 005f54b9 MOV ECX,dword ptr [ESI + 0x1e8] */
    s3_instruction(c, 0x005f54bfu, 2u, 0xcb3bull, 0x0ull);
    {   /* 005f54bf CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f54c1u, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_005f54e5; }  /* 005f54c1 JE 0x5f54e5 */
    s3_instruction(c, 0x005f54c3u, 4u, 0x3f07d83ull, 0x0ull);
    {   /* 005f54c3 CMP dword ptr [EBP + -0x10],0x3 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f54c7u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005f54d1; }  /* 005f54c7 JNE 0x5f54d1 */
    s3_instruction(c, 0x005f54c9u, 6u, 0x168be39ull, 0x0ull);
    {   /* 005f54c9 CMP dword ptr [ESI + 0x168],EDI */
        uint32_t ad_ = (c->r[6] + 0x168u);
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
    s3_instruction(c, 0x005f54cfu, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_005f54e5; }  /* 005f54cf JE 0x5f54e5 */
L_005f54d1: ;
    s3_instruction(c, 0x005f54d1u, 3u, 0xf07d39ull, 0x0ull);
    {   /* 005f54d1 CMP dword ptr [EBP + -0x10],EDI */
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
    s3_instruction(c, 0x005f54d4u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005f54df; }  /* 005f54d4 JNE 0x5f54df */
    s3_instruction(c, 0x005f54d6u, 7u, 0x300000168be83ull, 0x0ull);
    {   /* 005f54d6 CMP dword ptr [ESI + 0x168],0x3 */
        uint32_t ad_ = (c->r[6] + 0x168u);
        uint32_t a_ = rd32(ad_), b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f54ddu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005f54e5; }  /* 005f54dd JE 0x5f54e5 */
L_005f54df: ;
    s3_instruction(c, 0x005f54dfu, 1u, 0x53ull, 0x0ull);
    {   /* 005f54df PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f54e0u, 5u, 0xfff2a669e8ull, 0x0ull);
    {   /* 005f54e0 CALL 0x51fb4e */
        c->r[4] -= 4; wr32(c->r[4], 0x5f54e5u);
        CALL_FN(0051fb4e);
    }
    s3_verify_return(c, 0x005f54e5u);
L_005f54e5: ;
    s3_instruction(c, 0x005f54e5u, 6u, 0x168868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x168u));  /* 005f54e5 MOV EAX,dword ptr [ESI + 0x168] */
    s3_instruction(c, 0x005f54ebu, 2u, 0xc32bull, 0x0ull);
    {   /* 005f54eb SUB EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x005f54edu, 6u, 0x300840full, 0x0ull);
    if (c->eflags_zf) { goto L_005f57f3; }  /* 005f54ed JE 0x5f57f3 */
    s3_instruction(c, 0x005f54f3u, 1u, 0x48ull, 0x0ull);
    {   /* 005f54f3 DEC EAX */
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
    s3_instruction(c, 0x005f54f4u, 6u, 0x1e1840full, 0x0ull);
    if (c->eflags_zf) { goto L_005f56db; }  /* 005f54f4 JE 0x5f56db */
    s3_instruction(c, 0x005f54fau, 1u, 0x48ull, 0x0ull);
    {   /* 005f54fa DEC EAX */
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
    s3_instruction(c, 0x005f54fbu, 6u, 0x1ab840full, 0x0ull);
    if (c->eflags_zf) { goto L_005f56ac; }  /* 005f54fb JE 0x5f56ac */
    s3_instruction(c, 0x005f5501u, 1u, 0x48ull, 0x0ull);
    {   /* 005f5501 DEC EAX */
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
    s3_instruction(c, 0x005f5502u, 6u, 0x131840full, 0x0ull);
    if (c->eflags_zf) { goto L_005f5639; }  /* 005f5502 JE 0x5f5639 */
    s3_instruction(c, 0x005f5508u, 1u, 0x48ull, 0x0ull);
    {   /* 005f5508 DEC EAX */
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
    s3_instruction(c, 0x005f5509u, 2u, 0x3074ull, 0x0ull);
    if (c->eflags_zf) { goto L_005f553b; }  /* 005f5509 JE 0x5f553b */
    s3_instruction(c, 0x005f550bu, 1u, 0x48ull, 0x0ull);
    {   /* 005f550b DEC EAX */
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
    s3_instruction(c, 0x005f550cu, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005f552a; }  /* 005f550c JE 0x5f552a */
    s3_instruction(c, 0x005f550eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005f550e MOV EAX,ESI */
    s3_instruction(c, 0x005f5510u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 005f5510 NEG EAX */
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
    s3_instruction(c, 0x005f5512u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 005f5512 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x005f5515u, 2u, 0xc01bull, 0x0ull);
    {   /* 005f5515 SBB EAX,EAX */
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
    s3_instruction(c, 0x005f5517u, 2u, 0xc123ull, 0x0ull);
    {   /* 005f5517 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f5519u, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 005f5519 MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x005f551fu, 1u, 0x50ull, 0x0ull);
    {   /* 005f551f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f5520u, 5u, 0x3edd3fe8ull, 0x0ull);
    {   /* 005f5520 CALL 0x9e3264 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f5525u);
        recomp_call(c, 0x9e3264u);
    }
    s3_verify_return(c, 0x005f5525u);
    s3_instruction(c, 0x005f5525u, 5u, 0x2fce9ull, 0x0ull);
    goto L_005f5826;  /* 005f5525 JMP 0x5f5826 */
L_005f552a: ;
    s3_instruction(c, 0x005f552au, 6u, 0x1e0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1e0u));  /* 005f552a MOV EAX,dword ptr [ESI + 0x1e0] */
    s3_instruction(c, 0x005f5530u, 6u, 0xfc9889ull, 0x0ull);
    wr32((c->r[0] + 0xfcu), (uint32_t)(c->r[3]));  /* 005f5530 MOV dword ptr [EAX + 0xfc],EBX */
    s3_instruction(c, 0x005f5536u, 5u, 0x2ebe9ull, 0x0ull);
    goto L_005f5826;  /* 005f5536 JMP 0x5f5826 */
L_005f553b: ;
    s3_instruction(c, 0x005f553bu, 2u, 0xff6aull, 0x0ull);
    {   /* 005f553b PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f553du, 5u, 0xaf173468ull, 0x0ull);
    {   /* 005f553d PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f5542u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 005f5542 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005f5545u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 005f5545 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x005f5548u, 5u, 0xffe1f0cae8ull, 0x0ull);
    {   /* 005f5548 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f554du);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x005f554du);
    s3_instruction(c, 0x005f554du, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 005f554d LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005f5550u, 1u, 0x50ull, 0x0ull);
    {   /* 005f5550 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f5551u, 6u, 0x2408e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x240u);  /* 005f5551 LEA ECX,dword ptr [ESI + 0x240] */
    s3_instruction(c, 0x005f5557u, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 005f5557 MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x005f555eu, 5u, 0xffe22c66e8ull, 0x0ull);
    {   /* 005f555e CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f5563u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x005f5563u);
    s3_instruction(c, 0x005f5563u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005f5563 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f5567u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 005f5567 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005f556au, 5u, 0xffe10d70e8ull, 0x0ull);
    {   /* 005f556a CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5f556fu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005f556fu);
    s3_instruction(c, 0x005f556fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005f556f MOV ECX,ESI */
    s3_instruction(c, 0x005f5571u, 5u, 0x7a14e8ull, 0x0ull);
    {   /* 005f5571 CALL 0x5fcf8a */
        c->r[4] -= 4; wr32(c->r[4], 0x5f5576u);
        CALL_FN(005fcf8a);
    }
    s3_verify_return(c, 0x005f5576u);
    s3_instruction(c, 0x005f5576u, 6u, 0xfffffda08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffda0u);  /* 005f5576 LEA ECX,dword ptr [EBP + -0x260] */
    s3_instruction(c, 0x005f557cu, 5u, 0xffe4599ce8ull, 0x0ull);
    {   /* 005f557c CALL 0x43af1d */
        c->r[4] -= 4; wr32(c->r[4], 0x5f5581u);
        recomp_call(c, 0x43af1du);
    }
    s3_verify_return(c, 0x005f5581u);
    s3_instruction(c, 0x005f5581u, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 005f5581 MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x005f5586u, 6u, 0x202c808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x202cu));  /* 005f5586 MOV EAX,dword ptr [EAX + 0x202c] */
    s3_instruction(c, 0x005f558cu, 6u, 0xfffffdac8588ull, 0x0ull);
    wr8((c->r[5] + 0xfffffdacu), (uint8_t)((uint8_t)c->r[0]));  /* 005f558c MOV byte ptr [EBP + -0x254],AL */
    s3_instruction(c, 0x005f5592u, 6u, 0x214868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x214u));  /* 005f5592 MOV EAX,dword ptr [ESI + 0x214] */
    s3_instruction(c, 0x005f5598u, 2u, 0xc33bull, 0x0ull);
    {   /* 005f5598 CMP EAX,EBX */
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
    s3_instruction(c, 0x005f559au, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 005f559a MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x005f559du, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005f55ab; }  /* 005f559d JNE 0x5f55ab */
    s3_instruction(c, 0x005f559fu, 10u, 0xafffffdad85c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffdadu), (uint32_t)(0xau));  /* 005f559f MOV dword ptr [EBP + -0x253],0xa */
    s3_instruction(c, 0x005f55a9u, 2u, 0xfebull, 0x0ull);
    goto L_005f55ba;  /* 005f55a9 JMP 0x5f55ba */
L_005f55ab: ;
    s3_instruction(c, 0x005f55abu, 3u, 0x2f883ull, 0x0ull);
    {   /* 005f55ab CMP EAX,0x2 */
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
    s3_instruction(c, 0x005f55aeu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005f55ba; }  /* 005f55ae JNE 0x5f55ba */
    s3_instruction(c, 0x005f55b0u, 10u, 0xbfffffdad85c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffdadu), (uint32_t)(0xbu));  /* 005f55b0 MOV dword ptr [EBP + -0x253],0xb */
L_005f55ba: ;
    s3_instruction(c, 0x005f55bau, 6u, 0xfffffda0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffda0u);  /* 005f55ba LEA EAX,dword ptr [EBP + -0x260] */
    s3_instruction(c, 0x005f55c0u, 1u, 0x50ull, 0x0ull);
    {   /* 005f55c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f55c1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005f55c1 MOV ECX,ESI */
    s3_instruction(c, 0x005f55c3u, 5u, 0x7d20e8ull, 0x0ull);
    {   /* 005f55c3 CALL 0x5fd2e8 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f55c8u);
        CALL_FN(005fd2e8);
    }
    s3_verify_return(c, 0x005f55c8u);
    s3_instruction(c, 0x005f55c8u, 6u, 0x1d4be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x1d4u);  /* 005f55c8 LEA EDI,dword ptr [ESI + 0x1d4] */
    s3_instruction(c, 0x005f55ceu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005f55ce MOV ECX,EDI */
    s3_instruction(c, 0x005f55d0u, 5u, 0xffe33392e8ull, 0x0ull);
    {   /* 005f55d0 CALL 0x428967 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f55d5u);
        recomp_call(c, 0x428967u);
    }
    s3_verify_return(c, 0x005f55d5u);
    s3_instruction(c, 0x005f55d5u, 1u, 0x53ull, 0x0ull);
    {   /* 005f55d5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f55d6u, 2u, 0x646aull, 0x0ull);
    {   /* 005f55d6 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f55d8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005f55d8 MOV ECX,ESI */
    s3_instruction(c, 0x005f55dau, 5u, 0x37ce8ull, 0x0ull);
    {   /* 005f55da CALL 0x5f595b */
        c->r[4] -= 4; wr32(c->r[4], 0x5f55dfu);
        CALL_FN(005f595b);
    }
    s3_verify_return(c, 0x005f55dfu);
    s3_instruction(c, 0x005f55dfu, 6u, 0x258c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x258u);  /* 005f55df IMUL EAX,EAX,0x258 */
    s3_instruction(c, 0x005f55e5u, 5u, 0xfffff6bfb9ull, 0x0ull);
    c->r[1] = 0xfffff6bfu;  /* 005f55e5 MOV ECX,0xfffff6bf */
    s3_instruction(c, 0x005f55eau, 2u, 0xc82bull, 0x0ull);
    {   /* 005f55ea SUB ECX,EAX */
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
    s3_instruction(c, 0x005f55ecu, 1u, 0x51ull, 0x0ull);
    {   /* 005f55ec PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f55edu, 2u, 0x166aull, 0x0ull);
    {   /* 005f55ed PUSH 0x16 */
        uint32_t v_ = 0x16u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f55efu, 1u, 0x53ull, 0x0ull);
    {   /* 005f55ef PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f55f0u, 1u, 0x51ull, 0x0ull);
    {   /* 005f55f0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f55f1u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005f55f1 MOV ECX,ESP */
    s3_instruction(c, 0x005f55f3u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 005f55f3 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x005f55f6u, 1u, 0x53ull, 0x0ull);
    {   /* 005f55f6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f55f7u, 5u, 0xffe3d614e8ull, 0x0ull);
    {   /* 005f55f7 CALL 0x432c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f55fcu);
        recomp_call(c, 0x432c10u);
    }
    s3_verify_return(c, 0x005f55fcu);
    s3_instruction(c, 0x005f55fcu, 1u, 0x51ull, 0x0ull);
    {   /* 005f55fc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f55fdu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005f55fd MOV ECX,ESP */
    s3_instruction(c, 0x005f55ffu, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 005f55ff MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x005f5602u, 1u, 0x53ull, 0x0ull);
    {   /* 005f5602 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f5603u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 005f5603 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x005f5607u, 5u, 0xffe3d5d1e8ull, 0x0ull);
    {   /* 005f5607 CALL 0x432bdd */
        c->r[4] -= 4; wr32(c->r[4], 0x5f560cu);
        recomp_call(c, 0x432bddu);
    }
    s3_verify_return(c, 0x005f560cu);
    s3_instruction(c, 0x005f560cu, 1u, 0x53ull, 0x0ull);
    {   /* 005f560c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f560du, 2u, 0x26aull, 0x0ull);
    {   /* 005f560d PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f560fu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 005f560f MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x005f5613u, 5u, 0xffe3100ee8ull, 0x0ull);
    {   /* 005f5613 CALL 0x426626 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f5618u);
        recomp_call(c, 0x426626u);
    }
    s3_verify_return(c, 0x005f5618u);
    s3_instruction(c, 0x005f5618u, 1u, 0x59ull, 0x0ull);
    {   /* 005f5618 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005f5619u, 1u, 0x59ull, 0x0ull);
    {   /* 005f5619 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005f561au, 1u, 0x50ull, 0x0ull);
    {   /* 005f561a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f561bu, 6u, 0xfffffda0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffda0u);  /* 005f561b LEA EAX,dword ptr [EBP + -0x260] */
    s3_instruction(c, 0x005f5621u, 1u, 0x50ull, 0x0ull);
    {   /* 005f5621 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f5622u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005f5622 MOV ECX,EDI */
    s3_instruction(c, 0x005f5624u, 5u, 0xffe32fc9e8ull, 0x0ull);
    {   /* 005f5624 CALL 0x4285f2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f5629u);
        recomp_call(c, 0x4285f2u);
    }
    s3_verify_return(c, 0x005f5629u);
    s3_instruction(c, 0x005f5629u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005f5629 MOV ECX,EAX */
    s3_instruction(c, 0x005f562bu, 5u, 0xffe5be6fe8ull, 0x0ull);
    {   /* 005f562b CALL 0x45149f */
        c->r[4] -= 4; wr32(c->r[4], 0x5f5630u);
        recomp_call(c, 0x45149fu);
    }
    s3_verify_return(c, 0x005f5630u);
    s3_instruction(c, 0x005f5630u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005f5630 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f5634u, 5u, 0x1ede9ull, 0x0ull);
    goto L_005f5826;  /* 005f5634 JMP 0x5f5826 */
L_005f5639: ;
    s3_instruction(c, 0x005f5639u, 6u, 0x1f08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1f0u));  /* 005f5639 MOV ECX,dword ptr [ESI + 0x1f0] */
    s3_instruction(c, 0x005f563fu, 2u, 0xcb3bull, 0x0ull);
    {   /* 005f563f CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f5641u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005f564f; }  /* 005f5641 JE 0x5f564f */
    s3_instruction(c, 0x005f5643u, 4u, 0x2f07d83ull, 0x0ull);
    {   /* 005f5643 CMP dword ptr [EBP + -0x10],0x2 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x005f5647u, 2u, 0x67full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_005f564f; }  /* 005f5647 JG 0x5f564f */
    s3_instruction(c, 0x005f5649u, 1u, 0x53ull, 0x0ull);
    {   /* 005f5649 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f564au, 5u, 0xfff2a4ffe8ull, 0x0ull);
    {   /* 005f564a CALL 0x51fb4e */
        c->r[4] -= 4; wr32(c->r[4], 0x5f564fu);
        CALL_FN(0051fb4e);
    }
    s3_verify_return(c, 0x005f564fu);
L_005f564f: ;
    s3_instruction(c, 0x005f564fu, 5u, 0xbeda6ca1ull, 0x0ull);
    c->r[0] = rd32(0xbeda6cu);  /* 005f564f MOV EAX,dword ptr [0xbeda6c] */
    s3_instruction(c, 0x005f5654u, 2u, 0xc33bull, 0x0ull);
    {   /* 005f5654 CMP EAX,EBX */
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
    s3_instruction(c, 0x005f5656u, 2u, 0x2e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005f5686; }  /* 005f5656 JNE 0x5f5686 */
    s3_instruction(c, 0x005f5658u, 5u, 0xbc68ull, 0x0ull);
    {   /* 005f5658 PUSH 0xbc */
        uint32_t v_ = 0xbcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f565du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005f565d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005f5662u, 5u, 0xffe0d9fee8ull, 0x0ull);
    {   /* 005f5662 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f5667u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x005f5667u);
    TAIL_FN2(005f5667); return;
L_005f5686: ;
    s3_instruction(c, 0x005f5686u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005f5686 MOV ECX,EAX */
    s3_instruction(c, 0x005f5688u, 3u, 0x4c083ull, 0x0ull);
    {   /* 005f5688 ADD EAX,0x4 */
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
    s3_instruction(c, 0x005f568bu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 005f568b NEG ECX */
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
    s3_instruction(c, 0x005f568du, 2u, 0xc91bull, 0x0ull);
    {   /* 005f568d SBB ECX,ECX */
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
    s3_instruction(c, 0x005f568fu, 2u, 0xc823ull, 0x0ull);
    {   /* 005f568f AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f5691u, 1u, 0x51ull, 0x0ull);
    {   /* 005f5691 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f5692u, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 005f5692 MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x005f5698u, 5u, 0x3edbc7e8ull, 0x0ull);
    {   /* 005f5698 CALL 0x9e3264 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f569du);
        recomp_call(c, 0x9e3264u);
    }
    s3_verify_return(c, 0x005f569du);
    s3_instruction(c, 0x005f569du, 10u, 0x10000021486c7ull, 0x0ull);
    wr32((c->r[6] + 0x214u), (uint32_t)(0x1u));  /* 005f569d MOV dword ptr [ESI + 0x214],0x1 */
    s3_instruction(c, 0x005f56a7u, 5u, 0x17ae9ull, 0x0ull);
    goto L_005f5826;  /* 005f56a7 JMP 0x5f5826 */
L_005f56ac: ;
    s3_instruction(c, 0x005f56acu, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 005f56ac MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x005f56b2u, 2u, 0xcb3bull, 0x0ull);
    {   /* 005f56b2 CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f56b4u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005f56d0; }  /* 005f56b4 JE 0x5f56d0 */
    s3_instruction(c, 0x005f56b6u, 5u, 0xbeda4ca1ull, 0x0ull);
    c->r[0] = rd32(0xbeda4cu);  /* 005f56b6 MOV EAX,dword ptr [0xbeda4c] */
L_005f56bb: ;
    s3_instruction(c, 0x005f56bbu, 2u, 0xc33bull, 0x0ull);
    {   /* 005f56bb CMP EAX,EBX */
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
    s3_instruction(c, 0x005f56bdu, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_005f56d0; }  /* 005f56bd JE 0x5f56d0 */
L_005f56bf: ;
    s3_instruction(c, 0x005f56bfu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 005f56bf MOV EDX,EAX */
    s3_instruction(c, 0x005f56c1u, 3u, 0x4c083ull, 0x0ull);
    {   /* 005f56c1 ADD EAX,0x4 */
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
    s3_instruction(c, 0x005f56c4u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 005f56c4 NEG EDX */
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
    s3_instruction(c, 0x005f56c6u, 2u, 0xd21bull, 0x0ull);
    {   /* 005f56c6 SBB EDX,EDX */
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
    s3_instruction(c, 0x005f56c8u, 2u, 0xd023ull, 0x0ull);
    {   /* 005f56c8 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f56cau, 1u, 0x52ull, 0x0ull);
    {   /* 005f56ca PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f56cbu, 5u, 0x3edb94e8ull, 0x0ull);
    {   /* 005f56cb CALL 0x9e3264 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f56d0u);
        recomp_call(c, 0x9e3264u);
    }
    s3_verify_return(c, 0x005f56d0u);
L_005f56d0: ;
    s3_instruction(c, 0x005f56d0u, 6u, 0x2149e89ull, 0x0ull);
    wr32((c->r[6] + 0x214u), (uint32_t)(c->r[3]));  /* 005f56d0 MOV dword ptr [ESI + 0x214],EBX */
    s3_instruction(c, 0x005f56d6u, 5u, 0x14be9ull, 0x0ull);
    goto L_005f5826;  /* 005f56d6 JMP 0x5f5826 */
L_005f56db: ;
    s3_instruction(c, 0x005f56dbu, 7u, 0xff000001908e83ull, 0x0ull);
    {   /* 005f56db OR dword ptr [ESI + 0x190],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x190u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f56e2u, 3u, 0xb458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xbu);  /* 005f56e2 LEA EAX,dword ptr [EBP + 0xb] */
    s3_instruction(c, 0x005f56e5u, 1u, 0x50ull, 0x0ull);
    {   /* 005f56e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f56e6u, 2u, 0xf6aull, 0x0ull);
    {   /* 005f56e6 PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f56e8u, 6u, 0x1948e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x194u);  /* 005f56e8 LEA ECX,dword ptr [ESI + 0x194] */
    s3_instruction(c, 0x005f56eeu, 5u, 0x863ae8ull, 0x0ull);
    {   /* 005f56ee CALL 0x5fdd2d */
        c->r[4] -= 4; wr32(c->r[4], 0x5f56f3u);
        CALL_FN(005fdd2d);
    }
    s3_verify_return(c, 0x005f56f3u);
    s3_instruction(c, 0x005f56f3u, 3u, 0xe3458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe3u);  /* 005f56f3 LEA EAX,dword ptr [EBP + -0x1d] */
    s3_instruction(c, 0x005f56f6u, 1u, 0x50ull, 0x0ull);
    {   /* 005f56f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f56f7u, 2u, 0xf6aull, 0x0ull);
    {   /* 005f56f7 PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f56f9u, 6u, 0x1988e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x198u);  /* 005f56f9 LEA ECX,dword ptr [ESI + 0x198] */
    s3_instruction(c, 0x005f56ffu, 5u, 0x86a2e8ull, 0x0ull);
    {   /* 005f56ff CALL 0x5fdda6 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f5704u);
        CALL_FN(005fdda6);
    }
    s3_verify_return(c, 0x005f5704u);
    s3_instruction(c, 0x005f5704u, 3u, 0xe1458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe1u);  /* 005f5704 LEA EAX,dword ptr [EBP + -0x1f] */
    s3_instruction(c, 0x005f5707u, 1u, 0x50ull, 0x0ull);
    {   /* 005f5707 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f5708u, 2u, 0xf6aull, 0x0ull);
    {   /* 005f5708 PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f570au, 6u, 0x19c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x19cu);  /* 005f570a LEA ECX,dword ptr [ESI + 0x19c] */
    s3_instruction(c, 0x005f5710u, 5u, 0x8515e8ull, 0x0ull);
    {   /* 005f5710 CALL 0x5fdc2a */
        c->r[4] -= 4; wr32(c->r[4], 0x5f5715u);
        CALL_FN(005fdc2a);
    }
    s3_verify_return(c, 0x005f5715u);
    s3_instruction(c, 0x005f5715u, 3u, 0xe2458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe2u);  /* 005f5715 LEA EAX,dword ptr [EBP + -0x1e] */
    s3_instruction(c, 0x005f5718u, 1u, 0x50ull, 0x0ull);
    {   /* 005f5718 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f5719u, 2u, 0x3c6aull, 0x0ull);
    {   /* 005f5719 PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f571bu, 6u, 0x1388e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x138u);  /* 005f571b LEA ECX,dword ptr [ESI + 0x138] */
    s3_instruction(c, 0x005f5721u, 5u, 0x8607e8ull, 0x0ull);
    {   /* 005f5721 CALL 0x5fdd2d */
        c->r[4] -= 4; wr32(c->r[4], 0x5f5726u);
        CALL_FN(005fdd2d);
    }
    s3_verify_return(c, 0x005f5726u);
    s3_instruction(c, 0x005f5726u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 005f5726 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x005f5729u, 1u, 0x50ull, 0x0ull);
    {   /* 005f5729 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f572au, 2u, 0x3c6aull, 0x0ull);
    {   /* 005f572a PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f572cu, 6u, 0x13c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x13cu);  /* 005f572c LEA ECX,dword ptr [ESI + 0x13c] */
    s3_instruction(c, 0x005f5732u, 5u, 0x866fe8ull, 0x0ull);
    {   /* 005f5732 CALL 0x5fdda6 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f5737u);
        CALL_FN(005fdda6);
    }
    s3_verify_return(c, 0x005f5737u);
    s3_instruction(c, 0x005f5737u, 6u, 0x1f08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1f0u));  /* 005f5737 MOV ECX,dword ptr [ESI + 0x1f0] */
    s3_instruction(c, 0x005f573du, 2u, 0xcb3bull, 0x0ull);
    {   /* 005f573d CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f573fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005f5747; }  /* 005f573f JE 0x5f5747 */
    s3_instruction(c, 0x005f5741u, 1u, 0x53ull, 0x0ull);
    {   /* 005f5741 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f5742u, 5u, 0xfff2a407e8ull, 0x0ull);
    {   /* 005f5742 CALL 0x51fb4e */
        c->r[4] -= 4; wr32(c->r[4], 0x5f5747u);
        CALL_FN(0051fb4e);
    }
    s3_verify_return(c, 0x005f5747u);
L_005f5747: ;
    s3_instruction(c, 0x005f5747u, 7u, 0x100000180be83ull, 0x0ull);
    {   /* 005f5747 CMP dword ptr [ESI + 0x180],0x1 */
        uint32_t ad_ = (c->r[6] + 0x180u);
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
    s3_instruction(c, 0x005f574eu, 2u, 0x7175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005f57c1; }  /* 005f574e JNE 0x5f57c1 */
    s3_instruction(c, 0x005f5750u, 6u, 0xbeda5c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbeda5cu);  /* 005f5750 MOV ECX,dword ptr [0xbeda5c] */
    s3_instruction(c, 0x005f5756u, 2u, 0xcb3bull, 0x0ull);
    {   /* 005f5756 CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f5758u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_005f5771; }  /* 005f5758 JE 0x5f5771 */
    s3_instruction(c, 0x005f575au, 5u, 0x3ea950e8ull, 0x0ull);
    {   /* 005f575a CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x5f575fu);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x005f575fu);
    s3_instruction(c, 0x005f575fu, 5u, 0xbeda5ca1ull, 0x0ull);
    c->r[0] = rd32(0xbeda5cu);  /* 005f575f MOV EAX,dword ptr [0xbeda5c] */
    s3_instruction(c, 0x005f5764u, 2u, 0xc33bull, 0x0ull);
    {   /* 005f5764 CMP EAX,EBX */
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
    s3_instruction(c, 0x005f5766u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_005f5771; }  /* 005f5766 JE 0x5f5771 */
    s3_instruction(c, 0x005f5768u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 005f5768 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x005f576bu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 005f576b MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x005f576du, 2u, 0x16aull, 0x0ull);
    {   /* 005f576d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f576fu, 2u, 0x10ffull, 0x0ull);
    {   /* 005f576f CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x5f5771u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005f5771u);
L_005f5771: ;
    s3_instruction(c, 0x005f5771u, 5u, 0x19068ull, 0x0ull);
    {   /* 005f5771 PUSH 0x190 */
        uint32_t v_ = 0x190u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f5776u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005f5776 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005f577bu, 5u, 0xffe0d8e5e8ull, 0x0ull);
    {   /* 005f577b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f5780u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x005f5780u);
    TAIL_FN2(005f5780); return;
L_005f57c1: ;
    s3_instruction(c, 0x005f57c1u, 4u, 0x5f07d83ull, 0x0ull);
    {   /* 005f57c1 CMP dword ptr [EBP + -0x10],0x5 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f57c5u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005f57ce; }  /* 005f57c5 JNE 0x5f57ce */
    s3_instruction(c, 0x005f57c7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005f57c7 MOV ECX,ESI */
    s3_instruction(c, 0x005f57c9u, 5u, 0x5987e8ull, 0x0ull);
    {   /* 005f57c9 CALL 0x5fb155 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f57ceu);
        CALL_FN(005fb155);
    }
    s3_verify_return(c, 0x005f57ceu);
L_005f57ce: ;
    s3_instruction(c, 0x005f57ceu, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 005f57ce MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x005f57d4u, 2u, 0xcb3bull, 0x0ull);
    {   /* 005f57d4 CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f57d6u, 6u, 0xfffffef4840full, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_005f56d0; }  /* 005f57d6 JE 0x5f56d0 */
    s3_instruction(c, 0x005f57dcu, 5u, 0xbeda68a1ull, 0x0ull);
    c->r[0] = rd32(0xbeda68u);  /* 005f57dc MOV EAX,dword ptr [0xbeda68] */
    s3_instruction(c, 0x005f57e1u, 2u, 0xc33bull, 0x0ull);
    {   /* 005f57e1 CMP EAX,EBX */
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
    s3_instruction(c, 0x005f57e3u, 6u, 0xfffffed6850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_005f56bf; }  /* 005f57e3 JNE 0x5f56bf */
    s3_instruction(c, 0x005f57e9u, 5u, 0xbeda5ca1ull, 0x0ull);
    c->r[0] = rd32(0xbeda5cu);  /* 005f57e9 MOV EAX,dword ptr [0xbeda5c] */
    s3_instruction(c, 0x005f57eeu, 5u, 0xfffffec8e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_005f56bb;  /* 005f57ee JMP 0x5f56bb */
L_005f57f3: ;
    s3_instruction(c, 0x005f57f3u, 6u, 0x1709e89ull, 0x0ull);
    wr32((c->r[6] + 0x170u), (uint32_t)(c->r[3]));  /* 005f57f3 MOV dword ptr [ESI + 0x170],EBX */
    s3_instruction(c, 0x005f57f9u, 6u, 0x1f08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1f0u));  /* 005f57f9 MOV ECX,dword ptr [ESI + 0x1f0] */
    s3_instruction(c, 0x005f57ffu, 2u, 0xcb3bull, 0x0ull);
    {   /* 005f57ff CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f5801u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005f5809; }  /* 005f5801 JE 0x5f5809 */
    s3_instruction(c, 0x005f5803u, 1u, 0x53ull, 0x0ull);
    {   /* 005f5803 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f5804u, 5u, 0xfff2a345e8ull, 0x0ull);
    {   /* 005f5804 CALL 0x51fb4e */
        c->r[4] -= 4; wr32(c->r[4], 0x5f5809u);
        CALL_FN(0051fb4e);
    }
    s3_verify_return(c, 0x005f5809u);
L_005f5809: ;
    s3_instruction(c, 0x005f5809u, 6u, 0x2149e89ull, 0x0ull);
    wr32((c->r[6] + 0x214u), (uint32_t)(c->r[3]));  /* 005f5809 MOV dword ptr [ESI + 0x214],EBX */
    s3_instruction(c, 0x005f580fu, 5u, 0xbe7b38a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7b38u);  /* 005f580f MOV EAX,dword ptr [0xbe7b38] */
    s3_instruction(c, 0x005f5814u, 4u, 0x2247883ull, 0x0ull);
    {   /* 005f5814 CMP dword ptr [EAX + 0x24],0x2 */
        uint32_t ad_ = (c->r[0] + 0x24u);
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
    s3_instruction(c, 0x005f5818u, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005f5826; }  /* 005f5818 JNE 0x5f5826 */
    s3_instruction(c, 0x005f581au, 5u, 0x8163e8ull, 0x0ull);
    {   /* 005f581a CALL 0x5fd982 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f581fu);
        recomp_call(c, 0x5fd982u);
    }
    s3_verify_return(c, 0x005f581fu);
    s3_instruction(c, 0x005f581fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005f581f MOV ECX,EAX */
    s3_instruction(c, 0x005f5821u, 5u, 0xc9de9e8ull, 0x0ull);
    {   /* 005f5821 CALL 0x6bf60f */
        c->r[4] -= 4; wr32(c->r[4], 0x5f5826u);
        recomp_call(c, 0x6bf60fu);
    }
    s3_verify_return(c, 0x005f5826u);
L_005f5826: ;
    s3_instruction(c, 0x005f5826u, 3u, 0xf075ffull, 0x0ull);
    {   /* 005f5826 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f5829u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005f5829 MOV ECX,ESI */
    s3_instruction(c, 0x005f582bu, 5u, 0x68b4e8ull, 0x0ull);
    {   /* 005f582b CALL 0x5fc0e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f5830u);
        CALL_FN(005fc0e4);
    }
    s3_verify_return(c, 0x005f5830u);
    s3_instruction(c, 0x005f5830u, 6u, 0x168b6ffull, 0x0ull);
    {   /* 005f5830 PUSH dword ptr [ESI + 0x168] */
        uint32_t v_ = rd32((c->r[6] + 0x168u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f5836u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005f5836 MOV ECX,ESI */
    s3_instruction(c, 0x005f5838u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 005f5838 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x005f583bu, 5u, 0x68a4e8ull, 0x0ull);
    {   /* 005f583b CALL 0x5fc0e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f5840u);
        CALL_FN(005fc0e4);
    }
    s3_verify_return(c, 0x005f5840u);
    s3_instruction(c, 0x005f5840u, 4u, 0x5f07d83ull, 0x0ull);
    {   /* 005f5840 CMP dword ptr [EBP + -0x10],0x5 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f5844u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 005f5844 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x005f5847u, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005f5855; }  /* 005f5847 JNE 0x5f5855 */
    s3_instruction(c, 0x005f5849u, 2u, 0x16aull, 0x0ull);
    {   /* 005f5849 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f584bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005f584b MOV ECX,ESI */
    s3_instruction(c, 0x005f584du, 5u, 0x6892e8ull, 0x0ull);
    {   /* 005f584d CALL 0x5fc0e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f5852u);
        CALL_FN(005fc0e4);
    }
    s3_verify_return(c, 0x005f5852u);
    s3_instruction(c, 0x005f5852u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 005f5852 MOV dword ptr [EBP + 0x8],EAX */
L_005f5855: ;
    s3_instruction(c, 0x005f5855u, 7u, 0x500000168be83ull, 0x0ull);
    {   /* 005f5855 CMP dword ptr [ESI + 0x168],0x5 */
        uint32_t ad_ = (c->r[6] + 0x168u);
        uint32_t a_ = rd32(ad_), b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f585cu, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005f586a; }  /* 005f585c JNE 0x5f586a */
    s3_instruction(c, 0x005f585eu, 2u, 0x16aull, 0x0ull);
    {   /* 005f585e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f5860u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005f5860 MOV ECX,ESI */
    s3_instruction(c, 0x005f5862u, 5u, 0x687de8ull, 0x0ull);
    {   /* 005f5862 CALL 0x5fc0e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f5867u);
        CALL_FN(005fc0e4);
    }
    s3_verify_return(c, 0x005f5867u);
    s3_instruction(c, 0x005f5867u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 005f5867 MOV dword ptr [EBP + -0x14],EAX */
L_005f586a: ;
    s3_instruction(c, 0x005f586au, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 005f586a MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005f586du, 6u, 0xaf6b3805ddull, 0x0ull);
    fpush(c, rdf64(0xaf6b38u));  /* 005f586d FLD double ptr [0xaf6b38] */
    s3_instruction(c, 0x005f5873u, 3u, 0x8452bull, 0x0ull);
    {   /* 005f5873 SUB EAX,dword ptr [EBP + 0x8] */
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
    s3_instruction(c, 0x005f5876u, 6u, 0xffffff7095ddull, 0x0ull);
    wrf64((c->r[5] + 0xffffff70u), ST(c, 0));  /* 005f5876 FST double ptr [EBP + -0x90] */
    s3_instruction(c, 0x005f587cu, 3u, 0x845dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x8u)));  /* 005f587c FILD dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005f587fu, 6u, 0xffffff689d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff68u), (uint32_t)(c->r[3]));  /* 005f587f MOV dword ptr [EBP + -0x98],EBX */
    s3_instruction(c, 0x005f5885u, 6u, 0x1b58c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x1b58u);  /* 005f5885 IMUL EAX,EAX,0x1b58 */
    s3_instruction(c, 0x005f588bu, 6u, 0xffffff789dddull, 0x0ull);
    {   /* 005f588b FSTP double ptr [EBP + -0x88] */
        wrf64((c->r[5] + 0xffffff78u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x005f5891u, 2u, 0xeed9ull, 0x0ull);
    fpush(c, 0.0);  /* 005f5891 FLDZ */
    s3_instruction(c, 0x005f5893u, 3u, 0x805dddull, 0x0ull);
    {   /* 005f5893 FSTP double ptr [EBP + -0x80] */
        wrf64((c->r[5] + 0xffffff80u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x005f5896u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 005f5896 CDQ */
    s3_instruction(c, 0x005f5897u, 3u, 0xe87df7ull, 0x0ull);
    idiv32(c, (uint32_t)(rd32((c->r[5] + 0xffffffe8u))), 0x5f5897u);  /* 005f5897 IDIV dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005f589au, 3u, 0x985d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff98u), (uint32_t)(c->r[3]));  /* 005f589a MOV dword ptr [EBP + -0x68],EBX */
    s3_instruction(c, 0x005f589du, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 005f589d CDQ */
    s3_instruction(c, 0x005f589eu, 2u, 0xc22bull, 0x0ull);
    {   /* 005f589e SUB EAX,EDX */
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
    s3_instruction(c, 0x005f58a0u, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 005f58a0 SAR EAX,0x1 */
    s3_instruction(c, 0x005f58a2u, 6u, 0xbf14ec1d39ull, 0x0ull);
    {   /* 005f58a2 CMP dword ptr [0xbf14ec],EBX */
        uint32_t ad_ = 0xbf14ecu;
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
    s3_instruction(c, 0x005f58a8u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 005f58a8 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x005f58abu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 005f58ab MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005f58aeu, 3u, 0xe845dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffe8u)));  /* 005f58ae FILD dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005f58b1u, 3u, 0x904589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff90u), (uint32_t)(c->r[0]));  /* 005f58b1 MOV dword ptr [EBP + -0x70],EAX */
    s3_instruction(c, 0x005f58b4u, 6u, 0x16c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x16cu));  /* 005f58b4 MOV EAX,dword ptr [ESI + 0x16c] */
    s3_instruction(c, 0x005f58bau, 3u, 0xc04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[0]));  /* 005f58ba MOV dword ptr [EBP + -0x40],EAX */
    s3_instruction(c, 0x005f58bdu, 3u, 0x885dddull, 0x0ull);
    {   /* 005f58bd FSTP double ptr [EBP + -0x78] */
        wrf64((c->r[5] + 0xffffff88u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x005f58c0u, 3u, 0xa05dddull, 0x0ull);
    {   /* 005f58c0 FSTP double ptr [EBP + -0x60] */
        wrf64((c->r[5] + 0xffffffa0u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x005f58c3u, 3u, 0xec45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffecu)));  /* 005f58c3 FILD dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005f58c6u, 3u, 0xa85dddull, 0x0ull);
    {   /* 005f58c6 FSTP double ptr [EBP + -0x58] */
        wrf64((c->r[5] + 0xffffffa8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x005f58c9u, 2u, 0xeed9ull, 0x0ull);
    fpush(c, 0.0);  /* 005f58c9 FLDZ */
    s3_instruction(c, 0x005f58cbu, 3u, 0xb05dddull, 0x0ull);
    {   /* 005f58cb FSTP double ptr [EBP + -0x50] */
        wrf64((c->r[5] + 0xffffffb0u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x005f58ceu, 2u, 0xeed9ull, 0x0ull);
    fpush(c, 0.0);  /* 005f58ce FLDZ */
    s3_instruction(c, 0x005f58d0u, 3u, 0xb85dddull, 0x0ull);
    {   /* 005f58d0 FSTP double ptr [EBP + -0x48] */
        wrf64((c->r[5] + 0xffffffb8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x005f58d3u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005f58df; }  /* 005f58d3 JNE 0x5f58df */
    s3_instruction(c, 0x005f58d5u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005f58d5 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f58dau, 5u, 0x46a505e8ull, 0x0ull);
    {   /* 005f58da CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f58dfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005f58dfu);
L_005f58df: ;
    s3_instruction(c, 0x005f58dfu, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 005f58df MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x005f58e5u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 005f58e5 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005f58e8u, 1u, 0x50ull, 0x0ull);
    {   /* 005f58e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f58e9u, 5u, 0xffe41bdde8ull, 0x0ull);
    {   /* 005f58e9 CALL 0x4374cb */
        c->r[4] -= 4; wr32(c->r[4], 0x5f58eeu);
        recomp_call(c, 0x4374cbu);
    }
    s3_verify_return(c, 0x005f58eeu);
    s3_instruction(c, 0x005f58eeu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 005f58ee MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x005f58f0u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 005f58f0 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x005f58f6u, 1u, 0x51ull, 0x0ull);
    {   /* 005f58f6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f58f7u, 2u, 0x26aull, 0x0ull);
    {   /* 005f58f7 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f58f9u, 1u, 0x50ull, 0x0ull);
    {   /* 005f58f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f58fau, 7u, 0x7fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x7u));  /* 005f58fa MOV dword ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x005f5901u, 5u, 0xffe48ec1e8ull, 0x0ull);
    {   /* 005f5901 CALL 0x43e7c7 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f5906u);
        recomp_call(c, 0x43e7c7u);
    }
    s3_verify_return(c, 0x005f5906u);
    s3_instruction(c, 0x005f5906u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005f5906 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005f5909u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005f5909 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f590du, 3u, 0xcc483ull, 0x0ull);
    {   /* 005f590d ADD ESP,0xc */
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
    s3_instruction(c, 0x005f5910u, 2u, 0xc33bull, 0x0ull);
    {   /* 005f5910 CMP EAX,EBX */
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
    s3_instruction(c, 0x005f5912u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005f591a; }  /* 005f5912 JE 0x5f591a */
    s3_instruction(c, 0x005f5914u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005f5914 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005f5916u, 1u, 0x50ull, 0x0ull);
    {   /* 005f5916 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f5917u, 3u, 0x851ffull, 0x0ull);
    {   /* 005f5917 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5f591au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005f591au);
L_005f591a: ;
    s3_instruction(c, 0x005f591au, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 005f591a LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005f591du, 5u, 0x4d468ull, 0x0ull);
    {   /* 005f591d PUSH 0x4d4 */
        uint32_t v_ = 0x4d4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f5922u, 1u, 0x50ull, 0x0ull);
    {   /* 005f5922 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f5923u, 5u, 0x1a8edde8ull, 0x0ull);
    {   /* 005f5923 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f5928u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005f5928u);
    s3_instruction(c, 0x005f5928u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005f5928 MOV ECX,EAX */
    s3_instruction(c, 0x005f592au, 5u, 0xffe10947e8ull, 0x0ull);
    {   /* 005f592a CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f592fu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x005f592fu);
    s3_instruction(c, 0x005f592fu, 2u, 0x30ffull, 0x0ull);
    {   /* 005f592f PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f5931u, 7u, 0x8fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x8u));  /* 005f5931 MOV dword ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x005f5938u, 5u, 0x393c4be8ull, 0x0ull);
    {   /* 005f5938 CALL 0x989588 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f593du);
        recomp_call(c, 0x989588u);
    }
    s3_verify_return(c, 0x005f593du);
    s3_instruction(c, 0x005f593du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005f593d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f5941u, 1u, 0x59ull, 0x0ull);
    {   /* 005f5941 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005f5942u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 005f5942 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005f5945u, 5u, 0xffe0cd14e8ull, 0x0ull);
    {   /* 005f5945 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x5f594au);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x005f594au);
L_005f594a: ;
    s3_instruction(c, 0x005f594au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005f594a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005f594du, 1u, 0x5full, 0x0ull);
    {   /* 005f594d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005f594eu, 1u, 0x5eull, 0x0ull);
    {   /* 005f594e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005f594fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005f594f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005f5956u, 1u, 0x5bull, 0x0ull);
    {   /* 005f5956 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005f5957u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005f5957 LEAVE */
    s3_instruction(c, 0x005f5958u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005f5958 RET 0x4 */
}
void fn_005f53c0(X86 *RECOMP_CTX c) { body_005f53c0(c, 0u); }
void fn_005f5686(X86 *RECOMP_CTX c) { body_005f53c0(c, 0x5f5686u); }
void fn_005f57c1(X86 *RECOMP_CTX c) { body_005f53c0(c, 0x5f57c1u); }
void fn_005f5667(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005f5667u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005f5667 MOV ECX,EAX */
    s3_instruction(c, 0x005f5669u, 3u, 0xdc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[1]));  /* 005f5669 MOV dword ptr [EBP + -0x24],ECX */
    s3_instruction(c, 0x005f566cu, 2u, 0xcb3bull, 0x0ull);
    {   /* 005f566c CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f566eu, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 005f566e MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005f5675u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005f567d; }  /* 005f5675 JE 0x5f567d */
    s3_instruction(c, 0x005f5677u, 1u, 0x56ull, 0x0ull);
    {   /* 005f5677 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f5678u, 5u, 0x1ff19e8ull, 0x0ull);
    {   /* 005f5678 CALL 0x615596 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f567du);
        CALL_FN(00615596);
    }
    s3_verify_return(c, 0x005f567du);
L_005f567d: ;
    s3_instruction(c, 0x005f567du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005f567d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f5681u, 5u, 0xbeda6ca1ull, 0x0ull);
    c->r[0] = rd32(0xbeda6cu);  /* 005f5681 MOV EAX,dword ptr [0xbeda6c] */
    TAIL_FN(005f5686); return;
}
void fn_005f5780(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005f5780u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005f5780 MOV ECX,EAX */
    s3_instruction(c, 0x005f5782u, 3u, 0xdc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[1]));  /* 005f5782 MOV dword ptr [EBP + -0x24],ECX */
    s3_instruction(c, 0x005f5785u, 2u, 0xcb3bull, 0x0ull);
    {   /* 005f5785 CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f5787u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 005f5787 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x005f578au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005f5792; }  /* 005f578a JE 0x5f5792 */
    s3_instruction(c, 0x005f578cu, 1u, 0x56ull, 0x0ull);
    {   /* 005f578c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f578du, 5u, 0x2ef3ce8ull, 0x0ull);
    {   /* 005f578d CALL 0x6246ce */
        c->r[4] -= 4; wr32(c->r[4], 0x5f5792u);
        CALL_FN(006246ce);
    }
    s3_verify_return(c, 0x005f5792u);
L_005f5792: ;
    s3_instruction(c, 0x005f5792u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005f5792 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f5796u, 1u, 0x57ull, 0x0ull);
    {   /* 005f5796 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f5797u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 005f5797 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x005f579au, 5u, 0xf722fe8ull, 0x0ull);
    {   /* 005f579a CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x5f579fu);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x005f579fu);
    s3_instruction(c, 0x005f579fu, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 005f579f MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x005f57a5u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 005f57a5 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x005f57a8u, 1u, 0x50ull, 0x0ull);
    {   /* 005f57a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f57a9u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 005f57a9 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005f57b0u, 5u, 0xffea0bc6e8ull, 0x0ull);
    {   /* 005f57b0 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x5f57b5u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x005f57b5u);
    s3_instruction(c, 0x005f57b5u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005f57b5 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f57b9u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 005f57b9 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x005f57bcu, 5u, 0xffe33530e8ull, 0x0ull);
    {   /* 005f57bc CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f57c1u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x005f57c1u);
    TAIL_FN(005f57c1); return;
}
void fn_005f595b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005f595bu, 6u, 0x214818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x214u));  /* 005f595b MOV EAX,dword ptr [ECX + 0x214] */
    s3_instruction(c, 0x005f5961u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005f5961 RET */
}
void fn_005f6425(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005f6425u, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 005f6425 MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x005f642au, 6u, 0x2054908bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x2054u));  /* 005f642a MOV EDX,dword ptr [EAX + 0x2054] */
    s3_instruction(c, 0x005f6430u, 1u, 0x56ull, 0x0ull);
    {   /* 005f6430 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f6431u, 6u, 0x18cb18bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + 0x18cu));  /* 005f6431 MOV ESI,dword ptr [ECX + 0x18c] */
    s3_instruction(c, 0x005f6437u, 3u, 0x5e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x5u);  /* 005f6437 SHL EDX,0x5 */
    s3_instruction(c, 0x005f643au, 2u, 0xc033ull, 0x0ull);
    {   /* 005f643a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f643cu, 4u, 0x18324439ull, 0x0ull);
    {   /* 005f643c CMP dword ptr [EDX + ESI*0x1 + 0x18],EAX */
        uint32_t ad_ = (c->r[2] + c->r[6] + 0x18u);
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
    s3_instruction(c, 0x005f6440u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005f644c; }  /* 005f6440 JE 0x5f644c */
    s3_instruction(c, 0x005f6442u, 1u, 0x50ull, 0x0ull);
    {   /* 005f6442 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f6443u, 2u, 0x246aull, 0x0ull);
    {   /* 005f6443 PUSH 0x24 */
        uint32_t v_ = 0x24u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f6445u, 5u, 0x18bdae8ull, 0x0ull);
    {   /* 005f6445 CALL 0x60f024 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f644au);
        CALL_FN(0060f024);
    }
    s3_verify_return(c, 0x005f644au);
    s3_instruction(c, 0x005f644au, 2u, 0x29ebull, 0x0ull);
    goto L_005f6475;  /* 005f644a JMP 0x5f6475 */
L_005f644c: ;
    s3_instruction(c, 0x005f644cu, 6u, 0x17c918bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x17cu));  /* 005f644c MOV EDX,dword ptr [ECX + 0x17c] */
    s3_instruction(c, 0x005f6452u, 6u, 0x194b18bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + 0x194u));  /* 005f6452 MOV ESI,dword ptr [ECX + 0x194] */
    s3_instruction(c, 0x005f6458u, 6u, 0x2acd269ull, 0x0ull);
    c->r[2] = imul2_32_f(c, c->r[2], 0x2acu);  /* 005f6458 IMUL EDX,EDX,0x2ac */
    s3_instruction(c, 0x005f645eu, 7u, 0xfffffd54328439ull, 0x0ull);
    {   /* 005f645e CMP dword ptr [EDX + ESI*0x1 + -0x2ac],EAX */
        uint32_t ad_ = (c->r[2] + c->r[6] + 0xfffffd54u);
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
    s3_instruction(c, 0x005f6465u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_005f6479; }  /* 005f6465 JE 0x5f6479 */
    s3_instruction(c, 0x005f6467u, 6u, 0x1f4c181ull, 0x0ull);
    {   /* 005f6467 ADD ECX,0x1f4 */
        uint32_t a_ = c->r[1], b_ = 0x1f4u;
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
    s3_instruction(c, 0x005f646du, 1u, 0x51ull, 0x0ull);
    {   /* 005f646d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f646eu, 2u, 0x96aull, 0x0ull);
    {   /* 005f646e PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f6470u, 5u, 0x18ca4e8ull, 0x0ull);
    {   /* 005f6470 CALL 0x60f119 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f6475u);
        recomp_call(c, 0x60f119u);
    }
    s3_verify_return(c, 0x005f6475u);
L_005f6475: ;
    s3_instruction(c, 0x005f6475u, 1u, 0x59ull, 0x0ull);
    {   /* 005f6475 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005f6476u, 1u, 0x59ull, 0x0ull);
    {   /* 005f6476 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005f6477u, 1u, 0x5eull, 0x0ull);
    {   /* 005f6477 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005f6478u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005f6478 RET */
L_005f6479: ;
    s3_instruction(c, 0x005f6479u, 2u, 0xff6aull, 0x0ull);
    {   /* 005f6479 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f647bu, 5u, 0xffffef40e8ull, 0x0ull);
    {   /* 005f647b CALL 0x5f53c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f6480u);
        CALL_FN(005f53c0);
    }
    s3_verify_return(c, 0x005f6480u);
    s3_instruction(c, 0x005f6480u, 1u, 0x5eull, 0x0ull);
    {   /* 005f6480 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005f6481u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005f6481 RET */
}
void fn_005f6482(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005f6482u, 5u, 0xa9785cb8ull, 0x0ull);
    c->r[0] = 0xa9785cu;  /* 005f6482 MOV EAX,0xa9785c */
    s3_instruction(c, 0x005f6487u, 5u, 0x46a70ce8ull, 0x0ull);
    {   /* 005f6487 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f648cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005f648cu);
    s3_instruction(c, 0x005f648cu, 3u, 0x30ec83ull, 0x0ull);
    {   /* 005f648c SUB ESP,0x30 */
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
    s3_instruction(c, 0x005f648fu, 1u, 0x53ull, 0x0ull);
    {   /* 005f648f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f6490u, 1u, 0x56ull, 0x0ull);
    {   /* 005f6490 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f6491u, 1u, 0x57ull, 0x0ull);
    {   /* 005f6491 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f6492u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 005f6492 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005f6495u, 2u, 0xf633ull, 0x0ull);
    {   /* 005f6495 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f6497u, 2u, 0xfe3bull, 0x0ull);
    {   /* 005f6497 CMP EDI,ESI */
        uint32_t a_ = c->r[7], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f6499u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 005f6499 MOV EBX,ECX */
    s3_instruction(c, 0x005f649bu, 2u, 0x1d7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005f64ba; }  /* 005f649b JGE 0x5f64ba */
    s3_instruction(c, 0x005f649du, 1u, 0x56ull, 0x0ull);
    {   /* 005f649d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f649eu, 6u, 0x1d08b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x1d0u);  /* 005f649e LEA ECX,dword ptr [EBX + 0x1d0] */
    s3_instruction(c, 0x005f64a4u, 5u, 0xffe32269e8ull, 0x0ull);
    {   /* 005f64a4 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f64a9u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x005f64a9u);
    s3_instruction(c, 0x005f64a9u, 1u, 0x56ull, 0x0ull);
    {   /* 005f64a9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f64aau, 6u, 0x1cc8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x1ccu);  /* 005f64aa LEA ECX,dword ptr [EBX + 0x1cc] */
    s3_instruction(c, 0x005f64b0u, 5u, 0xffe3225de8ull, 0x0ull);
    {   /* 005f64b0 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f64b5u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x005f64b5u);
    s3_instruction(c, 0x005f64b5u, 5u, 0x44de9ull, 0x0ull);
    goto L_005f6907;  /* 005f64b5 JMP 0x5f6907 */
L_005f64ba: ;
    s3_instruction(c, 0x005f64bau, 7u, 0x500000168bb83ull, 0x0ull);
    {   /* 005f64ba CMP dword ptr [EBX + 0x168],0x5 */
        uint32_t ad_ = (c->r[3] + 0x168u);
        uint32_t a_ = rd32(ad_), b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f64c1u, 6u, 0x26c840full, 0x0ull);
    if (c->eflags_zf) { goto L_005f6733; }  /* 005f64c1 JE 0x5f6733 */
    s3_instruction(c, 0x005f64c7u, 1u, 0x56ull, 0x0ull);
    {   /* 005f64c7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f64c8u, 5u, 0xff68ull, 0x0ull);
    {   /* 005f64c8 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f64cdu, 5u, 0xc00614a468ull, 0x0ull);
    {   /* 005f64cd PUSH 0xc00614a4 */
        uint32_t v_ = 0xc00614a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f64d2u, 1u, 0x51ull, 0x0ull);
    {   /* 005f64d2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f64d3u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005f64d3 MOV ECX,ESP */
    s3_instruction(c, 0x005f64d5u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 005f64d5 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x005f64d8u, 1u, 0x56ull, 0x0ull);
    {   /* 005f64d8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f64d9u, 5u, 0xffe3c732e8ull, 0x0ull);
    {   /* 005f64d9 CALL 0x432c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f64deu);
        recomp_call(c, 0x432c10u);
    }
    s3_verify_return(c, 0x005f64deu);
    s3_instruction(c, 0x005f64deu, 5u, 0xfffffed468ull, 0x0ull);
    {   /* 005f64de PUSH 0xfffffed4 */
        uint32_t v_ = 0xfffffed4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f64e3u, 2u, 0x36aull, 0x0ull);
    {   /* 005f64e3 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f64e5u, 1u, 0x59ull, 0x0ull);
    {   /* 005f64e5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005f64e6u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 005f64e6 MOV EAX,EDI */
    s3_instruction(c, 0x005f64e8u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 005f64e8 CDQ */
    s3_instruction(c, 0x005f64e9u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x5f64e9u);  /* 005f64e9 IDIV ECX */
    s3_instruction(c, 0x005f64ebu, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 005f64eb MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x005f64eeu, 3u, 0x7dd26bull, 0x0ull);
    c->r[2] = imul2_32_f(c, c->r[2], 0x7du);  /* 005f64ee IMUL EDX,EDX,0x7d */
    s3_instruction(c, 0x005f64f1u, 6u, 0xffffff74828dull, 0x0ull);
    c->r[0] = (c->r[2] + 0xffffff74u);  /* 005f64f1 LEA EAX,dword ptr [EDX + -0x8c] */
    s3_instruction(c, 0x005f64f7u, 1u, 0x50ull, 0x0ull);
    {   /* 005f64f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f64f8u, 1u, 0x51ull, 0x0ull);
    {   /* 005f64f8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f64f9u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 005f64f9 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x005f64fcu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005f64fc MOV EAX,ESP */
    s3_instruction(c, 0x005f64feu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 005f64fe MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x005f6501u, 1u, 0x50ull, 0x0ull);
    {   /* 005f6501 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f6502u, 5u, 0x7266e8ull, 0x0ull);
    {   /* 005f6502 CALL 0x5fd76d */
        c->r[4] -= 4; wr32(c->r[4], 0x5f6507u);
        recomp_call(c, 0x5fd76du);
    }
    s3_verify_return(c, 0x005f6507u);
    s3_instruction(c, 0x005f6507u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005f6507 MOV ECX,EAX */
    s3_instruction(c, 0x005f6509u, 5u, 0xffe4eaa8e8ull, 0x0ull);
    {   /* 005f6509 CALL 0x444fb6 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f650eu);
        recomp_call(c, 0x444fb6u);
    }
    s3_verify_return(c, 0x005f650eu);
    s3_instruction(c, 0x005f650eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005f650e MOV ECX,EAX */
    s3_instruction(c, 0x005f6510u, 5u, 0xffe40fb6e8ull, 0x0ull);
    {   /* 005f6510 CALL 0x4374cb */
        c->r[4] -= 4; wr32(c->r[4], 0x5f6515u);
        recomp_call(c, 0x4374cbu);
    }
    s3_verify_return(c, 0x005f6515u);
    s3_instruction(c, 0x005f6515u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 005f6515 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005f6518u, 5u, 0x52168ull, 0x0ull);
    {   /* 005f6518 PUSH 0x521 */
        uint32_t v_ = 0x521u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f651du, 1u, 0x50ull, 0x0ull);
    {   /* 005f651d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f651eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005f651e MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005f6522u, 5u, 0x1a82dee8ull, 0x0ull);
    {   /* 005f6522 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f6527u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005f6527u);
    s3_instruction(c, 0x005f6527u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005f6527 MOV ECX,EAX */
    s3_instruction(c, 0x005f6529u, 5u, 0xffe0fd48e8ull, 0x0ull);
    {   /* 005f6529 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f652eu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x005f652eu);
    s3_instruction(c, 0x005f652eu, 1u, 0x56ull, 0x0ull);
    {   /* 005f652e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f652fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005f652f MOV ECX,EAX */
    s3_instruction(c, 0x005f6531u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 005f6531 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x005f6535u, 5u, 0xffe1e152e8ull, 0x0ull);
    {   /* 005f6535 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x5f653au);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x005f653au);
    s3_instruction(c, 0x005f653au, 1u, 0x50ull, 0x0ull);
    {   /* 005f653a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f653bu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 005f653b LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005f653eu, 1u, 0x50ull, 0x0ull);
    {   /* 005f653e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f653fu, 5u, 0xffe4832be8ull, 0x0ull);
    {   /* 005f653f CALL 0x43e86f */
        c->r[4] -= 4; wr32(c->r[4], 0x5f6544u);
        recomp_call(c, 0x43e86fu);
    }
    s3_verify_return(c, 0x005f6544u);
    s3_instruction(c, 0x005f6544u, 3u, 0x28c483ull, 0x0ull);
    {   /* 005f6544 ADD ESP,0x28 */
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
    s3_instruction(c, 0x005f6547u, 2u, 0x30ffull, 0x0ull);
    {   /* 005f6547 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f6549u, 6u, 0x1d0b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x1d0u);  /* 005f6549 LEA ESI,dword ptr [EBX + 0x1d0] */
    s3_instruction(c, 0x005f654fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005f654f MOV ECX,ESI */
    s3_instruction(c, 0x005f6551u, 5u, 0xffe321bce8ull, 0x0ull);
    {   /* 005f6551 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f6556u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x005f6556u);
    s3_instruction(c, 0x005f6556u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 005f6556 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005f6559u, 5u, 0xffe1f167e8ull, 0x0ull);
    {   /* 005f6559 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f655eu);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x005f655eu);
    s3_instruction(c, 0x005f655eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 005f655e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005f6561u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005f6561 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f6565u, 2u, 0xc085ull, 0x0ull);
    {   /* 005f6565 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f6567u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005f6573; }  /* 005f6567 JE 0x5f6573 */
    s3_instruction(c, 0x005f6569u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 005f6569 ADD EAX,-0xc */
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
    s3_instruction(c, 0x005f656cu, 1u, 0x50ull, 0x0ull);
    {   /* 005f656c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f656du, 5u, 0xffe0ce35e8ull, 0x0ull);
    {   /* 005f656d CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f6572u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x005f6572u);
    s3_instruction(c, 0x005f6572u, 1u, 0x59ull, 0x0ull);
    {   /* 005f6572 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_005f6573: ;
    s3_instruction(c, 0x005f6573u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 005f6573 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x005f6578u, 1u, 0x57ull, 0x0ull);
    {   /* 005f6578 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f6579u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 005f6579 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005f657cu, 5u, 0xffe0ca04e8ull, 0x0ull);
    {   /* 005f657c CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f6581u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005f6581u);
    s3_instruction(c, 0x005f6581u, 1u, 0x57ull, 0x0ull);
    {   /* 005f6581 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f6582u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 005f6582 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x005f6585u, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 005f6585 MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x005f658cu, 5u, 0xffe0c9f4e8ull, 0x0ull);
    {   /* 005f658c CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f6591u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005f6591u);
    s3_instruction(c, 0x005f6591u, 3u, 0x3e83ull, 0x0ull);
    {   /* 005f6591 CMP dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x005f6594u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 005f6594 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x005f6598u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005f65a4; }  /* 005f6598 JNE 0x5f65a4 */
    s3_instruction(c, 0x005f659au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005f659a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f659fu, 5u, 0x469840e8ull, 0x0ull);
    {   /* 005f659f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f65a4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005f65a4u);
L_005f65a4: ;
    s3_instruction(c, 0x005f65a4u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 005f65a4 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x005f65a6u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 005f65a6 SUB ESP,0x10 */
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
    s3_instruction(c, 0x005f65a9u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 005f65a9 MOV EDI,ESP */
    s3_instruction(c, 0x005f65abu, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 005f65ab LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005f65aeu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005f65ae MOVSD */
    s3_instruction(c, 0x005f65afu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005f65af MOVSD */
    s3_instruction(c, 0x005f65b0u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005f65b0 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005f65b2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005f65b2 MOVSD */
    s3_instruction(c, 0x005f65b3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005f65b3 MOVSD */
    s3_instruction(c, 0x005f65b4u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 005f65b4 SUB ESP,0x10 */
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
    s3_instruction(c, 0x005f65b7u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 005f65b7 MOV EDI,ESP */
    s3_instruction(c, 0x005f65b9u, 3u, 0xc4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc4u);  /* 005f65b9 LEA ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x005f65bcu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005f65bc MOVSD */
    s3_instruction(c, 0x005f65bdu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005f65bd MOVSD */
    s3_instruction(c, 0x005f65beu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005f65be MOVSD */
    s3_instruction(c, 0x005f65bfu, 2u, 0x206aull, 0x0ull);
    {   /* 005f65bf PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f65c1u, 1u, 0x50ull, 0x0ull);
    {   /* 005f65c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f65c2u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 005f65c2 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x005f65c5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005f65c5 MOVSD */
    s3_instruction(c, 0x005f65c6u, 6u, 0x11091ffull, 0x0ull);
    {   /* 005f65c6 CALL dword ptr [ECX + 0x110] */
        uint32_t t_ = rd32((c->r[1] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x5f65ccu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005f65ccu);
    s3_instruction(c, 0x005f65ccu, 2u, 0xff33ull, 0x0ull);
    {   /* 005f65cc XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f65ceu, 2u, 0xc73bull, 0x0ull);
    {   /* 005f65ce CMP EAX,EDI */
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
    s3_instruction(c, 0x005f65d0u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005f65e0; }  /* 005f65d0 JGE 0x5f65e0 */
    s3_instruction(c, 0x005f65d2u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 005f65d2 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f65d7u, 3u, 0x875ffull, 0x0ull);
    {   /* 005f65d7 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f65dau, 1u, 0x50ull, 0x0ull);
    {   /* 005f65da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f65dbu, 5u, 0x469812e8ull, 0x0ull);
    {   /* 005f65db CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f65e0u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x005f65e0u);
L_005f65e0: ;
    s3_instruction(c, 0x005f65e0u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 005f65e0 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x005f65e3u, 1u, 0x50ull, 0x0ull);
    {   /* 005f65e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f65e4u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 005f65e4 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x005f65e8u, 5u, 0xffe0c330e8ull, 0x0ull);
    {   /* 005f65e8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5f65edu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005f65edu);
    s3_instruction(c, 0x005f65edu, 2u, 0xc73bull, 0x0ull);
    {   /* 005f65ed CMP EAX,EDI */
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
    s3_instruction(c, 0x005f65efu, 1u, 0x59ull, 0x0ull);
    {   /* 005f65ef POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005f65f0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005f65f8; }  /* 005f65f0 JGE 0x5f65f8 */
    s3_instruction(c, 0x005f65f2u, 1u, 0x50ull, 0x0ull);
    {   /* 005f65f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f65f3u, 5u, 0x4697ece8ull, 0x0ull);
    {   /* 005f65f3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f65f8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005f65f8u);
L_005f65f8: ;
    s3_instruction(c, 0x005f65f8u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005f65f8 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f65fcu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 005f65fc LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005f65ffu, 1u, 0x50ull, 0x0ull);
    {   /* 005f65ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f6600u, 5u, 0xffe0c318e8ull, 0x0ull);
    {   /* 005f6600 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5f6605u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005f6605u);
    s3_instruction(c, 0x005f6605u, 2u, 0xc73bull, 0x0ull);
    {   /* 005f6605 CMP EAX,EDI */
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
    s3_instruction(c, 0x005f6607u, 1u, 0x59ull, 0x0ull);
    {   /* 005f6607 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005f6608u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005f6610; }  /* 005f6608 JGE 0x5f6610 */
    s3_instruction(c, 0x005f660au, 1u, 0x50ull, 0x0ull);
    {   /* 005f660a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f660bu, 5u, 0x4697d4e8ull, 0x0ull);
    {   /* 005f660b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f6610u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005f6610u);
L_005f6610: ;
    s3_instruction(c, 0x005f6610u, 1u, 0x57ull, 0x0ull);
    {   /* 005f6610 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f6611u, 5u, 0xff68ull, 0x0ull);
    {   /* 005f6611 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f6616u, 5u, 0xc00614a468ull, 0x0ull);
    {   /* 005f6616 PUSH 0xc00614a4 */
        uint32_t v_ = 0xc00614a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f661bu, 1u, 0x51ull, 0x0ull);
    {   /* 005f661b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f661cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005f661c MOV ECX,ESP */
    s3_instruction(c, 0x005f661eu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 005f661e MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x005f6621u, 1u, 0x57ull, 0x0ull);
    {   /* 005f6621 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f6622u, 5u, 0xffe3c5e9e8ull, 0x0ull);
    {   /* 005f6622 CALL 0x432c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f6627u);
        recomp_call(c, 0x432c10u);
    }
    s3_verify_return(c, 0x005f6627u);
    s3_instruction(c, 0x005f6627u, 5u, 0xfffffed468ull, 0x0ull);
    {   /* 005f6627 PUSH 0xfffffed4 */
        uint32_t v_ = 0xfffffed4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f662cu, 3u, 0xec75ffull, 0x0ull);
    {   /* 005f662c PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f662fu, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 005f662f MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x005f6636u, 1u, 0x51ull, 0x0ull);
    {   /* 005f6636 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f6637u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005f6637 MOV EAX,ESP */
    s3_instruction(c, 0x005f6639u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 005f6639 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x005f663cu, 1u, 0x50ull, 0x0ull);
    {   /* 005f663c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f663du, 5u, 0x712be8ull, 0x0ull);
    {   /* 005f663d CALL 0x5fd76d */
        c->r[4] -= 4; wr32(c->r[4], 0x5f6642u);
        recomp_call(c, 0x5fd76du);
    }
    s3_verify_return(c, 0x005f6642u);
    s3_instruction(c, 0x005f6642u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005f6642 MOV ECX,EAX */
    s3_instruction(c, 0x005f6644u, 5u, 0xffe4e96de8ull, 0x0ull);
    {   /* 005f6644 CALL 0x444fb6 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f6649u);
        recomp_call(c, 0x444fb6u);
    }
    s3_verify_return(c, 0x005f6649u);
    s3_instruction(c, 0x005f6649u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005f6649 MOV ECX,EAX */
    s3_instruction(c, 0x005f664bu, 5u, 0xffe40e7be8ull, 0x0ull);
    {   /* 005f664b CALL 0x4374cb */
        c->r[4] -= 4; wr32(c->r[4], 0x5f6650u);
        recomp_call(c, 0x4374cbu);
    }
    s3_verify_return(c, 0x005f6650u);
    s3_instruction(c, 0x005f6650u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 005f6650 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005f6653u, 5u, 0x52268ull, 0x0ull);
    {   /* 005f6653 PUSH 0x522 */
        uint32_t v_ = 0x522u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f6658u, 1u, 0x50ull, 0x0ull);
    {   /* 005f6658 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f6659u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 005f6659 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x005f665du, 5u, 0x1a81a3e8ull, 0x0ull);
    {   /* 005f665d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f6662u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005f6662u);
    s3_instruction(c, 0x005f6662u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005f6662 MOV ECX,EAX */
    s3_instruction(c, 0x005f6664u, 5u, 0xffe0fc0de8ull, 0x0ull);
    {   /* 005f6664 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f6669u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x005f6669u);
    s3_instruction(c, 0x005f6669u, 1u, 0x57ull, 0x0ull);
    {   /* 005f6669 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f666au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005f666a MOV ECX,EAX */
    s3_instruction(c, 0x005f666cu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 005f666c MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x005f6670u, 5u, 0xffe1e017e8ull, 0x0ull);
    {   /* 005f6670 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x5f6675u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x005f6675u);
    s3_instruction(c, 0x005f6675u, 1u, 0x50ull, 0x0ull);
    {   /* 005f6675 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f6676u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 005f6676 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005f6679u, 1u, 0x50ull, 0x0ull);
    {   /* 005f6679 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f667au, 5u, 0xffe481f0e8ull, 0x0ull);
    {   /* 005f667a CALL 0x43e86f */
        c->r[4] -= 4; wr32(c->r[4], 0x5f667fu);
        recomp_call(c, 0x43e86fu);
    }
    s3_verify_return(c, 0x005f667fu);
    s3_instruction(c, 0x005f667fu, 3u, 0x28c483ull, 0x0ull);
    {   /* 005f667f ADD ESP,0x28 */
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
    s3_instruction(c, 0x005f6682u, 2u, 0x30ffull, 0x0ull);
    {   /* 005f6682 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f6684u, 6u, 0x1ccc381ull, 0x0ull);
    {   /* 005f6684 ADD EBX,0x1cc */
        uint32_t a_ = c->r[3], b_ = 0x1ccu;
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
    s3_instruction(c, 0x005f668au, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 005f668a MOV ECX,EBX */
    s3_instruction(c, 0x005f668cu, 5u, 0xffe32081e8ull, 0x0ull);
    {   /* 005f668c CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f6691u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x005f6691u);
    s3_instruction(c, 0x005f6691u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005f6691 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005f6694u, 2u, 0xc73bull, 0x0ull);
    {   /* 005f6694 CMP EAX,EDI */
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
    s3_instruction(c, 0x005f6696u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005f669e; }  /* 005f6696 JE 0x5f669e */
    s3_instruction(c, 0x005f6698u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005f6698 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005f669au, 1u, 0x50ull, 0x0ull);
    {   /* 005f669a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f669bu, 3u, 0x851ffull, 0x0ull);
    {   /* 005f669b CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5f669eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005f669eu);
L_005f669e: ;
    s3_instruction(c, 0x005f669eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005f669e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f66a2u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 005f66a2 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005f66a5u, 5u, 0xffe0bfb4e8ull, 0x0ull);
    {   /* 005f66a5 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x5f66aau);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x005f66aau);
    s3_instruction(c, 0x005f66aau, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 005f66aa MOV ESI,0xbf6300 */
    s3_instruction(c, 0x005f66afu, 1u, 0x56ull, 0x0ull);
    {   /* 005f66af PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f66b0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 005f66b0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005f66b3u, 5u, 0xffe0c8cde8ull, 0x0ull);
    {   /* 005f66b3 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f66b8u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005f66b8u);
    s3_instruction(c, 0x005f66b8u, 1u, 0x56ull, 0x0ull);
    {   /* 005f66b8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f66b9u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 005f66b9 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x005f66bcu, 7u, 0xafc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xau));  /* 005f66bc MOV dword ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x005f66c3u, 5u, 0xffe0c8bde8ull, 0x0ull);
    {   /* 005f66c3 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f66c8u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005f66c8u);
    s3_instruction(c, 0x005f66c8u, 2u, 0x3b39ull, 0x0ull);
    {   /* 005f66c8 CMP dword ptr [EBX],EDI */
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
    s3_instruction(c, 0x005f66cau, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 005f66ca MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x005f66ceu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005f66da; }  /* 005f66ce JNE 0x5f66da */
    s3_instruction(c, 0x005f66d0u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005f66d0 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f66d5u, 5u, 0x46970ae8ull, 0x0ull);
    {   /* 005f66d5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f66dau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005f66dau);
L_005f66da: ;
    s3_instruction(c, 0x005f66dau, 3u, 0x10ec83ull, 0x0ull);
    {   /* 005f66da SUB ESP,0x10 */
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
    s3_instruction(c, 0x005f66ddu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 005f66dd MOV EDI,ESP */
    s3_instruction(c, 0x005f66dfu, 2u, 0x1b8bull, 0x0ull);
    c->r[3] = rd32(c->r[3]);  /* 005f66df MOV EBX,dword ptr [EBX] */
    s3_instruction(c, 0x005f66e1u, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 005f66e1 LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005f66e4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005f66e4 MOVSD */
    s3_instruction(c, 0x005f66e5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005f66e5 MOVSD */
    s3_instruction(c, 0x005f66e6u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 005f66e6 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x005f66e8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005f66e8 MOVSD */
    s3_instruction(c, 0x005f66e9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005f66e9 MOVSD */
    s3_instruction(c, 0x005f66eau, 3u, 0x10ec83ull, 0x0ull);
    {   /* 005f66ea SUB ESP,0x10 */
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
    s3_instruction(c, 0x005f66edu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 005f66ed MOV EDI,ESP */
    s3_instruction(c, 0x005f66efu, 3u, 0xc4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc4u);  /* 005f66ef LEA ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x005f66f2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005f66f2 MOVSD */
    s3_instruction(c, 0x005f66f3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005f66f3 MOVSD */
    s3_instruction(c, 0x005f66f4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005f66f4 MOVSD */
    s3_instruction(c, 0x005f66f5u, 2u, 0x6aull, 0x0ull);
    {   /* 005f66f5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f66f7u, 1u, 0x53ull, 0x0ull);
    {   /* 005f66f7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f66f8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005f66f8 MOVSD */
    s3_instruction(c, 0x005f66f9u, 6u, 0x11090ffull, 0x0ull);
    {   /* 005f66f9 CALL dword ptr [EAX + 0x110] */
        uint32_t t_ = rd32((c->r[0] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x5f66ffu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005f66ffu);
    s3_instruction(c, 0x005f66ffu, 2u, 0xc085ull, 0x0ull);
    {   /* 005f66ff TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f6701u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005f670f; }  /* 005f6701 JGE 0x5f670f */
    s3_instruction(c, 0x005f6703u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 005f6703 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f6708u, 1u, 0x53ull, 0x0ull);
    {   /* 005f6708 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f6709u, 1u, 0x50ull, 0x0ull);
    {   /* 005f6709 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f670au, 5u, 0x4696e3e8ull, 0x0ull);
    {   /* 005f670a CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f670fu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x005f670fu);
L_005f670f: ;
    s3_instruction(c, 0x005f670fu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 005f670f LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x005f6712u, 1u, 0x50ull, 0x0ull);
    {   /* 005f6712 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f6713u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 005f6713 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x005f6717u, 5u, 0xffe0c201e8ull, 0x0ull);
    {   /* 005f6717 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5f671cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005f671cu);
    s3_instruction(c, 0x005f671cu, 2u, 0xc085ull, 0x0ull);
    {   /* 005f671c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f671eu, 1u, 0x59ull, 0x0ull);
    {   /* 005f671e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005f671fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005f6727; }  /* 005f671f JGE 0x5f6727 */
    s3_instruction(c, 0x005f6721u, 1u, 0x50ull, 0x0ull);
    {   /* 005f6721 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f6722u, 5u, 0x4696bde8ull, 0x0ull);
    {   /* 005f6722 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f6727u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005f6727u);
L_005f6727: ;
    s3_instruction(c, 0x005f6727u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005f6727 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f672bu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 005f672b LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005f672eu, 5u, 0x193e9ull, 0x0ull);
    goto L_005f68c6;  /* 005f672e JMP 0x5f68c6 */
L_005f6733: ;
    s3_instruction(c, 0x005f6733u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 005f6733 MOV EAX,EDI */
    s3_instruction(c, 0x005f6735u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 005f6735 CDQ */
    s3_instruction(c, 0x005f6736u, 2u, 0x36aull, 0x0ull);
    {   /* 005f6736 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f6738u, 1u, 0x59ull, 0x0ull);
    {   /* 005f6738 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005f6739u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x5f6739u);  /* 005f6739 IDIV ECX */
    s3_instruction(c, 0x005f673bu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 005f673b MOV EAX,EDI */
    s3_instruction(c, 0x005f673du, 2u, 0x6aull, 0x0ull);
    {   /* 005f673d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f673fu, 2u, 0xf28bull, 0x0ull);
    c->r[6] = c->r[2];  /* 005f673f MOV ESI,EDX */
    s3_instruction(c, 0x005f6741u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 005f6741 CDQ */
    s3_instruction(c, 0x005f6742u, 3u, 0x75f66bull, 0x0ull);
    c->r[6] = imul2_32_f(c, c->r[6], 0x75u);  /* 005f6742 IMUL ESI,ESI,0x75 */
    s3_instruction(c, 0x005f6745u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x5f6745u);  /* 005f6745 IDIV ECX */
    s3_instruction(c, 0x005f6747u, 6u, 0x1d08b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x1d0u);  /* 005f6747 LEA ECX,dword ptr [EBX + 0x1d0] */
    s3_instruction(c, 0x005f674du, 6u, 0xc7ee81ull, 0x0ull);
    {   /* 005f674d SUB ESI,0xc7 */
        uint32_t a_ = c->r[6], b_ = 0xc7u;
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
    s3_instruction(c, 0x005f6753u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 005f6753 MOV EDI,EAX */
    s3_instruction(c, 0x005f6755u, 3u, 0x75ff6bull, 0x0ull);
    c->r[7] = imul2_32_f(c, c->r[7], 0x75u);  /* 005f6755 IMUL EDI,EDI,0x75 */
    s3_instruction(c, 0x005f6758u, 6u, 0x8cef81ull, 0x0ull);
    {   /* 005f6758 SUB EDI,0x8c */
        uint32_t a_ = c->r[7], b_ = 0x8cu;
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
    s3_instruction(c, 0x005f675eu, 5u, 0xffe31fafe8ull, 0x0ull);
    {   /* 005f675e CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f6763u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x005f6763u);
    s3_instruction(c, 0x005f6763u, 2u, 0x6aull, 0x0ull);
    {   /* 005f6763 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f6765u, 5u, 0xff68ull, 0x0ull);
    {   /* 005f6765 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f676au, 2u, 0xa6aull, 0x0ull);
    {   /* 005f676a PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f676cu, 1u, 0x51ull, 0x0ull);
    {   /* 005f676c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f676du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005f676d MOV ECX,ESP */
    s3_instruction(c, 0x005f676fu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 005f676f MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x005f6772u, 2u, 0x6aull, 0x0ull);
    {   /* 005f6772 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f6774u, 5u, 0xffe3c497e8ull, 0x0ull);
    {   /* 005f6774 CALL 0x432c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f6779u);
        recomp_call(c, 0x432c10u);
    }
    s3_verify_return(c, 0x005f6779u);
    s3_instruction(c, 0x005f6779u, 1u, 0x57ull, 0x0ull);
    {   /* 005f6779 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f677au, 1u, 0x56ull, 0x0ull);
    {   /* 005f677a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f677bu, 1u, 0x51ull, 0x0ull);
    {   /* 005f677b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f677cu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005f677c MOV EAX,ESP */
    s3_instruction(c, 0x005f677eu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 005f677e MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x005f6781u, 1u, 0x50ull, 0x0ull);
    {   /* 005f6781 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f6782u, 7u, 0xcfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xcu));  /* 005f6782 MOV dword ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x005f6789u, 5u, 0x6fdfe8ull, 0x0ull);
    {   /* 005f6789 CALL 0x5fd76d */
        c->r[4] -= 4; wr32(c->r[4], 0x5f678eu);
        recomp_call(c, 0x5fd76du);
    }
    s3_verify_return(c, 0x005f678eu);
    s3_instruction(c, 0x005f678eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005f678e MOV ECX,EAX */
    s3_instruction(c, 0x005f6790u, 5u, 0xffe4e821e8ull, 0x0ull);
    {   /* 005f6790 CALL 0x444fb6 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f6795u);
        recomp_call(c, 0x444fb6u);
    }
    s3_verify_return(c, 0x005f6795u);
    s3_instruction(c, 0x005f6795u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005f6795 MOV ECX,EAX */
    s3_instruction(c, 0x005f6797u, 5u, 0xffe40d2fe8ull, 0x0ull);
    {   /* 005f6797 CALL 0x4374cb */
        c->r[4] -= 4; wr32(c->r[4], 0x5f679cu);
        recomp_call(c, 0x4374cbu);
    }
    s3_verify_return(c, 0x005f679cu);
    s3_instruction(c, 0x005f679cu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 005f679c LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005f679fu, 5u, 0xf8e68ull, 0x0ull);
    {   /* 005f679f PUSH 0xf8e */
        uint32_t v_ = 0xf8eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f67a4u, 1u, 0x50ull, 0x0ull);
    {   /* 005f67a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f67a5u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 005f67a5 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x005f67a9u, 5u, 0x1a8057e8ull, 0x0ull);
    {   /* 005f67a9 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f67aeu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005f67aeu);
    s3_instruction(c, 0x005f67aeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005f67ae MOV ECX,EAX */
    s3_instruction(c, 0x005f67b0u, 5u, 0xffe0fac1e8ull, 0x0ull);
    {   /* 005f67b0 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f67b5u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x005f67b5u);
    s3_instruction(c, 0x005f67b5u, 2u, 0x6aull, 0x0ull);
    {   /* 005f67b5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f67b7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005f67b7 MOV ECX,EAX */
    s3_instruction(c, 0x005f67b9u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 005f67b9 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x005f67bdu, 5u, 0xffe1decae8ull, 0x0ull);
    {   /* 005f67bd CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x5f67c2u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x005f67c2u);
    s3_instruction(c, 0x005f67c2u, 1u, 0x50ull, 0x0ull);
    {   /* 005f67c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f67c3u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 005f67c3 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005f67c6u, 1u, 0x50ull, 0x0ull);
    {   /* 005f67c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f67c7u, 5u, 0xffe480a3e8ull, 0x0ull);
    {   /* 005f67c7 CALL 0x43e86f */
        c->r[4] -= 4; wr32(c->r[4], 0x5f67ccu);
        recomp_call(c, 0x43e86fu);
    }
    s3_verify_return(c, 0x005f67ccu);
    s3_instruction(c, 0x005f67ccu, 3u, 0x28c483ull, 0x0ull);
    {   /* 005f67cc ADD ESP,0x28 */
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
    s3_instruction(c, 0x005f67cfu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 005f67cf MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x005f67d1u, 6u, 0x1ccb38bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0x1ccu));  /* 005f67d1 MOV ESI,dword ptr [EBX + 0x1cc] */
    s3_instruction(c, 0x005f67d7u, 6u, 0x1ccc381ull, 0x0ull);
    {   /* 005f67d7 ADD EBX,0x1cc */
        uint32_t a_ = c->r[3], b_ = 0x1ccu;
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
    s3_instruction(c, 0x005f67ddu, 2u, 0xf03bull, 0x0ull);
    {   /* 005f67dd CMP ESI,EAX */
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
    s3_instruction(c, 0x005f67dfu, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 005f67df MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x005f67e3u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_005f67f8; }  /* 005f67e3 JE 0x5f67f8 */
    s3_instruction(c, 0x005f67e5u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 005f67e5 MOV ECX,EBX */
    s3_instruction(c, 0x005f67e7u, 2u, 0x389ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[0]));  /* 005f67e7 MOV dword ptr [EBX],EAX */
    s3_instruction(c, 0x005f67e9u, 5u, 0xffe3c54ae8ull, 0x0ull);
    {   /* 005f67e9 CALL 0x432d38 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f67eeu);
        recomp_call(c, 0x432d38u);
    }
    s3_verify_return(c, 0x005f67eeu);
    s3_instruction(c, 0x005f67eeu, 2u, 0xf685ull, 0x0ull);
    {   /* 005f67ee TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f67f0u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005f67f8; }  /* 005f67f0 JE 0x5f67f8 */
    s3_instruction(c, 0x005f67f2u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 005f67f2 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x005f67f4u, 1u, 0x56ull, 0x0ull);
    {   /* 005f67f4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f67f5u, 3u, 0x850ffull, 0x0ull);
    {   /* 005f67f5 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5f67f8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005f67f8u);
L_005f67f8: ;
    s3_instruction(c, 0x005f67f8u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005f67f8 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005f67fbu, 2u, 0xc085ull, 0x0ull);
    {   /* 005f67fb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f67fdu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 005f67fd MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x005f6801u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005f6809; }  /* 005f6801 JE 0x5f6809 */
    s3_instruction(c, 0x005f6803u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005f6803 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005f6805u, 1u, 0x50ull, 0x0ull);
    {   /* 005f6805 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f6806u, 3u, 0x851ffull, 0x0ull);
    {   /* 005f6806 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5f6809u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005f6809u);
L_005f6809: ;
    s3_instruction(c, 0x005f6809u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005f6809 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f680du, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 005f680d LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005f6810u, 5u, 0xffe0be49e8ull, 0x0ull);
    {   /* 005f6810 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x5f6815u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x005f6815u);
    s3_instruction(c, 0x005f6815u, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 005f6815 MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x005f681bu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 005f681b LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x005f681eu, 1u, 0x50ull, 0x0ull);
    {   /* 005f681e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f681fu, 2u, 0xd6ffull, 0x0ull);
    {   /* 005f681f CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x5f6821u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005f6821u);
    s3_instruction(c, 0x005f6821u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 005f6821 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x005f6826u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 005f6826 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x005f6829u, 1u, 0x57ull, 0x0ull);
    {   /* 005f6829 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f682au, 1u, 0x50ull, 0x0ull);
    {   /* 005f682a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f682bu, 5u, 0xffe0c35ce8ull, 0x0ull);
    {   /* 005f682b CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x5f6830u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x005f6830u);
    s3_instruction(c, 0x005f6830u, 2u, 0xc085ull, 0x0ull);
    {   /* 005f6830 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f6832u, 1u, 0x59ull, 0x0ull);
    {   /* 005f6832 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005f6833u, 1u, 0x59ull, 0x0ull);
    {   /* 005f6833 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005f6834u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005f683c; }  /* 005f6834 JGE 0x5f683c */
    s3_instruction(c, 0x005f6836u, 1u, 0x50ull, 0x0ull);
    {   /* 005f6836 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f6837u, 5u, 0x4695a8e8ull, 0x0ull);
    {   /* 005f6837 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f683cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005f683cu);
L_005f683c: ;
    s3_instruction(c, 0x005f683cu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 005f683c LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005f683fu, 1u, 0x50ull, 0x0ull);
    {   /* 005f683f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f6840u, 7u, 0x11fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x11u));  /* 005f6840 MOV dword ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x005f6847u, 2u, 0xd6ffull, 0x0ull);
    {   /* 005f6847 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x5f6849u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005f6849u);
    s3_instruction(c, 0x005f6849u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 005f6849 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005f684cu, 1u, 0x57ull, 0x0ull);
    {   /* 005f684c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f684du, 1u, 0x50ull, 0x0ull);
    {   /* 005f684d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f684eu, 5u, 0xffe0c339e8ull, 0x0ull);
    {   /* 005f684e CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x5f6853u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x005f6853u);
    s3_instruction(c, 0x005f6853u, 2u, 0xc085ull, 0x0ull);
    {   /* 005f6853 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f6855u, 1u, 0x59ull, 0x0ull);
    {   /* 005f6855 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005f6856u, 1u, 0x59ull, 0x0ull);
    {   /* 005f6856 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005f6857u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005f685f; }  /* 005f6857 JGE 0x5f685f */
    s3_instruction(c, 0x005f6859u, 1u, 0x50ull, 0x0ull);
    {   /* 005f6859 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f685au, 5u, 0x469585e8ull, 0x0ull);
    {   /* 005f685a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f685fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005f685fu);
L_005f685f: ;
    s3_instruction(c, 0x005f685fu, 3u, 0x3b83ull, 0x0ull);
    {   /* 005f685f CMP dword ptr [EBX],0x0 */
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
    s3_instruction(c, 0x005f6862u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 005f6862 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x005f6866u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005f6872; }  /* 005f6866 JNE 0x5f6872 */
    s3_instruction(c, 0x005f6868u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005f6868 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f686du, 5u, 0x469572e8ull, 0x0ull);
    {   /* 005f686d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f6872u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005f6872u);
L_005f6872: ;
    s3_instruction(c, 0x005f6872u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 005f6872 SUB ESP,0x10 */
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
    s3_instruction(c, 0x005f6875u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 005f6875 MOV EDI,ESP */
    s3_instruction(c, 0x005f6877u, 2u, 0x1b8bull, 0x0ull);
    c->r[3] = rd32(c->r[3]);  /* 005f6877 MOV EBX,dword ptr [EBX] */
    s3_instruction(c, 0x005f6879u, 3u, 0xc4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc4u);  /* 005f6879 LEA ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x005f687cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005f687c MOVSD */
    s3_instruction(c, 0x005f687du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005f687d MOVSD */
    s3_instruction(c, 0x005f687eu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 005f687e MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x005f6880u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005f6880 MOVSD */
    s3_instruction(c, 0x005f6881u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005f6881 MOVSD */
    s3_instruction(c, 0x005f6882u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 005f6882 SUB ESP,0x10 */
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
    s3_instruction(c, 0x005f6885u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 005f6885 MOV EDI,ESP */
    s3_instruction(c, 0x005f6887u, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 005f6887 LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005f688au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005f688a MOVSD */
    s3_instruction(c, 0x005f688bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005f688b MOVSD */
    s3_instruction(c, 0x005f688cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005f688c MOVSD */
    s3_instruction(c, 0x005f688du, 2u, 0x206aull, 0x0ull);
    {   /* 005f688d PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f688fu, 1u, 0x53ull, 0x0ull);
    {   /* 005f688f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f6890u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005f6890 MOVSD */
    s3_instruction(c, 0x005f6891u, 6u, 0x11090ffull, 0x0ull);
    {   /* 005f6891 CALL dword ptr [EAX + 0x110] */
        uint32_t t_ = rd32((c->r[0] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x5f6897u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005f6897u);
    s3_instruction(c, 0x005f6897u, 2u, 0xc085ull, 0x0ull);
    {   /* 005f6897 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f6899u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005f68a7; }  /* 005f6899 JGE 0x5f68a7 */
    s3_instruction(c, 0x005f689bu, 5u, 0xbd835868ull, 0x0ull);
    {   /* 005f689b PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f68a0u, 1u, 0x53ull, 0x0ull);
    {   /* 005f68a0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f68a1u, 1u, 0x50ull, 0x0ull);
    {   /* 005f68a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f68a2u, 5u, 0x46954be8ull, 0x0ull);
    {   /* 005f68a2 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f68a7u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x005f68a7u);
L_005f68a7: ;
    s3_instruction(c, 0x005f68a7u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 005f68a7 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005f68aau, 1u, 0x50ull, 0x0ull);
    {   /* 005f68aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f68abu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 005f68ab MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x005f68afu, 5u, 0xffe0c069e8ull, 0x0ull);
    {   /* 005f68af CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5f68b4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005f68b4u);
    s3_instruction(c, 0x005f68b4u, 2u, 0xc085ull, 0x0ull);
    {   /* 005f68b4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f68b6u, 1u, 0x59ull, 0x0ull);
    {   /* 005f68b6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005f68b7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005f68bf; }  /* 005f68b7 JGE 0x5f68bf */
    s3_instruction(c, 0x005f68b9u, 1u, 0x50ull, 0x0ull);
    {   /* 005f68b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f68bau, 5u, 0x469525e8ull, 0x0ull);
    {   /* 005f68ba CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f68bfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005f68bfu);
L_005f68bf: ;
    s3_instruction(c, 0x005f68bfu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005f68bf OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f68c3u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 005f68c3 LEA EAX,dword ptr [EBP + -0x3c] */
L_005f68c6: ;
    s3_instruction(c, 0x005f68c6u, 1u, 0x50ull, 0x0ull);
    {   /* 005f68c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f68c7u, 5u, 0xffe0c051e8ull, 0x0ull);
    {   /* 005f68c7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5f68ccu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005f68ccu);
    s3_instruction(c, 0x005f68ccu, 2u, 0xc085ull, 0x0ull);
    {   /* 005f68cc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f68ceu, 1u, 0x59ull, 0x0ull);
    {   /* 005f68ce POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005f68cfu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005f68d7; }  /* 005f68cf JGE 0x5f68d7 */
    s3_instruction(c, 0x005f68d1u, 1u, 0x50ull, 0x0ull);
    {   /* 005f68d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f68d2u, 5u, 0x46950de8ull, 0x0ull);
    {   /* 005f68d2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f68d7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005f68d7u);
L_005f68d7: ;
    s3_instruction(c, 0x005f68d7u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 005f68d7 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005f68dau, 5u, 0x4d568ull, 0x0ull);
    {   /* 005f68da PUSH 0x4d5 */
        uint32_t v_ = 0x4d5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f68dfu, 1u, 0x50ull, 0x0ull);
    {   /* 005f68df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f68e0u, 5u, 0x1a7f20e8ull, 0x0ull);
    {   /* 005f68e0 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f68e5u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005f68e5u);
    s3_instruction(c, 0x005f68e5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005f68e5 MOV ECX,EAX */
    s3_instruction(c, 0x005f68e7u, 5u, 0xffe0f98ae8ull, 0x0ull);
    {   /* 005f68e7 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f68ecu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x005f68ecu);
    s3_instruction(c, 0x005f68ecu, 2u, 0x30ffull, 0x0ull);
    {   /* 005f68ec PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f68eeu, 7u, 0x13fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x13u));  /* 005f68ee MOV dword ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x005f68f5u, 5u, 0x392c8ee8ull, 0x0ull);
    {   /* 005f68f5 CALL 0x989588 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f68fau);
        recomp_call(c, 0x989588u);
    }
    s3_verify_return(c, 0x005f68fau);
    s3_instruction(c, 0x005f68fau, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005f68fa OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f68feu, 1u, 0x59ull, 0x0ull);
    {   /* 005f68fe POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005f68ffu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 005f68ff LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005f6902u, 5u, 0xffe0bd57e8ull, 0x0ull);
    {   /* 005f6902 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x5f6907u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x005f6907u);
L_005f6907: ;
    s3_instruction(c, 0x005f6907u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005f6907 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005f690au, 1u, 0x5full, 0x0ull);
    {   /* 005f690a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005f690bu, 1u, 0x5eull, 0x0ull);
    {   /* 005f690b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005f690cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005f690c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005f6913u, 1u, 0x5bull, 0x0ull);
    {   /* 005f6913 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005f6914u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005f6914 LEAVE */
    s3_instruction(c, 0x005f6915u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005f6915 RET 0x4 */
}
void fn_005f6918(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005f6918u, 2u, 0x36aull, 0x0ull);
    {   /* 005f6918 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f691au, 5u, 0xffffeaa1e8ull, 0x0ull);
    {   /* 005f691a CALL 0x5f53c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f691fu);
        CALL_FN(005f53c0);
    }
    s3_verify_return(c, 0x005f691fu);
    s3_instruction(c, 0x005f691fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005f691f RET */
}
void fn_005f6920(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005f6920u, 7u, 0x238a183ull, 0x0ull);
    {   /* 005f6920 AND dword ptr [ECX + 0x238],0x0 */
        uint32_t ad_ = (c->r[1] + 0x238u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f6927u, 10u, 0x10000023c81c7ull, 0x0ull);
    wr32((c->r[1] + 0x23cu), (uint32_t)(0x1u));  /* 005f6927 MOV dword ptr [ECX + 0x23c],0x1 */
    s3_instruction(c, 0x005f6931u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005f6931 RET */
}
void fn_005f6932(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005f6932u, 1u, 0x56ull, 0x0ull);
    {   /* 005f6932 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f6933u, 4u, 0x82474ffull, 0x0ull);
    {   /* 005f6933 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f6937u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005f6937 MOV ESI,ECX */
    s3_instruction(c, 0x005f6939u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 005f6939 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x005f693fu, 5u, 0xffe9fa37e8ull, 0x0ull);
    {   /* 005f693f CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x5f6944u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x005f6944u);
    s3_instruction(c, 0x005f6944u, 10u, 0x10000017086c7ull, 0x0ull);
    wr32((c->r[6] + 0x170u), (uint32_t)(0x1u));  /* 005f6944 MOV dword ptr [ESI + 0x170],0x1 */
    s3_instruction(c, 0x005f694eu, 1u, 0x5eull, 0x0ull);
    {   /* 005f694e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005f694fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005f694f RET 0x4 */
}
static void body_005f726d(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x5f7678u: goto L_005f7678;
    case 0x5f7682u: goto L_005f7682;
    default: break;
    }
    s3_instruction(c, 0x005f726du, 5u, 0xa97956b8ull, 0x0ull);
    c->r[0] = 0xa97956u;  /* 005f726d MOV EAX,0xa97956 */
    s3_instruction(c, 0x005f7272u, 5u, 0x469921e8ull, 0x0ull);
    {   /* 005f7272 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7277u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005f7277u);
    s3_instruction(c, 0x005f7277u, 3u, 0x4cec83ull, 0x0ull);
    {   /* 005f7277 SUB ESP,0x4c */
        uint32_t a_ = c->r[4], b_ = 0x4cu;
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
    s3_instruction(c, 0x005f727au, 1u, 0x53ull, 0x0ull);
    {   /* 005f727a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f727bu, 1u, 0x56ull, 0x0ull);
    {   /* 005f727b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f727cu, 1u, 0x57ull, 0x0ull);
    {   /* 005f727c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f727du, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005f727d MOV EDI,ECX */
    s3_instruction(c, 0x005f727fu, 2u, 0xdb33ull, 0x0ull);
    {   /* 005f727f XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f7281u, 6u, 0x1709f39ull, 0x0ull);
    {   /* 005f7281 CMP dword ptr [EDI + 0x170],EBX */
        uint32_t ad_ = (c->r[7] + 0x170u);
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
    s3_instruction(c, 0x005f7287u, 6u, 0x3f5850full, 0x0ull);
    if (!c->eflags_zf) { goto L_005f7682; }  /* 005f7287 JNE 0x5f7682 */
    s3_instruction(c, 0x005f728du, 6u, 0x1f89f39ull, 0x0ull);
    {   /* 005f728d CMP dword ptr [EDI + 0x1f8],EBX */
        uint32_t ad_ = (c->r[7] + 0x1f8u);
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
    s3_instruction(c, 0x005f7293u, 6u, 0x3e9850full, 0x0ull);
    if (!c->eflags_zf) { goto L_005f7682; }  /* 005f7293 JNE 0x5f7682 */
    s3_instruction(c, 0x005f7299u, 6u, 0x190878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x190u));  /* 005f7299 MOV EAX,dword ptr [EDI + 0x190] */
    s3_instruction(c, 0x005f729fu, 2u, 0xc33bull, 0x0ull);
    {   /* 005f729f CMP EAX,EBX */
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
    s3_instruction(c, 0x005f72a1u, 6u, 0x3db8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_005f7682; }  /* 005f72a1 JL 0x5f7682 */
    s3_instruction(c, 0x005f72a7u, 3u, 0xff883ull, 0x0ull);
    {   /* 005f72a7 CMP EAX,0xf */
        uint32_t a_ = c->r[0], b_ = 0xfu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f72aau, 6u, 0x3d28d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005f7682; }  /* 005f72aa JGE 0x5f7682 */
    s3_instruction(c, 0x005f72b0u, 6u, 0x16c9f39ull, 0x0ull);
    {   /* 005f72b0 CMP dword ptr [EDI + 0x16c],EBX */
        uint32_t ad_ = (c->r[7] + 0x16cu);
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
    s3_instruction(c, 0x005f72b6u, 6u, 0x3c6850full, 0x0ull);
    if (!c->eflags_zf) { goto L_005f7682; }  /* 005f72b6 JNE 0x5f7682 */
    s3_instruction(c, 0x005f72bcu, 6u, 0x1948f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x194u));  /* 005f72bc MOV ECX,dword ptr [EDI + 0x194] */
    s3_instruction(c, 0x005f72c2u, 6u, 0x2acc069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x2acu);  /* 005f72c2 IMUL EAX,EAX,0x2ac */
    s3_instruction(c, 0x005f72c8u, 3u, 0x8048bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[1]));  /* 005f72c8 MOV EAX,dword ptr [EAX + ECX*0x1] */
    s3_instruction(c, 0x005f72cbu, 2u, 0xc33bull, 0x0ull);
    {   /* 005f72cb CMP EAX,EBX */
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
    s3_instruction(c, 0x005f72cdu, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 005f72cd MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x005f72d0u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_005f72d5; }  /* 005f72d0 JE 0x5f72d5 */
    s3_instruction(c, 0x005f72d2u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 005f72d2 MOV dword ptr [EBP + -0x20],EAX */
L_005f72d5: ;
    s3_instruction(c, 0x005f72d5u, 6u, 0x174878aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[7] + 0x174u))) & 0xffu);  /* 005f72d5 MOV AL,byte ptr [EDI + 0x174] */
    s3_instruction(c, 0x005f72dbu, 2u, 0xc33aull, 0x0ull);
    {   /* 005f72db CMP AL,BL */
        uint32_t a_ = (uint8_t)c->r[0], b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f72ddu, 6u, 0x274840full, 0x0ull);
    if (c->eflags_zf) { goto L_005f7557; }  /* 005f72dd JE 0x5f7557 */
    s3_instruction(c, 0x005f72e3u, 2u, 0x13cull, 0x0ull);
    {   /* 005f72e3 CMP AL,0x1 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f72e5u, 6u, 0xd3840full, 0x0ull);
    if (c->eflags_zf) { goto L_005f73be; }  /* 005f72e5 JE 0x5f73be */
    s3_instruction(c, 0x005f72ebu, 6u, 0x387860full, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_005f7678; }  /* 005f72eb JBE 0x5f7678 */
    s3_instruction(c, 0x005f72f1u, 2u, 0x33cull, 0x0ull);
    {   /* 005f72f1 CMP AL,0x3 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f72f3u, 6u, 0x37f870full, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_005f7678; }  /* 005f72f3 JA 0x5f7678 */
    s3_instruction(c, 0x005f72f9u, 2u, 0x136aull, 0x0ull);
    {   /* 005f72f9 PUSH 0x13 */
        uint32_t v_ = 0x13u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f72fbu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 005f72fb LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x005f72feu, 5u, 0xf56cbe8ull, 0x0ull);
    {   /* 005f72fe CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7303u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x005f7303u);
    s3_instruction(c, 0x005f7303u, 3u, 0xe075ffull, 0x0ull);
    {   /* 005f7303 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7306u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 005f7306 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x005f7309u, 7u, 0xafc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xau));  /* 005f7309 MOV dword ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x005f7310u, 5u, 0xffe0f291e8ull, 0x0ull);
    {   /* 005f7310 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7315u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x005f7315u);
    s3_instruction(c, 0x005f7315u, 2u, 0xff6aull, 0x0ull);
    {   /* 005f7315 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7317u, 5u, 0xaf1734beull, 0x0ull);
    c->r[6] = 0xaf1734u;  /* 005f7317 MOV ESI,0xaf1734 */
    s3_instruction(c, 0x005f731cu, 1u, 0x56ull, 0x0ull);
    {   /* 005f731c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f731du, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 005f731d LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005f7320u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 005f7320 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x005f7323u, 5u, 0xffe1d2efe8ull, 0x0ull);
    {   /* 005f7323 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7328u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x005f7328u);
    s3_instruction(c, 0x005f7328u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 005f7328 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005f732bu, 1u, 0x50ull, 0x0ull);
    {   /* 005f732b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f732cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005f732c MOV ECX,EDI */
    s3_instruction(c, 0x005f732eu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 005f732e MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x005f7332u, 5u, 0x594ae8ull, 0x0ull);
    {   /* 005f7332 CALL 0x5fcc81 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7337u);
        CALL_FN(005fcc81);
    }
    s3_verify_return(c, 0x005f7337u);
    s3_instruction(c, 0x005f7337u, 1u, 0x51ull, 0x0ull);
    {   /* 005f7337 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7338u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005f7338 MOV ECX,ESP */
    s3_instruction(c, 0x005f733au, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 005f733a LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005f733du, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 005f733d MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x005f7340u, 1u, 0x50ull, 0x0ull);
    {   /* 005f7340 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7341u, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 005f7341 MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x005f7343u, 5u, 0xffe20e81e8ull, 0x0ull);
    {   /* 005f7343 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7348u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x005f7348u);
    s3_instruction(c, 0x005f7348u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 005f7348 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x005f734bu, 5u, 0xffe7807fe8ull, 0x0ull);
    {   /* 005f734b CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7350u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x005f7350u);
    s3_instruction(c, 0x005f7350u, 2u, 0xff6aull, 0x0ull);
    {   /* 005f7350 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7352u, 1u, 0x56ull, 0x0ull);
    {   /* 005f7352 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7353u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 005f7353 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005f7356u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 005f7356 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x005f7359u, 5u, 0xffe1d2b9e8ull, 0x0ull);
    {   /* 005f7359 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f735eu);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x005f735eu);
    s3_instruction(c, 0x005f735eu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 005f735e LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005f7361u, 1u, 0x50ull, 0x0ull);
    {   /* 005f7361 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7362u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005f7362 MOV ECX,EDI */
    s3_instruction(c, 0x005f7364u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 005f7364 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x005f7368u, 5u, 0x5a80e8ull, 0x0ull);
    {   /* 005f7368 CALL 0x5fcded */
        c->r[4] -= 4; wr32(c->r[4], 0x5f736du);
        CALL_FN(005fcded);
    }
    s3_verify_return(c, 0x005f736du);
    s3_instruction(c, 0x005f736du, 1u, 0x51ull, 0x0ull);
    {   /* 005f736d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f736eu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005f736e MOV ECX,ESP */
    s3_instruction(c, 0x005f7370u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 005f7370 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005f7373u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 005f7373 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x005f7376u, 1u, 0x50ull, 0x0ull);
    {   /* 005f7376 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7377u, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 005f7377 MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x005f7379u, 5u, 0xffe20e4be8ull, 0x0ull);
    {   /* 005f7379 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f737eu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x005f737eu);
    s3_instruction(c, 0x005f737eu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 005f737e LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x005f7381u, 5u, 0xffe78049e8ull, 0x0ull);
    {   /* 005f7381 CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7386u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x005f7386u);
    s3_instruction(c, 0x005f7386u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 005f7386 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x005f738cu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 005f738c LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x005f738fu, 1u, 0x50ull, 0x0ull);
    {   /* 005f738f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7390u, 5u, 0xffe9efe6e8ull, 0x0ull);
    {   /* 005f7390 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7395u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x005f7395u);
    s3_instruction(c, 0x005f7395u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 005f7395 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005f7398u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 005f7398 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x005f739cu, 5u, 0xffe0ef3ee8ull, 0x0ull);
    {   /* 005f739c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5f73a1u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005f73a1u);
    s3_instruction(c, 0x005f73a1u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 005f73a1 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005f73a4u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 005f73a4 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x005f73a8u, 5u, 0xffe0ef32e8ull, 0x0ull);
    {   /* 005f73a8 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5f73adu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005f73adu);
    s3_instruction(c, 0x005f73adu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005f73ad OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f73b1u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 005f73b1 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x005f73b4u, 5u, 0xffe31938e8ull, 0x0ull);
    {   /* 005f73b4 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f73b9u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x005f73b9u);
    s3_instruction(c, 0x005f73b9u, 5u, 0x2bae9ull, 0x0ull);
    goto L_005f7678;  /* 005f73b9 JMP 0x5f7678 */
L_005f73be: ;
    s3_instruction(c, 0x005f73beu, 5u, 0x73868ull, 0x0ull);
    {   /* 005f73be PUSH 0x738 */
        uint32_t v_ = 0x738u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f73c3u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005f73c3 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005f73c8u, 5u, 0xffe0bc98e8ull, 0x0ull);
    {   /* 005f73c8 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f73cdu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x005f73cdu);
    TAIL_FN2(005f73cd); return;
L_005f7557: ;
    s3_instruction(c, 0x005f7557u, 6u, 0x1f4b78dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x1f4u);  /* 005f7557 LEA ESI,dword ptr [EDI + 0x1f4] */
    s3_instruction(c, 0x005f755du, 1u, 0x56ull, 0x0ull);
    {   /* 005f755d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f755eu, 2u, 0x5f6aull, 0x0ull);
    {   /* 005f755e PUSH 0x5f */
        uint32_t v_ = 0x5fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7560u, 5u, 0x17abfe8ull, 0x0ull);
    {   /* 005f7560 CALL 0x60f024 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7565u);
        CALL_FN(0060f024);
    }
    s3_verify_return(c, 0x005f7565u);
    s3_instruction(c, 0x005f7565u, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 005f7565 MOV dword ptr [EBP + -0x24],EBX */
    s3_instruction(c, 0x005f7568u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 005f7568 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005f756bu, 1u, 0x56ull, 0x0ull);
    {   /* 005f756b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f756cu, 1u, 0x50ull, 0x0ull);
    {   /* 005f756c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f756du, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 005f756d MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x005f7570u, 5u, 0x178f52e8ull, 0x0ull);
    {   /* 005f7570 CALL 0x7704c7 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7575u);
        CALL_FN(007704c7);
    }
    s3_verify_return(c, 0x005f7575u);
    s3_instruction(c, 0x005f7575u, 3u, 0x10c483ull, 0x0ull);
    {   /* 005f7575 ADD ESP,0x10 */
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
    s3_instruction(c, 0x005f7578u, 2u, 0xc085ull, 0x0ull);
    {   /* 005f7578 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f757au, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005f758d; }  /* 005f757a JNE 0x5f758d */
    s3_instruction(c, 0x005f757cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005f757c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f7580u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 005f7580 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005f7583u, 5u, 0xffe0ed57e8ull, 0x0ull);
    {   /* 005f7583 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7588u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005f7588u);
    s3_instruction(c, 0x005f7588u, 5u, 0xf5e9ull, 0x0ull);
    goto L_005f7682;  /* 005f7588 JMP 0x5f7682 */
L_005f758d: ;
    s3_instruction(c, 0x005f758du, 2u, 0x1d6aull, 0x0ull);
    {   /* 005f758d PUSH 0x1d */
        uint32_t v_ = 0x1du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f758fu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 005f758f LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x005f7592u, 5u, 0xf5437e8ull, 0x0ull);
    {   /* 005f7592 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7597u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x005f7597u);
    s3_instruction(c, 0x005f7597u, 2u, 0x16aull, 0x0ull);
    {   /* 005f7597 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7599u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 005f7599 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x005f759cu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005f759c MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005f75a0u, 5u, 0xffe0efa4e8ull, 0x0ull);
    {   /* 005f75a0 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f75a5u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x005f75a5u);
    s3_instruction(c, 0x005f75a5u, 3u, 0xe075ffull, 0x0ull);
    {   /* 005f75a5 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f75a8u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 005f75a8 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x005f75abu, 5u, 0xffe0eff6e8ull, 0x0ull);
    {   /* 005f75ab CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f75b0u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x005f75b0u);
    s3_instruction(c, 0x005f75b0u, 2u, 0xff6aull, 0x0ull);
    {   /* 005f75b0 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f75b2u, 5u, 0xaf1734beull, 0x0ull);
    c->r[6] = 0xaf1734u;  /* 005f75b2 MOV ESI,0xaf1734 */
    s3_instruction(c, 0x005f75b7u, 1u, 0x56ull, 0x0ull);
    {   /* 005f75b7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f75b8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 005f75b8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005f75bbu, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 005f75bb MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x005f75beu, 5u, 0xffe1d054e8ull, 0x0ull);
    {   /* 005f75be CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f75c3u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x005f75c3u);
    s3_instruction(c, 0x005f75c3u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 005f75c3 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005f75c6u, 1u, 0x50ull, 0x0ull);
    {   /* 005f75c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f75c7u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005f75c7 MOV ECX,EDI */
    s3_instruction(c, 0x005f75c9u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 005f75c9 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005f75cdu, 5u, 0x56afe8ull, 0x0ull);
    {   /* 005f75cd CALL 0x5fcc81 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f75d2u);
        CALL_FN(005fcc81);
    }
    s3_verify_return(c, 0x005f75d2u);
    s3_instruction(c, 0x005f75d2u, 1u, 0x51ull, 0x0ull);
    {   /* 005f75d2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f75d3u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005f75d3 MOV ECX,ESP */
    s3_instruction(c, 0x005f75d5u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 005f75d5 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005f75d8u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 005f75d8 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x005f75dbu, 1u, 0x50ull, 0x0ull);
    {   /* 005f75db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f75dcu, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 005f75dc MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x005f75deu, 5u, 0xffe20be6e8ull, 0x0ull);
    {   /* 005f75de CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f75e3u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x005f75e3u);
    s3_instruction(c, 0x005f75e3u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 005f75e3 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x005f75e6u, 5u, 0xffe77de4e8ull, 0x0ull);
    {   /* 005f75e6 CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x5f75ebu);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x005f75ebu);
    s3_instruction(c, 0x005f75ebu, 2u, 0xff6aull, 0x0ull);
    {   /* 005f75eb PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f75edu, 1u, 0x56ull, 0x0ull);
    {   /* 005f75ed PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f75eeu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 005f75ee LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005f75f1u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 005f75f1 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x005f75f4u, 5u, 0xffe1d01ee8ull, 0x0ull);
    {   /* 005f75f4 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f75f9u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x005f75f9u);
    s3_instruction(c, 0x005f75f9u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 005f75f9 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005f75fcu, 1u, 0x50ull, 0x0ull);
    {   /* 005f75fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f75fdu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005f75fd MOV ECX,EDI */
    s3_instruction(c, 0x005f75ffu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 005f75ff MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x005f7603u, 5u, 0x57e5e8ull, 0x0ull);
    {   /* 005f7603 CALL 0x5fcded */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7608u);
        CALL_FN(005fcded);
    }
    s3_verify_return(c, 0x005f7608u);
    s3_instruction(c, 0x005f7608u, 1u, 0x51ull, 0x0ull);
    {   /* 005f7608 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7609u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005f7609 MOV ECX,ESP */
    s3_instruction(c, 0x005f760bu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 005f760b LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005f760eu, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 005f760e MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x005f7611u, 1u, 0x50ull, 0x0ull);
    {   /* 005f7611 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7612u, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 005f7612 MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x005f7614u, 5u, 0xffe20bb0e8ull, 0x0ull);
    {   /* 005f7614 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7619u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x005f7619u);
    s3_instruction(c, 0x005f7619u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 005f7619 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x005f761cu, 5u, 0xffe77daee8ull, 0x0ull);
    {   /* 005f761c CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7621u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x005f7621u);
    s3_instruction(c, 0x005f7621u, 1u, 0x51ull, 0x0ull);
    {   /* 005f7621 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7622u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005f7622 MOV ECX,ESP */
    s3_instruction(c, 0x005f7624u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 005f7624 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005f7627u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 005f7627 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x005f762au, 1u, 0x50ull, 0x0ull);
    {   /* 005f762a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f762bu, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 005f762b MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x005f762du, 5u, 0xffe20b97e8ull, 0x0ull);
    {   /* 005f762d CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7632u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x005f7632u);
    s3_instruction(c, 0x005f7632u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 005f7632 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x005f7635u, 5u, 0xffe77d95e8ull, 0x0ull);
    {   /* 005f7635 CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x5f763au);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x005f763au);
    s3_instruction(c, 0x005f763au, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 005f763a MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x005f7640u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 005f7640 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x005f7643u, 1u, 0x50ull, 0x0ull);
    {   /* 005f7643 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7644u, 5u, 0xffe9ed32e8ull, 0x0ull);
    {   /* 005f7644 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7649u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x005f7649u);
    s3_instruction(c, 0x005f7649u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 005f7649 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005f764cu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 005f764c MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005f7650u, 5u, 0xffe0ec8ae8ull, 0x0ull);
    {   /* 005f7650 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7655u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005f7655u);
    s3_instruction(c, 0x005f7655u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 005f7655 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005f7658u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005f7658 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005f765cu, 5u, 0xffe0ec7ee8ull, 0x0ull);
    {   /* 005f765c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7661u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005f7661u);
    s3_instruction(c, 0x005f7661u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 005f7661 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x005f7664u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 005f7664 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x005f7667u, 5u, 0xffe31685e8ull, 0x0ull);
    {   /* 005f7667 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f766cu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x005f766cu);
    s3_instruction(c, 0x005f766cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005f766c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f7670u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 005f7670 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005f7673u, 5u, 0xffe0ec67e8ull, 0x0ull);
    {   /* 005f7673 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7678u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005f7678u);
L_005f7678: ;
    s3_instruction(c, 0x005f7678u, 10u, 0x10000017087c7ull, 0x0ull);
    wr32((c->r[7] + 0x170u), (uint32_t)(0x1u));  /* 005f7678 MOV dword ptr [EDI + 0x170],0x1 */
L_005f7682: ;
    s3_instruction(c, 0x005f7682u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005f7682 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005f7685u, 1u, 0x5full, 0x0ull);
    {   /* 005f7685 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005f7686u, 1u, 0x5eull, 0x0ull);
    {   /* 005f7686 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005f7687u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005f7687 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005f768eu, 1u, 0x5bull, 0x0ull);
    {   /* 005f768e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005f768fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005f768f LEAVE */
    s3_instruction(c, 0x005f7690u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005f7690 RET */
}
void fn_005f726d(X86 *RECOMP_CTX c) { body_005f726d(c, 0u); }
void fn_005f7678(X86 *RECOMP_CTX c) { body_005f726d(c, 0x5f7678u); }
void fn_005f7682(X86 *RECOMP_CTX c) { body_005f726d(c, 0x5f7682u); }
void fn_005f73cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005f73cdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005f73cd MOV ECX,EAX */
    s3_instruction(c, 0x005f73cfu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 005f73cf MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x005f73d2u, 2u, 0xcb3bull, 0x0ull);
    {   /* 005f73d2 CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f73d4u, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 005f73d4 MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x005f73dbu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005f73e8; }  /* 005f73db JE 0x5f73e8 */
    s3_instruction(c, 0x005f73ddu, 2u, 0x106aull, 0x0ull);
    {   /* 005f73dd PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f73dfu, 2u, 0x66aull, 0x0ull);
    {   /* 005f73df PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f73e1u, 5u, 0x1780fde8ull, 0x0ull);
    {   /* 005f73e1 CALL 0x76f4e3 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f73e6u);
        CALL_FN(0076f4e3);
    }
    s3_verify_return(c, 0x005f73e6u);
    s3_instruction(c, 0x005f73e6u, 2u, 0x2ebull, 0x0ull);
    goto L_005f73ea;  /* 005f73e6 JMP 0x5f73ea */
L_005f73e8: ;
    s3_instruction(c, 0x005f73e8u, 2u, 0xc033ull, 0x0ull);
    {   /* 005f73e8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005f73ea: ;
    s3_instruction(c, 0x005f73eau, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005f73ea OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f73eeu, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 005f73ee LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x005f73f1u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 005f73f1 NEG EAX */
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
    s3_instruction(c, 0x005f73f3u, 2u, 0xc01bull, 0x0ull);
    {   /* 005f73f3 SBB EAX,EAX */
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
    s3_instruction(c, 0x005f73f5u, 2u, 0xc123ull, 0x0ull);
    {   /* 005f73f5 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f73f7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005f73f7 MOV ECX,EAX */
    s3_instruction(c, 0x005f73f9u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 005f73f9 ADD EAX,-0x8 */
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
    s3_instruction(c, 0x005f73fcu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 005f73fc NEG ECX */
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
    s3_instruction(c, 0x005f73feu, 2u, 0xc91bull, 0x0ull);
    {   /* 005f73fe SBB ECX,ECX */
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
    s3_instruction(c, 0x005f7400u, 2u, 0xc823ull, 0x0ull);
    {   /* 005f7400 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f7402u, 3u, 0xd44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[1]));  /* 005f7402 MOV dword ptr [EBP + -0x2c],ECX */
    s3_instruction(c, 0x005f7405u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 005f7405 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x005f7408u, 5u, 0x6617e8ull, 0x0ull);
    {   /* 005f7408 CALL 0x5fda24 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f740du);
        CALL_FN(005fda24);
    }
    s3_verify_return(c, 0x005f740du);
    s3_instruction(c, 0x005f740du, 3u, 0xd475ffull, 0x0ull);
    {   /* 005f740d PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7410u, 6u, 0x1f4b78dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x1f4u);  /* 005f7410 LEA ESI,dword ptr [EDI + 0x1f4] */
    s3_instruction(c, 0x005f7416u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005f7416 MOV ECX,ESI */
    s3_instruction(c, 0x005f7418u, 7u, 0x5fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x5u));  /* 005f7418 MOV dword ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x005f741fu, 5u, 0x6447e8ull, 0x0ull);
    {   /* 005f741f CALL 0x5fd86b */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7424u);
        recomp_call(c, 0x5fd86bu);
    }
    s3_verify_return(c, 0x005f7424u);
    s3_instruction(c, 0x005f7424u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 005f7424 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005f7427u, 5u, 0xffef6775e8ull, 0x0ull);
    {   /* 005f7427 CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f742cu);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x005f742cu);
    s3_instruction(c, 0x005f742cu, 3u, 0x1f883ull, 0x0ull);
    {   /* 005f742c CMP EAX,0x1 */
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
    s3_instruction(c, 0x005f742fu, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_005f7449; }  /* 005f742f JE 0x5f7449 */
    s3_instruction(c, 0x005f7431u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005f7431 MOV ECX,ESI */
    s3_instruction(c, 0x005f7433u, 5u, 0xffe314d7e8ull, 0x0ull);
    {   /* 005f7433 CALL 0x42890f */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7438u);
        recomp_call(c, 0x42890fu);
    }
    s3_verify_return(c, 0x005f7438u);
    s3_instruction(c, 0x005f7438u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005f7438 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f743cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 005f743c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x005f743fu, 5u, 0x65fde8ull, 0x0ull);
    {   /* 005f743f CALL 0x5fda41 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7444u);
        CALL_FN(005fda41);
    }
    s3_verify_return(c, 0x005f7444u);
    s3_instruction(c, 0x005f7444u, 5u, 0x239e9ull, 0x0ull);
    TAIL_FN(005f7682); return;  /* 005f7444 JMP 0x5f7682 */
L_005f7449: ;
    s3_instruction(c, 0x005f7449u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 005f7449 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005f744cu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 005f744c LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005f744fu, 1u, 0x50ull, 0x0ull);
    {   /* 005f744f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7450u, 5u, 0x23ce8ull, 0x0ull);
    {   /* 005f7450 CALL 0x5f7691 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7455u);
        CALL_FN(005f7691);
    }
    s3_verify_return(c, 0x005f7455u);
    s3_instruction(c, 0x005f7455u, 2u, 0x1e6aull, 0x0ull);
    {   /* 005f7455 PUSH 0x1e */
        uint32_t v_ = 0x1eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7457u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 005f7457 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x005f745au, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 005f745a MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x005f745eu, 5u, 0xf556be8ull, 0x0ull);
    {   /* 005f745e CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7463u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x005f7463u);
    s3_instruction(c, 0x005f7463u, 1u, 0x51ull, 0x0ull);
    {   /* 005f7463 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7464u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005f7464 MOV ECX,ESP */
    s3_instruction(c, 0x005f7466u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 005f7466 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005f7469u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 005f7469 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x005f746cu, 1u, 0x50ull, 0x0ull);
    {   /* 005f746c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f746du, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 005f746d MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x005f7471u, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 005f7471 MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x005f7473u, 5u, 0xffe20d51e8ull, 0x0ull);
    {   /* 005f7473 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7478u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x005f7478u);
    s3_instruction(c, 0x005f7478u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 005f7478 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x005f747bu, 5u, 0xffe77f4fe8ull, 0x0ull);
    {   /* 005f747b CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7480u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x005f7480u);
    s3_instruction(c, 0x005f7480u, 3u, 0xe075ffull, 0x0ull);
    {   /* 005f7480 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7483u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 005f7483 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x005f7486u, 5u, 0xffe0f11be8ull, 0x0ull);
    {   /* 005f7486 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f748bu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x005f748bu);
    s3_instruction(c, 0x005f748bu, 2u, 0xff6aull, 0x0ull);
    {   /* 005f748b PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(005f748d); return;
}
void fn_005f748d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005f748du, 5u, 0xaf1734beull, 0x0ull);
    c->r[6] = 0xaf1734u;  /* 005f748d MOV ESI,0xaf1734 */
    s3_instruction(c, 0x005f7492u, 1u, 0x56ull, 0x0ull);
    {   /* 005f7492 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7493u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 005f7493 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005f7496u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 005f7496 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x005f7499u, 5u, 0xffe1d179e8ull, 0x0ull);
    {   /* 005f7499 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f749eu);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x005f749eu);
    s3_instruction(c, 0x005f749eu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 005f749e LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005f74a1u, 1u, 0x50ull, 0x0ull);
    {   /* 005f74a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f74a2u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005f74a2 MOV ECX,EDI */
    s3_instruction(c, 0x005f74a4u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 005f74a4 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x005f74a8u, 5u, 0x57d4e8ull, 0x0ull);
    {   /* 005f74a8 CALL 0x5fcc81 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f74adu);
        CALL_FN(005fcc81);
    }
    s3_verify_return(c, 0x005f74adu);
    s3_instruction(c, 0x005f74adu, 1u, 0x51ull, 0x0ull);
    {   /* 005f74ad PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f74aeu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005f74ae MOV ECX,ESP */
    s3_instruction(c, 0x005f74b0u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 005f74b0 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005f74b3u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 005f74b3 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x005f74b6u, 1u, 0x50ull, 0x0ull);
    {   /* 005f74b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f74b7u, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 005f74b7 MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x005f74b9u, 5u, 0xffe20d0be8ull, 0x0ull);
    {   /* 005f74b9 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f74beu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x005f74beu);
    s3_instruction(c, 0x005f74beu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 005f74be LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x005f74c1u, 5u, 0xffe77f09e8ull, 0x0ull);
    {   /* 005f74c1 CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x5f74c6u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x005f74c6u);
    s3_instruction(c, 0x005f74c6u, 2u, 0xff6aull, 0x0ull);
    {   /* 005f74c6 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f74c8u, 1u, 0x56ull, 0x0ull);
    {   /* 005f74c8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f74c9u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 005f74c9 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005f74ccu, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 005f74cc MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x005f74cfu, 5u, 0xffe1d143e8ull, 0x0ull);
    {   /* 005f74cf CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f74d4u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x005f74d4u);
    s3_instruction(c, 0x005f74d4u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 005f74d4 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005f74d7u, 1u, 0x50ull, 0x0ull);
    {   /* 005f74d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f74d8u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005f74d8 MOV ECX,EDI */
    s3_instruction(c, 0x005f74dau, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 005f74da MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x005f74deu, 5u, 0x590ae8ull, 0x0ull);
    {   /* 005f74de CALL 0x5fcded */
        c->r[4] -= 4; wr32(c->r[4], 0x5f74e3u);
        CALL_FN(005fcded);
    }
    s3_verify_return(c, 0x005f74e3u);
    s3_instruction(c, 0x005f74e3u, 1u, 0x51ull, 0x0ull);
    {   /* 005f74e3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f74e4u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005f74e4 MOV ECX,ESP */
    s3_instruction(c, 0x005f74e6u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 005f74e6 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005f74e9u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 005f74e9 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x005f74ecu, 1u, 0x50ull, 0x0ull);
    {   /* 005f74ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f74edu, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 005f74ed MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x005f74efu, 5u, 0xffe20cd5e8ull, 0x0ull);
    {   /* 005f74ef CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f74f4u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x005f74f4u);
    s3_instruction(c, 0x005f74f4u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 005f74f4 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x005f74f7u, 5u, 0xffe77ed3e8ull, 0x0ull);
    {   /* 005f74f7 CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x5f74fcu);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x005f74fcu);
    s3_instruction(c, 0x005f74fcu, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 005f74fc MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x005f7502u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 005f7502 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x005f7505u, 1u, 0x50ull, 0x0ull);
    {   /* 005f7505 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7506u, 5u, 0xffe9ee70e8ull, 0x0ull);
    {   /* 005f7506 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x5f750bu);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x005f750bu);
    s3_instruction(c, 0x005f750bu, 6u, 0x1f48f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x1f4u);  /* 005f750b LEA ECX,dword ptr [EDI + 0x1f4] */
    s3_instruction(c, 0x005f7511u, 5u, 0xffe313f9e8ull, 0x0ull);
    {   /* 005f7511 CALL 0x42890f */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7516u);
        recomp_call(c, 0x42890fu);
    }
    s3_verify_return(c, 0x005f7516u);
    s3_instruction(c, 0x005f7516u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 005f7516 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005f7519u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 005f7519 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x005f751du, 5u, 0xffe0edbde8ull, 0x0ull);
    {   /* 005f751d CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7522u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005f7522u);
    s3_instruction(c, 0x005f7522u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 005f7522 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005f7525u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 005f7525 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x005f7529u, 5u, 0xffe0edb1e8ull, 0x0ull);
    {   /* 005f7529 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5f752eu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005f752eu);
    s3_instruction(c, 0x005f752eu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 005f752e LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x005f7531u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 005f7531 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x005f7535u, 5u, 0xffe317b7e8ull, 0x0ull);
    {   /* 005f7535 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f753au);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x005f753au);
    s3_instruction(c, 0x005f753au, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 005f753a MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x005f753eu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 005f753e LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005f7541u, 5u, 0xffe0ed99e8ull, 0x0ull);
    {   /* 005f7541 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7546u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005f7546u);
    s3_instruction(c, 0x005f7546u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005f7546 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f754au, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 005f754a LEA ECX,dword ptr [EBP + -0x30] */
    TAIL_FN(005f754d); return;
}
void fn_005f754d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005f754du, 5u, 0x64efe8ull, 0x0ull);
    {   /* 005f754d CALL 0x5fda41 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7552u);
        CALL_FN(005fda41);
    }
    s3_verify_return(c, 0x005f7552u);
    s3_instruction(c, 0x005f7552u, 5u, 0x121e9ull, 0x0ull);
    TAIL_FN(005f7678); return;  /* 005f7552 JMP 0x5f7678 */
}
void fn_005f7691(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005f7691u, 1u, 0x55ull, 0x0ull);
    {   /* 005f7691 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7692u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 005f7692 MOV EBP,ESP */
    s3_instruction(c, 0x005f7694u, 1u, 0x51ull, 0x0ull);
    {   /* 005f7694 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7695u, 3u, 0x875ffull, 0x0ull);
    {   /* 005f7695 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7698u, 6u, 0x734898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x734u));  /* 005f7698 MOV ECX,dword ptr [ECX + 0x734] */
    s3_instruction(c, 0x005f769eu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 005f769e AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f76a2u, 5u, 0xffe79cace8ull, 0x0ull);
    {   /* 005f76a2 CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f76a7u);
        CALL_FN(00471353);
    }
    s3_verify_return(c, 0x005f76a7u);
    s3_instruction(c, 0x005f76a7u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005f76a7 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005f76aau, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005f76aa LEAVE */
    s3_instruction(c, 0x005f76abu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005f76ab RET 0x4 */
}
static void body_005f76ae(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x5f799du: goto L_005f799d;
    case 0x5f7c1au: goto L_005f7c1a;
    default: break;
    }
    s3_instruction(c, 0x005f76aeu, 5u, 0xa979dab8ull, 0x0ull);
    c->r[0] = 0xa979dau;  /* 005f76ae MOV EAX,0xa979da */
    s3_instruction(c, 0x005f76b3u, 5u, 0x4694e0e8ull, 0x0ull);
    {   /* 005f76b3 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f76b8u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005f76b8u);
    s3_instruction(c, 0x005f76b8u, 3u, 0x50ec83ull, 0x0ull);
    {   /* 005f76b8 SUB ESP,0x50 */
        uint32_t a_ = c->r[4], b_ = 0x50u;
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
    s3_instruction(c, 0x005f76bbu, 1u, 0x53ull, 0x0ull);
    {   /* 005f76bb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f76bcu, 1u, 0x56ull, 0x0ull);
    {   /* 005f76bc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f76bdu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005f76bd MOV ESI,ECX */
    s3_instruction(c, 0x005f76bfu, 2u, 0xdb33ull, 0x0ull);
    {   /* 005f76bf XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f76c1u, 6u, 0x1709e39ull, 0x0ull);
    {   /* 005f76c1 CMP dword ptr [ESI + 0x170],EBX */
        uint32_t ad_ = (c->r[6] + 0x170u);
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
    s3_instruction(c, 0x005f76c7u, 1u, 0x57ull, 0x0ull);
    {   /* 005f76c7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f76c8u, 6u, 0x56d850full, 0x0ull);
    if (!c->eflags_zf) { goto L_005f7c3b; }  /* 005f76c8 JNE 0x5f7c3b */
    s3_instruction(c, 0x005f76ceu, 6u, 0x190868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x190u));  /* 005f76ce MOV EAX,dword ptr [ESI + 0x190] */
    s3_instruction(c, 0x005f76d4u, 2u, 0xc33bull, 0x0ull);
    {   /* 005f76d4 CMP EAX,EBX */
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
    s3_instruction(c, 0x005f76d6u, 6u, 0x5558c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_005f7c31; }  /* 005f76d6 JL 0x5f7c31 */
    s3_instruction(c, 0x005f76dcu, 6u, 0x12c863bull, 0x0ull);
    {   /* 005f76dc CMP EAX,dword ptr [ESI + 0x12c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x12cu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f76e2u, 6u, 0x5498d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005f7c31; }  /* 005f76e2 JGE 0x5f7c31 */
    s3_instruction(c, 0x005f76e8u, 6u, 0x138968bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x138u));  /* 005f76e8 MOV EDX,dword ptr [ESI + 0x138] */
    s3_instruction(c, 0x005f76eeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005f76ee MOV ECX,EAX */
    s3_instruction(c, 0x005f76f0u, 6u, 0x2acc969ull, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], 0x2acu);  /* 005f76f0 IMUL ECX,ECX,0x2ac */
    s3_instruction(c, 0x005f76f6u, 3u, 0x111c39ull, 0x0ull);
    {   /* 005f76f6 CMP dword ptr [ECX + EDX*0x1],EBX */
        uint32_t ad_ = (c->r[1] + c->r[2]);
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
    s3_instruction(c, 0x005f76f9u, 6u, 0x532840full, 0x0ull);
    if (c->eflags_zf) { goto L_005f7c31; }  /* 005f76f9 JE 0x5f7c31 */
    s3_instruction(c, 0x005f76ffu, 6u, 0x1488e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x148u));  /* 005f76ff MOV ECX,dword ptr [ESI + 0x148] */
    s3_instruction(c, 0x005f7705u, 3u, 0x81148bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + c->r[0] * 4u));  /* 005f7705 MOV EDX,dword ptr [ECX + EAX*0x4] */
    s3_instruction(c, 0x005f7708u, 2u, 0xd33bull, 0x0ull);
    {   /* 005f7708 CMP EDX,EBX */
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
    s3_instruction(c, 0x005f770au, 6u, 0x52b8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_005f7c3b; }  /* 005f770a JL 0x5f7c3b */
    s3_instruction(c, 0x005f7710u, 6u, 0x18c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x18cu));  /* 005f7710 MOV EAX,dword ptr [ESI + 0x18c] */
    s3_instruction(c, 0x005f7716u, 2u, 0xc33bull, 0x0ull);
    {   /* 005f7716 CMP EAX,EBX */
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
    s3_instruction(c, 0x005f7718u, 6u, 0x51d840full, 0x0ull);
    if (c->eflags_zf) { goto L_005f7c3b; }  /* 005f7718 JE 0x5f7c3b */
    s3_instruction(c, 0x005f771eu, 3u, 0xfc503bull, 0x0ull);
    {   /* 005f771e CMP EDX,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f7721u, 6u, 0x514830full, 0x0ull);
    if (!c->eflags_cf) { goto L_005f7c3b; }  /* 005f7721 JAE 0x5f7c3b */
    s3_instruction(c, 0x005f7727u, 2u, 0xc033ull, 0x0ull);
    {   /* 005f7727 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f7729u, 2u, 0xff33ull, 0x0ull);
    {   /* 005f7729 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005f772b: ;
    s3_instruction(c, 0x005f772bu, 6u, 0x18c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x18cu));  /* 005f772b MOV ECX,dword ptr [ESI + 0x18c] */
    s3_instruction(c, 0x005f7731u, 2u, 0xcb3bull, 0x0ull);
    {   /* 005f7731 CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f7733u, 6u, 0x502840full, 0x0ull);
    if (c->eflags_zf) { goto L_005f7c3b; }  /* 005f7733 JE 0x5f7c3b */
    s3_instruction(c, 0x005f7739u, 3u, 0xfc413bull, 0x0ull);
    {   /* 005f7739 CMP EAX,dword ptr [ECX + -0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f773cu, 6u, 0x4f9830full, 0x0ull);
    if (!c->eflags_cf) { goto L_005f7c3b; }  /* 005f773c JAE 0x5f7c3b */
    s3_instruction(c, 0x005f7742u, 3u, 0xf1439ull, 0x0ull);
    {   /* 005f7742 CMP dword ptr [EDI + ECX*0x1],EDX */
        uint32_t ad_ = (c->r[7] + c->r[1]);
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
    s3_instruction(c, 0x005f7745u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005f774d; }  /* 005f7745 JE 0x5f774d */
    s3_instruction(c, 0x005f7747u, 1u, 0x40ull, 0x0ull);
    {   /* 005f7747 INC EAX */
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
    s3_instruction(c, 0x005f7748u, 3u, 0x20c783ull, 0x0ull);
    {   /* 005f7748 ADD EDI,0x20 */
        uint32_t a_ = c->r[7], b_ = 0x20u;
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
    s3_instruction(c, 0x005f774bu, 2u, 0xdeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_005f772b;  /* 005f774b JMP 0x5f772b */
L_005f774d: ;
    s3_instruction(c, 0x005f774du, 2u, 0xc33bull, 0x0ull);
    {   /* 005f774d CMP EAX,EBX */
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
    s3_instruction(c, 0x005f774fu, 6u, 0x4e68c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_005f7c3b; }  /* 005f774f JL 0x5f7c3b */
    s3_instruction(c, 0x005f7755u, 6u, 0x18c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x18cu));  /* 005f7755 MOV ECX,dword ptr [ESI + 0x18c] */
    s3_instruction(c, 0x005f775bu, 2u, 0xcb3bull, 0x0ull);
    {   /* 005f775b CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f775du, 6u, 0x4d8840full, 0x0ull);
    if (c->eflags_zf) { goto L_005f7c3b; }  /* 005f775d JE 0x5f7c3b */
    s3_instruction(c, 0x005f7763u, 3u, 0xfc413bull, 0x0ull);
    {   /* 005f7763 CMP EAX,dword ptr [ECX + -0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f7766u, 6u, 0x4cf830full, 0x0ull);
    if (!c->eflags_cf) { goto L_005f7c3b; }  /* 005f7766 JAE 0x5f7c3b */
    s3_instruction(c, 0x005f776cu, 3u, 0x5e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 005f776c SHL EAX,0x5 */
    s3_instruction(c, 0x005f776fu, 2u, 0xc103ull, 0x0ull);
    {   /* 005f776f ADD EAX,ECX */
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
    s3_instruction(c, 0x005f7771u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 005f7771 MOV EDI,EAX */
    s3_instruction(c, 0x005f7773u, 3u, 0x1c478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x1cu));  /* 005f7773 MOV EAX,dword ptr [EDI + 0x1c] */
    s3_instruction(c, 0x005f7776u, 2u, 0xc33bull, 0x0ull);
    {   /* 005f7776 CMP EAX,EBX */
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
    s3_instruction(c, 0x005f7778u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005f777e; }  /* 005f7778 JNE 0x5f777e */
    s3_instruction(c, 0x005f777au, 2u, 0xc033ull, 0x0ull);
    {   /* 005f777a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f777cu, 2u, 0x3ebull, 0x0ull);
    goto L_005f7781;  /* 005f777c JMP 0x5f7781 */
L_005f777e: ;
    s3_instruction(c, 0x005f777eu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 005f777e MOV EAX,dword ptr [EAX + -0x4] */
L_005f7781: ;
    s3_instruction(c, 0x005f7781u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 005f7781 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x005f7784u, 1u, 0x51ull, 0x0ull);
    {   /* 005f7784 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7785u, 1u, 0x50ull, 0x0ull);
    {   /* 005f7785 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7786u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 005f7786 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005f7789u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 005f7789 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x005f778cu, 5u, 0xffe8f160e8ull, 0x0ull);
    {   /* 005f778c CALL 0x4868f1 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7791u);
        recomp_call(c, 0x4868f1u);
    }
    s3_verify_return(c, 0x005f7791u);
    s3_instruction(c, 0x005f7791u, 3u, 0x1c478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x1cu));  /* 005f7791 MOV EAX,dword ptr [EDI + 0x1c] */
    s3_instruction(c, 0x005f7794u, 2u, 0xc33bull, 0x0ull);
    {   /* 005f7794 CMP EAX,EBX */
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
    s3_instruction(c, 0x005f7796u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 005f7796 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x005f7799u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005f779f; }  /* 005f7799 JNE 0x5f779f */
    s3_instruction(c, 0x005f779bu, 2u, 0xc033ull, 0x0ull);
    {   /* 005f779b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f779du, 2u, 0x3ebull, 0x0ull);
    goto L_005f77a2;  /* 005f779d JMP 0x5f77a2 */
L_005f779f: ;
    s3_instruction(c, 0x005f779fu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 005f779f MOV EAX,dword ptr [EAX + -0x4] */
L_005f77a2: ;
    s3_instruction(c, 0x005f77a2u, 3u, 0xf24d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff2u);  /* 005f77a2 LEA ECX,dword ptr [EBP + -0xe] */
    s3_instruction(c, 0x005f77a5u, 1u, 0x51ull, 0x0ull);
    {   /* 005f77a5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f77a6u, 1u, 0x50ull, 0x0ull);
    {   /* 005f77a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f77a7u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 005f77a7 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005f77aau, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 005f77aa MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x005f77adu, 5u, 0x6478e8ull, 0x0ull);
    {   /* 005f77ad CALL 0x5fdc2a */
        c->r[4] -= 4; wr32(c->r[4], 0x5f77b2u);
        CALL_FN(005fdc2a);
    }
    s3_verify_return(c, 0x005f77b2u);
    s3_instruction(c, 0x005f77b2u, 2u, 0xc033ull, 0x0ull);
    {   /* 005f77b2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f77b4u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005f77b4 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005f77b8u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 005f77b8 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x005f77bbu, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 005f77bb MOV dword ptr [EBP + -0x1c],EBX */
L_005f77be: ;
    s3_instruction(c, 0x005f77beu, 3u, 0x1c4f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x1cu));  /* 005f77be MOV ECX,dword ptr [EDI + 0x1c] */
    s3_instruction(c, 0x005f77c1u, 2u, 0xcb3bull, 0x0ull);
    {   /* 005f77c1 CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f77c3u, 2u, 0x3374ull, 0x0ull);
    if (c->eflags_zf) { goto L_005f77f8; }  /* 005f77c3 JE 0x5f77f8 */
    s3_instruction(c, 0x005f77c5u, 3u, 0xfc413bull, 0x0ull);
    {   /* 005f77c5 CMP EAX,dword ptr [ECX + -0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f77c8u, 2u, 0x2e73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_005f77f8; }  /* 005f77c8 JAE 0x5f77f8 */
    s3_instruction(c, 0x005f77cau, 3u, 0xe44d03ull, 0x0ull);
    {   /* 005f77ca ADD ECX,dword ptr [EBP + -0x1c] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xffffffe4u));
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
    s3_instruction(c, 0x005f77cdu, 1u, 0x51ull, 0x0ull);
    {   /* 005f77cd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f77ceu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 005f77ce MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005f77d1u, 3u, 0x810c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[0] * 4u);  /* 005f77d1 LEA ECX,dword ptr [ECX + EAX*0x4] */
    s3_instruction(c, 0x005f77d4u, 5u, 0xffe209f0e8ull, 0x0ull);
    {   /* 005f77d4 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f77d9u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x005f77d9u);
    s3_instruction(c, 0x005f77d9u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 005f77d9 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005f77dcu, 3u, 0x1c478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x1cu));  /* 005f77dc MOV EAX,dword ptr [EDI + 0x1c] */
    s3_instruction(c, 0x005f77dfu, 4u, 0x1008448bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[1] + 0x10u));  /* 005f77df MOV EAX,dword ptr [EAX + ECX*0x1 + 0x10] */
    s3_instruction(c, 0x005f77e3u, 3u, 0xe0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe0u));  /* 005f77e3 MOV EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x005f77e6u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 005f77e6 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005f77e9u, 3u, 0xe045ffull, 0x0ull);
    {   /* 005f77e9 INC dword ptr [EBP + -0x20] */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x005f77ecu, 4u, 0x14e44583ull, 0x0ull);
    {   /* 005f77ec ADD dword ptr [EBP + -0x1c],0x14 */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
        uint32_t a_ = rd32(ad_), b_ = 0x14u;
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
    s3_instruction(c, 0x005f77f0u, 3u, 0x910489ull, 0x0ull);
    wr32((c->r[1] + c->r[2] * 4u), (uint32_t)(c->r[0]));  /* 005f77f0 MOV dword ptr [ECX + EDX*0x4],EAX */
    s3_instruction(c, 0x005f77f3u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 005f77f3 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x005f77f6u, 2u, 0xc6ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_005f77be;  /* 005f77f6 JMP 0x5f77be */
L_005f77f8: ;
    s3_instruction(c, 0x005f77f8u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 005f77f8 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x005f77feu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 005f77fe LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005f7801u, 1u, 0x50ull, 0x0ull);
    {   /* 005f7801 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7802u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 005f7802 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005f7805u, 1u, 0x50ull, 0x0ull);
    {   /* 005f7805 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7806u, 2u, 0xff6aull, 0x0ull);
    {   /* 005f7806 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7808u, 2u, 0x37ffull, 0x0ull);
    {   /* 005f7808 PUSH dword ptr [EDI] */
        uint32_t v_ = rd32(c->r[7]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f780au, 5u, 0x40b5cfe8ull, 0x0ull);
    {   /* 005f780a CALL 0xa02dde */
        c->r[4] -= 4; wr32(c->r[4], 0x5f780fu);
        CALL_FN(00a02dde);
    }
    s3_verify_return(c, 0x005f780fu);
    s3_instruction(c, 0x005f780fu, 6u, 0x190868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x190u));  /* 005f780f MOV EAX,dword ptr [ESI + 0x190] */
    s3_instruction(c, 0x005f7815u, 6u, 0x1388e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x138u));  /* 005f7815 MOV ECX,dword ptr [ESI + 0x138] */
    s3_instruction(c, 0x005f781bu, 6u, 0x2acc069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x2acu);  /* 005f781b IMUL EAX,EAX,0x2ac */
    s3_instruction(c, 0x005f7821u, 3u, 0x83c8bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + c->r[1]));  /* 005f7821 MOV EDI,dword ptr [EAX + ECX*0x1] */
    s3_instruction(c, 0x005f7824u, 6u, 0x174868aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x174u))) & 0xffu);  /* 005f7824 MOV AL,byte ptr [ESI + 0x174] */
    s3_instruction(c, 0x005f782au, 2u, 0xc33aull, 0x0ull);
    {   /* 005f782a CMP AL,BL */
        uint32_t a_ = (uint8_t)c->r[0], b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f782cu, 6u, 0x2aa840full, 0x0ull);
    if (c->eflags_zf) { goto L_005f7adc; }  /* 005f782c JE 0x5f7adc */
    s3_instruction(c, 0x005f7832u, 2u, 0x13cull, 0x0ull);
    {   /* 005f7832 CMP AL,0x1 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f7834u, 6u, 0xe1840full, 0x0ull);
    if (c->eflags_zf) { goto L_005f791b; }  /* 005f7834 JE 0x5f791b */
    s3_instruction(c, 0x005f783au, 6u, 0x3da860full, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_005f7c1a; }  /* 005f783a JBE 0x5f7c1a */
    s3_instruction(c, 0x005f7840u, 2u, 0x33cull, 0x0ull);
    {   /* 005f7840 CMP AL,0x3 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f7842u, 6u, 0x3d2870full, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_005f7c1a; }  /* 005f7842 JA 0x5f7c1a */
    s3_instruction(c, 0x005f7848u, 2u, 0xe6aull, 0x0ull);
    {   /* 005f7848 PUSH 0xe */
        uint32_t v_ = 0xeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f784au, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 005f784a LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x005f784du, 5u, 0xf517ce8ull, 0x0ull);
    {   /* 005f784d CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7852u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x005f7852u);
    s3_instruction(c, 0x005f7852u, 1u, 0x57ull, 0x0ull);
    {   /* 005f7852 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7853u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 005f7853 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x005f7856u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 005f7856 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x005f785au, 5u, 0xffe0ed47e8ull, 0x0ull);
    {   /* 005f785a CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f785fu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x005f785fu);
    s3_instruction(c, 0x005f785fu, 6u, 0x1488e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x148u));  /* 005f785f MOV ECX,dword ptr [ESI + 0x148] */
    s3_instruction(c, 0x005f7865u, 6u, 0x190868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x190u));  /* 005f7865 MOV EAX,dword ptr [ESI + 0x190] */
    s3_instruction(c, 0x005f786bu, 3u, 0x8134ffull, 0x0ull);
    {   /* 005f786b PUSH dword ptr [ECX + EAX*0x4] */
        uint32_t v_ = rd32((c->r[1] + c->r[0] * 4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f786eu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 005f786e LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x005f7871u, 5u, 0xffe0ed30e8ull, 0x0ull);
    {   /* 005f7871 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7876u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x005f7876u);
    s3_instruction(c, 0x005f7876u, 2u, 0xff6aull, 0x0ull);
    {   /* 005f7876 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7878u, 5u, 0xaf1734bfull, 0x0ull);
    c->r[7] = 0xaf1734u;  /* 005f7878 MOV EDI,0xaf1734 */
    s3_instruction(c, 0x005f787du, 1u, 0x57ull, 0x0ull);
    {   /* 005f787d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f787eu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 005f787e LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005f7881u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 005f7881 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x005f7884u, 5u, 0xffe1cd8ee8ull, 0x0ull);
    {   /* 005f7884 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7889u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x005f7889u);
    s3_instruction(c, 0x005f7889u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 005f7889 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005f788cu, 1u, 0x50ull, 0x0ull);
    {   /* 005f788c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f788du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005f788d MOV ECX,ESI */
    s3_instruction(c, 0x005f788fu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 005f788f MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x005f7893u, 5u, 0x53e9e8ull, 0x0ull);
    {   /* 005f7893 CALL 0x5fcc81 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7898u);
        CALL_FN(005fcc81);
    }
    s3_verify_return(c, 0x005f7898u);
    s3_instruction(c, 0x005f7898u, 1u, 0x51ull, 0x0ull);
    {   /* 005f7898 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7899u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005f7899 MOV ECX,ESP */
    s3_instruction(c, 0x005f789bu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 005f789b LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005f789eu, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 005f789e MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x005f78a1u, 1u, 0x50ull, 0x0ull);
    {   /* 005f78a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f78a2u, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 005f78a2 MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x005f78a4u, 5u, 0xffe20920e8ull, 0x0ull);
    {   /* 005f78a4 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f78a9u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x005f78a9u);
    s3_instruction(c, 0x005f78a9u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 005f78a9 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x005f78acu, 5u, 0xffe77b1ee8ull, 0x0ull);
    {   /* 005f78ac CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x5f78b1u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x005f78b1u);
    s3_instruction(c, 0x005f78b1u, 2u, 0xff6aull, 0x0ull);
    {   /* 005f78b1 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f78b3u, 1u, 0x57ull, 0x0ull);
    {   /* 005f78b3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f78b4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 005f78b4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x005f78b7u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 005f78b7 MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x005f78bau, 5u, 0xffe1cd58e8ull, 0x0ull);
    {   /* 005f78ba CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f78bfu);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x005f78bfu);
    s3_instruction(c, 0x005f78bfu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 005f78bf LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x005f78c2u, 1u, 0x50ull, 0x0ull);
    {   /* 005f78c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f78c3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005f78c3 MOV ECX,ESI */
    s3_instruction(c, 0x005f78c5u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 005f78c5 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x005f78c9u, 5u, 0x551fe8ull, 0x0ull);
    {   /* 005f78c9 CALL 0x5fcded */
        c->r[4] -= 4; wr32(c->r[4], 0x5f78ceu);
        CALL_FN(005fcded);
    }
    s3_verify_return(c, 0x005f78ceu);
    s3_instruction(c, 0x005f78ceu, 1u, 0x51ull, 0x0ull);
    {   /* 005f78ce PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f78cfu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005f78cf MOV ECX,ESP */
    s3_instruction(c, 0x005f78d1u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 005f78d1 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x005f78d4u, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 005f78d4 MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x005f78d7u, 1u, 0x50ull, 0x0ull);
    {   /* 005f78d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f78d8u, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 005f78d8 MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x005f78dau, 5u, 0xffe208eae8ull, 0x0ull);
    {   /* 005f78da CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f78dfu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x005f78dfu);
    s3_instruction(c, 0x005f78dfu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 005f78df LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x005f78e2u, 5u, 0xffe77ae8e8ull, 0x0ull);
    {   /* 005f78e2 CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x5f78e7u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x005f78e7u);
    s3_instruction(c, 0x005f78e7u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 005f78e7 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x005f78eau, 1u, 0x50ull, 0x0ull);
    {   /* 005f78ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f78ebu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005f78eb MOV ECX,ESI */
    s3_instruction(c, 0x005f78edu, 5u, 0xfffff040e8ull, 0x0ull);
    {   /* 005f78ed CALL 0x5f6932 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f78f2u);
        CALL_FN(005f6932);
    }
    s3_verify_return(c, 0x005f78f2u);
    s3_instruction(c, 0x005f78f2u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 005f78f2 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x005f78f5u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 005f78f5 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x005f78f9u, 5u, 0xffe0e9e1e8ull, 0x0ull);
    {   /* 005f78f9 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5f78feu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005f78feu);
    s3_instruction(c, 0x005f78feu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 005f78fe LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005f7901u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 005f7901 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x005f7905u, 5u, 0xffe0e9d5e8ull, 0x0ull);
    {   /* 005f7905 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5f790au);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005f790au);
    s3_instruction(c, 0x005f790au, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 005f790a LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x005f790du, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005f790d MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005f7911u, 5u, 0xffe313dbe8ull, 0x0ull);
    {   /* 005f7911 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7916u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x005f7916u);
    s3_instruction(c, 0x005f7916u, 5u, 0x2ffe9ull, 0x0ull);
    goto L_005f7c1a;  /* 005f7916 JMP 0x5f7c1a */
L_005f791b: ;
    s3_instruction(c, 0x005f791bu, 5u, 0x73868ull, 0x0ull);
    {   /* 005f791b PUSH 0x738 */
        uint32_t v_ = 0x738u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7920u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005f7920 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005f7925u, 5u, 0xffe0b73be8ull, 0x0ull);
    {   /* 005f7925 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f792au);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x005f792au);
    TAIL_FN2(005f792a); return;
L_005f799d: ;
    s3_instruction(c, 0x005f799du, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 005f799d LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005f79a0u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 005f79a0 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x005f79a3u, 5u, 0xfffa0c2fe8ull, 0x0ull);
    {   /* 005f79a3 CALL 0x5985d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f79a8u);
        CALL_FN(005985d7);
    }
    s3_verify_return(c, 0x005f79a8u);
    s3_instruction(c, 0x005f79a8u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005f79a8 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f79acu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 005f79ac LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005f79afu, 5u, 0xffe7cd98e8ull, 0x0ull);
    {   /* 005f79af CALL 0x47474c */
        c->r[4] -= 4; wr32(c->r[4], 0x5f79b4u);
        recomp_call(c, 0x47474cu);
    }
    s3_verify_return(c, 0x005f79b4u);
    s3_instruction(c, 0x005f79b4u, 5u, 0x282e9ull, 0x0ull);
    goto L_005f7c3b;  /* 005f79b4 JMP 0x5f7c3b */
L_005f7adc: ;
    s3_instruction(c, 0x005f7adcu, 6u, 0x1f4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x1f4u);  /* 005f7adc LEA EAX,dword ptr [ESI + 0x1f4] */
    s3_instruction(c, 0x005f7ae2u, 1u, 0x50ull, 0x0ull);
    {   /* 005f7ae2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7ae3u, 2u, 0x5f6aull, 0x0ull);
    {   /* 005f7ae3 PUSH 0x5f */
        uint32_t v_ = 0x5fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7ae5u, 5u, 0x1753ae8ull, 0x0ull);
    {   /* 005f7ae5 CALL 0x60f024 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7aeau);
        CALL_FN(0060f024);
    }
    s3_verify_return(c, 0x005f7aeau);
    s3_instruction(c, 0x005f7aeau, 3u, 0xd45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[3]));  /* 005f7aea MOV dword ptr [EBP + -0x2c],EBX */
    s3_instruction(c, 0x005f7aedu, 6u, 0x1f4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x1f4u);  /* 005f7aed LEA EAX,dword ptr [ESI + 0x1f4] */
    s3_instruction(c, 0x005f7af3u, 1u, 0x50ull, 0x0ull);
    {   /* 005f7af3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7af4u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 005f7af4 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005f7af7u, 1u, 0x50ull, 0x0ull);
    {   /* 005f7af7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7af8u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 005f7af8 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005f7afcu, 5u, 0x1789c6e8ull, 0x0ull);
    {   /* 005f7afc CALL 0x7704c7 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7b01u);
        CALL_FN(007704c7);
    }
    s3_verify_return(c, 0x005f7b01u);
    s3_instruction(c, 0x005f7b01u, 3u, 0x10c483ull, 0x0ull);
    {   /* 005f7b01 ADD ESP,0x10 */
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
    s3_instruction(c, 0x005f7b04u, 2u, 0xc085ull, 0x0ull);
    {   /* 005f7b04 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f7b06u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005f7b19; }  /* 005f7b06 JNE 0x5f7b19 */
    s3_instruction(c, 0x005f7b08u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 005f7b08 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005f7b0bu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005f7b0b MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005f7b0fu, 5u, 0xffe0e7cbe8ull, 0x0ull);
    {   /* 005f7b0f CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7b14u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005f7b14u);
    s3_instruction(c, 0x005f7b14u, 5u, 0xfffffe84e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_005f799d;  /* 005f7b14 JMP 0x5f799d */
L_005f7b19: ;
    s3_instruction(c, 0x005f7b19u, 2u, 0x1f6aull, 0x0ull);
    {   /* 005f7b19 PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7b1bu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 005f7b1b LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x005f7b1eu, 5u, 0xf4eabe8ull, 0x0ull);
    {   /* 005f7b1e CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7b23u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x005f7b23u);
    s3_instruction(c, 0x005f7b23u, 2u, 0x16aull, 0x0ull);
    {   /* 005f7b23 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7b25u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 005f7b25 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x005f7b28u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 005f7b28 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x005f7b2cu, 5u, 0xffe0ea18e8ull, 0x0ull);
    {   /* 005f7b2c CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7b31u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x005f7b31u);
    s3_instruction(c, 0x005f7b31u, 1u, 0x57ull, 0x0ull);
    {   /* 005f7b31 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7b32u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 005f7b32 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x005f7b35u, 5u, 0xffe0ea6ce8ull, 0x0ull);
    {   /* 005f7b35 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7b3au);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x005f7b3au);
    s3_instruction(c, 0x005f7b3au, 6u, 0x1488e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x148u));  /* 005f7b3a MOV ECX,dword ptr [ESI + 0x148] */
    s3_instruction(c, 0x005f7b40u, 6u, 0x190868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x190u));  /* 005f7b40 MOV EAX,dword ptr [ESI + 0x190] */
    s3_instruction(c, 0x005f7b46u, 3u, 0x8134ffull, 0x0ull);
    {   /* 005f7b46 PUSH dword ptr [ECX + EAX*0x4] */
        uint32_t v_ = rd32((c->r[1] + c->r[0] * 4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7b49u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 005f7b49 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x005f7b4cu, 5u, 0xffe0ea55e8ull, 0x0ull);
    {   /* 005f7b4c CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7b51u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x005f7b51u);
    s3_instruction(c, 0x005f7b51u, 2u, 0xff6aull, 0x0ull);
    {   /* 005f7b51 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7b53u, 5u, 0xaf1734bfull, 0x0ull);
    c->r[7] = 0xaf1734u;  /* 005f7b53 MOV EDI,0xaf1734 */
    s3_instruction(c, 0x005f7b58u, 1u, 0x57ull, 0x0ull);
    {   /* 005f7b58 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7b59u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 005f7b59 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005f7b5cu, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 005f7b5c MOV dword ptr [EBP + -0x24],EBX */
    s3_instruction(c, 0x005f7b5fu, 5u, 0xffe1cab3e8ull, 0x0ull);
    {   /* 005f7b5f CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7b64u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x005f7b64u);
    s3_instruction(c, 0x005f7b64u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 005f7b64 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005f7b67u, 1u, 0x50ull, 0x0ull);
    {   /* 005f7b67 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7b68u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005f7b68 MOV ECX,ESI */
    s3_instruction(c, 0x005f7b6au, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 005f7b6a MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x005f7b6eu, 5u, 0x510ee8ull, 0x0ull);
    {   /* 005f7b6e CALL 0x5fcc81 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7b73u);
        CALL_FN(005fcc81);
    }
    s3_verify_return(c, 0x005f7b73u);
    s3_instruction(c, 0x005f7b73u, 1u, 0x51ull, 0x0ull);
    {   /* 005f7b73 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7b74u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005f7b74 MOV ECX,ESP */
    s3_instruction(c, 0x005f7b76u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 005f7b76 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005f7b79u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 005f7b79 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x005f7b7cu, 1u, 0x50ull, 0x0ull);
    {   /* 005f7b7c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7b7du, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 005f7b7d MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x005f7b7fu, 5u, 0xffe20645e8ull, 0x0ull);
    {   /* 005f7b7f CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7b84u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x005f7b84u);
    s3_instruction(c, 0x005f7b84u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 005f7b84 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x005f7b87u, 5u, 0xffe77843e8ull, 0x0ull);
    {   /* 005f7b87 CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7b8cu);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x005f7b8cu);
    s3_instruction(c, 0x005f7b8cu, 2u, 0xff6aull, 0x0ull);
    {   /* 005f7b8c PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7b8eu, 1u, 0x57ull, 0x0ull);
    {   /* 005f7b8e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7b8fu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 005f7b8f LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x005f7b92u, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 005f7b92 MOV dword ptr [EBP + -0x28],EBX */
    s3_instruction(c, 0x005f7b95u, 5u, 0xffe1ca7de8ull, 0x0ull);
    {   /* 005f7b95 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7b9au);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x005f7b9au);
    s3_instruction(c, 0x005f7b9au, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 005f7b9a LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x005f7b9du, 1u, 0x50ull, 0x0ull);
    {   /* 005f7b9d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7b9eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005f7b9e MOV ECX,ESI */
    s3_instruction(c, 0x005f7ba0u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 005f7ba0 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x005f7ba4u, 5u, 0x5244e8ull, 0x0ull);
    {   /* 005f7ba4 CALL 0x5fcded */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7ba9u);
        CALL_FN(005fcded);
    }
    s3_verify_return(c, 0x005f7ba9u);
    s3_instruction(c, 0x005f7ba9u, 1u, 0x51ull, 0x0ull);
    {   /* 005f7ba9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7baau, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005f7baa MOV ECX,ESP */
    s3_instruction(c, 0x005f7bacu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 005f7bac LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x005f7bafu, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 005f7baf MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x005f7bb2u, 1u, 0x50ull, 0x0ull);
    {   /* 005f7bb2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7bb3u, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 005f7bb3 MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x005f7bb5u, 5u, 0xffe2060fe8ull, 0x0ull);
    {   /* 005f7bb5 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7bbau);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x005f7bbau);
    s3_instruction(c, 0x005f7bbau, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 005f7bba LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x005f7bbdu, 5u, 0xffe7780de8ull, 0x0ull);
    {   /* 005f7bbd CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7bc2u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x005f7bc2u);
    s3_instruction(c, 0x005f7bc2u, 1u, 0x51ull, 0x0ull);
    {   /* 005f7bc2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7bc3u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005f7bc3 MOV ECX,ESP */
    s3_instruction(c, 0x005f7bc5u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 005f7bc5 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005f7bc8u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 005f7bc8 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x005f7bcbu, 1u, 0x50ull, 0x0ull);
    {   /* 005f7bcb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7bccu, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 005f7bcc MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x005f7bceu, 5u, 0xffe205f6e8ull, 0x0ull);
    {   /* 005f7bce CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7bd3u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x005f7bd3u);
    s3_instruction(c, 0x005f7bd3u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 005f7bd3 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x005f7bd6u, 5u, 0xffe777f4e8ull, 0x0ull);
    {   /* 005f7bd6 CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7bdbu);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x005f7bdbu);
    s3_instruction(c, 0x005f7bdbu, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 005f7bdb MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x005f7be1u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 005f7be1 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x005f7be4u, 1u, 0x50ull, 0x0ull);
    {   /* 005f7be4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7be5u, 5u, 0xffe9e791e8ull, 0x0ull);
    {   /* 005f7be5 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7beau);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x005f7beau);
    s3_instruction(c, 0x005f7beau, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 005f7bea LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x005f7bedu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 005f7bed MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x005f7bf1u, 5u, 0xffe0e6e9e8ull, 0x0ull);
    {   /* 005f7bf1 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7bf6u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005f7bf6u);
    s3_instruction(c, 0x005f7bf6u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 005f7bf6 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005f7bf9u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 005f7bf9 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x005f7bfdu, 5u, 0xffe0e6dde8ull, 0x0ull);
    {   /* 005f7bfd CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7c02u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005f7c02u);
    s3_instruction(c, 0x005f7c02u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 005f7c02 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x005f7c05u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 005f7c05 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005f7c09u, 5u, 0xffe310e3e8ull, 0x0ull);
    {   /* 005f7c09 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7c0eu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x005f7c0eu);
    s3_instruction(c, 0x005f7c0eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005f7c0e MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005f7c12u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 005f7c12 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005f7c15u, 5u, 0xffe0e6c5e8ull, 0x0ull);
    {   /* 005f7c15 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7c1au);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005f7c1au);
L_005f7c1a: ;
    s3_instruction(c, 0x005f7c1au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 005f7c1a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005f7c1du, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 005f7c1d MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x005f7c20u, 5u, 0xfffa09b2e8ull, 0x0ull);
    {   /* 005f7c20 CALL 0x5985d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7c25u);
        CALL_FN(005985d7);
    }
    s3_verify_return(c, 0x005f7c25u);
    s3_instruction(c, 0x005f7c25u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005f7c25 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f7c29u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 005f7c29 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005f7c2cu, 5u, 0xffe7cb1be8ull, 0x0ull);
    {   /* 005f7c2c CALL 0x47474c */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7c31u);
        recomp_call(c, 0x47474cu);
    }
    s3_verify_return(c, 0x005f7c31u);
L_005f7c31: ;
    s3_instruction(c, 0x005f7c31u, 10u, 0x10000017086c7ull, 0x0ull);
    wr32((c->r[6] + 0x170u), (uint32_t)(0x1u));  /* 005f7c31 MOV dword ptr [ESI + 0x170],0x1 */
L_005f7c3b: ;
    s3_instruction(c, 0x005f7c3bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005f7c3b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005f7c3eu, 1u, 0x5full, 0x0ull);
    {   /* 005f7c3e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005f7c3fu, 1u, 0x5eull, 0x0ull);
    {   /* 005f7c3f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005f7c40u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005f7c40 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005f7c47u, 1u, 0x5bull, 0x0ull);
    {   /* 005f7c47 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005f7c48u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005f7c48 LEAVE */
    s3_instruction(c, 0x005f7c49u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005f7c49 RET */
}
void fn_005f76ae(X86 *RECOMP_CTX c) { body_005f76ae(c, 0u); }
void fn_005f799d(X86 *RECOMP_CTX c) { body_005f76ae(c, 0x5f799du); }
void fn_005f7c1a(X86 *RECOMP_CTX c) { body_005f76ae(c, 0x5f7c1au); }
void fn_005f792a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005f792au, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 005f792a MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x005f792du, 2u, 0xc33bull, 0x0ull);
    {   /* 005f792d CMP EAX,EBX */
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
    s3_instruction(c, 0x005f792fu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 005f792f MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x005f7933u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005f7942; }  /* 005f7933 JE 0x5f7942 */
    s3_instruction(c, 0x005f7935u, 2u, 0x106aull, 0x0ull);
    {   /* 005f7935 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7937u, 2u, 0x66aull, 0x0ull);
    {   /* 005f7937 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7939u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005f7939 MOV ECX,EAX */
    s3_instruction(c, 0x005f793bu, 5u, 0x177ba3e8ull, 0x0ull);
    {   /* 005f793b CALL 0x76f4e3 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7940u);
        CALL_FN(0076f4e3);
    }
    s3_verify_return(c, 0x005f7940u);
    s3_instruction(c, 0x005f7940u, 2u, 0x2ebull, 0x0ull);
    goto L_005f7944;  /* 005f7940 JMP 0x5f7944 */
L_005f7942: ;
    s3_instruction(c, 0x005f7942u, 2u, 0xc033ull, 0x0ull);
    {   /* 005f7942 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005f7944: ;
    s3_instruction(c, 0x005f7944u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 005f7944 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x005f7947u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 005f7947 NEG EAX */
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
    s3_instruction(c, 0x005f7949u, 2u, 0xc01bull, 0x0ull);
    {   /* 005f7949 SBB EAX,EAX */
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
    s3_instruction(c, 0x005f794bu, 2u, 0xc123ull, 0x0ull);
    {   /* 005f794b AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f794du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005f794d MOV ECX,EAX */
    s3_instruction(c, 0x005f794fu, 3u, 0xf8c083ull, 0x0ull);
    {   /* 005f794f ADD EAX,-0x8 */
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
    s3_instruction(c, 0x005f7952u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 005f7952 NEG ECX */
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
    s3_instruction(c, 0x005f7954u, 2u, 0xc91bull, 0x0ull);
    {   /* 005f7954 SBB ECX,ECX */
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
    s3_instruction(c, 0x005f7956u, 2u, 0xc823ull, 0x0ull);
    {   /* 005f7956 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f7958u, 3u, 0xd04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 005f7958 MOV dword ptr [EBP + -0x30],ECX */
    s3_instruction(c, 0x005f795bu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 005f795b LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x005f795eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005f795e MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005f7962u, 5u, 0x60bde8ull, 0x0ull);
    {   /* 005f7962 CALL 0x5fda24 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7967u);
        CALL_FN(005fda24);
    }
    s3_verify_return(c, 0x005f7967u);
    s3_instruction(c, 0x005f7967u, 3u, 0xd075ffull, 0x0ull);
    {   /* 005f7967 PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f796au, 6u, 0x1f48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1f4u);  /* 005f796a LEA ECX,dword ptr [ESI + 0x1f4] */
    s3_instruction(c, 0x005f7970u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 005f7970 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x005f7974u, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 005f7974 MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x005f7977u, 5u, 0x5eefe8ull, 0x0ull);
    {   /* 005f7977 CALL 0x5fd86b */
        c->r[4] -= 4; wr32(c->r[4], 0x5f797cu);
        recomp_call(c, 0x5fd86bu);
    }
    s3_verify_return(c, 0x005f797cu);
    s3_instruction(c, 0x005f797cu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 005f797c MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x005f797fu, 5u, 0xffef621de8ull, 0x0ull);
    {   /* 005f797f CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7984u);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x005f7984u);
    s3_instruction(c, 0x005f7984u, 3u, 0x1f883ull, 0x0ull);
    {   /* 005f7984 CMP EAX,0x1 */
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
    s3_instruction(c, 0x005f7987u, 2u, 0x3074ull, 0x0ull);
    if (c->eflags_zf) { goto L_005f79b9; }  /* 005f7987 JE 0x5f79b9 */
    s3_instruction(c, 0x005f7989u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 005f7989 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x005f798cu, 5u, 0xffe30f7ee8ull, 0x0ull);
    {   /* 005f798c CALL 0x42890f */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7991u);
        recomp_call(c, 0x42890fu);
    }
    s3_verify_return(c, 0x005f7991u);
    s3_instruction(c, 0x005f7991u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 005f7991 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x005f7994u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005f7994 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005f7998u, 5u, 0x60a4e8ull, 0x0ull);
    {   /* 005f7998 CALL 0x5fda41 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f799du);
        CALL_FN(005fda41);
    }
    s3_verify_return(c, 0x005f799du);
    TAIL_FN(005f799d); return;
L_005f79b9: ;
    s3_instruction(c, 0x005f79b9u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 005f79b9 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x005f79bcu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 005f79bc LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005f79bfu, 1u, 0x50ull, 0x0ull);
    {   /* 005f79bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f79c0u, 5u, 0xfffffccce8ull, 0x0ull);
    {   /* 005f79c0 CALL 0x5f7691 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f79c5u);
        CALL_FN(005f7691);
    }
    s3_verify_return(c, 0x005f79c5u);
    s3_instruction(c, 0x005f79c5u, 2u, 0x206aull, 0x0ull);
    {   /* 005f79c5 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f79c7u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 005f79c7 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x005f79cau, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 005f79ca MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x005f79ceu, 5u, 0xf4ffbe8ull, 0x0ull);
    {   /* 005f79ce CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x5f79d3u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x005f79d3u);
    s3_instruction(c, 0x005f79d3u, 1u, 0x51ull, 0x0ull);
    {   /* 005f79d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f79d4u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005f79d4 MOV ECX,ESP */
    s3_instruction(c, 0x005f79d6u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 005f79d6 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005f79d9u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 005f79d9 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x005f79dcu, 1u, 0x50ull, 0x0ull);
    {   /* 005f79dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f79ddu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 005f79dd MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x005f79e1u, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 005f79e1 MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x005f79e3u, 5u, 0xffe207e1e8ull, 0x0ull);
    {   /* 005f79e3 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f79e8u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x005f79e8u);
    TAIL_FN(005f79e8); return;
}
void fn_005f79e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005f79e8u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 005f79e8 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x005f79ebu, 5u, 0xffe779dfe8ull, 0x0ull);
    {   /* 005f79eb CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x5f79f0u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x005f79f0u);
    s3_instruction(c, 0x005f79f0u, 1u, 0x57ull, 0x0ull);
    {   /* 005f79f0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f79f1u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 005f79f1 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x005f79f4u, 5u, 0xffe0ebade8ull, 0x0ull);
    {   /* 005f79f4 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f79f9u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x005f79f9u);
    s3_instruction(c, 0x005f79f9u, 6u, 0x1488e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x148u));  /* 005f79f9 MOV ECX,dword ptr [ESI + 0x148] */
    s3_instruction(c, 0x005f79ffu, 6u, 0x190868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x190u));  /* 005f79ff MOV EAX,dword ptr [ESI + 0x190] */
    s3_instruction(c, 0x005f7a05u, 3u, 0x8134ffull, 0x0ull);
    {   /* 005f7a05 PUSH dword ptr [ECX + EAX*0x4] */
        uint32_t v_ = rd32((c->r[1] + c->r[0] * 4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7a08u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 005f7a08 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x005f7a0bu, 5u, 0xffe0eb96e8ull, 0x0ull);
    {   /* 005f7a0b CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7a10u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x005f7a10u);
    s3_instruction(c, 0x005f7a10u, 2u, 0xff6aull, 0x0ull);
    {   /* 005f7a10 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7a12u, 5u, 0xaf1734bfull, 0x0ull);
    c->r[7] = 0xaf1734u;  /* 005f7a12 MOV EDI,0xaf1734 */
    s3_instruction(c, 0x005f7a17u, 1u, 0x57ull, 0x0ull);
    {   /* 005f7a17 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7a18u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 005f7a18 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x005f7a1bu, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 005f7a1b MOV dword ptr [EBP + -0x28],EBX */
    s3_instruction(c, 0x005f7a1eu, 5u, 0xffe1cbf4e8ull, 0x0ull);
    {   /* 005f7a1e CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7a23u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x005f7a23u);
    s3_instruction(c, 0x005f7a23u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 005f7a23 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x005f7a26u, 1u, 0x50ull, 0x0ull);
    {   /* 005f7a26 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7a27u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005f7a27 MOV ECX,ESI */
    s3_instruction(c, 0x005f7a29u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 005f7a29 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x005f7a2du, 5u, 0x524fe8ull, 0x0ull);
    {   /* 005f7a2d CALL 0x5fcc81 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7a32u);
        CALL_FN(005fcc81);
    }
    s3_verify_return(c, 0x005f7a32u);
    s3_instruction(c, 0x005f7a32u, 1u, 0x51ull, 0x0ull);
    {   /* 005f7a32 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7a33u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005f7a33 MOV ECX,ESP */
    s3_instruction(c, 0x005f7a35u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 005f7a35 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x005f7a38u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 005f7a38 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x005f7a3bu, 1u, 0x50ull, 0x0ull);
    {   /* 005f7a3b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7a3cu, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 005f7a3c MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x005f7a3eu, 5u, 0xffe20786e8ull, 0x0ull);
    {   /* 005f7a3e CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7a43u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x005f7a43u);
    s3_instruction(c, 0x005f7a43u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 005f7a43 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x005f7a46u, 5u, 0xffe77984e8ull, 0x0ull);
    {   /* 005f7a46 CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7a4bu);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x005f7a4bu);
    s3_instruction(c, 0x005f7a4bu, 2u, 0xff6aull, 0x0ull);
    {   /* 005f7a4b PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7a4du, 1u, 0x57ull, 0x0ull);
    {   /* 005f7a4d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7a4eu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 005f7a4e LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005f7a51u, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 005f7a51 MOV dword ptr [EBP + -0x24],EBX */
    s3_instruction(c, 0x005f7a54u, 5u, 0xffe1cbbee8ull, 0x0ull);
    {   /* 005f7a54 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7a59u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x005f7a59u);
    s3_instruction(c, 0x005f7a59u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 005f7a59 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005f7a5cu, 1u, 0x50ull, 0x0ull);
    {   /* 005f7a5c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7a5du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005f7a5d MOV ECX,ESI */
    s3_instruction(c, 0x005f7a5fu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 005f7a5f MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x005f7a63u, 5u, 0x5385e8ull, 0x0ull);
    {   /* 005f7a63 CALL 0x5fcded */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7a68u);
        CALL_FN(005fcded);
    }
    s3_verify_return(c, 0x005f7a68u);
    s3_instruction(c, 0x005f7a68u, 1u, 0x51ull, 0x0ull);
    {   /* 005f7a68 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7a69u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005f7a69 MOV ECX,ESP */
    s3_instruction(c, 0x005f7a6bu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 005f7a6b LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005f7a6eu, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 005f7a6e MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x005f7a71u, 1u, 0x50ull, 0x0ull);
    {   /* 005f7a71 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7a72u, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 005f7a72 MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x005f7a74u, 5u, 0xffe20750e8ull, 0x0ull);
    {   /* 005f7a74 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7a79u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x005f7a79u);
    s3_instruction(c, 0x005f7a79u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 005f7a79 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x005f7a7cu, 5u, 0xffe7794ee8ull, 0x0ull);
    {   /* 005f7a7c CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7a81u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x005f7a81u);
    s3_instruction(c, 0x005f7a81u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 005f7a81 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x005f7a87u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 005f7a87 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x005f7a8au, 1u, 0x50ull, 0x0ull);
    {   /* 005f7a8a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7a8bu, 5u, 0xffe9e8ebe8ull, 0x0ull);
    {   /* 005f7a8b CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7a90u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x005f7a90u);
    s3_instruction(c, 0x005f7a90u, 6u, 0x1f48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1f4u);  /* 005f7a90 LEA ECX,dword ptr [ESI + 0x1f4] */
    s3_instruction(c, 0x005f7a96u, 5u, 0xffe30e74e8ull, 0x0ull);
    {   /* 005f7a96 CALL 0x42890f */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7a9bu);
        recomp_call(c, 0x42890fu);
    }
    s3_verify_return(c, 0x005f7a9bu);
    s3_instruction(c, 0x005f7a9bu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 005f7a9b LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005f7a9eu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 005f7a9e MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x005f7aa2u, 5u, 0xffe0e838e8ull, 0x0ull);
    {   /* 005f7aa2 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7aa7u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005f7aa7u);
    TAIL_FN(005f7aa7); return;
}
void fn_005f7aa7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005f7aa7u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 005f7aa7 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x005f7aaau, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 005f7aaa MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x005f7aaeu, 5u, 0xffe0e82ce8ull, 0x0ull);
    {   /* 005f7aae CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7ab3u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005f7ab3u);
    s3_instruction(c, 0x005f7ab3u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 005f7ab3 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x005f7ab6u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 005f7ab6 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x005f7abau, 5u, 0xffe31232e8ull, 0x0ull);
    {   /* 005f7aba CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7abfu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x005f7abfu);
    s3_instruction(c, 0x005f7abfu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 005f7abf LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005f7ac2u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 005f7ac2 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x005f7ac6u, 5u, 0xffe0e814e8ull, 0x0ull);
    {   /* 005f7ac6 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7acbu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005f7acbu);
    s3_instruction(c, 0x005f7acbu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 005f7acb LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x005f7aceu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005f7ace MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005f7ad2u, 5u, 0x5f6ae8ull, 0x0ull);
    {   /* 005f7ad2 CALL 0x5fda41 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7ad7u);
        CALL_FN(005fda41);
    }
    s3_verify_return(c, 0x005f7ad7u);
    s3_instruction(c, 0x005f7ad7u, 5u, 0x13ee9ull, 0x0ull);
    TAIL_FN(005f7c1a); return;  /* 005f7ad7 JMP 0x5f7c1a */
}
static void body_005f7c4a(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x5f7e6bu: goto L_005f7e6b;
    default: break;
    }
    s3_instruction(c, 0x005f7c4au, 5u, 0xa97a06b8ull, 0x0ull);
    c->r[0] = 0xa97a06u;  /* 005f7c4a MOV EAX,0xa97a06 */
    s3_instruction(c, 0x005f7c4fu, 5u, 0x468f44e8ull, 0x0ull);
    {   /* 005f7c4f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7c54u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005f7c54u);
    s3_instruction(c, 0x005f7c54u, 3u, 0x20ec83ull, 0x0ull);
    {   /* 005f7c54 SUB ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    s3_instruction(c, 0x005f7c57u, 1u, 0x53ull, 0x0ull);
    {   /* 005f7c57 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7c58u, 1u, 0x56ull, 0x0ull);
    {   /* 005f7c58 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7c59u, 1u, 0x57ull, 0x0ull);
    {   /* 005f7c59 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7c5au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005f7c5a MOV ESI,ECX */
    s3_instruction(c, 0x005f7c5cu, 2u, 0xff33ull, 0x0ull);
    {   /* 005f7c5c XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f7c5eu, 6u, 0x170be39ull, 0x0ull);
    {   /* 005f7c5e CMP dword ptr [ESI + 0x170],EDI */
        uint32_t ad_ = (c->r[6] + 0x170u);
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
    s3_instruction(c, 0x005f7c64u, 6u, 0x201850full, 0x0ull);
    if (!c->eflags_zf) { goto L_005f7e6b; }  /* 005f7c64 JNE 0x5f7e6b */
    s3_instruction(c, 0x005f7c6au, 6u, 0x190868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x190u));  /* 005f7c6a MOV EAX,dword ptr [ESI + 0x190] */
    s3_instruction(c, 0x005f7c70u, 2u, 0xc73bull, 0x0ull);
    {   /* 005f7c70 CMP EAX,EDI */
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
    s3_instruction(c, 0x005f7c72u, 6u, 0x1f38c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_005f7e6b; }  /* 005f7c72 JL 0x5f7e6b */
    s3_instruction(c, 0x005f7c78u, 3u, 0xff883ull, 0x0ull);
    {   /* 005f7c78 CMP EAX,0xf */
        uint32_t a_ = c->r[0], b_ = 0xfu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f7c7bu, 6u, 0x1ea8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005f7e6b; }  /* 005f7c7b JGE 0x5f7e6b */
    s3_instruction(c, 0x005f7c81u, 6u, 0x1948e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x194u));  /* 005f7c81 MOV ECX,dword ptr [ESI + 0x194] */
    s3_instruction(c, 0x005f7c87u, 6u, 0x2acc069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x2acu);  /* 005f7c87 IMUL EAX,EAX,0x2ac */
    s3_instruction(c, 0x005f7c8du, 3u, 0x83c39ull, 0x0ull);
    {   /* 005f7c8d CMP dword ptr [EAX + ECX*0x1],EDI */
        uint32_t ad_ = (c->r[0] + c->r[1]);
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
    s3_instruction(c, 0x005f7c90u, 6u, 0x1d5840full, 0x0ull);
    if (c->eflags_zf) { goto L_005f7e6b; }  /* 005f7c90 JE 0x5f7e6b */
    s3_instruction(c, 0x005f7c96u, 2u, 0x16aull, 0x0ull);
    {   /* 005f7c96 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7c98u, 2u, 0xc033ull, 0x0ull);
    {   /* 005f7c98 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f7c9au, 1u, 0x5bull, 0x0ull);
    {   /* 005f7c9a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005f7c9bu, 6u, 0x1749e38ull, 0x0ull);
    {   /* 005f7c9b CMP byte ptr [ESI + 0x174],BL */
        uint32_t ad_ = (c->r[6] + 0x174u);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f7ca1u, 3u, 0xc0940full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 005f7ca1 SETE AL */
    s3_instruction(c, 0x005f7ca4u, 2u, 0xc73bull, 0x0ull);
    {   /* 005f7ca4 CMP EAX,EDI */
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
    s3_instruction(c, 0x005f7ca6u, 2u, 0x1575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005f7cbd; }  /* 005f7ca6 JNE 0x5f7cbd */
    s3_instruction(c, 0x005f7ca8u, 6u, 0x1f4c681ull, 0x0ull);
    {   /* 005f7ca8 ADD ESI,0x1f4 */
        uint32_t a_ = c->r[6], b_ = 0x1f4u;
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
    s3_instruction(c, 0x005f7caeu, 1u, 0x56ull, 0x0ull);
    {   /* 005f7cae PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7cafu, 2u, 0x5e6aull, 0x0ull);
    {   /* 005f7caf PUSH 0x5e */
        uint32_t v_ = 0x5eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7cb1u, 5u, 0x1736ee8ull, 0x0ull);
    {   /* 005f7cb1 CALL 0x60f024 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7cb6u);
        CALL_FN(0060f024);
    }
    s3_verify_return(c, 0x005f7cb6u);
    s3_instruction(c, 0x005f7cb6u, 1u, 0x59ull, 0x0ull);
    {   /* 005f7cb6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005f7cb7u, 1u, 0x59ull, 0x0ull);
    {   /* 005f7cb7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005f7cb8u, 5u, 0x1aee9ull, 0x0ull);
    goto L_005f7e6b;  /* 005f7cb8 JMP 0x5f7e6b */
L_005f7cbd: ;
    s3_instruction(c, 0x005f7cbdu, 5u, 0x73868ull, 0x0ull);
    {   /* 005f7cbd PUSH 0x738 */
        uint32_t v_ = 0x738u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7cc2u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005f7cc2 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005f7cc7u, 5u, 0xffe0b399e8ull, 0x0ull);
    {   /* 005f7cc7 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7cccu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x005f7cccu);
    TAIL_FN2(005f7ccc); return;
L_005f7e6b: ;
    s3_instruction(c, 0x005f7e6bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005f7e6b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005f7e6eu, 1u, 0x5full, 0x0ull);
    {   /* 005f7e6e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005f7e6fu, 1u, 0x5eull, 0x0ull);
    {   /* 005f7e6f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005f7e70u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005f7e70 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005f7e77u, 1u, 0x5bull, 0x0ull);
    {   /* 005f7e77 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005f7e78u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005f7e78 LEAVE */
    s3_instruction(c, 0x005f7e79u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005f7e79 RET */
}
void fn_005f7c4a(X86 *RECOMP_CTX c) { body_005f7c4a(c, 0u); }
void fn_005f7e6b(X86 *RECOMP_CTX c) { body_005f7c4a(c, 0x5f7e6bu); }
void fn_005f7ccc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005f7cccu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 005f7ccc MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x005f7ccfu, 2u, 0xc73bull, 0x0ull);
    {   /* 005f7ccf CMP EAX,EDI */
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
    s3_instruction(c, 0x005f7cd1u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 005f7cd1 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x005f7cd4u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005f7ce3; }  /* 005f7cd4 JE 0x5f7ce3 */
    s3_instruction(c, 0x005f7cd6u, 2u, 0x106aull, 0x0ull);
    {   /* 005f7cd6 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7cd8u, 2u, 0x66aull, 0x0ull);
    {   /* 005f7cd8 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7cdau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005f7cda MOV ECX,EAX */
    s3_instruction(c, 0x005f7cdcu, 5u, 0x177802e8ull, 0x0ull);
    {   /* 005f7cdc CALL 0x76f4e3 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7ce1u);
        CALL_FN(0076f4e3);
    }
    s3_verify_return(c, 0x005f7ce1u);
    s3_instruction(c, 0x005f7ce1u, 2u, 0x2ebull, 0x0ull);
    goto L_005f7ce5;  /* 005f7ce1 JMP 0x5f7ce5 */
L_005f7ce3: ;
    s3_instruction(c, 0x005f7ce3u, 2u, 0xc033ull, 0x0ull);
    {   /* 005f7ce3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005f7ce5: ;
    s3_instruction(c, 0x005f7ce5u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005f7ce5 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f7ce9u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 005f7ce9 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x005f7cecu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 005f7cec NEG EAX */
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
    s3_instruction(c, 0x005f7ceeu, 2u, 0xc01bull, 0x0ull);
    {   /* 005f7cee SBB EAX,EAX */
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
    s3_instruction(c, 0x005f7cf0u, 2u, 0xc123ull, 0x0ull);
    {   /* 005f7cf0 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f7cf2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005f7cf2 MOV ECX,EAX */
    s3_instruction(c, 0x005f7cf4u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 005f7cf4 ADD EAX,-0x8 */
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
    s3_instruction(c, 0x005f7cf7u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 005f7cf7 NEG ECX */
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
    s3_instruction(c, 0x005f7cf9u, 2u, 0xc91bull, 0x0ull);
    {   /* 005f7cf9 SBB ECX,ECX */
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
    s3_instruction(c, 0x005f7cfbu, 2u, 0xc823ull, 0x0ull);
    {   /* 005f7cfb AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f7cfdu, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 005f7cfd MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x005f7d00u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 005f7d00 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005f7d03u, 5u, 0x5d1ce8ull, 0x0ull);
    {   /* 005f7d03 CALL 0x5fda24 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7d08u);
        CALL_FN(005fda24);
    }
    s3_verify_return(c, 0x005f7d08u);
    s3_instruction(c, 0x005f7d08u, 3u, 0xe875ffull, 0x0ull);
    {   /* 005f7d08 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7d0bu, 6u, 0x1f4be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x1f4u);  /* 005f7d0b LEA EDI,dword ptr [ESI + 0x1f4] */
    s3_instruction(c, 0x005f7d11u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005f7d11 MOV ECX,EDI */
    s3_instruction(c, 0x005f7d13u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 005f7d13 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x005f7d16u, 5u, 0x5b50e8ull, 0x0ull);
    {   /* 005f7d16 CALL 0x5fd86b */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7d1bu);
        recomp_call(c, 0x5fd86bu);
    }
    s3_verify_return(c, 0x005f7d1bu);
    s3_instruction(c, 0x005f7d1bu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 005f7d1b MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005f7d1eu, 5u, 0xffef5e7ee8ull, 0x0ull);
    {   /* 005f7d1e CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7d23u);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x005f7d23u);
    s3_instruction(c, 0x005f7d23u, 2u, 0xc33bull, 0x0ull);
    {   /* 005f7d23 CMP EAX,EBX */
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
    s3_instruction(c, 0x005f7d25u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005f7d33; }  /* 005f7d25 JE 0x5f7d33 */
    s3_instruction(c, 0x005f7d27u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005f7d27 MOV ECX,EDI */
    s3_instruction(c, 0x005f7d29u, 5u, 0xffe30be1e8ull, 0x0ull);
    {   /* 005f7d29 CALL 0x42890f */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7d2eu);
        recomp_call(c, 0x42890fu);
    }
    s3_verify_return(c, 0x005f7d2eu);
    s3_instruction(c, 0x005f7d2eu, 5u, 0x12ce9ull, 0x0ull);
    TAIL_FN(005f7e5f); return;  /* 005f7d2e JMP 0x5f7e5f */
L_005f7d33: ;
    s3_instruction(c, 0x005f7d33u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 005f7d33 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005f7d36u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 005f7d36 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005f7d39u, 1u, 0x50ull, 0x0ull);
    {   /* 005f7d39 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7d3au, 5u, 0xfffff952e8ull, 0x0ull);
    {   /* 005f7d3a CALL 0x5f7691 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7d3fu);
        CALL_FN(005f7691);
    }
    s3_verify_return(c, 0x005f7d3fu);
    s3_instruction(c, 0x005f7d3fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005f7d3f MOV ECX,EDI */
    s3_instruction(c, 0x005f7d41u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 005f7d41 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005f7d45u, 5u, 0xffe30bc5e8ull, 0x0ull);
    {   /* 005f7d45 CALL 0x42890f */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7d4au);
        recomp_call(c, 0x42890fu);
    }
    s3_verify_return(c, 0x005f7d4au);
    s3_instruction(c, 0x005f7d4au, 6u, 0x190868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x190u));  /* 005f7d4a MOV EAX,dword ptr [ESI + 0x190] */
    s3_instruction(c, 0x005f7d50u, 6u, 0x2acc069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x2acu);  /* 005f7d50 IMUL EAX,EAX,0x2ac */
    s3_instruction(c, 0x005f7d56u, 6u, 0x1948603ull, 0x0ull);
    {   /* 005f7d56 ADD EAX,dword ptr [ESI + 0x194] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x194u));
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
    s3_instruction(c, 0x005f7d5cu, 3u, 0x3d70ffull, 0x0ull);
    {   /* 005f7d5c PUSH dword ptr [EAX + 0x3d] */
        uint32_t v_ = rd32((c->r[0] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7d5fu, 3u, 0x39c083ull, 0x0ull);
    {   /* 005f7d5f ADD EAX,0x39 */
        uint32_t a_ = c->r[0], b_ = 0x39u;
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
    s3_instruction(c, 0x005f7d62u, 1u, 0x50ull, 0x0ull);
    {   /* 005f7d62 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7d63u, 5u, 0xffe7c975e8ull, 0x0ull);
    {   /* 005f7d63 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7d68u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x005f7d68u);
    s3_instruction(c, 0x005f7d68u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 005f7d68 MOVSX EAX,AX */
    s3_instruction(c, 0x005f7d6bu, 1u, 0x59ull, 0x0ull);
    {   /* 005f7d6b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005f7d6cu, 1u, 0x59ull, 0x0ull);
    {   /* 005f7d6c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005f7d6du, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 005f7d6d CDQ */
    s3_instruction(c, 0x005f7d6eu, 5u, 0x3e8b9ull, 0x0ull);
    c->r[1] = 0x3e8u;  /* 005f7d6e MOV ECX,0x3e8 */
    s3_instruction(c, 0x005f7d73u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x5f7d73u);  /* 005f7d73 IDIV ECX */
    s3_instruction(c, 0x005f7d75u, 2u, 0xc33bull, 0x0ull);
    {   /* 005f7d75 CMP EAX,EBX */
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
    s3_instruction(c, 0x005f7d77u, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(005f7d99); return; }  /* 005f7d77 JE 0x5f7d99 */
    s3_instruction(c, 0x005f7d79u, 3u, 0x2f883ull, 0x0ull);
    {   /* 005f7d79 CMP EAX,0x2 */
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
    s3_instruction(c, 0x005f7d7cu, 2u, 0x1b74ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(005f7d99); return; }  /* 005f7d7c JE 0x5f7d99 */
    s3_instruction(c, 0x005f7d7eu, 6u, 0x190868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x190u));  /* 005f7d7e MOV EAX,dword ptr [ESI + 0x190] */
    s3_instruction(c, 0x005f7d84u, 6u, 0x19c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x19cu));  /* 005f7d84 MOV ECX,dword ptr [ESI + 0x19c] */
    TAIL_FN(005f7d8a); return;
}
static void body_005f7d8a(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x5f7db2u: goto L_005f7db2;
    default: break;
    }
    s3_instruction(c, 0x005f7d8au, 3u, 0x81048bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + c->r[0] * 4u));  /* 005f7d8a MOV EAX,dword ptr [ECX + EAX*0x4] */
    s3_instruction(c, 0x005f7d8du, 2u, 0xd8f7ull, 0x0ull);
    {   /* 005f7d8d NEG EAX */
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
    s3_instruction(c, 0x005f7d8fu, 2u, 0xc01bull, 0x0ull);
    {   /* 005f7d8f SBB EAX,EAX */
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
    s3_instruction(c, 0x005f7d91u, 3u, 0x2ce083ull, 0x0ull);
    {   /* 005f7d91 AND EAX,0x2c */
        uint32_t r_ = (c->r[0] & 0x2cu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f7d94u, 3u, 0xdc083ull, 0x0ull);
    {   /* 005f7d94 ADD EAX,0xd */
        uint32_t a_ = c->r[0], b_ = 0xdu;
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
    s3_instruction(c, 0x005f7d97u, 2u, 0x19ebull, 0x0ull);
    goto L_005f7db2;  /* 005f7d97 JMP 0x5f7db2 */
L_005f7db2: ;
    s3_instruction(c, 0x005f7db2u, 1u, 0x57ull, 0x0ull);
    {   /* 005f7db2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7db3u, 1u, 0x50ull, 0x0ull);
    {   /* 005f7db3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7db4u, 5u, 0x16d9fe8ull, 0x0ull);
    {   /* 005f7db4 CALL 0x60eb58 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7db9u);
        CALL_FN(0060eb58);
    }
    s3_verify_return(c, 0x005f7db9u);
    s3_instruction(c, 0x005f7db9u, 2u, 0xc085ull, 0x0ull);
    {   /* 005f7db9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f7dbbu, 1u, 0x59ull, 0x0ull);
    {   /* 005f7dbb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005f7dbcu, 1u, 0x59ull, 0x0ull);
    {   /* 005f7dbc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005f7dbdu, 6u, 0x91840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN2(005f7e54); return; }  /* 005f7dbd JE 0x5f7e54 */
    s3_instruction(c, 0x005f7dc3u, 2u, 0x176aull, 0x0ull);
    {   /* 005f7dc3 PUSH 0x17 */
        uint32_t v_ = 0x17u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7dc5u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 005f7dc5 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005f7dc8u, 5u, 0xf4c01e8ull, 0x0ull);
    {   /* 005f7dc8 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7dcdu);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x005f7dcdu);
    s3_instruction(c, 0x005f7dcdu, 1u, 0x51ull, 0x0ull);
    {   /* 005f7dcd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7dceu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005f7dce MOV ECX,ESP */
    s3_instruction(c, 0x005f7dd0u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 005f7dd0 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005f7dd3u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 005f7dd3 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x005f7dd6u, 2u, 0xff33ull, 0x0ull);
    {   /* 005f7dd6 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f7dd8u, 1u, 0x50ull, 0x0ull);
    {   /* 005f7dd8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7dd9u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 005f7dd9 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x005f7dddu, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 005f7ddd MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x005f7ddfu, 5u, 0xffe203e5e8ull, 0x0ull);
    {   /* 005f7ddf CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7de4u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x005f7de4u);
    s3_instruction(c, 0x005f7de4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 005f7de4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005f7de7u, 5u, 0xffe775e3e8ull, 0x0ull);
    {   /* 005f7de7 CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7decu);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x005f7decu);
    s3_instruction(c, 0x005f7decu, 6u, 0x190868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x190u));  /* 005f7dec MOV EAX,dword ptr [ESI + 0x190] */
    s3_instruction(c, 0x005f7df2u, 6u, 0x1948e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x194u));  /* 005f7df2 MOV ECX,dword ptr [ESI + 0x194] */
    s3_instruction(c, 0x005f7df8u, 6u, 0x2acc069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x2acu);  /* 005f7df8 IMUL EAX,EAX,0x2ac */
    s3_instruction(c, 0x005f7dfeu, 3u, 0x834ffull, 0x0ull);
    {   /* 005f7dfe PUSH dword ptr [EAX + ECX*0x1] */
        uint32_t v_ = rd32((c->r[0] + c->r[1]));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7e01u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 005f7e01 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005f7e04u, 5u, 0xffe0e79de8ull, 0x0ull);
    {   /* 005f7e04 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7e09u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x005f7e09u);
    s3_instruction(c, 0x005f7e09u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 005f7e09 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005f7e0cu, 1u, 0x50ull, 0x0ull);
    {   /* 005f7e0c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7e0du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005f7e0d MOV ECX,ESI */
    s3_instruction(c, 0x005f7e0fu, 5u, 0xffffeb1ee8ull, 0x0ull);
    {   /* 005f7e0f CALL 0x5f6932 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7e14u);
        CALL_FN(005f6932);
    }
    s3_verify_return(c, 0x005f7e14u);
    s3_instruction(c, 0x005f7e14u, 6u, 0xbeda4c3d39ull, 0x0ull);
    {   /* 005f7e14 CMP dword ptr [0xbeda4c],EDI */
        uint32_t ad_ = 0xbeda4cu;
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
    s3_instruction(c, 0x005f7e1au, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_005f7e30; }  /* 005f7e1a JE 0x5f7e30 */
    s3_instruction(c, 0x005f7e1cu, 7u, 0xff000001908e83ull, 0x0ull);
    {   /* 005f7e1c OR dword ptr [ESI + 0x190],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x190u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f7e23u, 6u, 0xbeda4c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbeda4cu);  /* 005f7e23 MOV ECX,dword ptr [0xbeda4c] */
    s3_instruction(c, 0x005f7e29u, 2u, 0xff6aull, 0x0ull);
    {   /* 005f7e29 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7e2bu, 5u, 0xdb6be8ull, 0x0ull);
    {   /* 005f7e2b CALL 0x60599b */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7e30u);
        CALL_FN(0060599b);
    }
    s3_verify_return(c, 0x005f7e30u);
L_005f7e30: ;
    s3_instruction(c, 0x005f7e30u, 1u, 0x57ull, 0x0ull);
    {   /* 005f7e30 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7e31u, 6u, 0x1cc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1ccu);  /* 005f7e31 LEA ECX,dword ptr [ESI + 0x1cc] */
    s3_instruction(c, 0x005f7e37u, 5u, 0xffe308d6e8ull, 0x0ull);
    {   /* 005f7e37 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7e3cu);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x005f7e3cu);
    s3_instruction(c, 0x005f7e3cu, 1u, 0x57ull, 0x0ull);
    {   /* 005f7e3c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7e3du, 6u, 0x1d08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1d0u);  /* 005f7e3d LEA ECX,dword ptr [ESI + 0x1d0] */
    s3_instruction(c, 0x005f7e43u, 5u, 0xffe308cae8ull, 0x0ull);
    {   /* 005f7e43 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7e48u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x005f7e48u);
    TAIL_FN2(005f7e48); return;
}
void fn_005f7d8a(X86 *RECOMP_CTX c) { body_005f7d8a(c, 0u); }
void fn_005f7db2(X86 *RECOMP_CTX c) { body_005f7d8a(c, 0x5f7db2u); }
void fn_005f7d99(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005f7d99u, 6u, 0x190868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x190u));  /* 005f7d99 MOV EAX,dword ptr [ESI + 0x190] */
    s3_instruction(c, 0x005f7d9fu, 6u, 0x19c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x19cu));  /* 005f7d9f MOV ECX,dword ptr [ESI + 0x19c] */
    s3_instruction(c, 0x005f7da5u, 3u, 0x81048bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + c->r[0] * 4u));  /* 005f7da5 MOV EAX,dword ptr [ECX + EAX*0x4] */
    s3_instruction(c, 0x005f7da8u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 005f7da8 NEG EAX */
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
    s3_instruction(c, 0x005f7daau, 2u, 0xc01bull, 0x0ull);
    {   /* 005f7daa SBB EAX,EAX */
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
    s3_instruction(c, 0x005f7dacu, 3u, 0x3e083ull, 0x0ull);
    {   /* 005f7dac AND EAX,0x3 */
        uint32_t r_ = (c->r[0] & 0x3u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f7dafu, 3u, 0x37c083ull, 0x0ull);
    {   /* 005f7daf ADD EAX,0x37 */
        uint32_t a_ = c->r[0], b_ = 0x37u;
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
    TAIL_FN(005f7db2); return;
}
static void body_005f7e48(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x5f7e54u: goto L_005f7e54;
    case 0x5f7e5fu: goto L_005f7e5f;
    default: break;
    }
    s3_instruction(c, 0x005f7e48u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 005f7e48 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x005f7e4bu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 005f7e4b MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005f7e4fu, 5u, 0xffe30e9de8ull, 0x0ull);
    {   /* 005f7e4f CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7e54u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x005f7e54u);
L_005f7e54: ;
    s3_instruction(c, 0x005f7e54u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 005f7e54 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005f7e57u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 005f7e57 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x005f7e5au, 5u, 0xffe0e480e8ull, 0x0ull);
    {   /* 005f7e5a CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7e5fu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005f7e5fu);
L_005f7e5f: ;
    s3_instruction(c, 0x005f7e5fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005f7e5f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f7e63u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 005f7e63 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005f7e66u, 5u, 0x5bd6e8ull, 0x0ull);
    {   /* 005f7e66 CALL 0x5fda41 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7e6bu);
        CALL_FN(005fda41);
    }
    s3_verify_return(c, 0x005f7e6bu);
    TAIL_FN2(005f7e6b); return;
}
void fn_005f7e48(X86 *RECOMP_CTX c) { body_005f7e48(c, 0u); }
void fn_005f7e54(X86 *RECOMP_CTX c) { body_005f7e48(c, 0x5f7e54u); }
void fn_005f7e5f(X86 *RECOMP_CTX c) { body_005f7e48(c, 0x5f7e5fu); }
void fn_005f7e7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005f7e7au, 5u, 0xa97a18b8ull, 0x0ull);
    c->r[0] = 0xa97a18u;  /* 005f7e7a MOV EAX,0xa97a18 */
    s3_instruction(c, 0x005f7e7fu, 5u, 0x468d14e8ull, 0x0ull);
    {   /* 005f7e7f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7e84u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005f7e84u);
    s3_instruction(c, 0x005f7e84u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 005f7e84 SUB ESP,0x18 */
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
    s3_instruction(c, 0x005f7e87u, 1u, 0x53ull, 0x0ull);
    {   /* 005f7e87 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7e88u, 1u, 0x56ull, 0x0ull);
    {   /* 005f7e88 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7e89u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005f7e89 MOV ESI,ECX */
    s3_instruction(c, 0x005f7e8bu, 2u, 0xdb33ull, 0x0ull);
    {   /* 005f7e8b XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f7e8du, 6u, 0x1709e39ull, 0x0ull);
    {   /* 005f7e8d CMP dword ptr [ESI + 0x170],EBX */
        uint32_t ad_ = (c->r[6] + 0x170u);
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
    s3_instruction(c, 0x005f7e93u, 1u, 0x57ull, 0x0ull);
    {   /* 005f7e93 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7e94u, 6u, 0xb7850full, 0x0ull);
    if (!c->eflags_zf) { goto L_005f7f51; }  /* 005f7e94 JNE 0x5f7f51 */
    s3_instruction(c, 0x005f7e9au, 6u, 0x194868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x194u));  /* 005f7e9a MOV EAX,dword ptr [ESI + 0x194] */
    s3_instruction(c, 0x005f7ea0u, 6u, 0x25689839ull, 0x0ull);
    {   /* 005f7ea0 CMP dword ptr [EAX + 0x2568],EBX */
        uint32_t ad_ = (c->r[0] + 0x2568u);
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
    s3_instruction(c, 0x005f7ea6u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_005f7ead; }  /* 005f7ea6 JE 0x5f7ead */
    s3_instruction(c, 0x005f7ea8u, 1u, 0x53ull, 0x0ull);
    {   /* 005f7ea8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7ea9u, 2u, 0x96aull, 0x0ull);
    {   /* 005f7ea9 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7eabu, 2u, 0x2bebull, 0x0ull);
    goto L_005f7ed8;  /* 005f7eab JMP 0x5f7ed8 */
L_005f7ead: ;
    s3_instruction(c, 0x005f7eadu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 005f7ead LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005f7eb0u, 1u, 0x50ull, 0x0ull);
    {   /* 005f7eb0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7eb1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005f7eb1 MOV ECX,ESI */
    s3_instruction(c, 0x005f7eb3u, 5u, 0xa8e8ull, 0x0ull);
    {   /* 005f7eb3 CALL 0x5f7f60 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7eb8u);
        CALL_FN(005f7f60);
    }
    s3_verify_return(c, 0x005f7eb8u);
    s3_instruction(c, 0x005f7eb8u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 005f7eb8 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x005f7ebau, 2u, 0xc33bull, 0x0ull);
    {   /* 005f7eba CMP EAX,EBX */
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
    s3_instruction(c, 0x005f7ebcu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_005f7ec6; }  /* 005f7ebc JE 0x5f7ec6 */
    s3_instruction(c, 0x005f7ebeu, 2u, 0x1838ull, 0x0ull);
    {   /* 005f7ebe CMP byte ptr [EAX],BL */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f7ec0u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_005f7ec6; }  /* 005f7ec0 JE 0x5f7ec6 */
    s3_instruction(c, 0x005f7ec2u, 2u, 0xff33ull, 0x0ull);
    {   /* 005f7ec2 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f7ec4u, 2u, 0x3ebull, 0x0ull);
    goto L_005f7ec9;  /* 005f7ec4 JMP 0x5f7ec9 */
L_005f7ec6: ;
    s3_instruction(c, 0x005f7ec6u, 2u, 0x16aull, 0x0ull);
    {   /* 005f7ec6 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7ec8u, 1u, 0x5full, 0x0ull);
    {   /* 005f7ec8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_005f7ec9: ;
    s3_instruction(c, 0x005f7ec9u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 005f7ec9 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005f7eccu, 5u, 0xffe0e40ee8ull, 0x0ull);
    {   /* 005f7ecc CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7ed1u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005f7ed1u);
    s3_instruction(c, 0x005f7ed1u, 2u, 0xfb3bull, 0x0ull);
    {   /* 005f7ed1 CMP EDI,EBX */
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
    s3_instruction(c, 0x005f7ed3u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005f7ee1; }  /* 005f7ed3 JE 0x5f7ee1 */
    s3_instruction(c, 0x005f7ed5u, 1u, 0x53ull, 0x0ull);
    {   /* 005f7ed5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7ed6u, 2u, 0xa6aull, 0x0ull);
    {   /* 005f7ed6 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_005f7ed8: ;
    s3_instruction(c, 0x005f7ed8u, 5u, 0x1723ce8ull, 0x0ull);
    {   /* 005f7ed8 CALL 0x60f119 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7eddu);
        recomp_call(c, 0x60f119u);
    }
    s3_verify_return(c, 0x005f7eddu);
    s3_instruction(c, 0x005f7eddu, 1u, 0x59ull, 0x0ull);
    {   /* 005f7edd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005f7edeu, 1u, 0x59ull, 0x0ull);
    {   /* 005f7ede POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005f7edfu, 2u, 0x70ebull, 0x0ull);
    goto L_005f7f51;  /* 005f7edf JMP 0x5f7f51 */
L_005f7ee1: ;
    s3_instruction(c, 0x005f7ee1u, 2u, 0x166aull, 0x0ull);
    {   /* 005f7ee1 PUSH 0x16 */
        uint32_t v_ = 0x16u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7ee3u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 005f7ee3 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005f7ee6u, 5u, 0xf4ae3e8ull, 0x0ull);
    {   /* 005f7ee6 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7eebu);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x005f7eebu);
    s3_instruction(c, 0x005f7eebu, 1u, 0x51ull, 0x0ull);
    {   /* 005f7eeb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7eecu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005f7eec MOV EAX,ESP */
    s3_instruction(c, 0x005f7eeeu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 005f7eee MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x005f7ef1u, 1u, 0x50ull, 0x0ull);
    {   /* 005f7ef1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7ef2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005f7ef2 MOV ECX,ESI */
    s3_instruction(c, 0x005f7ef4u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 005f7ef4 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x005f7ef7u, 5u, 0x64e8ull, 0x0ull);
    {   /* 005f7ef7 CALL 0x5f7f60 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7efcu);
        CALL_FN(005f7f60);
    }
    s3_verify_return(c, 0x005f7efcu);
    s3_instruction(c, 0x005f7efcu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 005f7efc LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005f7effu, 5u, 0xffe774cbe8ull, 0x0ull);
    {   /* 005f7eff CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7f04u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x005f7f04u);
    s3_instruction(c, 0x005f7f04u, 6u, 0x214b6ffull, 0x0ull);
    {   /* 005f7f04 PUSH dword ptr [ESI + 0x214] */
        uint32_t v_ = rd32((c->r[6] + 0x214u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7f0au, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 005f7f0a LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005f7f0du, 5u, 0xffe0e694e8ull, 0x0ull);
    {   /* 005f7f0d CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7f12u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x005f7f12u);
L_005f7f12: ;
    s3_instruction(c, 0x005f7f12u, 1u, 0x53ull, 0x0ull);
    {   /* 005f7f12 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7f13u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005f7f13 MOV ECX,ESI */
    s3_instruction(c, 0x005f7f15u, 5u, 0x6ae8ull, 0x0ull);
    {   /* 005f7f15 CALL 0x5f7f84 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7f1au);
        CALL_FN(005f7f84);
    }
    s3_verify_return(c, 0x005f7f1au);
    s3_instruction(c, 0x005f7f1au, 1u, 0x50ull, 0x0ull);
    {   /* 005f7f1a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7f1bu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 005f7f1b LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005f7f1eu, 5u, 0xffe0e683e8ull, 0x0ull);
    {   /* 005f7f1e CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7f23u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x005f7f23u);
    s3_instruction(c, 0x005f7f23u, 1u, 0x43ull, 0x0ull);
    {   /* 005f7f23 INC EBX */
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
    s3_instruction(c, 0x005f7f24u, 3u, 0x8fb83ull, 0x0ull);
    {   /* 005f7f24 CMP EBX,0x8 */
        uint32_t a_ = c->r[3], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f7f27u, 2u, 0xe97cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_005f7f12; }  /* 005f7f27 JL 0x5f7f12 */
    s3_instruction(c, 0x005f7f29u, 2u, 0xc033ull, 0x0ull);
    {   /* 005f7f29 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f7f2bu, 6u, 0x234868aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x234u))) & 0xffu);  /* 005f7f2b MOV AL,byte ptr [ESI + 0x234] */
    s3_instruction(c, 0x005f7f31u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 005f7f31 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005f7f34u, 1u, 0x50ull, 0x0ull);
    {   /* 005f7f34 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7f35u, 5u, 0xffe0e60fe8ull, 0x0ull);
    {   /* 005f7f35 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7f3au);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x005f7f3au);
    s3_instruction(c, 0x005f7f3au, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 005f7f3a LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005f7f3du, 1u, 0x50ull, 0x0ull);
    {   /* 005f7f3d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7f3eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005f7f3e MOV ECX,ESI */
    s3_instruction(c, 0x005f7f40u, 5u, 0xffffe9ede8ull, 0x0ull);
    {   /* 005f7f40 CALL 0x5f6932 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7f45u);
        CALL_FN(005f6932);
    }
    s3_verify_return(c, 0x005f7f45u);
    s3_instruction(c, 0x005f7f45u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005f7f45 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f7f49u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 005f7f49 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x005f7f4cu, 5u, 0xffe30da0e8ull, 0x0ull);
    {   /* 005f7f4c CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7f51u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x005f7f51u);
L_005f7f51: ;
    s3_instruction(c, 0x005f7f51u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005f7f51 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005f7f54u, 1u, 0x5full, 0x0ull);
    {   /* 005f7f54 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005f7f55u, 1u, 0x5eull, 0x0ull);
    {   /* 005f7f55 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005f7f56u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005f7f56 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005f7f5du, 1u, 0x5bull, 0x0ull);
    {   /* 005f7f5d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005f7f5eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005f7f5e LEAVE */
    s3_instruction(c, 0x005f7f5fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005f7f5f RET */
}
void fn_005f7f60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005f7f60u, 1u, 0x55ull, 0x0ull);
    {   /* 005f7f60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7f61u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 005f7f61 MOV EBP,ESP */
    s3_instruction(c, 0x005f7f63u, 1u, 0x51ull, 0x0ull);
    {   /* 005f7f63 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7f64u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 005f7f64 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f7f68u, 1u, 0x56ull, 0x0ull);
    {   /* 005f7f68 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7f69u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 005f7f69 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005f7f6cu, 3u, 0x2683ull, 0x0ull);
    {   /* 005f7f6c AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f7f6fu, 6u, 0x240c181ull, 0x0ull);
    {   /* 005f7f6f ADD ECX,0x240 */
        uint32_t a_ = c->r[1], b_ = 0x240u;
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
    s3_instruction(c, 0x005f7f75u, 1u, 0x51ull, 0x0ull);
    {   /* 005f7f75 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7f76u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005f7f76 MOV ECX,ESI */
    s3_instruction(c, 0x005f7f78u, 5u, 0xffe2024ce8ull, 0x0ull);
    {   /* 005f7f78 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7f7du);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x005f7f7du);
    s3_instruction(c, 0x005f7f7du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005f7f7d MOV EAX,ESI */
    s3_instruction(c, 0x005f7f7fu, 1u, 0x5eull, 0x0ull);
    {   /* 005f7f7f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005f7f80u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005f7f80 LEAVE */
    s3_instruction(c, 0x005f7f81u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005f7f81 RET 0x4 */
}
void fn_005f7f84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005f7f84u, 5u, 0xa97a2cb8ull, 0x0ull);
    c->r[0] = 0xa97a2cu;  /* 005f7f84 MOV EAX,0xa97a2c */
    s3_instruction(c, 0x005f7f89u, 5u, 0x468c0ae8ull, 0x0ull);
    {   /* 005f7f89 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7f8eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005f7f8eu);
    s3_instruction(c, 0x005f7f8eu, 1u, 0x51ull, 0x0ull);
    {   /* 005f7f8e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7f8fu, 4u, 0xf06583ull, 0x0ull);
    {   /* 005f7f8f AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f7f93u, 6u, 0x234818aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[1] + 0x234u))) & 0xffu);  /* 005f7f93 MOV AL,byte ptr [ECX + 0x234] */
    s3_instruction(c, 0x005f7f99u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 005f7f99 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f7f9du, 2u, 0xc084ull, 0x0ull);
    {   /* 005f7f9d TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f7f9fu, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005f7fad; }  /* 005f7f9f JNE 0x5f7fad */
    s3_instruction(c, 0x005f7fa1u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005f7fa1 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005f7fa4u, 7u, 0x24481848dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] * 4u + 0x244u);  /* 005f7fa4 LEA EAX,dword ptr [ECX + EAX*0x4 + 0x244] */
    s3_instruction(c, 0x005f7fabu, 2u, 0xeebull, 0x0ull);
    goto L_005f7fbb;  /* 005f7fab JMP 0x5f7fbb */
L_005f7fad: ;
    s3_instruction(c, 0x005f7fadu, 2u, 0x13cull, 0x0ull);
    {   /* 005f7fad CMP AL,0x1 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f7fafu, 2u, 0x1375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005f7fc4; }  /* 005f7faf JNE 0x5f7fc4 */
    s3_instruction(c, 0x005f7fb1u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005f7fb1 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005f7fb4u, 7u, 0x26881848dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] * 4u + 0x268u);  /* 005f7fb4 LEA EAX,dword ptr [ECX + EAX*0x4 + 0x268] */
L_005f7fbb: ;
    s3_instruction(c, 0x005f7fbbu, 1u, 0x50ull, 0x0ull);
    {   /* 005f7fbb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7fbcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 005f7fbc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005f7fbfu, 5u, 0x60eee8ull, 0x0ull);
    {   /* 005f7fbf CALL 0x5fe0b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7fc4u);
        CALL_FN(005fe0b2);
    }
    s3_verify_return(c, 0x005f7fc4u);
L_005f7fc4: ;
    s3_instruction(c, 0x005f7fc4u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 005f7fc4 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005f7fc7u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005f7fc7 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f7fcbu, 1u, 0x56ull, 0x0ull);
    {   /* 005f7fcb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7fccu, 2u, 0x308bull, 0x0ull);
    c->r[6] = rd32(c->r[0]);  /* 005f7fcc MOV ESI,dword ptr [EAX] */
    s3_instruction(c, 0x005f7fceu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 005f7fce LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005f7fd1u, 5u, 0x614ce8ull, 0x0ull);
    {   /* 005f7fd1 CALL 0x5fe122 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7fd6u);
        CALL_FN(005fe122);
    }
    s3_verify_return(c, 0x005f7fd6u);
    s3_instruction(c, 0x005f7fd6u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005f7fd6 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005f7fd9u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005f7fd9 MOV EAX,ESI */
    s3_instruction(c, 0x005f7fdbu, 1u, 0x5eull, 0x0ull);
    {   /* 005f7fdb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005f7fdcu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005f7fdc MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005f7fe3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005f7fe3 LEAVE */
    s3_instruction(c, 0x005f7fe4u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005f7fe4 RET 0x4 */
}
void fn_005f7fe7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005f7fe7u, 5u, 0xa97a40b8ull, 0x0ull);
    c->r[0] = 0xa97a40u;  /* 005f7fe7 MOV EAX,0xa97a40 */
    s3_instruction(c, 0x005f7fecu, 5u, 0x468ba7e8ull, 0x0ull);
    {   /* 005f7fec CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f7ff1u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005f7ff1u);
    s3_instruction(c, 0x005f7ff1u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 005f7ff1 SUB ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x005f7ff4u, 1u, 0x56ull, 0x0ull);
    {   /* 005f7ff4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f7ff5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005f7ff5 MOV ESI,ECX */
    s3_instruction(c, 0x005f7ff7u, 7u, 0x170be83ull, 0x0ull);
    {   /* 005f7ff7 CMP dword ptr [ESI + 0x170],0x0 */
        uint32_t ad_ = (c->r[6] + 0x170u);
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
    s3_instruction(c, 0x005f7ffeu, 2u, 0x6975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005f8069; }  /* 005f7ffe JNE 0x5f8069 */
    s3_instruction(c, 0x005f8000u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 005f8000 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x005f8006u, 5u, 0xffefb8c8e8ull, 0x0ull);
    {   /* 005f8006 CALL 0x4f38d3 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f800bu);
        recomp_call(c, 0x4f38d3u);
    }
    s3_verify_return(c, 0x005f800bu);
    s3_instruction(c, 0x005f800bu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 005f800b NEG EAX */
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
    s3_instruction(c, 0x005f800du, 2u, 0xc01bull, 0x0ull);
    {   /* 005f800d SBB EAX,EAX */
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
    s3_instruction(c, 0x005f800fu, 1u, 0x40ull, 0x0ull);
    {   /* 005f800f INC EAX */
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
    s3_instruction(c, 0x005f8010u, 1u, 0x50ull, 0x0ull);
    {   /* 005f8010 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f8011u, 3u, 0x875ffull, 0x0ull);
    {   /* 005f8011 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f8014u, 5u, 0x1a7c5be8ull, 0x0ull);
    {   /* 005f8014 CALL 0x79fc74 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f8019u);
        recomp_call(c, 0x79fc74u);
    }
    s3_verify_return(c, 0x005f8019u);
    s3_instruction(c, 0x005f8019u, 2u, 0xc085ull, 0x0ull);
    {   /* 005f8019 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f801bu, 1u, 0x59ull, 0x0ull);
    {   /* 005f801b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005f801cu, 1u, 0x59ull, 0x0ull);
    {   /* 005f801c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005f801du, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005f802b; }  /* 005f801d JNE 0x5f802b */
    s3_instruction(c, 0x005f801fu, 1u, 0x50ull, 0x0ull);
    {   /* 005f801f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f8020u, 2u, 0xa6aull, 0x0ull);
    {   /* 005f8020 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f8022u, 5u, 0x170f2e8ull, 0x0ull);
    {   /* 005f8022 CALL 0x60f119 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f8027u);
        recomp_call(c, 0x60f119u);
    }
    s3_verify_return(c, 0x005f8027u);
    s3_instruction(c, 0x005f8027u, 1u, 0x59ull, 0x0ull);
    {   /* 005f8027 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005f8028u, 1u, 0x59ull, 0x0ull);
    {   /* 005f8028 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005f8029u, 2u, 0x3eebull, 0x0ull);
    goto L_005f8069;  /* 005f8029 JMP 0x5f8069 */
L_005f802b: ;
    s3_instruction(c, 0x005f802bu, 2u, 0x156aull, 0x0ull);
    {   /* 005f802b PUSH 0x15 */
        uint32_t v_ = 0x15u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f802du, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 005f802d LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x005f8030u, 5u, 0xf4999e8ull, 0x0ull);
    {   /* 005f8030 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x5f8035u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x005f8035u);
    s3_instruction(c, 0x005f8035u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 005f8035 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f8039u, 1u, 0x51ull, 0x0ull);
    {   /* 005f8039 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f803au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005f803a MOV ECX,ESP */
    s3_instruction(c, 0x005f803cu, 3u, 0x2183ull, 0x0ull);
    {   /* 005f803c AND dword ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f803fu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 005f803f MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x005f8042u, 3u, 0x875ffull, 0x0ull);
    {   /* 005f8042 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f8045u, 5u, 0xffe2017fe8ull, 0x0ull);
    {   /* 005f8045 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f804au);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x005f804au);
    s3_instruction(c, 0x005f804au, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 005f804a LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x005f804du, 5u, 0xffe7737de8ull, 0x0ull);
    {   /* 005f804d CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x5f8052u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x005f8052u);
    s3_instruction(c, 0x005f8052u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 005f8052 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x005f8055u, 1u, 0x50ull, 0x0ull);
    {   /* 005f8055 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f8056u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005f8056 MOV ECX,ESI */
    s3_instruction(c, 0x005f8058u, 5u, 0xffffe8d5e8ull, 0x0ull);
    {   /* 005f8058 CALL 0x5f6932 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f805du);
        CALL_FN(005f6932);
    }
    s3_verify_return(c, 0x005f805du);
    s3_instruction(c, 0x005f805du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005f805d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f8061u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 005f8061 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005f8064u, 5u, 0xffe30c88e8ull, 0x0ull);
    {   /* 005f8064 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f8069u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x005f8069u);
L_005f8069: ;
    s3_instruction(c, 0x005f8069u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005f8069 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005f806cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005f806c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005f8073u, 1u, 0x5eull, 0x0ull);
    {   /* 005f8073 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005f8074u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005f8074 LEAVE */
    s3_instruction(c, 0x005f8075u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005f8075 RET 0x4 */
}
void fn_005f8ec2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005f8ec2u, 5u, 0xa97ba8b8ull, 0x0ull);
    c->r[0] = 0xa97ba8u;  /* 005f8ec2 MOV EAX,0xa97ba8 */
    s3_instruction(c, 0x005f8ec7u, 5u, 0x467ccce8ull, 0x0ull);
    {   /* 005f8ec7 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f8eccu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005f8eccu);
    s3_instruction(c, 0x005f8eccu, 1u, 0x56ull, 0x0ull);
    {   /* 005f8ecc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f8ecdu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005f8ecd MOV ESI,ECX */
    s3_instruction(c, 0x005f8ecfu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005f8ecf MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005f8ed2u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 005f8ed2 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f8ed6u, 2u, 0xc085ull, 0x0ull);
    {   /* 005f8ed6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f8ed8u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_005f8edf; }  /* 005f8ed8 JE 0x5f8edf */
    s3_instruction(c, 0x005f8edau, 3u, 0x3880ull, 0x0ull);
    {   /* 005f8eda CMP byte ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x005f8eddu, 2u, 0x1475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005f8ef3; }  /* 005f8edd JNE 0x5f8ef3 */
L_005f8edf: ;
    s3_instruction(c, 0x005f8edfu, 6u, 0x8c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8cu);  /* 005f8edf LEA ECX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x005f8ee5u, 5u, 0xffe1b779e8ull, 0x0ull);
    {   /* 005f8ee5 CALL 0x414663 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f8eeau);
        recomp_call(c, 0x414663u);
    }
    s3_verify_return(c, 0x005f8eeau);
    s3_instruction(c, 0x005f8eeau, 7u, 0x90a683ull, 0x0ull);
    {   /* 005f8eea AND dword ptr [ESI + 0x90],0x0 */
        uint32_t ad_ = (c->r[6] + 0x90u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f8ef1u, 2u, 0x19ebull, 0x0ull);
    goto L_005f8f0c;  /* 005f8ef1 JMP 0x5f8f0c */
L_005f8ef3: ;
    s3_instruction(c, 0x005f8ef3u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 005f8ef3 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005f8ef6u, 1u, 0x50ull, 0x0ull);
    {   /* 005f8ef6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f8ef7u, 6u, 0x8c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8cu);  /* 005f8ef7 LEA ECX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x005f8efdu, 5u, 0xffe1f2c7e8ull, 0x0ull);
    {   /* 005f8efd CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f8f02u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x005f8f02u);
    s3_instruction(c, 0x005f8f02u, 10u, 0x10000009086c7ull, 0x0ull);
    wr32((c->r[6] + 0x90u), (uint32_t)(0x1u));  /* 005f8f02 MOV dword ptr [ESI + 0x90],0x1 */
L_005f8f0c: ;
    s3_instruction(c, 0x005f8f0cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005f8f0c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f8f10u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 005f8f10 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005f8f13u, 5u, 0xffe0d3c7e8ull, 0x0ull);
    {   /* 005f8f13 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5f8f18u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005f8f18u);
    s3_instruction(c, 0x005f8f18u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005f8f18 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005f8f1bu, 1u, 0x5eull, 0x0ull);
    {   /* 005f8f1b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005f8f1cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005f8f1c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005f8f23u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005f8f23 LEAVE */
    s3_instruction(c, 0x005f8f24u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005f8f24 RET 0x4 */
}
static void body_005f9805(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x5f9845u: goto L_005f9845;
    case 0x5f987au: goto L_005f987a;
    default: break;
    }
    s3_instruction(c, 0x005f9805u, 5u, 0xa97c84b8ull, 0x0ull);
    c->r[0] = 0xa97c84u;  /* 005f9805 MOV EAX,0xa97c84 */
    s3_instruction(c, 0x005f980au, 5u, 0x467389e8ull, 0x0ull);
    {   /* 005f980a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f980fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005f980fu);
    s3_instruction(c, 0x005f980fu, 1u, 0x51ull, 0x0ull);
    {   /* 005f980f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f9810u, 7u, 0xbeda543d83ull, 0x0ull);
    {   /* 005f9810 CMP dword ptr [0xbeda54],0x0 */
        uint32_t ad_ = 0xbeda54u;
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
    s3_instruction(c, 0x005f9817u, 1u, 0x56ull, 0x0ull);
    {   /* 005f9817 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f9818u, 1u, 0x57ull, 0x0ull);
    {   /* 005f9818 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f9819u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005f9819 MOV EDI,ECX */
    s3_instruction(c, 0x005f981bu, 5u, 0xbf0b00beull, 0x0ull);
    c->r[6] = 0xbf0b00u;  /* 005f981b MOV ESI,0xbf0b00 */
    s3_instruction(c, 0x005f9820u, 2u, 0x2375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005f9845; }  /* 005f9820 JNE 0x5f9845 */
    s3_instruction(c, 0x005f9822u, 5u, 0x9068ull, 0x0ull);
    {   /* 005f9822 PUSH 0x90 */
        uint32_t v_ = 0x90u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f9827u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005f9827 MOV ECX,ESI */
    s3_instruction(c, 0x005f9829u, 5u, 0xffe09837e8ull, 0x0ull);
    {   /* 005f9829 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f982eu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x005f982eu);
    TAIL_FN2(005f982e); return;
L_005f9845: ;
    s3_instruction(c, 0x005f9845u, 7u, 0xbeda4c3d83ull, 0x0ull);
    {   /* 005f9845 CMP dword ptr [0xbeda4c],0x0 */
        uint32_t ad_ = 0xbeda4cu;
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
    s3_instruction(c, 0x005f984cu, 2u, 0x2c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005f987a; }  /* 005f984c JNE 0x5f987a */
    s3_instruction(c, 0x005f984eu, 5u, 0x13468ull, 0x0ull);
    {   /* 005f984e PUSH 0x134 */
        uint32_t v_ = 0x134u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f9853u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005f9853 MOV ECX,ESI */
    s3_instruction(c, 0x005f9855u, 5u, 0xffe0980be8ull, 0x0ull);
    {   /* 005f9855 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f985au);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x005f985au);
    TAIL_FN2(005f985a); return;
L_005f987a: ;
    s3_instruction(c, 0x005f987au, 2u, 0x26aull, 0x0ull);
    {   /* 005f987a PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f987cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005f987c MOV ECX,EDI */
    s3_instruction(c, 0x005f987eu, 5u, 0xffffbb3de8ull, 0x0ull);
    {   /* 005f987e CALL 0x5f53c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f9883u);
        CALL_FN(005f53c0);
    }
    s3_verify_return(c, 0x005f9883u);
    s3_instruction(c, 0x005f9883u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005f9883 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005f9886u, 1u, 0x5full, 0x0ull);
    {   /* 005f9886 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005f9887u, 1u, 0x5eull, 0x0ull);
    {   /* 005f9887 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005f9888u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005f9888 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005f988fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005f988f LEAVE */
    s3_instruction(c, 0x005f9890u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005f9890 RET */
}
void fn_005f9805(X86 *RECOMP_CTX c) { body_005f9805(c, 0u); }
void fn_005f9845(X86 *RECOMP_CTX c) { body_005f9805(c, 0x5f9845u); }
void fn_005f987a(X86 *RECOMP_CTX c) { body_005f9805(c, 0x5f987au); }
void fn_005f982e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005f982eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005f982e MOV ECX,EAX */
    s3_instruction(c, 0x005f9830u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 005f9830 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x005f9833u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 005f9833 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f9837u, 2u, 0xc985ull, 0x0ull);
    {   /* 005f9837 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f9839u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005f9841; }  /* 005f9839 JE 0x5f9841 */
    s3_instruction(c, 0x005f983bu, 1u, 0x57ull, 0x0ull);
    {   /* 005f983b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f983cu, 5u, 0x7b1ae8ull, 0x0ull);
    {   /* 005f983c CALL 0x60135b */
        c->r[4] -= 4; wr32(c->r[4], 0x5f9841u);
        CALL_FN(0060135b);
    }
    s3_verify_return(c, 0x005f9841u);
L_005f9841: ;
    s3_instruction(c, 0x005f9841u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005f9841 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(005f9845); return;
}
void fn_005f985a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005f985au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005f985a MOV ECX,EAX */
    s3_instruction(c, 0x005f985cu, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 005f985c MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x005f985fu, 2u, 0xc985ull, 0x0ull);
    {   /* 005f985f TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f9861u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 005f9861 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005f9868u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005f9876; }  /* 005f9868 JE 0x5f9876 */
    s3_instruction(c, 0x005f986au, 6u, 0x194b7ffull, 0x0ull);
    {   /* 005f986a PUSH dword ptr [EDI + 0x194] */
        uint32_t v_ = rd32((c->r[7] + 0x194u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f9870u, 1u, 0x57ull, 0x0ull);
    {   /* 005f9870 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f9871u, 5u, 0xa77ae8ull, 0x0ull);
    {   /* 005f9871 CALL 0x603ff0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f9876u);
        CALL_FN(00603ff0);
    }
    s3_verify_return(c, 0x005f9876u);
L_005f9876: ;
    s3_instruction(c, 0x005f9876u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005f9876 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(005f987a); return;
}
void fn_005f9fca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005f9fcau, 1u, 0x55ull, 0x0ull);
    {   /* 005f9fca PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f9fcbu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 005f9fcb MOV EBP,ESP */
    s3_instruction(c, 0x005f9fcdu, 1u, 0x53ull, 0x0ull);
    {   /* 005f9fcd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f9fceu, 1u, 0x56ull, 0x0ull);
    {   /* 005f9fce PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f9fcfu, 1u, 0x57ull, 0x0ull);
    {   /* 005f9fcf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f9fd0u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 005f9fd0 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005f9fd3u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 005f9fd3 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x005f9fd5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005f9fd5 MOV ESI,ECX */
    s3_instruction(c, 0x005f9fd7u, 2u, 0xfc6aull, 0x0ull);
    {   /* 005f9fd7 PUSH -0x4 */
        uint32_t v_ = 0xfffffffcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f9fd9u, 2u, 0xdf8bull, 0x0ull);
    c->r[3] = c->r[7];  /* 005f9fd9 MOV EBX,EDI */
    s3_instruction(c, 0x005f9fdbu, 1u, 0x59ull, 0x0ull);
    {   /* 005f9fdb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005f9fdcu, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 005f9fdc MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x005f9fdeu, 2u, 0xde2bull, 0x0ull);
    {   /* 005f9fde SUB EBX,ESI */
        uint32_t a_ = c->r[3], b_ = c->r[6];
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
    s3_instruction(c, 0x005f9fe0u, 3u, 0x4468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x4u);  /* 005f9fe0 LEA EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x005f9fe3u, 2u, 0xce2bull, 0x0ull);
    {   /* 005f9fe3 SUB ECX,ESI */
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
L_005f9fe5: ;
    s3_instruction(c, 0x005f9fe5u, 3u, 0x3148aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[3] + c->r[0]))) & 0xffu);  /* 005f9fe5 MOV DL,byte ptr [EBX + EAX*0x1] */
    s3_instruction(c, 0x005f9fe8u, 2u, 0x1088ull, 0x0ull);
    wr8(c->r[0], (uint8_t)((uint8_t)c->r[2]));  /* 005f9fe8 MOV byte ptr [EAX],DL */
    s3_instruction(c, 0x005f9feau, 1u, 0x40ull, 0x0ull);
    {   /* 005f9fea INC EAX */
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
    s3_instruction(c, 0x005f9febu, 3u, 0x1148dull, 0x0ull);
    c->r[2] = (c->r[1] + c->r[0]);  /* 005f9feb LEA EDX,dword ptr [ECX + EAX*0x1] */
    s3_instruction(c, 0x005f9feeu, 3u, 0xdfa83ull, 0x0ull);
    {   /* 005f9fee CMP EDX,0xd */
        uint32_t a_ = c->r[2], b_ = 0xdu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f9ff1u, 2u, 0xf272ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_005f9fe5; }  /* 005f9ff1 JB 0x5f9fe5 */
    s3_instruction(c, 0x005f9ff3u, 3u, 0x11478aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[7] + 0x11u))) & 0xffu);  /* 005f9ff3 MOV AL,byte ptr [EDI + 0x11] */
    s3_instruction(c, 0x005f9ff6u, 3u, 0x114688ull, 0x0ull);
    wr8((c->r[6] + 0x11u), (uint8_t)((uint8_t)c->r[0]));  /* 005f9ff6 MOV byte ptr [ESI + 0x11],AL */
    s3_instruction(c, 0x005f9ff9u, 3u, 0x12478aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[7] + 0x12u))) & 0xffu);  /* 005f9ff9 MOV AL,byte ptr [EDI + 0x12] */
    s3_instruction(c, 0x005f9ffcu, 3u, 0x124688ull, 0x0ull);
    wr8((c->r[6] + 0x12u), (uint8_t)((uint8_t)c->r[0]));  /* 005f9ffc MOV byte ptr [ESI + 0x12],AL */
    s3_instruction(c, 0x005f9fffu, 3u, 0x13478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x13u));  /* 005f9fff MOV EAX,dword ptr [EDI + 0x13] */
    s3_instruction(c, 0x005fa002u, 3u, 0x134689ull, 0x0ull);
    wr32((c->r[6] + 0x13u), (uint32_t)(c->r[0]));  /* 005fa002 MOV dword ptr [ESI + 0x13],EAX */
    s3_instruction(c, 0x005fa005u, 3u, 0x17478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x17u));  /* 005fa005 MOV EAX,dword ptr [EDI + 0x17] */
    s3_instruction(c, 0x005fa008u, 2u, 0x36aull, 0x0ull);
    {   /* 005fa008 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa00au, 3u, 0x174689ull, 0x0ull);
    wr32((c->r[6] + 0x17u), (uint32_t)(c->r[0]));  /* 005fa00a MOV dword ptr [ESI + 0x17],EAX */
    s3_instruction(c, 0x005fa00du, 3u, 0x1b468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x1bu);  /* 005fa00d LEA EAX,dword ptr [ESI + 0x1b] */
    s3_instruction(c, 0x005fa010u, 1u, 0x59ull, 0x0ull);
    {   /* 005fa010 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_005fa011: ;
    s3_instruction(c, 0x005fa011u, 3u, 0x18148bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + c->r[3]));  /* 005fa011 MOV EDX,dword ptr [EAX + EBX*0x1] */
    s3_instruction(c, 0x005fa014u, 2u, 0x1089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 005fa014 MOV dword ptr [EAX],EDX */
    s3_instruction(c, 0x005fa016u, 4u, 0x418548bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + c->r[3] + 0x4u));  /* 005fa016 MOV EDX,dword ptr [EAX + EBX*0x1 + 0x4] */
    s3_instruction(c, 0x005fa01au, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 005fa01a MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x005fa01du, 3u, 0x8c083ull, 0x0ull);
    {   /* 005fa01d ADD EAX,0x8 */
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
    s3_instruction(c, 0x005fa020u, 1u, 0x49ull, 0x0ull);
    {   /* 005fa020 DEC ECX */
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
    s3_instruction(c, 0x005fa021u, 2u, 0xee75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_005fa011; }  /* 005fa021 JNE 0x5fa011 */
    s3_instruction(c, 0x005fa023u, 2u, 0xcd6aull, 0x0ull);
    {   /* 005fa023 PUSH -0x33 */
        uint32_t v_ = 0xffffffcdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa025u, 1u, 0x59ull, 0x0ull);
    {   /* 005fa025 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005fa026u, 3u, 0x33468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x33u);  /* 005fa026 LEA EAX,dword ptr [ESI + 0x33] */
    s3_instruction(c, 0x005fa029u, 2u, 0xce2bull, 0x0ull);
    {   /* 005fa029 SUB ECX,ESI */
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
L_005fa02b: ;
    s3_instruction(c, 0x005fa02bu, 3u, 0x3148aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[3] + c->r[0]))) & 0xffu);  /* 005fa02b MOV DL,byte ptr [EBX + EAX*0x1] */
    s3_instruction(c, 0x005fa02eu, 2u, 0x1088ull, 0x0ull);
    wr8(c->r[0], (uint8_t)((uint8_t)c->r[2]));  /* 005fa02e MOV byte ptr [EAX],DL */
    s3_instruction(c, 0x005fa030u, 1u, 0x40ull, 0x0ull);
    {   /* 005fa030 INC EAX */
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
    s3_instruction(c, 0x005fa031u, 3u, 0x1148dull, 0x0ull);
    c->r[2] = (c->r[1] + c->r[0]);  /* 005fa031 LEA EDX,dword ptr [ECX + EAX*0x1] */
    s3_instruction(c, 0x005fa034u, 3u, 0x2fa83ull, 0x0ull);
    {   /* 005fa034 CMP EDX,0x2 */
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
    s3_instruction(c, 0x005fa037u, 2u, 0xf272ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_005fa02b; }  /* 005fa037 JB 0x5fa02b */
    s3_instruction(c, 0x005fa039u, 3u, 0x35478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x35u));  /* 005fa039 MOV EAX,dword ptr [EDI + 0x35] */
    s3_instruction(c, 0x005fa03cu, 2u, 0x26aull, 0x0ull);
    {   /* 005fa03c PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa03eu, 3u, 0x354689ull, 0x0ull);
    wr32((c->r[6] + 0x35u), (uint32_t)(c->r[0]));  /* 005fa03e MOV dword ptr [ESI + 0x35],EAX */
    s3_instruction(c, 0x005fa041u, 1u, 0x58ull, 0x0ull);
    {   /* 005fa041 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x005fa042u, 3u, 0x394e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x39u);  /* 005fa042 LEA ECX,dword ptr [ESI + 0x39] */
    s3_instruction(c, 0x005fa045u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 005fa045 MOV dword ptr [EBP + 0x8],EAX */
L_005fa048: ;
    s3_instruction(c, 0x005fa048u, 4u, 0xb148b66ull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffff0000u) | ((rd16((c->r[3] + c->r[1]))) & 0xffffu);  /* 005fa048 MOV DX,word ptr [EBX + ECX*0x1] */
    s3_instruction(c, 0x005fa04cu, 3u, 0x118966ull, 0x0ull);
    wr16(c->r[1], (uint16_t)((uint16_t)c->r[2]));  /* 005fa04c MOV word ptr [ECX],DX */
    s3_instruction(c, 0x005fa04fu, 2u, 0xc803ull, 0x0ull);
    {   /* 005fa04f ADD ECX,EAX */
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
    s3_instruction(c, 0x005fa051u, 3u, 0x84dffull, 0x0ull);
    {   /* 005fa051 DEC dword ptr [EBP + 0x8] */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x005fa054u, 2u, 0xf275ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_005fa048; }  /* 005fa054 JNE 0x5fa048 */
    s3_instruction(c, 0x005fa056u, 3u, 0x3d4f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x3du));  /* 005fa056 MOV ECX,dword ptr [EDI + 0x3d] */
    s3_instruction(c, 0x005fa059u, 3u, 0x3d4e89ull, 0x0ull);
    wr32((c->r[6] + 0x3du), (uint32_t)(c->r[1]));  /* 005fa059 MOV dword ptr [ESI + 0x3d],ECX */
    s3_instruction(c, 0x005fa05cu, 3u, 0x414e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x41u);  /* 005fa05c LEA ECX,dword ptr [ESI + 0x41] */
    s3_instruction(c, 0x005fa05fu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 005fa05f MOV dword ptr [EBP + 0x8],EAX */
L_005fa062: ;
    s3_instruction(c, 0x005fa062u, 4u, 0xb148b66ull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffff0000u) | ((rd16((c->r[3] + c->r[1]))) & 0xffffu);  /* 005fa062 MOV DX,word ptr [EBX + ECX*0x1] */
    s3_instruction(c, 0x005fa066u, 3u, 0x118966ull, 0x0ull);
    wr16(c->r[1], (uint16_t)((uint16_t)c->r[2]));  /* 005fa066 MOV word ptr [ECX],DX */
    s3_instruction(c, 0x005fa069u, 2u, 0xc803ull, 0x0ull);
    {   /* 005fa069 ADD ECX,EAX */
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
    s3_instruction(c, 0x005fa06bu, 3u, 0x84dffull, 0x0ull);
    {   /* 005fa06b DEC dword ptr [EBP + 0x8] */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x005fa06eu, 2u, 0xf275ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_005fa062; }  /* 005fa06e JNE 0x5fa062 */
    s3_instruction(c, 0x005fa070u, 3u, 0x454f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x45u));  /* 005fa070 MOV ECX,dword ptr [EDI + 0x45] */
    s3_instruction(c, 0x005fa073u, 3u, 0x454e89ull, 0x0ull);
    wr32((c->r[6] + 0x45u), (uint32_t)(c->r[1]));  /* 005fa073 MOV dword ptr [ESI + 0x45],ECX */
    s3_instruction(c, 0x005fa076u, 3u, 0x494e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x49u);  /* 005fa076 LEA ECX,dword ptr [ESI + 0x49] */
    s3_instruction(c, 0x005fa079u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 005fa079 MOV dword ptr [EBP + 0x8],EAX */
L_005fa07c: ;
    s3_instruction(c, 0x005fa07cu, 4u, 0xb148b66ull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffff0000u) | ((rd16((c->r[3] + c->r[1]))) & 0xffffu);  /* 005fa07c MOV DX,word ptr [EBX + ECX*0x1] */
    s3_instruction(c, 0x005fa080u, 3u, 0x118966ull, 0x0ull);
    wr16(c->r[1], (uint16_t)((uint16_t)c->r[2]));  /* 005fa080 MOV word ptr [ECX],DX */
    s3_instruction(c, 0x005fa083u, 2u, 0xc803ull, 0x0ull);
    {   /* 005fa083 ADD ECX,EAX */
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
    s3_instruction(c, 0x005fa085u, 3u, 0x84dffull, 0x0ull);
    {   /* 005fa085 DEC dword ptr [EBP + 0x8] */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x005fa088u, 2u, 0xf275ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_005fa07c; }  /* 005fa088 JNE 0x5fa07c */
    s3_instruction(c, 0x005fa08au, 3u, 0x4d4f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x4du));  /* 005fa08a MOV ECX,dword ptr [EDI + 0x4d] */
    s3_instruction(c, 0x005fa08du, 3u, 0x4d4e89ull, 0x0ull);
    wr32((c->r[6] + 0x4du), (uint32_t)(c->r[1]));  /* 005fa08d MOV dword ptr [ESI + 0x4d],ECX */
    s3_instruction(c, 0x005fa090u, 3u, 0x514e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x51u);  /* 005fa090 LEA ECX,dword ptr [ESI + 0x51] */
    s3_instruction(c, 0x005fa093u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 005fa093 MOV dword ptr [EBP + 0x8],EAX */
L_005fa096: ;
    s3_instruction(c, 0x005fa096u, 4u, 0xb148b66ull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffff0000u) | ((rd16((c->r[3] + c->r[1]))) & 0xffffu);  /* 005fa096 MOV DX,word ptr [EBX + ECX*0x1] */
    s3_instruction(c, 0x005fa09au, 3u, 0x118966ull, 0x0ull);
    wr16(c->r[1], (uint16_t)((uint16_t)c->r[2]));  /* 005fa09a MOV word ptr [ECX],DX */
    s3_instruction(c, 0x005fa09du, 2u, 0xc803ull, 0x0ull);
    {   /* 005fa09d ADD ECX,EAX */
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
    s3_instruction(c, 0x005fa09fu, 3u, 0x84dffull, 0x0ull);
    {   /* 005fa09f DEC dword ptr [EBP + 0x8] */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x005fa0a2u, 2u, 0xf275ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_005fa096; }  /* 005fa0a2 JNE 0x5fa096 */
    s3_instruction(c, 0x005fa0a4u, 3u, 0x554f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x55u));  /* 005fa0a4 MOV ECX,dword ptr [EDI + 0x55] */
    s3_instruction(c, 0x005fa0a7u, 3u, 0x554e89ull, 0x0ull);
    wr32((c->r[6] + 0x55u), (uint32_t)(c->r[1]));  /* 005fa0a7 MOV dword ptr [ESI + 0x55],ECX */
    s3_instruction(c, 0x005fa0aau, 3u, 0x594e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x59u);  /* 005fa0aa LEA ECX,dword ptr [ESI + 0x59] */
    s3_instruction(c, 0x005fa0adu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 005fa0ad MOV dword ptr [EBP + 0x8],EAX */
L_005fa0b0: ;
    s3_instruction(c, 0x005fa0b0u, 4u, 0xb148b66ull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffff0000u) | ((rd16((c->r[3] + c->r[1]))) & 0xffffu);  /* 005fa0b0 MOV DX,word ptr [EBX + ECX*0x1] */
    s3_instruction(c, 0x005fa0b4u, 3u, 0x118966ull, 0x0ull);
    wr16(c->r[1], (uint16_t)((uint16_t)c->r[2]));  /* 005fa0b4 MOV word ptr [ECX],DX */
    s3_instruction(c, 0x005fa0b7u, 2u, 0xc803ull, 0x0ull);
    {   /* 005fa0b7 ADD ECX,EAX */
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
    s3_instruction(c, 0x005fa0b9u, 3u, 0x84dffull, 0x0ull);
    {   /* 005fa0b9 DEC dword ptr [EBP + 0x8] */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x005fa0bcu, 2u, 0xf275ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_005fa0b0; }  /* 005fa0bc JNE 0x5fa0b0 */
    s3_instruction(c, 0x005fa0beu, 3u, 0x5d4f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x5du));  /* 005fa0be MOV ECX,dword ptr [EDI + 0x5d] */
    s3_instruction(c, 0x005fa0c1u, 3u, 0x5d4e89ull, 0x0ull);
    wr32((c->r[6] + 0x5du), (uint32_t)(c->r[1]));  /* 005fa0c1 MOV dword ptr [ESI + 0x5d],ECX */
    s3_instruction(c, 0x005fa0c4u, 3u, 0x614e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x61u);  /* 005fa0c4 LEA ECX,dword ptr [ESI + 0x61] */
    s3_instruction(c, 0x005fa0c7u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 005fa0c7 MOV dword ptr [EBP + 0x8],EAX */
L_005fa0ca: ;
    s3_instruction(c, 0x005fa0cau, 4u, 0xb148b66ull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffff0000u) | ((rd16((c->r[3] + c->r[1]))) & 0xffffu);  /* 005fa0ca MOV DX,word ptr [EBX + ECX*0x1] */
    s3_instruction(c, 0x005fa0ceu, 3u, 0x118966ull, 0x0ull);
    wr16(c->r[1], (uint16_t)((uint16_t)c->r[2]));  /* 005fa0ce MOV word ptr [ECX],DX */
    s3_instruction(c, 0x005fa0d1u, 2u, 0xc803ull, 0x0ull);
    {   /* 005fa0d1 ADD ECX,EAX */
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
    s3_instruction(c, 0x005fa0d3u, 3u, 0x84dffull, 0x0ull);
    {   /* 005fa0d3 DEC dword ptr [EBP + 0x8] */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x005fa0d6u, 2u, 0xf275ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_005fa0ca; }  /* 005fa0d6 JNE 0x5fa0ca */
    s3_instruction(c, 0x005fa0d8u, 3u, 0x654f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x65u));  /* 005fa0d8 MOV ECX,dword ptr [EDI + 0x65] */
    s3_instruction(c, 0x005fa0dbu, 3u, 0x654e89ull, 0x0ull);
    wr32((c->r[6] + 0x65u), (uint32_t)(c->r[1]));  /* 005fa0db MOV dword ptr [ESI + 0x65],ECX */
    s3_instruction(c, 0x005fa0deu, 3u, 0x694e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x69u);  /* 005fa0de LEA ECX,dword ptr [ESI + 0x69] */
    s3_instruction(c, 0x005fa0e1u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 005fa0e1 MOV dword ptr [EBP + 0x8],EAX */
L_005fa0e4: ;
    s3_instruction(c, 0x005fa0e4u, 4u, 0xb148b66ull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffff0000u) | ((rd16((c->r[3] + c->r[1]))) & 0xffffu);  /* 005fa0e4 MOV DX,word ptr [EBX + ECX*0x1] */
    s3_instruction(c, 0x005fa0e8u, 3u, 0x118966ull, 0x0ull);
    wr16(c->r[1], (uint16_t)((uint16_t)c->r[2]));  /* 005fa0e8 MOV word ptr [ECX],DX */
    s3_instruction(c, 0x005fa0ebu, 2u, 0xc803ull, 0x0ull);
    {   /* 005fa0eb ADD ECX,EAX */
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
    s3_instruction(c, 0x005fa0edu, 3u, 0x84dffull, 0x0ull);
    {   /* 005fa0ed DEC dword ptr [EBP + 0x8] */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x005fa0f0u, 2u, 0xf275ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_005fa0e4; }  /* 005fa0f0 JNE 0x5fa0e4 */
    s3_instruction(c, 0x005fa0f2u, 3u, 0x6d4f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x6du));  /* 005fa0f2 MOV ECX,dword ptr [EDI + 0x6d] */
    s3_instruction(c, 0x005fa0f5u, 3u, 0x6d4e89ull, 0x0ull);
    wr32((c->r[6] + 0x6du), (uint32_t)(c->r[1]));  /* 005fa0f5 MOV dword ptr [ESI + 0x6d],ECX */
    s3_instruction(c, 0x005fa0f8u, 3u, 0x714e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x71u);  /* 005fa0f8 LEA ECX,dword ptr [ESI + 0x71] */
    s3_instruction(c, 0x005fa0fbu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 005fa0fb MOV dword ptr [EBP + 0x8],EAX */
L_005fa0fe: ;
    s3_instruction(c, 0x005fa0feu, 4u, 0xb148b66ull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffff0000u) | ((rd16((c->r[3] + c->r[1]))) & 0xffffu);  /* 005fa0fe MOV DX,word ptr [EBX + ECX*0x1] */
    s3_instruction(c, 0x005fa102u, 3u, 0x118966ull, 0x0ull);
    wr16(c->r[1], (uint16_t)((uint16_t)c->r[2]));  /* 005fa102 MOV word ptr [ECX],DX */
    s3_instruction(c, 0x005fa105u, 2u, 0xc803ull, 0x0ull);
    {   /* 005fa105 ADD ECX,EAX */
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
    s3_instruction(c, 0x005fa107u, 3u, 0x84dffull, 0x0ull);
    {   /* 005fa107 DEC dword ptr [EBP + 0x8] */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x005fa10au, 2u, 0xf275ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_005fa0fe; }  /* 005fa10a JNE 0x5fa0fe */
    s3_instruction(c, 0x005fa10cu, 3u, 0x754f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x75u));  /* 005fa10c MOV ECX,dword ptr [EDI + 0x75] */
    s3_instruction(c, 0x005fa10fu, 3u, 0x754e89ull, 0x0ull);
    wr32((c->r[6] + 0x75u), (uint32_t)(c->r[1]));  /* 005fa10f MOV dword ptr [ESI + 0x75],ECX */
    s3_instruction(c, 0x005fa112u, 3u, 0x794e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x79u);  /* 005fa112 LEA ECX,dword ptr [ESI + 0x79] */
    s3_instruction(c, 0x005fa115u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 005fa115 MOV dword ptr [EBP + 0x8],EAX */
L_005fa118: ;
    s3_instruction(c, 0x005fa118u, 4u, 0xb148b66ull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffff0000u) | ((rd16((c->r[3] + c->r[1]))) & 0xffffu);  /* 005fa118 MOV DX,word ptr [EBX + ECX*0x1] */
    s3_instruction(c, 0x005fa11cu, 3u, 0x118966ull, 0x0ull);
    wr16(c->r[1], (uint16_t)((uint16_t)c->r[2]));  /* 005fa11c MOV word ptr [ECX],DX */
    s3_instruction(c, 0x005fa11fu, 2u, 0xc803ull, 0x0ull);
    {   /* 005fa11f ADD ECX,EAX */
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
    s3_instruction(c, 0x005fa121u, 3u, 0x84dffull, 0x0ull);
    {   /* 005fa121 DEC dword ptr [EBP + 0x8] */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x005fa124u, 2u, 0xf275ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_005fa118; }  /* 005fa124 JNE 0x5fa118 */
    s3_instruction(c, 0x005fa126u, 3u, 0x7d4f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x7du));  /* 005fa126 MOV ECX,dword ptr [EDI + 0x7d] */
    s3_instruction(c, 0x005fa129u, 3u, 0x7d4e89ull, 0x0ull);
    wr32((c->r[6] + 0x7du), (uint32_t)(c->r[1]));  /* 005fa129 MOV dword ptr [ESI + 0x7d],ECX */
    s3_instruction(c, 0x005fa12cu, 6u, 0x818e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x81u);  /* 005fa12c LEA ECX,dword ptr [ESI + 0x81] */
    s3_instruction(c, 0x005fa132u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 005fa132 MOV dword ptr [EBP + 0x8],EAX */
L_005fa135: ;
    s3_instruction(c, 0x005fa135u, 4u, 0xb148b66ull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffff0000u) | ((rd16((c->r[3] + c->r[1]))) & 0xffffu);  /* 005fa135 MOV DX,word ptr [EBX + ECX*0x1] */
    s3_instruction(c, 0x005fa139u, 3u, 0x118966ull, 0x0ull);
    wr16(c->r[1], (uint16_t)((uint16_t)c->r[2]));  /* 005fa139 MOV word ptr [ECX],DX */
    s3_instruction(c, 0x005fa13cu, 2u, 0xc803ull, 0x0ull);
    {   /* 005fa13c ADD ECX,EAX */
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
    s3_instruction(c, 0x005fa13eu, 3u, 0x84dffull, 0x0ull);
    {   /* 005fa13e DEC dword ptr [EBP + 0x8] */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x005fa141u, 2u, 0xf275ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_005fa135; }  /* 005fa141 JNE 0x5fa135 */
    s3_instruction(c, 0x005fa143u, 6u, 0x858f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x85u));  /* 005fa143 MOV ECX,dword ptr [EDI + 0x85] */
    s3_instruction(c, 0x005fa149u, 6u, 0x858e89ull, 0x0ull);
    wr32((c->r[6] + 0x85u), (uint32_t)(c->r[1]));  /* 005fa149 MOV dword ptr [ESI + 0x85],ECX */
    s3_instruction(c, 0x005fa14fu, 6u, 0x898e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x89u);  /* 005fa14f LEA ECX,dword ptr [ESI + 0x89] */
    s3_instruction(c, 0x005fa155u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 005fa155 MOV dword ptr [EBP + 0x8],EAX */
L_005fa158: ;
    s3_instruction(c, 0x005fa158u, 4u, 0xb148b66ull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffff0000u) | ((rd16((c->r[3] + c->r[1]))) & 0xffffu);  /* 005fa158 MOV DX,word ptr [EBX + ECX*0x1] */
    s3_instruction(c, 0x005fa15cu, 3u, 0x118966ull, 0x0ull);
    wr16(c->r[1], (uint16_t)((uint16_t)c->r[2]));  /* 005fa15c MOV word ptr [ECX],DX */
    s3_instruction(c, 0x005fa15fu, 2u, 0xc803ull, 0x0ull);
    {   /* 005fa15f ADD ECX,EAX */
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
    s3_instruction(c, 0x005fa161u, 3u, 0x84dffull, 0x0ull);
    {   /* 005fa161 DEC dword ptr [EBP + 0x8] */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x005fa164u, 2u, 0xf275ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_005fa158; }  /* 005fa164 JNE 0x5fa158 */
    s3_instruction(c, 0x005fa166u, 6u, 0x8d8f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x8du));  /* 005fa166 MOV ECX,dword ptr [EDI + 0x8d] */
    s3_instruction(c, 0x005fa16cu, 6u, 0x8d8e89ull, 0x0ull);
    wr32((c->r[6] + 0x8du), (uint32_t)(c->r[1]));  /* 005fa16c MOV dword ptr [ESI + 0x8d],ECX */
    s3_instruction(c, 0x005fa172u, 6u, 0x918e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x91u);  /* 005fa172 LEA ECX,dword ptr [ESI + 0x91] */
    s3_instruction(c, 0x005fa178u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 005fa178 MOV dword ptr [EBP + 0x8],EAX */
L_005fa17b: ;
    s3_instruction(c, 0x005fa17bu, 3u, 0xb148bull, 0x0ull);
    c->r[2] = rd32((c->r[3] + c->r[1]));  /* 005fa17b MOV EDX,dword ptr [EBX + ECX*0x1] */
    s3_instruction(c, 0x005fa17eu, 2u, 0x1189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 005fa17e MOV dword ptr [ECX],EDX */
    s3_instruction(c, 0x005fa180u, 3u, 0x4c183ull, 0x0ull);
    {   /* 005fa180 ADD ECX,0x4 */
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
    s3_instruction(c, 0x005fa183u, 3u, 0x84dffull, 0x0ull);
    {   /* 005fa183 DEC dword ptr [EBP + 0x8] */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x005fa186u, 2u, 0xf375ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_005fa17b; }  /* 005fa186 JNE 0x5fa17b */
    s3_instruction(c, 0x005fa188u, 6u, 0x998f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x99u));  /* 005fa188 MOV ECX,dword ptr [EDI + 0x99] */
    s3_instruction(c, 0x005fa18eu, 6u, 0x998e89ull, 0x0ull);
    wr32((c->r[6] + 0x99u), (uint32_t)(c->r[1]));  /* 005fa18e MOV dword ptr [ESI + 0x99],ECX */
    s3_instruction(c, 0x005fa194u, 6u, 0x9d8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x9du);  /* 005fa194 LEA ECX,dword ptr [ESI + 0x9d] */
    s3_instruction(c, 0x005fa19au, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 005fa19a MOV dword ptr [EBP + 0x8],EAX */
L_005fa19d: ;
    s3_instruction(c, 0x005fa19du, 4u, 0xb148b66ull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffff0000u) | ((rd16((c->r[3] + c->r[1]))) & 0xffffu);  /* 005fa19d MOV DX,word ptr [EBX + ECX*0x1] */
    s3_instruction(c, 0x005fa1a1u, 3u, 0x118966ull, 0x0ull);
    wr16(c->r[1], (uint16_t)((uint16_t)c->r[2]));  /* 005fa1a1 MOV word ptr [ECX],DX */
    s3_instruction(c, 0x005fa1a4u, 2u, 0xc803ull, 0x0ull);
    {   /* 005fa1a4 ADD ECX,EAX */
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
    s3_instruction(c, 0x005fa1a6u, 3u, 0x84dffull, 0x0ull);
    {   /* 005fa1a6 DEC dword ptr [EBP + 0x8] */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x005fa1a9u, 2u, 0xf275ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_005fa19d; }  /* 005fa1a9 JNE 0x5fa19d */
    s3_instruction(c, 0x005fa1abu, 6u, 0xa18f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0xa1u));  /* 005fa1ab MOV ECX,dword ptr [EDI + 0xa1] */
    s3_instruction(c, 0x005fa1b1u, 6u, 0xa18e89ull, 0x0ull);
    wr32((c->r[6] + 0xa1u), (uint32_t)(c->r[1]));  /* 005fa1b1 MOV dword ptr [ESI + 0xa1],ECX */
    s3_instruction(c, 0x005fa1b7u, 6u, 0xa58e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa5u);  /* 005fa1b7 LEA ECX,dword ptr [ESI + 0xa5] */
    s3_instruction(c, 0x005fa1bdu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 005fa1bd MOV dword ptr [EBP + 0x8],EAX */
L_005fa1c0: ;
    s3_instruction(c, 0x005fa1c0u, 3u, 0x19148bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + c->r[3]));  /* 005fa1c0 MOV EDX,dword ptr [ECX + EBX*0x1] */
    s3_instruction(c, 0x005fa1c3u, 2u, 0x1189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 005fa1c3 MOV dword ptr [ECX],EDX */
    s3_instruction(c, 0x005fa1c5u, 3u, 0x4c183ull, 0x0ull);
    {   /* 005fa1c5 ADD ECX,0x4 */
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
    s3_instruction(c, 0x005fa1c8u, 3u, 0x84dffull, 0x0ull);
    {   /* 005fa1c8 DEC dword ptr [EBP + 0x8] */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x005fa1cbu, 2u, 0xf375ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_005fa1c0; }  /* 005fa1cb JNE 0x5fa1c0 */
    s3_instruction(c, 0x005fa1cdu, 6u, 0xad8f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0xadu));  /* 005fa1cd MOV ECX,dword ptr [EDI + 0xad] */
    s3_instruction(c, 0x005fa1d3u, 6u, 0xad8e89ull, 0x0ull);
    wr32((c->r[6] + 0xadu), (uint32_t)(c->r[1]));  /* 005fa1d3 MOV dword ptr [ESI + 0xad],ECX */
    s3_instruction(c, 0x005fa1d9u, 6u, 0xb18e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb1u);  /* 005fa1d9 LEA ECX,dword ptr [ESI + 0xb1] */
L_005fa1df: ;
    s3_instruction(c, 0x005fa1dfu, 3u, 0xb148bull, 0x0ull);
    c->r[2] = rd32((c->r[3] + c->r[1]));  /* 005fa1df MOV EDX,dword ptr [EBX + ECX*0x1] */
    s3_instruction(c, 0x005fa1e2u, 2u, 0x1189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 005fa1e2 MOV dword ptr [ECX],EDX */
    s3_instruction(c, 0x005fa1e4u, 3u, 0x4c183ull, 0x0ull);
    {   /* 005fa1e4 ADD ECX,0x4 */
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
    s3_instruction(c, 0x005fa1e7u, 1u, 0x48ull, 0x0ull);
    {   /* 005fa1e7 DEC EAX */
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
    s3_instruction(c, 0x005fa1e8u, 2u, 0xf575ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_005fa1df; }  /* 005fa1e8 JNE 0x5fa1df */
    s3_instruction(c, 0x005fa1eau, 6u, 0xb9878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xb9u));  /* 005fa1ea MOV EAX,dword ptr [EDI + 0xb9] */
    s3_instruction(c, 0x005fa1f0u, 6u, 0xbd8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xbdu);  /* 005fa1f0 LEA ECX,dword ptr [ESI + 0xbd] */
    s3_instruction(c, 0x005fa1f6u, 6u, 0xb98689ull, 0x0ull);
    wr32((c->r[6] + 0xb9u), (uint32_t)(c->r[0]));  /* 005fa1f6 MOV dword ptr [ESI + 0xb9],EAX */
    s3_instruction(c, 0x005fa1fcu, 5u, 0xffe7a4a2e8ull, 0x0ull);
    {   /* 005fa1fc CALL 0x4746a3 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa201u);
        recomp_call(c, 0x4746a3u);
    }
    s3_verify_return(c, 0x005fa201u);
    s3_instruction(c, 0x005fa201u, 6u, 0xbd878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xbdu);  /* 005fa201 LEA EAX,dword ptr [EDI + 0xbd] */
    s3_instruction(c, 0x005fa207u, 1u, 0x50ull, 0x0ull);
    {   /* 005fa207 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa208u, 6u, 0xbd8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xbdu);  /* 005fa208 LEA ECX,dword ptr [ESI + 0xbd] */
    s3_instruction(c, 0x005fa20eu, 5u, 0x372ae8ull, 0x0ull);
    {   /* 005fa20e CALL 0x5fd93d */
        c->r[4] -= 4; wr32(c->r[4], 0x5fa213u);
        CALL_FN(005fd93d);
    }
    s3_verify_return(c, 0x005fa213u);
    s3_instruction(c, 0x005fa213u, 2u, 0x26aull, 0x0ull);
    {   /* 005fa213 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fa215u, 6u, 0xd1868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xd1u);  /* 005fa215 LEA EAX,dword ptr [ESI + 0xd1] */
    s3_instruction(c, 0x005fa21bu, 1u, 0x59ull, 0x0ull);
    {   /* 005fa21b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_005fa21c: ;
    s3_instruction(c, 0x005fa21cu, 3u, 0x3148bull, 0x0ull);
    c->r[2] = rd32((c->r[3] + c->r[0]));  /* 005fa21c MOV EDX,dword ptr [EBX + EAX*0x1] */
    s3_instruction(c, 0x005fa21fu, 2u, 0x1089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 005fa21f MOV dword ptr [EAX],EDX */
    s3_instruction(c, 0x005fa221u, 3u, 0x4c083ull, 0x0ull);
    {   /* 005fa221 ADD EAX,0x4 */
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
    s3_instruction(c, 0x005fa224u, 1u, 0x49ull, 0x0ull);
    {   /* 005fa224 DEC ECX */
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
    s3_instruction(c, 0x005fa225u, 2u, 0xf575ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_005fa21c; }  /* 005fa225 JNE 0x5fa21c */
    s3_instruction(c, 0x005fa227u, 6u, 0xd9878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xd9u));  /* 005fa227 MOV EAX,dword ptr [EDI + 0xd9] */
    s3_instruction(c, 0x005fa22du, 6u, 0xd98689ull, 0x0ull);
    wr32((c->r[6] + 0xd9u), (uint32_t)(c->r[0]));  /* 005fa22d MOV dword ptr [ESI + 0xd9],EAX */
    s3_instruction(c, 0x005fa233u, 6u, 0xdd878aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[7] + 0xddu))) & 0xffu);  /* 005fa233 MOV AL,byte ptr [EDI + 0xdd] */
    s3_instruction(c, 0x005fa239u, 6u, 0xdd8688ull, 0x0ull);
    wr8((c->r[6] + 0xddu), (uint8_t)((uint8_t)c->r[0]));  /* 005fa239 MOV byte ptr [ESI + 0xdd],AL */
    s3_instruction(c, 0x005fa23fu, 6u, 0xde878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xdeu));  /* 005fa23f MOV EAX,dword ptr [EDI + 0xde] */
    s3_instruction(c, 0x005fa245u, 6u, 0xde8689ull, 0x0ull);
    wr32((c->r[6] + 0xdeu), (uint32_t)(c->r[0]));  /* 005fa245 MOV dword ptr [ESI + 0xde],EAX */
    s3_instruction(c, 0x005fa24bu, 6u, 0xe2878aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[7] + 0xe2u))) & 0xffu);  /* 005fa24b MOV AL,byte ptr [EDI + 0xe2] */
    s3_instruction(c, 0x005fa251u, 6u, 0xe28688ull, 0x0ull);
    wr8((c->r[6] + 0xe2u), (uint8_t)((uint8_t)c->r[0]));  /* 005fa251 MOV byte ptr [ESI + 0xe2],AL */
    s3_instruction(c, 0x005fa257u, 6u, 0xe3878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xe3u));  /* 005fa257 MOV EAX,dword ptr [EDI + 0xe3] */
    s3_instruction(c, 0x005fa25du, 6u, 0xe38689ull, 0x0ull);
    wr32((c->r[6] + 0xe3u), (uint32_t)(c->r[0]));  /* 005fa25d MOV dword ptr [ESI + 0xe3],EAX */
    s3_instruction(c, 0x005fa263u, 1u, 0x5full, 0x0ull);
    {   /* 005fa263 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005fa264u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005fa264 MOV EAX,ESI */
    s3_instruction(c, 0x005fa266u, 1u, 0x5eull, 0x0ull);
    {   /* 005fa266 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005fa267u, 1u, 0x5bull, 0x0ull);
    {   /* 005fa267 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005fa268u, 1u, 0x5dull, 0x0ull);
    {   /* 005fa268 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x005fa269u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005fa269 RET 0x4 */
}
void fn_005fb155(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005fb155u, 5u, 0xa97f04b8ull, 0x0ull);
    c->r[0] = 0xa97f04u;  /* 005fb155 MOV EAX,0xa97f04 */
    s3_instruction(c, 0x005fb15au, 5u, 0x465a39e8ull, 0x0ull);
    {   /* 005fb15a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fb15fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005fb15fu);
    s3_instruction(c, 0x005fb15fu, 3u, 0x14ec83ull, 0x0ull);
    {   /* 005fb15f SUB ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x005fb162u, 1u, 0x53ull, 0x0ull);
    {   /* 005fb162 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fb163u, 1u, 0x56ull, 0x0ull);
    {   /* 005fb163 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fb164u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005fb164 MOV ESI,ECX */
    s3_instruction(c, 0x005fb166u, 1u, 0x57ull, 0x0ull);
    {   /* 005fb166 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fb167u, 6u, 0x154be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x154u);  /* 005fb167 LEA EDI,dword ptr [ESI + 0x154] */
    s3_instruction(c, 0x005fb16du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005fb16d MOV ECX,EDI */
    s3_instruction(c, 0x005fb16fu, 5u, 0xffe07ff2e8ull, 0x0ull);
    {   /* 005fb16f CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fb174u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x005fb174u);
    s3_instruction(c, 0x005fb174u, 2u, 0xdb33ull, 0x0ull);
    {   /* 005fb174 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fb176u, 6u, 0x1289e89ull, 0x0ull);
    wr32((c->r[6] + 0x128u), (uint32_t)(c->r[3]));  /* 005fb176 MOV dword ptr [ESI + 0x128],EBX */
    s3_instruction(c, 0x005fb17cu, 3u, 0x44fffull, 0x0ull);
    {   /* 005fb17c DEC dword ptr [EDI + 0x4] */
        uint32_t ad_ = (c->r[7] + 0x4u);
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
    s3_instruction(c, 0x005fb17fu, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005fb183; }  /* 005fb17f JNE 0x5fb183 */
    s3_instruction(c, 0x005fb181u, 2u, 0x1f89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[3]));  /* 005fb181 MOV dword ptr [EDI],EBX */
L_005fb183: ;
    s3_instruction(c, 0x005fb183u, 6u, 0x14cbe8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x14cu);  /* 005fb183 LEA EDI,dword ptr [ESI + 0x14c] */
    s3_instruction(c, 0x005fb189u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005fb189 MOV ECX,EDI */
    s3_instruction(c, 0x005fb18bu, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 005fb18b MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x005fb18eu, 5u, 0xffe07fd3e8ull, 0x0ull);
    {   /* 005fb18e CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fb193u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x005fb193u);
    s3_instruction(c, 0x005fb193u, 6u, 0x1388e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x138u);  /* 005fb193 LEA ECX,dword ptr [ESI + 0x138] */
    s3_instruction(c, 0x005fb199u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 005fb199 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x005fb19cu, 5u, 0x2b4ae8ull, 0x0ull);
    {   /* 005fb19c CALL 0x5fdceb */
        c->r[4] -= 4; wr32(c->r[4], 0x5fb1a1u);
        CALL_FN(005fdceb);
    }
    s3_verify_return(c, 0x005fb1a1u);
    s3_instruction(c, 0x005fb1a1u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005fb1a1 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fb1a5u, 3u, 0x44fffull, 0x0ull);
    {   /* 005fb1a5 DEC dword ptr [EDI + 0x4] */
        uint32_t ad_ = (c->r[7] + 0x4u);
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
    s3_instruction(c, 0x005fb1a8u, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005fb1ac; }  /* 005fb1a8 JNE 0x5fb1ac */
    s3_instruction(c, 0x005fb1aau, 2u, 0x1f89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[3]));  /* 005fb1aa MOV dword ptr [EDI],EBX */
L_005fb1ac: ;
    s3_instruction(c, 0x005fb1acu, 6u, 0x13c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x13cu);  /* 005fb1ac LEA ECX,dword ptr [ESI + 0x13c] */
    s3_instruction(c, 0x005fb1b2u, 5u, 0x2bcde8ull, 0x0ull);
    {   /* 005fb1b2 CALL 0x5fdd84 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fb1b7u);
        CALL_FN(005fdd84);
    }
    s3_verify_return(c, 0x005fb1b7u);
    s3_instruction(c, 0x005fb1b7u, 6u, 0x12c9e89ull, 0x0ull);
    wr32((c->r[6] + 0x12cu), (uint32_t)(c->r[3]));  /* 005fb1b7 MOV dword ptr [ESI + 0x12c],EBX */
    s3_instruction(c, 0x005fb1bdu, 6u, 0x1309e89ull, 0x0ull);
    wr32((c->r[6] + 0x130u), (uint32_t)(c->r[3]));  /* 005fb1bd MOV dword ptr [ESI + 0x130],EBX */
    s3_instruction(c, 0x005fb1c3u, 6u, 0x1249e89ull, 0x0ull);
    wr32((c->r[6] + 0x124u), (uint32_t)(c->r[3]));  /* 005fb1c3 MOV dword ptr [ESI + 0x124],EBX */
    s3_instruction(c, 0x005fb1c9u, 6u, 0x11c9e89ull, 0x0ull);
    wr32((c->r[6] + 0x11cu), (uint32_t)(c->r[3]));  /* 005fb1c9 MOV dword ptr [ESI + 0x11c],EBX */
    s3_instruction(c, 0x005fb1cfu, 6u, 0x1709e89ull, 0x0ull);
    wr32((c->r[6] + 0x170u), (uint32_t)(c->r[3]));  /* 005fb1cf MOV dword ptr [ESI + 0x170],EBX */
    s3_instruction(c, 0x005fb1d5u, 6u, 0x1e0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1e0u));  /* 005fb1d5 MOV EAX,dword ptr [ESI + 0x1e0] */
    s3_instruction(c, 0x005fb1dbu, 2u, 0xc33bull, 0x0ull);
    {   /* 005fb1db CMP EAX,EBX */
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
    s3_instruction(c, 0x005fb1ddu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005fb1e5; }  /* 005fb1dd JE 0x5fb1e5 */
    s3_instruction(c, 0x005fb1dfu, 6u, 0xfc9889ull, 0x0ull);
    wr32((c->r[0] + 0xfcu), (uint32_t)(c->r[3]));  /* 005fb1df MOV dword ptr [EAX + 0xfc],EBX */
L_005fb1e5: ;
    s3_instruction(c, 0x005fb1e5u, 2u, 0xf6aull, 0x0ull);
    {   /* 005fb1e5 PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fb1e7u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 005fb1e7 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x005fb1eau, 6u, 0x1209e89ull, 0x0ull);
    wr32((c->r[6] + 0x120u), (uint32_t)(c->r[3]));  /* 005fb1ea MOV dword ptr [ESI + 0x120],EBX */
    s3_instruction(c, 0x005fb1f0u, 5u, 0xf17d9e8ull, 0x0ull);
    {   /* 005fb1f0 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x5fb1f5u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x005fb1f5u);
    s3_instruction(c, 0x005fb1f5u, 1u, 0x53ull, 0x0ull);
    {   /* 005fb1f5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fb1f6u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 005fb1f6 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x005fb1f9u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 005fb1f9 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005fb200u, 5u, 0xffe0b344e8ull, 0x0ull);
    {   /* 005fb200 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fb205u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x005fb205u);
    s3_instruction(c, 0x005fb205u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 005fb205 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x005fb20bu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 005fb20b LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x005fb20eu, 1u, 0x50ull, 0x0ull);
    {   /* 005fb20e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fb20fu, 5u, 0xffe9b167e8ull, 0x0ull);
    {   /* 005fb20f CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x5fb214u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x005fb214u);
    s3_instruction(c, 0x005fb214u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005fb214 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fb218u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 005fb218 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005fb21bu, 5u, 0xffe2dad1e8ull, 0x0ull);
    {   /* 005fb21b CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fb220u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x005fb220u);
    s3_instruction(c, 0x005fb220u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005fb220 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005fb223u, 1u, 0x5full, 0x0ull);
    {   /* 005fb223 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005fb224u, 1u, 0x5eull, 0x0ull);
    {   /* 005fb224 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005fb225u, 1u, 0x5bull, 0x0ull);
    {   /* 005fb225 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005fb226u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005fb226 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005fb22du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005fb22d LEAVE */
    s3_instruction(c, 0x005fb22eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005fb22e RET */
}
void fn_005fc0e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005fc0e4u, 7u, 0x400000168b983ull, 0x0ull);
    {   /* 005fc0e4 CMP dword ptr [ECX + 0x168],0x4 */
        uint32_t ad_ = (c->r[1] + 0x168u);
        uint32_t a_ = rd32(ad_), b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fc0ebu, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005fc0f5; }  /* 005fc0eb JNE 0x5fc0f5 */
    s3_instruction(c, 0x005fc0edu, 6u, 0x214818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x214u));  /* 005fc0ed MOV EAX,dword ptr [ECX + 0x214] */
    s3_instruction(c, 0x005fc0f3u, 2u, 0x2ebull, 0x0ull);
    goto L_005fc0f7;  /* 005fc0f3 JMP 0x5fc0f7 */
L_005fc0f5: ;
    s3_instruction(c, 0x005fc0f5u, 2u, 0xc033ull, 0x0ull);
    {   /* 005fc0f5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005fc0f7: ;
    s3_instruction(c, 0x005fc0f7u, 4u, 0x4244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x4u));  /* 005fc0f7 MOV ECX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x005fc0fbu, 2u, 0xc803ull, 0x0ull);
    {   /* 005fc0fb ADD ECX,EAX */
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
    s3_instruction(c, 0x005fc0fdu, 6u, 0x258c969ull, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], 0x258u);  /* 005fc0fd IMUL ECX,ECX,0x258 */
    s3_instruction(c, 0x005fc103u, 2u, 0xf86aull, 0x0ull);
    {   /* 005fc103 PUSH -0x8 */
        uint32_t v_ = 0xfffffff8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fc105u, 1u, 0x58ull, 0x0ull);
    {   /* 005fc105 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x005fc106u, 2u, 0xc12bull, 0x0ull);
    {   /* 005fc106 SUB EAX,ECX */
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
    s3_instruction(c, 0x005fc108u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005fc108 RET 0x4 */
}
void fn_005fc10b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005fc10bu, 1u, 0x56ull, 0x0ull);
    {   /* 005fc10b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fc10cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005fc10c MOV ESI,ECX */
    s3_instruction(c, 0x005fc10eu, 7u, 0x400000168be83ull, 0x0ull);
    {   /* 005fc10e CMP dword ptr [ESI + 0x168],0x4 */
        uint32_t ad_ = (c->r[6] + 0x168u);
        uint32_t a_ = rd32(ad_), b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fc115u, 2u, 0x2975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005fc140; }  /* 005fc115 JNE 0x5fc140 */
    s3_instruction(c, 0x005fc117u, 6u, 0x1d8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1d8u));  /* 005fc117 MOV EAX,dword ptr [ESI + 0x1d8] */
    s3_instruction(c, 0x005fc11du, 2u, 0xc085ull, 0x0ull);
    {   /* 005fc11d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fc11fu, 2u, 0x1f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005fc140; }  /* 005fc11f JE 0x5fc140 */
    s3_instruction(c, 0x005fc121u, 7u, 0xbeda343d83ull, 0x0ull);
    {   /* 005fc121 CMP dword ptr [0xbeda34],0x0 */
        uint32_t ad_ = 0xbeda34u;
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
    s3_instruction(c, 0x005fc128u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005fc140; }  /* 005fc128 JE 0x5fc140 */
    s3_instruction(c, 0x005fc12au, 3u, 0x4c083ull, 0x0ull);
    {   /* 005fc12a ADD EAX,0x4 */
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
    s3_instruction(c, 0x005fc12du, 1u, 0x50ull, 0x0ull);
    {   /* 005fc12d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fc12eu, 5u, 0x11b5e8ull, 0x0ull);
    {   /* 005fc12e CALL 0x5fd2e8 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fc133u);
        CALL_FN(005fd2e8);
    }
    s3_verify_return(c, 0x005fc133u);
    s3_instruction(c, 0x005fc133u, 6u, 0x1d88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1d8u));  /* 005fc133 MOV ECX,dword ptr [ESI + 0x1d8] */
    s3_instruction(c, 0x005fc139u, 2u, 0x6aull, 0x0ull);
    {   /* 005fc139 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fc13bu, 5u, 0xffe5547de8ull, 0x0ull);
    {   /* 005fc13b CALL 0x4515bd */
        c->r[4] -= 4; wr32(c->r[4], 0x5fc140u);
        recomp_call(c, 0x4515bdu);
    }
    s3_verify_return(c, 0x005fc140u);
L_005fc140: ;
    s3_instruction(c, 0x005fc140u, 1u, 0x5eull, 0x0ull);
    {   /* 005fc140 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005fc141u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005fc141 RET */
}
static void body_005fc142(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x5fc214u: goto L_005fc214;
    default: break;
    }
    s3_instruction(c, 0x005fc142u, 5u, 0xa9807ab8ull, 0x0ull);
    c->r[0] = 0xa9807au;  /* 005fc142 MOV EAX,0xa9807a */
    s3_instruction(c, 0x005fc147u, 5u, 0x464a4ce8ull, 0x0ull);
    {   /* 005fc147 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fc14cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005fc14cu);
    s3_instruction(c, 0x005fc14cu, 1u, 0x56ull, 0x0ull);
    {   /* 005fc14c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fc14du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005fc14d MOV ESI,ECX */
    s3_instruction(c, 0x005fc14fu, 6u, 0x168868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x168u));  /* 005fc14f MOV EAX,dword ptr [ESI + 0x168] */
    s3_instruction(c, 0x005fc155u, 6u, 0x180863bull, 0x0ull);
    {   /* 005fc155 CMP EAX,dword ptr [ESI + 0x180] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x180u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fc15bu, 1u, 0x57ull, 0x0ull);
    {   /* 005fc15b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fc15cu, 6u, 0xdf8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_005fc241; }  /* 005fc15c JLE 0x5fc241 */
    s3_instruction(c, 0x005fc162u, 2u, 0xff33ull, 0x0ull);
    {   /* 005fc162 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fc164u, 6u, 0x16cbe39ull, 0x0ull);
    {   /* 005fc164 CMP dword ptr [ESI + 0x16c],EDI */
        uint32_t ad_ = (c->r[6] + 0x16cu);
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
    s3_instruction(c, 0x005fc16au, 6u, 0xd1850full, 0x0ull);
    if (!c->eflags_zf) { goto L_005fc241; }  /* 005fc16a JNE 0x5fc241 */
    s3_instruction(c, 0x005fc170u, 3u, 0x87d39ull, 0x0ull);
    {   /* 005fc170 CMP dword ptr [EBP + 0x8],EDI */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x005fc173u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_005fc187; }  /* 005fc173 JE 0x5fc187 */
    s3_instruction(c, 0x005fc175u, 6u, 0x1f4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x1f4u);  /* 005fc175 LEA EAX,dword ptr [ESI + 0x1f4] */
    s3_instruction(c, 0x005fc17bu, 1u, 0x50ull, 0x0ull);
    {   /* 005fc17b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fc17cu, 2u, 0x76aull, 0x0ull);
    {   /* 005fc17c PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fc17eu, 5u, 0x129d5e8ull, 0x0ull);
    {   /* 005fc17e CALL 0x60eb58 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fc183u);
        CALL_FN(0060eb58);
    }
    s3_verify_return(c, 0x005fc183u);
    s3_instruction(c, 0x005fc183u, 1u, 0x59ull, 0x0ull);
    {   /* 005fc183 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005fc184u, 1u, 0x59ull, 0x0ull);
    {   /* 005fc184 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005fc185u, 2u, 0x3ebull, 0x0ull);
    goto L_005fc18a;  /* 005fc185 JMP 0x5fc18a */
L_005fc187: ;
    s3_instruction(c, 0x005fc187u, 2u, 0x16aull, 0x0ull);
    {   /* 005fc187 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fc189u, 1u, 0x58ull, 0x0ull);
    {   /* 005fc189 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_005fc18a: ;
    s3_instruction(c, 0x005fc18au, 2u, 0xc73bull, 0x0ull);
    {   /* 005fc18a CMP EAX,EDI */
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
    s3_instruction(c, 0x005fc18cu, 6u, 0x98840full, 0x0ull);
    if (c->eflags_zf) { goto L_005fc22a; }  /* 005fc18c JE 0x5fc22a */
    s3_instruction(c, 0x005fc192u, 6u, 0xbf14ec3d39ull, 0x0ull);
    {   /* 005fc192 CMP dword ptr [0xbf14ec],EDI */
        uint32_t ad_ = 0xbf14ecu;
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
    s3_instruction(c, 0x005fc198u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005fc1a4; }  /* 005fc198 JNE 0x5fc1a4 */
    s3_instruction(c, 0x005fc19au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005fc19a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fc19fu, 5u, 0x463c40e8ull, 0x0ull);
    {   /* 005fc19f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fc1a4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005fc1a4u);
L_005fc1a4: ;
    s3_instruction(c, 0x005fc1a4u, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 005fc1a4 MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x005fc1aau, 5u, 0xa2e8ull, 0x0ull);
    {   /* 005fc1aa CALL 0x5fc251 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fc1afu);
        CALL_FN(005fc251);
    }
    s3_verify_return(c, 0x005fc1afu);
    s3_instruction(c, 0x005fc1afu, 6u, 0xbe7b380d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7b38u);  /* 005fc1af MOV ECX,dword ptr [0xbe7b38] */
    s3_instruction(c, 0x005fc1b5u, 5u, 0x3fad6de8ull, 0x0ull);
    {   /* 005fc1b5 CALL 0x9f6f27 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fc1bau);
        recomp_call(c, 0x9f6f27u);
    }
    s3_verify_return(c, 0x005fc1bau);
    s3_instruction(c, 0x005fc1bau, 6u, 0xbeda603d39ull, 0x0ull);
    {   /* 005fc1ba CMP dword ptr [0xbeda60],EDI */
        uint32_t ad_ = 0xbeda60u;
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
    s3_instruction(c, 0x005fc1c0u, 2u, 0x2f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005fc1f1; }  /* 005fc1c0 JNE 0x5fc1f1 */
    s3_instruction(c, 0x005fc1c2u, 6u, 0x180be39ull, 0x0ull);
    {   /* 005fc1c2 CMP dword ptr [ESI + 0x180],EDI */
        uint32_t ad_ = (c->r[6] + 0x180u);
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
    s3_instruction(c, 0x005fc1c8u, 2u, 0x2775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005fc1f1; }  /* 005fc1c8 JNE 0x5fc1f1 */
    s3_instruction(c, 0x005fc1cau, 5u, 0x5ec68ull, 0x0ull);
    {   /* 005fc1ca PUSH 0x5ec */
        uint32_t v_ = 0x5ecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fc1cfu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005fc1cf MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005fc1d4u, 5u, 0xffe06e8ce8ull, 0x0ull);
    {   /* 005fc1d4 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fc1d9u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x005fc1d9u);
    TAIL_FN2(005fc1d9); return;
L_005fc1f1: ;
    s3_instruction(c, 0x005fc1f1u, 7u, 0x100000180be83ull, 0x0ull);
    {   /* 005fc1f1 CMP dword ptr [ESI + 0x180],0x1 */
        uint32_t ad_ = (c->r[6] + 0x180u);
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
    s3_instruction(c, 0x005fc1f8u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005fc209; }  /* 005fc1f8 JE 0x5fc209 */
    s3_instruction(c, 0x005fc1fau, 6u, 0x18c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x18cu));  /* 005fc1fa MOV EAX,dword ptr [ESI + 0x18c] */
    s3_instruction(c, 0x005fc200u, 2u, 0xc73bull, 0x0ull);
    {   /* 005fc200 CMP EAX,EDI */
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
    s3_instruction(c, 0x005fc202u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_005fc214; }  /* 005fc202 JE 0x5fc214 */
    s3_instruction(c, 0x005fc204u, 3u, 0xfc7839ull, 0x0ull);
    {   /* 005fc204 CMP dword ptr [EAX + -0x4],EDI */
        uint32_t ad_ = (c->r[0] + 0xfffffffcu);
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
    s3_instruction(c, 0x005fc207u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005fc214; }  /* 005fc207 JE 0x5fc214 */
L_005fc209: ;
    s3_instruction(c, 0x005fc209u, 6u, 0x18c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x18cu);  /* 005fc209 LEA ECX,dword ptr [ESI + 0x18c] */
    s3_instruction(c, 0x005fc20fu, 5u, 0x1bcfe8ull, 0x0ull);
    {   /* 005fc20f CALL 0x5fdde3 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fc214u);
        CALL_FN(005fdde3);
    }
    s3_verify_return(c, 0x005fc214u);
L_005fc214: ;
    s3_instruction(c, 0x005fc214u, 6u, 0x180b6ffull, 0x0ull);
    {   /* 005fc214 PUSH dword ptr [ESI + 0x180] */
        uint32_t v_ = rd32((c->r[6] + 0x180u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fc21au, 7u, 0xff000001748e80ull, 0x0ull);
    {   /* 005fc21a OR byte ptr [ESI + 0x174],0xff */
        uint32_t ad_ = (c->r[6] + 0x174u);
        uint32_t r_ = (rd8(ad_) | 0xffu) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fc221u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005fc221 MOV ECX,ESI */
    s3_instruction(c, 0x005fc223u, 5u, 0xffff9198e8ull, 0x0ull);
    {   /* 005fc223 CALL 0x5f53c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fc228u);
        CALL_FN(005f53c0);
    }
    s3_verify_return(c, 0x005fc228u);
    s3_instruction(c, 0x005fc228u, 2u, 0x17ebull, 0x0ull);
    goto L_005fc241;  /* 005fc228 JMP 0x5fc241 */
L_005fc22a: ;
    s3_instruction(c, 0x005fc22au, 3u, 0xc7d39ull, 0x0ull);
    {   /* 005fc22a CMP dword ptr [EBP + 0xc],EDI */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x005fc22du, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_005fc241; }  /* 005fc22d JE 0x5fc241 */
    s3_instruction(c, 0x005fc22fu, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 005fc22f MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x005fc235u, 2u, 0xcf3bull, 0x0ull);
    {   /* 005fc235 CMP ECX,EDI */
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
    s3_instruction(c, 0x005fc237u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_005fc241; }  /* 005fc237 JE 0x5fc241 */
    s3_instruction(c, 0x005fc239u, 3u, 0xc75ffull, 0x0ull);
    {   /* 005fc239 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fc23cu, 5u, 0x3e7023e8ull, 0x0ull);
    {   /* 005fc23c CALL 0x9e3264 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fc241u);
        recomp_call(c, 0x9e3264u);
    }
    s3_verify_return(c, 0x005fc241u);
L_005fc241: ;
    s3_instruction(c, 0x005fc241u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005fc241 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005fc244u, 1u, 0x5full, 0x0ull);
    {   /* 005fc244 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005fc245u, 1u, 0x5eull, 0x0ull);
    {   /* 005fc245 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005fc246u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005fc246 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005fc24du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005fc24d LEAVE */
    s3_instruction(c, 0x005fc24eu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 005fc24e RET 0x8 */
}
void fn_005fc142(X86 *RECOMP_CTX c) { body_005fc142(c, 0u); }
void fn_005fc214(X86 *RECOMP_CTX c) { body_005fc142(c, 0x5fc214u); }
void fn_005fc1d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005fc1d9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005fc1d9 MOV ECX,EAX */
    s3_instruction(c, 0x005fc1dbu, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 005fc1db MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x005fc1deu, 2u, 0xcf3bull, 0x0ull);
    {   /* 005fc1de CMP ECX,EDI */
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
    s3_instruction(c, 0x005fc1e0u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 005fc1e0 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x005fc1e3u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005fc1eb; }  /* 005fc1e3 JE 0x5fc1eb */
    s3_instruction(c, 0x005fc1e5u, 1u, 0x56ull, 0x0ull);
    {   /* 005fc1e5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fc1e6u, 5u, 0x2415fe8ull, 0x0ull);
    {   /* 005fc1e6 CALL 0x62034a */
        c->r[4] -= 4; wr32(c->r[4], 0x5fc1ebu);
        CALL_FN(0062034a);
    }
    s3_verify_return(c, 0x005fc1ebu);
L_005fc1eb: ;
    s3_instruction(c, 0x005fc1ebu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005fc1eb OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fc1efu, 2u, 0x23ebull, 0x0ull);
    TAIL_FN(005fc214); return;  /* 005fc1ef JMP 0x5fc214 */
}
void fn_005fc251(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005fc251u, 1u, 0x56ull, 0x0ull);
    {   /* 005fc251 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fc252u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005fc252 MOV ESI,ECX */
    s3_instruction(c, 0x005fc254u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 005fc254 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x005fc256u, 1u, 0x57ull, 0x0ull);
    {   /* 005fc256 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fc257u, 1u, 0x56ull, 0x0ull);
    {   /* 005fc257 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fc258u, 3u, 0x2050ffull, 0x0ull);
    {   /* 005fc258 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x5fc25bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005fc25bu);
    s3_instruction(c, 0x005fc25bu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 005fc25b MOV EDI,EAX */
    s3_instruction(c, 0x005fc25du, 2u, 0xff85ull, 0x0ull);
    {   /* 005fc25d TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fc25fu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005fc26d; }  /* 005fc25f JGE 0x5fc26d */
    s3_instruction(c, 0x005fc261u, 5u, 0xbd83b068ull, 0x0ull);
    {   /* 005fc261 PUSH 0xbd83b0 */
        uint32_t v_ = 0xbd83b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fc266u, 1u, 0x56ull, 0x0ull);
    {   /* 005fc266 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fc267u, 1u, 0x57ull, 0x0ull);
    {   /* 005fc267 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fc268u, 5u, 0x463b85e8ull, 0x0ull);
    {   /* 005fc268 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fc26du);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x005fc26du);
L_005fc26d: ;
    s3_instruction(c, 0x005fc26du, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 005fc26d MOV EAX,EDI */
    s3_instruction(c, 0x005fc26fu, 1u, 0x5full, 0x0ull);
    {   /* 005fc26f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005fc270u, 1u, 0x5eull, 0x0ull);
    {   /* 005fc270 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005fc271u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005fc271 RET */
}
void fn_005fcc81(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005fcc81u, 5u, 0xa981b8b8ull, 0x0ull);
    c->r[0] = 0xa981b8u;  /* 005fcc81 MOV EAX,0xa981b8 */
    s3_instruction(c, 0x005fcc86u, 5u, 0x463f0de8ull, 0x0ull);
    {   /* 005fcc86 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fcc8bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005fcc8bu);
    s3_instruction(c, 0x005fcc8bu, 6u, 0x39cec81ull, 0x0ull);
    {   /* 005fcc8b SUB ESP,0x39c */
        uint32_t a_ = c->r[4], b_ = 0x39cu;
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
    s3_instruction(c, 0x005fcc91u, 1u, 0x53ull, 0x0ull);
    {   /* 005fcc91 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fcc92u, 2u, 0xdb33ull, 0x0ull);
    {   /* 005fcc92 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fcc94u, 1u, 0x57ull, 0x0ull);
    {   /* 005fcc94 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fcc95u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 005fcc95 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x005fcc98u, 2u, 0x406aull, 0x0ull);
    {   /* 005fcc98 PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fcc9au, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 005fcc9a LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x005fcc9du, 1u, 0x53ull, 0x0ull);
    {   /* 005fcc9d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fcc9eu, 1u, 0x50ull, 0x0ull);
    {   /* 005fcc9e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fcc9fu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 005fcc9f MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x005fcca2u, 5u, 0x464399e8ull, 0x0ull);
    {   /* 005fcca2 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fcca7u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x005fcca7u);
    s3_instruction(c, 0x005fcca7u, 6u, 0xfffffeb0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeb0u);  /* 005fcca7 LEA EAX,dword ptr [EBP + -0x150] */
    s3_instruction(c, 0x005fccadu, 3u, 0xb44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[0]));  /* 005fccad MOV dword ptr [EBP + -0x4c],EAX */
    s3_instruction(c, 0x005fccb0u, 3u, 0xcc483ull, 0x0ull);
    {   /* 005fccb0 ADD ESP,0xc */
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
    s3_instruction(c, 0x005fccb3u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 005fccb3 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x005fccb6u, 1u, 0x50ull, 0x0ull);
    {   /* 005fccb6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fccb7u, 4u, 0x37b045c6ull, 0x0ull);
    wr8((c->r[5] + 0xffffffb0u), (uint8_t)(0x37u));  /* 005fccb7 MOV byte ptr [EBP + -0x50],0x37 */
    s3_instruction(c, 0x005fccbbu, 6u, 0x100b845c766ull, 0x0ull);
    wr16((c->r[5] + 0xffffffb8u), (uint16_t)(0x100u));  /* 005fccbb MOV word ptr [EBP + -0x48],0x100 */
    s3_instruction(c, 0x005fccc1u, 5u, 0x45956ae8ull, 0x0ull);
    {   /* 005fccc1 CALL 0xa56230 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fccc6u);
        CALL_FN(00a56230);
    }
    s3_verify_return(c, 0x005fccc6u);
    s3_instruction(c, 0x005fccc6u, 2u, 0xff33ull, 0x0ull);
    {   /* 005fccc6 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fccc8u, 6u, 0xfffffeb09d38ull, 0x0ull);
    {   /* 005fccc8 CMP byte ptr [EBP + -0x150],BL */
        uint32_t ad_ = (c->r[5] + 0xfffffeb0u);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fccceu, 6u, 0xfd860full, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_005fcdd1; }  /* 005fccce JBE 0x5fcdd1 */
    s3_instruction(c, 0x005fccd4u, 1u, 0x56ull, 0x0ull);
    {   /* 005fccd4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_005fccd5: ;
    s3_instruction(c, 0x005fccd5u, 2u, 0x406aull, 0x0ull);
    {   /* 005fccd5 PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fccd7u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 005fccd7 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x005fccdau, 1u, 0x53ull, 0x0ull);
    {   /* 005fccda PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fccdbu, 1u, 0x50ull, 0x0ull);
    {   /* 005fccdb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fccdcu, 5u, 0x46435fe8ull, 0x0ull);
    {   /* 005fccdc CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fcce1u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x005fcce1u);
    s3_instruction(c, 0x005fcce1u, 7u, 0xfffffeb13d848aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + c->r[7] + 0xfffffeb1u))) & 0xffu);  /* 005fcce1 MOV AL,byte ptr [EBP + EDI*0x1 + -0x14f] */
    s3_instruction(c, 0x005fcce8u, 7u, 0xfffffeb13db48dull, 0x0ull);
    c->r[6] = (c->r[5] + c->r[7] + 0xfffffeb1u);  /* 005fcce8 LEA ESI,dword ptr [EBP + EDI*0x1 + -0x14f] */
    s3_instruction(c, 0x005fccefu, 3u, 0xe04588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffe0u), (uint8_t)((uint8_t)c->r[0]));  /* 005fccef MOV byte ptr [EBP + -0x20],AL */
    s3_instruction(c, 0x005fccf2u, 3u, 0xcc483ull, 0x0ull);
    {   /* 005fccf2 ADD ESP,0xc */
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
    s3_instruction(c, 0x005fccf5u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 005fccf5 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x005fccf8u, 1u, 0x50ull, 0x0ull);
    {   /* 005fccf8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fccf9u, 4u, 0x32b045c6ull, 0x0ull);
    wr8((c->r[5] + 0xffffffb0u), (uint8_t)(0x32u));  /* 005fccf9 MOV byte ptr [EBP + -0x50],0x32 */
    s3_instruction(c, 0x005fccfdu, 5u, 0x45952ee8ull, 0x0ull);
    {   /* 005fccfd CALL 0xa56230 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fcd02u);
        CALL_FN(00a56230);
    }
    s3_verify_return(c, 0x005fcd02u);
    s3_instruction(c, 0x005fcd02u, 2u, 0x406aull, 0x0ull);
    {   /* 005fcd02 PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fcd04u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 005fcd04 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x005fcd07u, 1u, 0x53ull, 0x0ull);
    {   /* 005fcd07 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fcd08u, 1u, 0x50ull, 0x0ull);
    {   /* 005fcd08 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fcd09u, 5u, 0x464332e8ull, 0x0ull);
    {   /* 005fcd09 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fcd0eu);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x005fcd0eu);
    s3_instruction(c, 0x005fcd0eu, 2u, 0x68aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8(c->r[6])) & 0xffu);  /* 005fcd0e MOV AL,byte ptr [ESI] */
    s3_instruction(c, 0x005fcd10u, 3u, 0xe04588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffe0u), (uint8_t)((uint8_t)c->r[0]));  /* 005fcd10 MOV byte ptr [EBP + -0x20],AL */
    s3_instruction(c, 0x005fcd13u, 3u, 0xba458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbau);  /* 005fcd13 LEA EAX,dword ptr [EBP + -0x46] */
    s3_instruction(c, 0x005fcd16u, 5u, 0xaf6cec68ull, 0x0ull);
    {   /* 005fcd16 PUSH 0xaf6cec */
        uint32_t v_ = 0xaf6cecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fcd1bu, 1u, 0x50ull, 0x0ull);
    {   /* 005fcd1b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fcd1cu, 4u, 0x33b045c6ull, 0x0ull);
    wr8((c->r[5] + 0xffffffb0u), (uint8_t)(0x33u));  /* 005fcd1c MOV byte ptr [EBP + -0x50],0x33 */
    s3_instruction(c, 0x005fcd20u, 5u, 0x46582be8ull, 0x0ull);
    {   /* 005fcd20 CALL 0xa62550 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fcd25u);
        recomp_call(c, 0xa62550u);
    }
    s3_verify_return(c, 0x005fcd25u);
    s3_instruction(c, 0x005fcd25u, 6u, 0xfffffc58858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffc58u);  /* 005fcd25 LEA EAX,dword ptr [EBP + -0x3a8] */
    s3_instruction(c, 0x005fcd2bu, 3u, 0xb44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[0]));  /* 005fcd2b MOV dword ptr [EBP + -0x4c],EAX */
    s3_instruction(c, 0x005fcd2eu, 3u, 0x14c483ull, 0x0ull);
    {   /* 005fcd2e ADD ESP,0x14 */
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
    s3_instruction(c, 0x005fcd31u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 005fcd31 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x005fcd34u, 1u, 0x50ull, 0x0ull);
    {   /* 005fcd34 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fcd35u, 6u, 0x258b845c766ull, 0x0ull);
    wr16((c->r[5] + 0xffffffb8u), (uint16_t)(0x258u));  /* 005fcd35 MOV word ptr [EBP + -0x48],0x258 */
    s3_instruction(c, 0x005fcd3bu, 5u, 0x4594f0e8ull, 0x0ull);
    {   /* 005fcd3b CALL 0xa56230 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fcd40u);
        CALL_FN(00a56230);
    }
    s3_verify_return(c, 0x005fcd40u);
    s3_instruction(c, 0x005fcd40u, 2u, 0xc33aull, 0x0ull);
    {   /* 005fcd40 CMP AL,BL */
        uint32_t a_ = (uint8_t)c->r[0], b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fcd42u, 2u, 0x7c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005fcdc0; }  /* 005fcd42 JNE 0x5fcdc0 */
    s3_instruction(c, 0x005fcd44u, 7u, 0xfffffc5d85b60full, 0x0ull);
    c->r[0] = (uint32_t)(rd8((c->r[5] + 0xfffffc5du)));  /* 005fcd44 MOVZX EAX,byte ptr [EBP + -0x3a3] */
    s3_instruction(c, 0x005fcd4bu, 1u, 0x50ull, 0x0ull);
    {   /* 005fcd4b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fcd4cu, 7u, 0xfffffc5c85b60full, 0x0ull);
    c->r[0] = (uint32_t)(rd8((c->r[5] + 0xfffffc5cu)));  /* 005fcd4c MOVZX EAX,byte ptr [EBP + -0x3a4] */
    s3_instruction(c, 0x005fcd53u, 1u, 0x50ull, 0x0ull);
    {   /* 005fcd53 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fcd54u, 7u, 0xfffffc5b85b60full, 0x0ull);
    c->r[0] = (uint32_t)(rd8((c->r[5] + 0xfffffc5bu)));  /* 005fcd54 MOVZX EAX,byte ptr [EBP + -0x3a5] */
    s3_instruction(c, 0x005fcd5bu, 1u, 0x50ull, 0x0ull);
    {   /* 005fcd5b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fcd5cu, 7u, 0xfffffc5a85b60full, 0x0ull);
    c->r[0] = (uint32_t)(rd8((c->r[5] + 0xfffffc5au)));  /* 005fcd5c MOVZX EAX,byte ptr [EBP + -0x3a6] */
    s3_instruction(c, 0x005fcd63u, 1u, 0x50ull, 0x0ull);
    {   /* 005fcd63 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fcd64u, 7u, 0xfffffc5985b60full, 0x0ull);
    c->r[0] = (uint32_t)(rd8((c->r[5] + 0xfffffc59u)));  /* 005fcd64 MOVZX EAX,byte ptr [EBP + -0x3a7] */
    s3_instruction(c, 0x005fcd6bu, 1u, 0x50ull, 0x0ull);
    {   /* 005fcd6b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fcd6cu, 7u, 0xfffffc5885b60full, 0x0ull);
    c->r[0] = (uint32_t)(rd8((c->r[5] + 0xfffffc58u)));  /* 005fcd6c MOVZX EAX,byte ptr [EBP + -0x3a8] */
    s3_instruction(c, 0x005fcd73u, 1u, 0x50ull, 0x0ull);
    {   /* 005fcd73 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fcd74u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 005fcd74 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005fcd77u, 5u, 0xaf6ccc68ull, 0x0ull);
    {   /* 005fcd77 PUSH 0xaf6ccc */
        uint32_t v_ = 0xaf6cccu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fcd7cu, 1u, 0x50ull, 0x0ull);
    {   /* 005fcd7c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fcd7du, 5u, 0xffe48dc9e8ull, 0x0ull);
    {   /* 005fcd7d CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x5fcd82u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x005fcd82u);
    s3_instruction(c, 0x005fcd82u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005fcd82 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005fcd85u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 005fcd85 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x005fcd87u, 3u, 0x20c483ull, 0x0ull);
    {   /* 005fcd87 ADD ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    s3_instruction(c, 0x005fcd8au, 2u, 0xc33bull, 0x0ull);
    {   /* 005fcd8a CMP EAX,EBX */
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
    s3_instruction(c, 0x005fcd8cu, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005fcda8; }  /* 005fcd8c JE 0x5fcda8 */
    s3_instruction(c, 0x005fcd8eu, 2u, 0x1838ull, 0x0ull);
    {   /* 005fcd8e CMP byte ptr [EAX],BL */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fcd90u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005fcda8; }  /* 005fcd90 JE 0x5fcda8 */
    s3_instruction(c, 0x005fcd92u, 5u, 0xaf6cc8beull, 0x0ull);
    c->r[6] = 0xaf6cc8u;  /* 005fcd92 MOV ESI,0xaf6cc8 */
    s3_instruction(c, 0x005fcd97u, 1u, 0x56ull, 0x0ull);
    {   /* 005fcd97 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fcd98u, 5u, 0x4646f3e8ull, 0x0ull);
    {   /* 005fcd98 CALL 0xa61490 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fcd9du);
        recomp_call(c, 0xa61490u);
    }
    s3_verify_return(c, 0x005fcd9du);
    s3_instruction(c, 0x005fcd9du, 1u, 0x59ull, 0x0ull);
    {   /* 005fcd9d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005fcd9eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 005fcd9e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005fcda1u, 1u, 0x50ull, 0x0ull);
    {   /* 005fcda1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fcda2u, 1u, 0x56ull, 0x0ull);
    {   /* 005fcda2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fcda3u, 5u, 0xffe2bf88e8ull, 0x0ull);
    {   /* 005fcda3 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fcda8u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x005fcda8u);
L_005fcda8: ;
    s3_instruction(c, 0x005fcda8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 005fcda8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005fcdabu, 2u, 0xcb3bull, 0x0ull);
    {   /* 005fcdab CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fcdadu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_005fcdb4; }  /* 005fcdad JE 0x5fcdb4 */
    s3_instruction(c, 0x005fcdafu, 3u, 0xfc418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xfffffffcu));  /* 005fcdaf MOV EAX,dword ptr [ECX + -0x4] */
    s3_instruction(c, 0x005fcdb2u, 2u, 0x2ebull, 0x0ull);
    goto L_005fcdb6;  /* 005fcdb2 JMP 0x5fcdb6 */
L_005fcdb4: ;
    s3_instruction(c, 0x005fcdb4u, 2u, 0xc033ull, 0x0ull);
    {   /* 005fcdb4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005fcdb6: ;
    s3_instruction(c, 0x005fcdb6u, 1u, 0x50ull, 0x0ull);
    {   /* 005fcdb6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fcdb7u, 1u, 0x51ull, 0x0ull);
    {   /* 005fcdb7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fcdb8u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 005fcdb8 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005fcdbbu, 5u, 0xffe2bf70e8ull, 0x0ull);
    {   /* 005fcdbb CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fcdc0u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x005fcdc0u);
L_005fcdc0: ;
    s3_instruction(c, 0x005fcdc0u, 7u, 0xfffffeb085b60full, 0x0ull);
    c->r[0] = (uint32_t)(rd8((c->r[5] + 0xfffffeb0u)));  /* 005fcdc0 MOVZX EAX,byte ptr [EBP + -0x150] */
    s3_instruction(c, 0x005fcdc7u, 1u, 0x47ull, 0x0ull);
    {   /* 005fcdc7 INC EDI */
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
    s3_instruction(c, 0x005fcdc8u, 2u, 0xf83bull, 0x0ull);
    {   /* 005fcdc8 CMP EDI,EAX */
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
    s3_instruction(c, 0x005fcdcau, 6u, 0xffffff058c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_005fccd5; }  /* 005fcdca JL 0x5fccd5 */
    s3_instruction(c, 0x005fcdd0u, 1u, 0x5eull, 0x0ull);
    {   /* 005fcdd0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_005fcdd1: ;
    s3_instruction(c, 0x005fcdd1u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005fcdd1 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fcdd5u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 005fcdd5 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005fcdd8u, 5u, 0xffe09502e8ull, 0x0ull);
    {   /* 005fcdd8 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5fcdddu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005fcdddu);
    s3_instruction(c, 0x005fcdddu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005fcddd MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005fcde0u, 1u, 0x5full, 0x0ull);
    {   /* 005fcde0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005fcde1u, 1u, 0x5bull, 0x0ull);
    {   /* 005fcde1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005fcde2u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005fcde2 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005fcde9u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005fcde9 LEAVE */
    s3_instruction(c, 0x005fcdeau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005fcdea RET 0x4 */
}
void fn_005fcded(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005fcdedu, 5u, 0xa981ccb8ull, 0x0ull);
    c->r[0] = 0xa981ccu;  /* 005fcded MOV EAX,0xa981cc */
    s3_instruction(c, 0x005fcdf2u, 5u, 0x463da1e8ull, 0x0ull);
    {   /* 005fcdf2 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fcdf7u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005fcdf7u);
    s3_instruction(c, 0x005fcdf7u, 5u, 0x2e28b8ull, 0x0ull);
    c->r[0] = 0x2e28u;  /* 005fcdf7 MOV EAX,0x2e28 */
    s3_instruction(c, 0x005fcdfcu, 5u, 0x46438fe8ull, 0x0ull);
    {   /* 005fcdfc CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fce01u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x005fce01u);
    s3_instruction(c, 0x005fce01u, 4u, 0xdc6580ull, 0x0ull);
    {   /* 005fce01 AND byte ptr [EBP + -0x24],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fce05u, 4u, 0xec6583ull, 0x0ull);
    {   /* 005fce05 AND dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fce09u, 1u, 0x53ull, 0x0ull);
    {   /* 005fce09 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fce0au, 1u, 0x56ull, 0x0ull);
    {   /* 005fce0a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fce0bu, 1u, 0x57ull, 0x0ull);
    {   /* 005fce0b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fce0cu, 2u, 0xc033ull, 0x0ull);
    {   /* 005fce0c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fce0eu, 3u, 0xdd7d8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xffffffddu);  /* 005fce0e LEA EDI,dword ptr [EBP + -0x23] */
    s3_instruction(c, 0x005fce11u, 1u, 0xabull, 0x0ull);
    stosd(c);  /* 005fce11 STOSD */
    s3_instruction(c, 0x005fce12u, 1u, 0xabull, 0x0ull);
    stosd(c);  /* 005fce12 STOSD */
    s3_instruction(c, 0x005fce13u, 1u, 0xabull, 0x0ull);
    stosd(c);  /* 005fce13 STOSD */
    s3_instruction(c, 0x005fce14u, 2u, 0xab66ull, 0x0ull);
    stosw(c);  /* 005fce14 STOSW */
    s3_instruction(c, 0x005fce16u, 1u, 0xaaull, 0x0ull);
    stosb(c);  /* 005fce16 STOSB */
    s3_instruction(c, 0x005fce17u, 7u, 0x2800d845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(0x2800u));  /* 005fce17 MOV dword ptr [EBP + -0x28],0x2800 */
    s3_instruction(c, 0x005fce1eu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 005fce1e AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fce22u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 005fce22 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x005fce25u, 1u, 0x50ull, 0x0ull);
    {   /* 005fce25 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fce26u, 6u, 0xffffd1cc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffd1ccu);  /* 005fce26 LEA EAX,dword ptr [EBP + -0x2e34] */
    s3_instruction(c, 0x005fce2cu, 1u, 0x50ull, 0x0ull);
    {   /* 005fce2c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fce2du, 5u, 0x4780e4e8ull, 0x0ull);
    {   /* 005fce2d CALL 0xa74f16 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fce32u);
        CALL_FN(00a74f16);
    }
    s3_verify_return(c, 0x005fce32u);
    s3_instruction(c, 0x005fce32u, 6u, 0xffffd1cc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffd1ccu);  /* 005fce32 LEA EAX,dword ptr [EBP + -0x2e34] */
L_005fce38: ;
    s3_instruction(c, 0x005fce38u, 7u, 0x6000001a0b883ull, 0x0ull);
    {   /* 005fce38 CMP dword ptr [EAX + 0x1a0],0x6 */
        uint32_t ad_ = (c->r[0] + 0x1a0u);
        uint32_t a_ = rd32(ad_), b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fce3fu, 6u, 0x81850full, 0x0ull);
    if (!c->eflags_zf) { goto L_005fcec6; }  /* 005fce3f JNE 0x5fcec6 */
    s3_instruction(c, 0x005fce45u, 7u, 0x4400000194b880ull, 0x0ull);
    {   /* 005fce45 CMP byte ptr [EAX + 0x194],0x44 */
        uint32_t ad_ = (c->r[0] + 0x194u);
        uint32_t a_ = rd8(ad_), b_ = 0x44u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fce4cu, 6u, 0x194b88dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x194u);  /* 005fce4c LEA EDI,dword ptr [EAX + 0x194] */
    s3_instruction(c, 0x005fce52u, 7u, 0x1f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x1u));  /* 005fce52 MOV dword ptr [EBP + -0x10],0x1 */
    s3_instruction(c, 0x005fce59u, 2u, 0x3175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005fce8c; }  /* 005fce59 JNE 0x5fce8c */
    s3_instruction(c, 0x005fce5bu, 7u, 0x4500000195b880ull, 0x0ull);
    {   /* 005fce5b CMP byte ptr [EAX + 0x195],0x45 */
        uint32_t ad_ = (c->r[0] + 0x195u);
        uint32_t a_ = rd8(ad_), b_ = 0x45u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fce62u, 2u, 0x2875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005fce8c; }  /* 005fce62 JNE 0x5fce8c */
    s3_instruction(c, 0x005fce64u, 7u, 0x5300000196b880ull, 0x0ull);
    {   /* 005fce64 CMP byte ptr [EAX + 0x196],0x53 */
        uint32_t ad_ = (c->r[0] + 0x196u);
        uint32_t a_ = rd8(ad_), b_ = 0x53u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fce6bu, 2u, 0x1f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005fce8c; }  /* 005fce6b JNE 0x5fce8c */
    s3_instruction(c, 0x005fce6du, 7u, 0x5400000197b880ull, 0x0ull);
    {   /* 005fce6d CMP byte ptr [EAX + 0x197],0x54 */
        uint32_t ad_ = (c->r[0] + 0x197u);
        uint32_t a_ = rd8(ad_), b_ = 0x54u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fce74u, 2u, 0x1675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005fce8c; }  /* 005fce74 JNE 0x5fce8c */
    s3_instruction(c, 0x005fce76u, 7u, 0x198b880ull, 0x0ull);
    {   /* 005fce76 CMP byte ptr [EAX + 0x198],0x0 */
        uint32_t ad_ = (c->r[0] + 0x198u);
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
    s3_instruction(c, 0x005fce7du, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005fce8c; }  /* 005fce7d JNE 0x5fce8c */
    s3_instruction(c, 0x005fce7fu, 7u, 0x199b880ull, 0x0ull);
    {   /* 005fce7f CMP byte ptr [EAX + 0x199],0x0 */
        uint32_t ad_ = (c->r[0] + 0x199u);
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
    s3_instruction(c, 0x005fce86u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005fce8c; }  /* 005fce86 JNE 0x5fce8c */
    s3_instruction(c, 0x005fce88u, 4u, 0xf06583ull, 0x0ull);
    {   /* 005fce88 AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005fce8c: ;
    s3_instruction(c, 0x005fce8cu, 5u, 0xfffffe6cbbull, 0x0ull);
    c->r[3] = 0xfffffe6cu;  /* 005fce8c MOV EBX,0xfffffe6c */
    s3_instruction(c, 0x005fce91u, 3u, 0xdc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffdcu);  /* 005fce91 LEA ESI,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005fce94u, 2u, 0xd82bull, 0x0ull);
    {   /* 005fce94 SUB EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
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
L_005fce96: ;
    s3_instruction(c, 0x005fce96u, 4u, 0xf07d83ull, 0x0ull);
    {   /* 005fce96 CMP dword ptr [EBP + -0x10],0x0 */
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
    s3_instruction(c, 0x005fce9au, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005fcec6; }  /* 005fce9a JE 0x5fcec6 */
    s3_instruction(c, 0x005fce9cu, 2u, 0xf8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(c->r[7])) & 0xffu);  /* 005fce9c MOV CL,byte ptr [EDI] */
    s3_instruction(c, 0x005fce9eu, 2u, 0x168aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8(c->r[6])) & 0xffu);  /* 005fce9e MOV DL,byte ptr [ESI] */
    s3_instruction(c, 0x005fcea0u, 2u, 0xca3aull, 0x0ull);
    {   /* 005fcea0 CMP CL,DL */
        uint32_t a_ = (uint8_t)c->r[1], b_ = (uint8_t)c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fcea2u, 2u, 0x1077ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_005fceb4; }  /* 005fcea2 JA 0x5fceb4 */
    s3_instruction(c, 0x005fcea4u, 2u, 0x473ull, 0x0ull);
    if (!c->eflags_cf) { goto L_005fceaa; }  /* 005fcea4 JAE 0x5fceaa */
    s3_instruction(c, 0x005fcea6u, 4u, 0xf06583ull, 0x0ull);
    {   /* 005fcea6 AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005fceaa: ;
    s3_instruction(c, 0x005fceaau, 1u, 0x47ull, 0x0ull);
    {   /* 005fceaa INC EDI */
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
    s3_instruction(c, 0x005fceabu, 3u, 0x3b0c8dull, 0x0ull);
    c->r[1] = (c->r[3] + c->r[7]);  /* 005fceab LEA ECX,dword ptr [EBX + EDI*0x1] */
    s3_instruction(c, 0x005fceaeu, 1u, 0x46ull, 0x0ull);
    {   /* 005fceae INC ESI */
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
    s3_instruction(c, 0x005fceafu, 3u, 0x6f983ull, 0x0ull);
    {   /* 005fceaf CMP ECX,0x6 */
        uint32_t a_ = c->r[1], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fceb2u, 2u, 0xe27cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_005fce96; }  /* 005fceb2 JL 0x5fce96 */
L_005fceb4: ;
    s3_instruction(c, 0x005fceb4u, 4u, 0xf07d83ull, 0x0ull);
    {   /* 005fceb4 CMP dword ptr [EBP + -0x10],0x0 */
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
    s3_instruction(c, 0x005fceb8u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005fcec6; }  /* 005fceb8 JE 0x5fcec6 */
    s3_instruction(c, 0x005fcebau, 6u, 0x194b08dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x194u);  /* 005fceba LEA ESI,dword ptr [EAX + 0x194] */
    s3_instruction(c, 0x005fcec0u, 3u, 0xdc7d8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xffffffdcu);  /* 005fcec0 LEA EDI,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005fcec3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005fcec3 MOVSD */
    s3_instruction(c, 0x005fcec4u, 2u, 0xa566ull, 0x0ull);
    movsw(c);  /* 005fcec4 MOVSW */
L_005fcec6: ;
    s3_instruction(c, 0x005fcec6u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 005fcec6 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x005fcec8u, 2u, 0xc085ull, 0x0ull);
    {   /* 005fcec8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fcecau, 6u, 0xffffff68850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_005fce38; }  /* 005fceca JNE 0x5fce38 */
    s3_instruction(c, 0x005fced0u, 5u, 0x200beull, 0x0ull);
    c->r[6] = 0x200u;  /* 005fced0 MOV ESI,0x200 */
    s3_instruction(c, 0x005fced5u, 1u, 0x56ull, 0x0ull);
    {   /* 005fced5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fced6u, 6u, 0xfffffdcc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffdccu);  /* 005fced6 LEA EAX,dword ptr [EBP + -0x234] */
    s3_instruction(c, 0x005fcedcu, 1u, 0x50ull, 0x0ull);
    {   /* 005fcedc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fceddu, 6u, 0xaf008815ffull, 0x0ull);
    {   /* 005fcedd CALL dword ptr [0xaf0088] */
        uint32_t t_ = rd32(0xaf0088u);
        c->r[4] -= 4; wr32(c->r[4], 0x5fcee3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005fcee3u);
    s3_instruction(c, 0x005fcee3u, 7u, 0xfffffdcfa580ull, 0x0ull);
    {   /* 005fcee3 AND byte ptr [EBP + -0x231],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffdcfu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fceeau, 1u, 0x56ull, 0x0ull);
    {   /* 005fceea PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fceebu, 6u, 0xfffffbcc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffbccu);  /* 005fceeb LEA EAX,dword ptr [EBP + -0x434] */
    s3_instruction(c, 0x005fcef1u, 1u, 0x50ull, 0x0ull);
    {   /* 005fcef1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fcef2u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 005fcef2 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x005fcef5u, 1u, 0x50ull, 0x0ull);
    {   /* 005fcef5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fcef6u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 005fcef6 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x005fcef9u, 1u, 0x50ull, 0x0ull);
    {   /* 005fcef9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fcefau, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 005fcefa LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005fcefdu, 1u, 0x50ull, 0x0ull);
    {   /* 005fcefd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fcefeu, 1u, 0x56ull, 0x0ull);
    {   /* 005fcefe PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fceffu, 6u, 0xfffff9cc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffff9ccu);  /* 005fceff LEA EAX,dword ptr [EBP + -0x634] */
    s3_instruction(c, 0x005fcf05u, 1u, 0x50ull, 0x0ull);
    {   /* 005fcf05 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fcf06u, 6u, 0xfffffdcc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffdccu);  /* 005fcf06 LEA EAX,dword ptr [EBP + -0x234] */
    s3_instruction(c, 0x005fcf0cu, 1u, 0x50ull, 0x0ull);
    {   /* 005fcf0c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fcf0du, 6u, 0xaf008415ffull, 0x0ull);
    {   /* 005fcf0d CALL dword ptr [0xaf0084] */
        uint32_t t_ = rd32(0xaf0084u);
        c->r[4] -= 4; wr32(c->r[4], 0x5fcf13u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005fcf13u);
    s3_instruction(c, 0x005fcf13u, 3u, 0x1f883ull, 0x0ull);
    {   /* 005fcf13 CMP EAX,0x1 */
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
    s3_instruction(c, 0x005fcf16u, 1u, 0x5full, 0x0ull);
    {   /* 005fcf16 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005fcf17u, 1u, 0x5eull, 0x0ull);
    {   /* 005fcf17 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005fcf18u, 1u, 0x5bull, 0x0ull);
    {   /* 005fcf18 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005fcf19u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005fcf21; }  /* 005fcf19 JNE 0x5fcf21 */
    s3_instruction(c, 0x005fcf1bu, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 005fcf1b MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005fcf1eu, 3u, 0xe24589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe2u), (uint32_t)(c->r[0]));  /* 005fcf1e MOV dword ptr [EBP + -0x1e],EAX */
L_005fcf21: ;
    s3_instruction(c, 0x005fcf21u, 4u, 0xe545b60full, 0x0ull);
    c->r[0] = (uint32_t)(rd8((c->r[5] + 0xffffffe5u)));  /* 005fcf21 MOVZX EAX,byte ptr [EBP + -0x1b] */
    s3_instruction(c, 0x005fcf25u, 1u, 0x50ull, 0x0ull);
    {   /* 005fcf25 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fcf26u, 4u, 0xe445b60full, 0x0ull);
    c->r[0] = (uint32_t)(rd8((c->r[5] + 0xffffffe4u)));  /* 005fcf26 MOVZX EAX,byte ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005fcf2au, 1u, 0x50ull, 0x0ull);
    {   /* 005fcf2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fcf2bu, 4u, 0xe345b60full, 0x0ull);
    c->r[0] = (uint32_t)(rd8((c->r[5] + 0xffffffe3u)));  /* 005fcf2b MOVZX EAX,byte ptr [EBP + -0x1d] */
    s3_instruction(c, 0x005fcf2fu, 1u, 0x50ull, 0x0ull);
    {   /* 005fcf2f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fcf30u, 4u, 0xe245b60full, 0x0ull);
    c->r[0] = (uint32_t)(rd8((c->r[5] + 0xffffffe2u)));  /* 005fcf30 MOVZX EAX,byte ptr [EBP + -0x1e] */
    s3_instruction(c, 0x005fcf34u, 1u, 0x50ull, 0x0ull);
    {   /* 005fcf34 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fcf35u, 4u, 0xe145b60full, 0x0ull);
    c->r[0] = (uint32_t)(rd8((c->r[5] + 0xffffffe1u)));  /* 005fcf35 MOVZX EAX,byte ptr [EBP + -0x1f] */
    s3_instruction(c, 0x005fcf39u, 1u, 0x50ull, 0x0ull);
    {   /* 005fcf39 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fcf3au, 4u, 0xe045b60full, 0x0ull);
    c->r[0] = (uint32_t)(rd8((c->r[5] + 0xffffffe0u)));  /* 005fcf3a MOVZX EAX,byte ptr [EBP + -0x20] */
    s3_instruction(c, 0x005fcf3eu, 1u, 0x50ull, 0x0ull);
    {   /* 005fcf3e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fcf3fu, 4u, 0xdf45b60full, 0x0ull);
    c->r[0] = (uint32_t)(rd8((c->r[5] + 0xffffffdfu)));  /* 005fcf3f MOVZX EAX,byte ptr [EBP + -0x21] */
    s3_instruction(c, 0x005fcf43u, 1u, 0x50ull, 0x0ull);
    {   /* 005fcf43 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fcf44u, 4u, 0xde45b60full, 0x0ull);
    c->r[0] = (uint32_t)(rd8((c->r[5] + 0xffffffdeu)));  /* 005fcf44 MOVZX EAX,byte ptr [EBP + -0x22] */
    s3_instruction(c, 0x005fcf48u, 1u, 0x50ull, 0x0ull);
    {   /* 005fcf48 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fcf49u, 4u, 0xdd45b60full, 0x0ull);
    c->r[0] = (uint32_t)(rd8((c->r[5] + 0xffffffddu)));  /* 005fcf49 MOVZX EAX,byte ptr [EBP + -0x23] */
    s3_instruction(c, 0x005fcf4du, 1u, 0x50ull, 0x0ull);
    {   /* 005fcf4d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fcf4eu, 4u, 0xdc45b60full, 0x0ull);
    c->r[0] = (uint32_t)(rd8((c->r[5] + 0xffffffdcu)));  /* 005fcf4e MOVZX EAX,byte ptr [EBP + -0x24] */
    s3_instruction(c, 0x005fcf52u, 1u, 0x50ull, 0x0ull);
    {   /* 005fcf52 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fcf53u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 005fcf53 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005fcf56u, 5u, 0xaf6cf068ull, 0x0ull);
    {   /* 005fcf56 PUSH 0xaf6cf0 */
        uint32_t v_ = 0xaf6cf0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fcf5bu, 1u, 0x50ull, 0x0ull);
    {   /* 005fcf5b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fcf5cu, 5u, 0xffe48beae8ull, 0x0ull);
    {   /* 005fcf5c CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x5fcf61u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x005fcf61u);
    s3_instruction(c, 0x005fcf61u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 005fcf61 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005fcf64u, 3u, 0x30c483ull, 0x0ull);
    {   /* 005fcf64 ADD ESP,0x30 */
        uint32_t a_ = c->r[4], b_ = 0x30u;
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
    s3_instruction(c, 0x005fcf67u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 005fcf67 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005fcf6au, 1u, 0x50ull, 0x0ull);
    {   /* 005fcf6a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fcf6bu, 5u, 0xffe1b259e8ull, 0x0ull);
    {   /* 005fcf6b CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fcf70u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x005fcf70u);
    s3_instruction(c, 0x005fcf70u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005fcf70 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fcf74u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 005fcf74 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005fcf77u, 5u, 0xffe09363e8ull, 0x0ull);
    {   /* 005fcf77 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5fcf7cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005fcf7cu);
    s3_instruction(c, 0x005fcf7cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005fcf7c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005fcf7fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005fcf7f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005fcf86u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005fcf86 LEAVE */
    s3_instruction(c, 0x005fcf87u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005fcf87 RET 0x4 */
}
void fn_005fcf8a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005fcf8au, 5u, 0xa981e8b8ull, 0x0ull);
    c->r[0] = 0xa981e8u;  /* 005fcf8a MOV EAX,0xa981e8 */
    s3_instruction(c, 0x005fcf8fu, 5u, 0x463c04e8ull, 0x0ull);
    {   /* 005fcf8f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fcf94u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005fcf94u);
    s3_instruction(c, 0x005fcf94u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 005fcf94 SUB ESP,0x10 */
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
    s3_instruction(c, 0x005fcf97u, 1u, 0x53ull, 0x0ull);
    {   /* 005fcf97 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fcf98u, 1u, 0x56ull, 0x0ull);
    {   /* 005fcf98 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fcf99u, 1u, 0x57ull, 0x0ull);
    {   /* 005fcf99 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fcf9au, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005fcf9a MOV EDI,ECX */
    s3_instruction(c, 0x005fcf9cu, 6u, 0x268878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x268u);  /* 005fcf9c LEA EAX,dword ptr [EDI + 0x268] */
    s3_instruction(c, 0x005fcfa2u, 2u, 0x96aull, 0x0ull);
    {   /* 005fcfa2 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fcfa4u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 005fcfa4 MOV ESI,EAX */
    s3_instruction(c, 0x005fcfa6u, 1u, 0x5bull, 0x0ull);
    {   /* 005fcfa6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_005fcfa7: ;
    s3_instruction(c, 0x005fcfa7u, 3u, 0xdc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xffffffdcu);  /* 005fcfa7 LEA ECX,dword ptr [ESI + -0x24] */
    s3_instruction(c, 0x005fcfaau, 5u, 0x1173e8ull, 0x0ull);
    {   /* 005fcfaa CALL 0x5fe122 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fcfafu);
        CALL_FN(005fe122);
    }
    s3_verify_return(c, 0x005fcfafu);
    s3_instruction(c, 0x005fcfafu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005fcfaf MOV ECX,ESI */
    s3_instruction(c, 0x005fcfb1u, 5u, 0x116ce8ull, 0x0ull);
    {   /* 005fcfb1 CALL 0x5fe122 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fcfb6u);
        CALL_FN(005fe122);
    }
    s3_verify_return(c, 0x005fcfb6u);
    s3_instruction(c, 0x005fcfb6u, 3u, 0x4c683ull, 0x0ull);
    {   /* 005fcfb6 ADD ESI,0x4 */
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
    s3_instruction(c, 0x005fcfb9u, 1u, 0x4bull, 0x0ull);
    {   /* 005fcfb9 DEC EBX */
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
    s3_instruction(c, 0x005fcfbau, 2u, 0xeb75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_005fcfa7; }  /* 005fcfba JNE 0x5fcfa7 */
    s3_instruction(c, 0x005fcfbcu, 7u, 0x200000214bf83ull, 0x0ull);
    {   /* 005fcfbc CMP dword ptr [EDI + 0x214],0x2 */
        uint32_t ad_ = (c->r[7] + 0x214u);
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
    s3_instruction(c, 0x005fcfc3u, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 005fcfc3 MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x005fcfc8u, 6u, 0x202c808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x202cu));  /* 005fcfc8 MOV EAX,dword ptr [EAX + 0x202c] */
    s3_instruction(c, 0x005fcfceu, 6u, 0x2348788ull, 0x0ull);
    wr8((c->r[7] + 0x234u), (uint8_t)((uint8_t)c->r[0]));  /* 005fcfce MOV byte ptr [EDI + 0x234],AL */
    s3_instruction(c, 0x005fcfd4u, 6u, 0x1b4878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x1b4u);  /* 005fcfd4 LEA EAX,dword ptr [EDI + 0x1b4] */
    s3_instruction(c, 0x005fcfdau, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005fcfe2; }  /* 005fcfda JE 0x5fcfe2 */
    s3_instruction(c, 0x005fcfdcu, 6u, 0x1a0878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x1a0u);  /* 005fcfdc LEA EAX,dword ptr [EDI + 0x1a0] */
L_005fcfe2: ;
    s3_instruction(c, 0x005fcfe2u, 3u, 0xc708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0xcu));  /* 005fcfe2 MOV ESI,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x005fcfe5u, 3u, 0xffcb83ull, 0x0ull);
    {   /* 005fcfe5 OR EBX,0xffffffff */
        uint32_t r_ = (c->r[3] | 0xffffffffu) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fcfe8u, 2u, 0xf685ull, 0x0ull);
    {   /* 005fcfe8 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fcfeau, 6u, 0xbe840full, 0x0ull);
    if (c->eflags_zf) { goto L_005fd0ae; }  /* 005fcfea JE 0x5fd0ae */
    s3_instruction(c, 0x005fcff0u, 2u, 0x3ebull, 0x0ull);
    goto L_005fcff5;  /* 005fcff0 JMP 0x5fcff5 */
L_005fcff2: ;
    s3_instruction(c, 0x005fcff2u, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 005fcff2 MOV ESI,dword ptr [EBP + -0x10] */
L_005fcff5: ;
    s3_instruction(c, 0x005fcff5u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005fcff5 MOV EAX,ESI */
    s3_instruction(c, 0x005fcff7u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 005fcff7 NEG EAX */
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
    s3_instruction(c, 0x005fcff9u, 2u, 0xc01bull, 0x0ull);
    {   /* 005fcff9 SBB EAX,EAX */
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
    s3_instruction(c, 0x005fcffbu, 3u, 0xf04e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffff0u);  /* 005fcffb LEA ECX,dword ptr [ESI + -0x10] */
    s3_instruction(c, 0x005fcffeu, 2u, 0xc123ull, 0x0ull);
    {   /* 005fcffe AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fd000u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 005fd000 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x005fd003u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005fd003 MOV ECX,EAX */
    s3_instruction(c, 0x005fd005u, 3u, 0x10c083ull, 0x0ull);
    {   /* 005fd005 ADD EAX,0x10 */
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
    s3_instruction(c, 0x005fd008u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 005fd008 NEG ECX */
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
    s3_instruction(c, 0x005fd00au, 2u, 0xc91bull, 0x0ull);
    {   /* 005fd00a SBB ECX,ECX */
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
    s3_instruction(c, 0x005fd00cu, 2u, 0xc823ull, 0x0ull);
    {   /* 005fd00c AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fd00eu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 005fd00e MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x005fd010u, 2u, 0xc085ull, 0x0ull);
    {   /* 005fd010 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fd012u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 005fd012 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x005fd015u, 2u, 0x4175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005fd058; }  /* 005fd015 JNE 0x5fd058 */
    s3_instruction(c, 0x005fd017u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 005fd017 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x005fd01au, 1u, 0x53ull, 0x0ull);
    {   /* 005fd01a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd01bu, 7u, 0x244878c8dull, 0x0ull);
    c->r[1] = (c->r[7] + c->r[0] * 4u + 0x244u);  /* 005fd01b LEA ECX,dword ptr [EDI + EAX*0x4 + 0x244] */
    s3_instruction(c, 0x005fd022u, 5u, 0x1135e8ull, 0x0ull);
    {   /* 005fd022 CALL 0x5fe15c */
        c->r[4] -= 4; wr32(c->r[4], 0x5fd027u);
        CALL_FN(005fe15c);
    }
    s3_verify_return(c, 0x005fd027u);
    s3_instruction(c, 0x005fd027u, 3u, 0x84e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 005fd027 MOV ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x005fd02au, 1u, 0x51ull, 0x0ull);
    {   /* 005fd02a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd02bu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 005fd02b MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x005fd02du, 3u, 0x476ffull, 0x0ull);
    {   /* 005fd02d PUSH dword ptr [ESI + 0x4] */
        uint32_t v_ = rd32((c->r[6] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd030u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 005fd030 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x005fd033u, 2u, 0x36ffull, 0x0ull);
    {   /* 005fd033 PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd035u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 005fd035 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005fd038u, 1u, 0x50ull, 0x0ull);
    {   /* 005fd038 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd039u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005fd039 MOV ECX,EDI */
    s3_instruction(c, 0x005fd03bu, 5u, 0x419e8ull, 0x0ull);
    {   /* 005fd03b CALL 0x5fd459 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fd040u);
        CALL_FN(005fd459);
    }
    s3_verify_return(c, 0x005fd040u);
    s3_instruction(c, 0x005fd040u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 005fd040 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fd044u, 1u, 0x50ull, 0x0ull);
    {   /* 005fd044 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd045u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 005fd045 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005fd048u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 005fd048 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x005fd04bu, 5u, 0xffe1b179e8ull, 0x0ull);
    {   /* 005fd04b CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fd050u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x005fd050u);
    s3_instruction(c, 0x005fd050u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 005fd050 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x005fd053u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 005fd053 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005fd056u, 2u, 0x47ebull, 0x0ull);
    goto L_005fd09f;  /* 005fd056 JMP 0x5fd09f */
L_005fd058: ;
    s3_instruction(c, 0x005fd058u, 3u, 0x1f883ull, 0x0ull);
    {   /* 005fd058 CMP EAX,0x1 */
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
    s3_instruction(c, 0x005fd05bu, 2u, 0x4775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005fd0a4; }  /* 005fd05b JNE 0x5fd0a4 */
    s3_instruction(c, 0x005fd05du, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 005fd05d MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x005fd060u, 1u, 0x53ull, 0x0ull);
    {   /* 005fd060 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd061u, 7u, 0x268878c8dull, 0x0ull);
    c->r[1] = (c->r[7] + c->r[0] * 4u + 0x268u);  /* 005fd061 LEA ECX,dword ptr [EDI + EAX*0x4 + 0x268] */
    s3_instruction(c, 0x005fd068u, 5u, 0x10efe8ull, 0x0ull);
    {   /* 005fd068 CALL 0x5fe15c */
        c->r[4] -= 4; wr32(c->r[4], 0x5fd06du);
        CALL_FN(005fe15c);
    }
    s3_verify_return(c, 0x005fd06du);
    s3_instruction(c, 0x005fd06du, 3u, 0x84e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 005fd06d MOV ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x005fd070u, 1u, 0x51ull, 0x0ull);
    {   /* 005fd070 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd071u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 005fd071 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x005fd073u, 3u, 0x476ffull, 0x0ull);
    {   /* 005fd073 PUSH dword ptr [ESI + 0x4] */
        uint32_t v_ = rd32((c->r[6] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd076u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 005fd076 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x005fd079u, 2u, 0x36ffull, 0x0ull);
    {   /* 005fd079 PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd07bu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 005fd07b LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005fd07eu, 1u, 0x50ull, 0x0ull);
    {   /* 005fd07e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd07fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005fd07f MOV ECX,EDI */
    s3_instruction(c, 0x005fd081u, 5u, 0x3d3e8ull, 0x0ull);
    {   /* 005fd081 CALL 0x5fd459 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fd086u);
        CALL_FN(005fd459);
    }
    s3_verify_return(c, 0x005fd086u);
    s3_instruction(c, 0x005fd086u, 1u, 0x50ull, 0x0ull);
    {   /* 005fd086 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd087u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 005fd087 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005fd08au, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 005fd08a LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x005fd08du, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 005fd08d MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005fd094u, 5u, 0xffe1b130e8ull, 0x0ull);
    {   /* 005fd094 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fd099u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x005fd099u);
    s3_instruction(c, 0x005fd099u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 005fd099 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x005fd09cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 005fd09c LEA ECX,dword ptr [EBP + -0x1c] */
L_005fd09f: ;
    s3_instruction(c, 0x005fd09fu, 5u, 0xffe0923be8ull, 0x0ull);
    {   /* 005fd09f CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5fd0a4u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005fd0a4u);
L_005fd0a4: ;
    s3_instruction(c, 0x005fd0a4u, 4u, 0xf07d83ull, 0x0ull);
    {   /* 005fd0a4 CMP dword ptr [EBP + -0x10],0x0 */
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
    s3_instruction(c, 0x005fd0a8u, 6u, 0xffffff44850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_005fcff2; }  /* 005fd0a8 JNE 0x5fcff2 */
L_005fd0ae: ;
    s3_instruction(c, 0x005fd0aeu, 1u, 0x53ull, 0x0ull);
    {   /* 005fd0ae PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd0afu, 6u, 0x2648f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x264u);  /* 005fd0af LEA ECX,dword ptr [EDI + 0x264] */
    s3_instruction(c, 0x005fd0b5u, 5u, 0x10a2e8ull, 0x0ull);
    {   /* 005fd0b5 CALL 0x5fe15c */
        c->r[4] -= 4; wr32(c->r[4], 0x5fd0bau);
        CALL_FN(005fe15c);
    }
    s3_verify_return(c, 0x005fd0bau);
    s3_instruction(c, 0x005fd0bau, 1u, 0x53ull, 0x0ull);
    {   /* 005fd0ba PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd0bbu, 2u, 0xf633ull, 0x0ull);
    {   /* 005fd0bb XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fd0bdu, 5u, 0xaf6d2468ull, 0x0ull);
    {   /* 005fd0bd PUSH 0xaf6d24 */
        uint32_t v_ = 0xaf6d24u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd0c2u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 005fd0c2 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x005fd0c5u, 2u, 0x3089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 005fd0c5 MOV dword ptr [EAX],ESI */
    s3_instruction(c, 0x005fd0c7u, 5u, 0xffe1754be8ull, 0x0ull);
    {   /* 005fd0c7 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fd0ccu);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x005fd0ccu);
    s3_instruction(c, 0x005fd0ccu, 1u, 0x53ull, 0x0ull);
    {   /* 005fd0cc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd0cdu, 6u, 0x2888f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x288u);  /* 005fd0cd LEA ECX,dword ptr [EDI + 0x288] */
    s3_instruction(c, 0x005fd0d3u, 5u, 0x1084e8ull, 0x0ull);
    {   /* 005fd0d3 CALL 0x5fe15c */
        c->r[4] -= 4; wr32(c->r[4], 0x5fd0d8u);
        CALL_FN(005fe15c);
    }
    s3_verify_return(c, 0x005fd0d8u);
    s3_instruction(c, 0x005fd0d8u, 1u, 0x53ull, 0x0ull);
    {   /* 005fd0d8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd0d9u, 5u, 0xaf6d1c68ull, 0x0ull);
    {   /* 005fd0d9 PUSH 0xaf6d1c */
        uint32_t v_ = 0xaf6d1cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd0deu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 005fd0de LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x005fd0e1u, 2u, 0x3089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 005fd0e1 MOV dword ptr [EAX],ESI */
    s3_instruction(c, 0x005fd0e3u, 5u, 0xffe1752fe8ull, 0x0ull);
    {   /* 005fd0e3 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fd0e8u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x005fd0e8u);
    s3_instruction(c, 0x005fd0e8u, 6u, 0x268878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x268u);  /* 005fd0e8 LEA EAX,dword ptr [EDI + 0x268] */
    s3_instruction(c, 0x005fd0eeu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 005fd0ee MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x005fd0f1u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 005fd0f1 MOV ESI,EAX */
L_005fd0f3: ;
    s3_instruction(c, 0x005fd0f3u, 7u, 0x234bf80ull, 0x0ull);
    {   /* 005fd0f3 CMP byte ptr [EDI + 0x234],0x0 */
        uint32_t ad_ = (c->r[7] + 0x234u);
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
    s3_instruction(c, 0x005fd0fau, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005fd101; }  /* 005fd0fa JNE 0x5fd101 */
    s3_instruction(c, 0x005fd0fcu, 3u, 0xdc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xffffffdcu));  /* 005fd0fc MOV EAX,dword ptr [ESI + -0x24] */
    s3_instruction(c, 0x005fd0ffu, 2u, 0x2ebull, 0x0ull);
    goto L_005fd103;  /* 005fd0ff JMP 0x5fd103 */
L_005fd101: ;
    s3_instruction(c, 0x005fd101u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 005fd101 MOV EAX,dword ptr [ESI] */
L_005fd103: ;
    s3_instruction(c, 0x005fd103u, 2u, 0xc085ull, 0x0ull);
    {   /* 005fd103 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fd105u, 2u, 0x1b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005fd122; }  /* 005fd105 JE 0x5fd122 */
    s3_instruction(c, 0x005fd107u, 3u, 0xfc588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0xfffffffcu));  /* 005fd107 MOV EBX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x005fd10au, 3u, 0x1fb83ull, 0x0ull);
    {   /* 005fd10a CMP EBX,0x1 */
        uint32_t a_ = c->r[3], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fd10du, 2u, 0x137eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_005fd122; }  /* 005fd10d JLE 0x5fd122 */
    s3_instruction(c, 0x005fd10fu, 5u, 0x464b59e8ull, 0x0ull);
    {   /* 005fd10f CALL 0xa61c6d */
        c->r[4] -= 4; wr32(c->r[4], 0x5fd114u);
        recomp_call(c, 0xa61c6du);
    }
    s3_verify_return(c, 0x005fd114u);
    s3_instruction(c, 0x005fd114u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 005fd114 CDQ */
    s3_instruction(c, 0x005fd115u, 2u, 0xfbf7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[3]), 0x5fd115u);  /* 005fd115 IDIV EBX */
    s3_instruction(c, 0x005fd117u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005fd117 MOV ECX,EDI */
    s3_instruction(c, 0x005fd119u, 1u, 0x52ull, 0x0ull);
    {   /* 005fd119 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd11au, 3u, 0xf075ffull, 0x0ull);
    {   /* 005fd11a PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd11du, 5u, 0x1be8ull, 0x0ull);
    {   /* 005fd11d CALL 0x5fd13d */
        c->r[4] -= 4; wr32(c->r[4], 0x5fd122u);
        CALL_FN(005fd13d);
    }
    s3_verify_return(c, 0x005fd122u);
L_005fd122: ;
    s3_instruction(c, 0x005fd122u, 3u, 0xf045ffull, 0x0ull);
    {   /* 005fd122 INC dword ptr [EBP + -0x10] */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x005fd125u, 3u, 0x4c683ull, 0x0ull);
    {   /* 005fd125 ADD ESI,0x4 */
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
    s3_instruction(c, 0x005fd128u, 4u, 0x9f07d83ull, 0x0ull);
    {   /* 005fd128 CMP dword ptr [EBP + -0x10],0x9 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 0x9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fd12cu, 2u, 0xc57cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_005fd0f3; }  /* 005fd12c JL 0x5fd0f3 */
    s3_instruction(c, 0x005fd12eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005fd12e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005fd131u, 1u, 0x5full, 0x0ull);
    {   /* 005fd131 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005fd132u, 1u, 0x5eull, 0x0ull);
    {   /* 005fd132 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005fd133u, 1u, 0x5bull, 0x0ull);
    {   /* 005fd133 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005fd134u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005fd134 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005fd13bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005fd13b LEAVE */
    s3_instruction(c, 0x005fd13cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005fd13c RET */
}
void fn_005fd13d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005fd13du, 5u, 0xa981fcb8ull, 0x0ull);
    c->r[0] = 0xa981fcu;  /* 005fd13d MOV EAX,0xa981fc */
    s3_instruction(c, 0x005fd142u, 5u, 0x463a51e8ull, 0x0ull);
    {   /* 005fd142 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fd147u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005fd147u);
    s3_instruction(c, 0x005fd147u, 3u, 0xcec83ull, 0x0ull);
    {   /* 005fd147 SUB ESP,0xc */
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
    s3_instruction(c, 0x005fd14au, 1u, 0x56ull, 0x0ull);
    {   /* 005fd14a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd14bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005fd14b MOV ESI,ECX */
    s3_instruction(c, 0x005fd14du, 7u, 0x234be80ull, 0x0ull);
    {   /* 005fd14d CMP byte ptr [ESI + 0x234],0x0 */
        uint32_t ad_ = (c->r[6] + 0x234u);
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
    s3_instruction(c, 0x005fd154u, 1u, 0x57ull, 0x0ull);
    {   /* 005fd154 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd155u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 005fd155 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005fd158u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005fd163; }  /* 005fd158 JNE 0x5fd163 */
    s3_instruction(c, 0x005fd15au, 7u, 0x244be848bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[7] * 4u + 0x244u));  /* 005fd15a MOV EAX,dword ptr [ESI + EDI*0x4 + 0x244] */
    s3_instruction(c, 0x005fd161u, 2u, 0x7ebull, 0x0ull);
    goto L_005fd16a;  /* 005fd161 JMP 0x5fd16a */
L_005fd163: ;
    s3_instruction(c, 0x005fd163u, 7u, 0x268be848bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[7] * 4u + 0x268u));  /* 005fd163 MOV EAX,dword ptr [ESI + EDI*0x4 + 0x268] */
L_005fd16a: ;
    s3_instruction(c, 0x005fd16au, 2u, 0xc085ull, 0x0ull);
    {   /* 005fd16a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fd16cu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005fd179; }  /* 005fd16c JE 0x5fd179 */
    s3_instruction(c, 0x005fd16eu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 005fd16e MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x005fd171u, 3u, 0x2f883ull, 0x0ull);
    {   /* 005fd171 CMP EAX,0x2 */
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
    s3_instruction(c, 0x005fd174u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 005fd174 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x005fd177u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005fd185; }  /* 005fd177 JGE 0x5fd185 */
L_005fd179: ;
    s3_instruction(c, 0x005fd179u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005fd179 MOV ECX,ESI */
    s3_instruction(c, 0x005fd17bu, 5u, 0xffffef8be8ull, 0x0ull);
    {   /* 005fd17b CALL 0x5fc10b */
        c->r[4] -= 4; wr32(c->r[4], 0x5fd180u);
        CALL_FN(005fc10b);
    }
    s3_verify_return(c, 0x005fd180u);
    s3_instruction(c, 0x005fd180u, 5u, 0x14be9ull, 0x0ull);
    goto L_005fd2d0;  /* 005fd180 JMP 0x5fd2d0 */
L_005fd185: ;
    s3_instruction(c, 0x005fd185u, 3u, 0xc75ffull, 0x0ull);
    {   /* 005fd185 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd188u, 5u, 0x4648a6e8ull, 0x0ull);
    {   /* 005fd188 CALL 0xa61a33 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fd18du);
        recomp_call(c, 0xa61a33u);
    }
    s3_verify_return(c, 0x005fd18du);
    s3_instruction(c, 0x005fd18du, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 005fd18d CDQ */
    s3_instruction(c, 0x005fd18eu, 3u, 0x87df7ull, 0x0ull);
    idiv32(c, (uint32_t)(rd32((c->r[5] + 0x8u))), 0x5fd18eu);  /* 005fd18e IDIV dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005fd191u, 1u, 0x59ull, 0x0ull);
    {   /* 005fd191 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005fd192u, 3u, 0x1fa83ull, 0x0ull);
    {   /* 005fd192 CMP EDX,0x1 */
        uint32_t a_ = c->r[2], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fd195u, 6u, 0x1358c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_005fd2d0; }  /* 005fd195 JL 0x5fd2d0 */
    s3_instruction(c, 0x005fd19bu, 4u, 0xec6583ull, 0x0ull);
    {   /* 005fd19b AND dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fd19fu, 1u, 0x53ull, 0x0ull);
    {   /* 005fd19f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd1a0u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 005fd1a0 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fd1a4u, 7u, 0x234be80ull, 0x0ull);
    {   /* 005fd1a4 CMP byte ptr [ESI + 0x234],0x0 */
        uint32_t ad_ = (c->r[6] + 0x234u);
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
    s3_instruction(c, 0x005fd1abu, 6u, 0x8a850full, 0x0ull);
    if (!c->eflags_zf) { goto L_005fd23b; }  /* 005fd1ab JNE 0x5fd23b */
    s3_instruction(c, 0x005fd1b1u, 2u, 0xd285ull, 0x0ull);
    {   /* 005fd1b1 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fd1b3u, 6u, 0x1038e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_005fd2bc; }  /* 005fd1b3 JLE 0x5fd2bc */
    s3_instruction(c, 0x005fd1b9u, 3u, 0xf05589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[2]));  /* 005fd1b9 MOV dword ptr [EBP + -0x10],EDX */
L_005fd1bc: ;
    s3_instruction(c, 0x005fd1bcu, 4u, 0xc7d83ull, 0x0ull);
    {   /* 005fd1bc CMP dword ptr [EBP + 0xc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x005fd1c0u, 7u, 0x244be848bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[7] * 4u + 0x244u));  /* 005fd1c0 MOV EAX,dword ptr [ESI + EDI*0x4 + 0x244] */
    s3_instruction(c, 0x005fd1c7u, 7u, 0x244be9c8dull, 0x0ull);
    c->r[3] = (c->r[6] + c->r[7] * 4u + 0x244u);  /* 005fd1c7 LEA EBX,dword ptr [ESI + EDI*0x4 + 0x244] */
    s3_instruction(c, 0x005fd1ceu, 2u, 0x1e7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_005fd1ee; }  /* 005fd1ce JLE 0x5fd1ee */
    s3_instruction(c, 0x005fd1d0u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005fd1d0 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005fd1d2u, 3u, 0x4c083ull, 0x0ull);
    {   /* 005fd1d2 ADD EAX,0x4 */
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
    s3_instruction(c, 0x005fd1d5u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 005fd1d5 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x005fd1d8u, 1u, 0x50ull, 0x0ull);
    {   /* 005fd1d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd1d9u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 005fd1d9 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005fd1dcu, 5u, 0xffe1afe8e8ull, 0x0ull);
    {   /* 005fd1dc CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fd1e1u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x005fd1e1u);
    s3_instruction(c, 0x005fd1e1u, 2u, 0x33ffull, 0x0ull);
    {   /* 005fd1e1 PUSH dword ptr [EBX] */
        uint32_t v_ = rd32(c->r[3]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd1e3u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 005fd1e3 MOV ECX,EBX */
    s3_instruction(c, 0x005fd1e5u, 5u, 0x1002e8ull, 0x0ull);
    {   /* 005fd1e5 CALL 0x5fe1ec */
        c->r[4] -= 4; wr32(c->r[4], 0x5fd1eau);
        CALL_FN(005fe1ec);
    }
    s3_verify_return(c, 0x005fd1eau);
    s3_instruction(c, 0x005fd1eau, 2u, 0xff6aull, 0x0ull);
    {   /* 005fd1ea PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd1ecu, 2u, 0x2bebull, 0x0ull);
    goto L_005fd219;  /* 005fd1ec JMP 0x5fd219 */
L_005fd1ee: ;
    s3_instruction(c, 0x005fd1eeu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 005fd1ee MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005fd1f1u, 4u, 0xf8c8448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] * 8u + 0xfffffff8u);  /* 005fd1f1 LEA EAX,dword ptr [EAX + ECX*0x8 + -0x8] */
    s3_instruction(c, 0x005fd1f5u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005fd1f5 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005fd1f7u, 3u, 0x4c083ull, 0x0ull);
    {   /* 005fd1f7 ADD EAX,0x4 */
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
    s3_instruction(c, 0x005fd1fau, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 005fd1fa MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x005fd1fdu, 1u, 0x50ull, 0x0ull);
    {   /* 005fd1fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd1feu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 005fd1fe LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005fd201u, 5u, 0xffe1afc3e8ull, 0x0ull);
    {   /* 005fd201 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fd206u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x005fd206u);
    s3_instruction(c, 0x005fd206u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 005fd206 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x005fd208u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 005fd208 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005fd20bu, 4u, 0xf8c8448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] * 8u + 0xfffffff8u);  /* 005fd20b LEA EAX,dword ptr [EAX + ECX*0x8 + -0x8] */
    s3_instruction(c, 0x005fd20fu, 1u, 0x50ull, 0x0ull);
    {   /* 005fd20f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd210u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 005fd210 MOV ECX,EBX */
    s3_instruction(c, 0x005fd212u, 5u, 0xfd5e8ull, 0x0ull);
    {   /* 005fd212 CALL 0x5fe1ec */
        c->r[4] -= 4; wr32(c->r[4], 0x5fd217u);
        CALL_FN(005fe1ec);
    }
    s3_verify_return(c, 0x005fd217u);
    s3_instruction(c, 0x005fd217u, 2u, 0x6aull, 0x0ull);
    {   /* 005fd217 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_005fd219: ;
    s3_instruction(c, 0x005fd219u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 005fd219 MOV ECX,EBX */
    s3_instruction(c, 0x005fd21bu, 5u, 0xf3ce8ull, 0x0ull);
    {   /* 005fd21b CALL 0x5fe15c */
        c->r[4] -= 4; wr32(c->r[4], 0x5fd220u);
        CALL_FN(005fe15c);
    }
    s3_verify_return(c, 0x005fd220u);
    s3_instruction(c, 0x005fd220u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 005fd220 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005fd223u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 005fd223 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x005fd225u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 005fd225 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005fd228u, 1u, 0x51ull, 0x0ull);
    {   /* 005fd228 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd229u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 005fd229 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x005fd22cu, 5u, 0xffe1af98e8ull, 0x0ull);
    {   /* 005fd22c CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fd231u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x005fd231u);
    s3_instruction(c, 0x005fd231u, 3u, 0xf04dffull, 0x0ull);
    {   /* 005fd231 DEC dword ptr [EBP + -0x10] */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x005fd234u, 2u, 0x8675ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_005fd1bc; }  /* 005fd234 JNE 0x5fd1bc */
    s3_instruction(c, 0x005fd236u, 5u, 0x81e9ull, 0x0ull);
    goto L_005fd2bc;  /* 005fd236 JMP 0x5fd2bc */
L_005fd23b: ;
    s3_instruction(c, 0x005fd23bu, 2u, 0xd285ull, 0x0ull);
    {   /* 005fd23b TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fd23du, 2u, 0x7d7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_005fd2bc; }  /* 005fd23d JLE 0x5fd2bc */
    s3_instruction(c, 0x005fd23fu, 3u, 0xf05589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[2]));  /* 005fd23f MOV dword ptr [EBP + -0x10],EDX */
L_005fd242: ;
    s3_instruction(c, 0x005fd242u, 4u, 0xc7d83ull, 0x0ull);
    {   /* 005fd242 CMP dword ptr [EBP + 0xc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x005fd246u, 7u, 0x268be848bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[7] * 4u + 0x268u));  /* 005fd246 MOV EAX,dword ptr [ESI + EDI*0x4 + 0x268] */
    s3_instruction(c, 0x005fd24du, 7u, 0x268be9c8dull, 0x0ull);
    c->r[3] = (c->r[6] + c->r[7] * 4u + 0x268u);  /* 005fd24d LEA EBX,dword ptr [ESI + EDI*0x4 + 0x268] */
    s3_instruction(c, 0x005fd254u, 2u, 0x1e7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_005fd274; }  /* 005fd254 JLE 0x5fd274 */
    s3_instruction(c, 0x005fd256u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005fd256 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005fd258u, 3u, 0x4c083ull, 0x0ull);
    {   /* 005fd258 ADD EAX,0x4 */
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
    s3_instruction(c, 0x005fd25bu, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 005fd25b MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x005fd25eu, 1u, 0x50ull, 0x0ull);
    {   /* 005fd25e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd25fu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 005fd25f LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005fd262u, 5u, 0xffe1af62e8ull, 0x0ull);
    {   /* 005fd262 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fd267u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x005fd267u);
    s3_instruction(c, 0x005fd267u, 2u, 0x33ffull, 0x0ull);
    {   /* 005fd267 PUSH dword ptr [EBX] */
        uint32_t v_ = rd32(c->r[3]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd269u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 005fd269 MOV ECX,EBX */
    s3_instruction(c, 0x005fd26bu, 5u, 0xf7ce8ull, 0x0ull);
    {   /* 005fd26b CALL 0x5fe1ec */
        c->r[4] -= 4; wr32(c->r[4], 0x5fd270u);
        CALL_FN(005fe1ec);
    }
    s3_verify_return(c, 0x005fd270u);
    s3_instruction(c, 0x005fd270u, 2u, 0xff6aull, 0x0ull);
    {   /* 005fd270 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd272u, 2u, 0x2bebull, 0x0ull);
    goto L_005fd29f;  /* 005fd272 JMP 0x5fd29f */
L_005fd274: ;
    s3_instruction(c, 0x005fd274u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 005fd274 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005fd277u, 4u, 0xf8c8448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] * 8u + 0xfffffff8u);  /* 005fd277 LEA EAX,dword ptr [EAX + ECX*0x8 + -0x8] */
    s3_instruction(c, 0x005fd27bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005fd27b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005fd27du, 3u, 0x4c083ull, 0x0ull);
    {   /* 005fd27d ADD EAX,0x4 */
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
    s3_instruction(c, 0x005fd280u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 005fd280 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x005fd283u, 1u, 0x50ull, 0x0ull);
    {   /* 005fd283 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd284u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 005fd284 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005fd287u, 5u, 0xffe1af3de8ull, 0x0ull);
    {   /* 005fd287 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fd28cu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x005fd28cu);
    s3_instruction(c, 0x005fd28cu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 005fd28c MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x005fd28eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 005fd28e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005fd291u, 4u, 0xf8c8448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] * 8u + 0xfffffff8u);  /* 005fd291 LEA EAX,dword ptr [EAX + ECX*0x8 + -0x8] */
    s3_instruction(c, 0x005fd295u, 1u, 0x50ull, 0x0ull);
    {   /* 005fd295 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd296u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 005fd296 MOV ECX,EBX */
    s3_instruction(c, 0x005fd298u, 5u, 0xf4fe8ull, 0x0ull);
    {   /* 005fd298 CALL 0x5fe1ec */
        c->r[4] -= 4; wr32(c->r[4], 0x5fd29du);
        CALL_FN(005fe1ec);
    }
    s3_verify_return(c, 0x005fd29du);
    s3_instruction(c, 0x005fd29du, 2u, 0x6aull, 0x0ull);
    {   /* 005fd29d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_005fd29f: ;
    s3_instruction(c, 0x005fd29fu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 005fd29f MOV ECX,EBX */
    s3_instruction(c, 0x005fd2a1u, 5u, 0xeb6e8ull, 0x0ull);
    {   /* 005fd2a1 CALL 0x5fe15c */
        c->r[4] -= 4; wr32(c->r[4], 0x5fd2a6u);
        CALL_FN(005fe15c);
    }
    s3_verify_return(c, 0x005fd2a6u);
    s3_instruction(c, 0x005fd2a6u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 005fd2a6 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005fd2a9u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 005fd2a9 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x005fd2abu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 005fd2ab LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005fd2aeu, 1u, 0x51ull, 0x0ull);
    {   /* 005fd2ae PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd2afu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 005fd2af LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x005fd2b2u, 5u, 0xffe1af12e8ull, 0x0ull);
    {   /* 005fd2b2 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fd2b7u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x005fd2b7u);
    s3_instruction(c, 0x005fd2b7u, 3u, 0xf04dffull, 0x0ull);
    {   /* 005fd2b7 DEC dword ptr [EBP + -0x10] */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x005fd2bau, 2u, 0x8675ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_005fd242; }  /* 005fd2ba JNE 0x5fd242 */
L_005fd2bc: ;
    s3_instruction(c, 0x005fd2bcu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005fd2bc MOV ECX,ESI */
    s3_instruction(c, 0x005fd2beu, 5u, 0xffffee48e8ull, 0x0ull);
    {   /* 005fd2be CALL 0x5fc10b */
        c->r[4] -= 4; wr32(c->r[4], 0x5fd2c3u);
        CALL_FN(005fc10b);
    }
    s3_verify_return(c, 0x005fd2c3u);
    s3_instruction(c, 0x005fd2c3u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005fd2c3 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fd2c7u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 005fd2c7 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005fd2cau, 5u, 0xffe09010e8ull, 0x0ull);
    {   /* 005fd2ca CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5fd2cfu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005fd2cfu);
    s3_instruction(c, 0x005fd2cfu, 1u, 0x5bull, 0x0ull);
    {   /* 005fd2cf POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_005fd2d0: ;
    s3_instruction(c, 0x005fd2d0u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005fd2d0 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005fd2d3u, 1u, 0x5full, 0x0ull);
    {   /* 005fd2d3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005fd2d4u, 1u, 0x5eull, 0x0ull);
    {   /* 005fd2d4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005fd2d5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005fd2d5 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005fd2dcu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005fd2dc LEAVE */
    s3_instruction(c, 0x005fd2ddu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 005fd2dd RET 0x8 */
}
void fn_005fd2e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005fd2e0u, 3u, 0x4c183ull, 0x0ull);
    {   /* 005fd2e0 ADD ECX,0x4 */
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
    s3_instruction(c, 0x005fd2e3u, 5u, 0xffe08ff7e9ull, 0x0ull);
    c->eip = 0x5fd2e3u; recomp_jump(c, 0x4062dfu); return;  /* 005fd2e3 JMP 0x4062df */
}
void fn_005fd2e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005fd2e8u, 1u, 0x53ull, 0x0ull);
    {   /* 005fd2e8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd2e9u, 1u, 0x56ull, 0x0ull);
    {   /* 005fd2e9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd2eau, 1u, 0x57ull, 0x0ull);
    {   /* 005fd2ea PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd2ebu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005fd2eb MOV EDI,ECX */
    s3_instruction(c, 0x005fd2edu, 2u, 0x6aull, 0x0ull);
    {   /* 005fd2ed PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd2efu, 5u, 0xffffac90e8ull, 0x0ull);
    {   /* 005fd2ef CALL 0x5f7f84 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fd2f4u);
        CALL_FN(005f7f84);
    }
    s3_verify_return(c, 0x005fd2f4u);
    s3_instruction(c, 0x005fd2f4u, 4u, 0x1024748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x10u));  /* 005fd2f4 MOV ESI,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x005fd2f8u, 2u, 0x16aull, 0x0ull);
    {   /* 005fd2f8 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd2fau, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005fd2fa MOV ECX,EDI */
    s3_instruction(c, 0x005fd2fcu, 3u, 0x114689ull, 0x0ull);
    wr32((c->r[6] + 0x11u), (uint32_t)(c->r[0]));  /* 005fd2fc MOV dword ptr [ESI + 0x11],EAX */
    s3_instruction(c, 0x005fd2ffu, 5u, 0xffffac80e8ull, 0x0ull);
    {   /* 005fd2ff CALL 0x5f7f84 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fd304u);
        CALL_FN(005f7f84);
    }
    s3_verify_return(c, 0x005fd304u);
    s3_instruction(c, 0x005fd304u, 2u, 0x26aull, 0x0ull);
    {   /* 005fd304 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd306u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005fd306 MOV ECX,EDI */
    s3_instruction(c, 0x005fd308u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 005fd308 MOV EBX,EAX */
    s3_instruction(c, 0x005fd30au, 5u, 0xffffac75e8ull, 0x0ull);
    {   /* 005fd30a CALL 0x5f7f84 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fd30fu);
        CALL_FN(005f7f84);
    }
    s3_verify_return(c, 0x005fd30fu);
    s3_instruction(c, 0x005fd30fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005fd30f MOV ECX,EAX */
    s3_instruction(c, 0x005fd311u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 005fd311 MOV EAX,EBX */
    s3_instruction(c, 0x005fd313u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 005fd313 CDQ */
    s3_instruction(c, 0x005fd314u, 2u, 0xa6aull, 0x0ull);
    {   /* 005fd314 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd316u, 1u, 0x5bull, 0x0ull);
    {   /* 005fd316 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005fd317u, 2u, 0xfbf7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[3]), 0x5fd317u);  /* 005fd317 IDIV EBX */
    s3_instruction(c, 0x005fd319u, 2u, 0x36aull, 0x0ull);
    {   /* 005fd319 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd31bu, 3u, 0x80048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 4u);  /* 005fd31b LEA EAX,dword ptr [EAX + EAX*0x4] */
    s3_instruction(c, 0x005fd31eu, 3u, 0x41048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] * 2u);  /* 005fd31e LEA EAX,dword ptr [ECX + EAX*0x2] */
    s3_instruction(c, 0x005fd321u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005fd321 MOV ECX,EDI */
    s3_instruction(c, 0x005fd323u, 3u, 0x194689ull, 0x0ull);
    wr32((c->r[6] + 0x19u), (uint32_t)(c->r[0]));  /* 005fd323 MOV dword ptr [ESI + 0x19],EAX */
    s3_instruction(c, 0x005fd326u, 5u, 0xffffac59e8ull, 0x0ull);
    {   /* 005fd326 CALL 0x5f7f84 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fd32bu);
        CALL_FN(005f7f84);
    }
    s3_verify_return(c, 0x005fd32bu);
    s3_instruction(c, 0x005fd32bu, 2u, 0x46aull, 0x0ull);
    {   /* 005fd32b PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd32du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005fd32d MOV ECX,EDI */
    s3_instruction(c, 0x005fd32fu, 3u, 0xd4689ull, 0x0ull);
    wr32((c->r[6] + 0xdu), (uint32_t)(c->r[0]));  /* 005fd32f MOV dword ptr [ESI + 0xd],EAX */
    s3_instruction(c, 0x005fd332u, 5u, 0xffffac4de8ull, 0x0ull);
    {   /* 005fd332 CALL 0x5f7f84 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fd337u);
        CALL_FN(005f7f84);
    }
    s3_verify_return(c, 0x005fd337u);
    s3_instruction(c, 0x005fd337u, 2u, 0x56aull, 0x0ull);
    {   /* 005fd337 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd339u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005fd339 MOV ECX,EDI */
    s3_instruction(c, 0x005fd33bu, 3u, 0x2d4689ull, 0x0ull);
    wr32((c->r[6] + 0x2du), (uint32_t)(c->r[0]));  /* 005fd33b MOV dword ptr [ESI + 0x2d],EAX */
    s3_instruction(c, 0x005fd33eu, 5u, 0xffffac41e8ull, 0x0ull);
    {   /* 005fd33e CALL 0x5f7f84 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fd343u);
        CALL_FN(005f7f84);
    }
    s3_verify_return(c, 0x005fd343u);
    s3_instruction(c, 0x005fd343u, 2u, 0x66aull, 0x0ull);
    {   /* 005fd343 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd345u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005fd345 MOV ECX,EDI */
    s3_instruction(c, 0x005fd347u, 3u, 0x314689ull, 0x0ull);
    wr32((c->r[6] + 0x31u), (uint32_t)(c->r[0]));  /* 005fd347 MOV dword ptr [ESI + 0x31],EAX */
    s3_instruction(c, 0x005fd34au, 5u, 0xffffac35e8ull, 0x0ull);
    {   /* 005fd34a CALL 0x5f7f84 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fd34fu);
        CALL_FN(005f7f84);
    }
    s3_verify_return(c, 0x005fd34fu);
    s3_instruction(c, 0x005fd34fu, 2u, 0x76aull, 0x0ull);
    {   /* 005fd34f PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd351u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005fd351 MOV ECX,EDI */
    s3_instruction(c, 0x005fd353u, 3u, 0x354689ull, 0x0ull);
    wr32((c->r[6] + 0x35u), (uint32_t)(c->r[0]));  /* 005fd353 MOV dword ptr [ESI + 0x35],EAX */
    s3_instruction(c, 0x005fd356u, 5u, 0xffffac29e8ull, 0x0ull);
    {   /* 005fd356 CALL 0x5f7f84 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fd35bu);
        CALL_FN(005f7f84);
    }
    s3_verify_return(c, 0x005fd35bu);
    s3_instruction(c, 0x005fd35bu, 1u, 0x5full, 0x0ull);
    {   /* 005fd35b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005fd35cu, 3u, 0x454689ull, 0x0ull);
    wr32((c->r[6] + 0x45u), (uint32_t)(c->r[0]));  /* 005fd35c MOV dword ptr [ESI + 0x45],EAX */
    s3_instruction(c, 0x005fd35fu, 1u, 0x5eull, 0x0ull);
    {   /* 005fd35f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005fd360u, 1u, 0x5bull, 0x0ull);
    {   /* 005fd360 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005fd361u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005fd361 RET 0x4 */
}
void fn_005fd459(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005fd459u, 5u, 0xa9827bb8ull, 0x0ull);
    c->r[0] = 0xa9827bu;  /* 005fd459 MOV EAX,0xa9827b */
    s3_instruction(c, 0x005fd45eu, 5u, 0x463735e8ull, 0x0ull);
    {   /* 005fd45e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fd463u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005fd463u);
    s3_instruction(c, 0x005fd463u, 3u, 0x40ec83ull, 0x0ull);
    {   /* 005fd463 SUB ESP,0x40 */
        uint32_t a_ = c->r[4], b_ = 0x40u;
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
    s3_instruction(c, 0x005fd466u, 1u, 0x53ull, 0x0ull);
    {   /* 005fd466 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd467u, 2u, 0xdb33ull, 0x0ull);
    {   /* 005fd467 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fd469u, 1u, 0x56ull, 0x0ull);
    {   /* 005fd469 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd46au, 1u, 0x57ull, 0x0ull);
    {   /* 005fd46a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd46bu, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 005fd46b MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x005fd46eu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 005fd46e MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x005fd471u, 3u, 0x10758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 005fd471 MOV ESI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x005fd474u, 2u, 0xf33bull, 0x0ull);
    {   /* 005fd474 CMP ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fd476u, 2u, 0x16aull, 0x0ull);
    {   /* 005fd476 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd478u, 1u, 0x5full, 0x0ull);
    {   /* 005fd478 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005fd479u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 005fd479 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x005fd47cu, 6u, 0x1618e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_005fd5e3; }  /* 005fd47c JLE 0x5fd5e3 */
    s3_instruction(c, 0x005fd482u, 3u, 0x3fe83ull, 0x0ull);
    {   /* 005fd482 CMP ESI,0x3 */
        uint32_t a_ = c->r[6], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fd485u, 6u, 0x1588f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_005fd5e3; }  /* 005fd485 JG 0x5fd5e3 */
    s3_instruction(c, 0x005fd48bu, 3u, 0x105d89ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[3]));  /* 005fd48b MOV dword ptr [EBP + 0x10],EBX */
    s3_instruction(c, 0x005fd48eu, 3u, 0xc5d39ull, 0x0ull);
    {   /* 005fd48e CMP dword ptr [EBP + 0xc],EBX */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x005fd491u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 005fd491 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005fd495u, 2u, 0x3f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005fd4d6; }  /* 005fd495 JNE 0x5fd4d6 */
    s3_instruction(c, 0x005fd497u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 005fd497 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005fd49au, 5u, 0x5ca68ull, 0x0ull);
    {   /* 005fd49a PUSH 0x5ca */
        uint32_t v_ = 0x5cau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd49fu, 1u, 0x50ull, 0x0ull);
    {   /* 005fd49f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd4a0u, 5u, 0x1a1360e8ull, 0x0ull);
    {   /* 005fd4a0 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fd4a5u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005fd4a5u);
    s3_instruction(c, 0x005fd4a5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005fd4a5 MOV ECX,EAX */
    s3_instruction(c, 0x005fd4a7u, 5u, 0xffe08de6e8ull, 0x0ull);
    {   /* 005fd4a7 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fd4acu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x005fd4acu);
    s3_instruction(c, 0x005fd4acu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 005fd4ac MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x005fd4aeu, 2u, 0xc33bull, 0x0ull);
    {   /* 005fd4ae CMP EAX,EBX */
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
    s3_instruction(c, 0x005fd4b0u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 005fd4b0 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x005fd4b4u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_005fd4ba; }  /* 005fd4b4 JE 0x5fd4ba */
    s3_instruction(c, 0x005fd4b6u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 005fd4b6 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x005fd4b8u, 2u, 0x2ebull, 0x0ull);
    goto L_005fd4bc;  /* 005fd4b8 JMP 0x5fd4bc */
L_005fd4ba: ;
    s3_instruction(c, 0x005fd4bau, 2u, 0xc033ull, 0x0ull);
    {   /* 005fd4ba XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005fd4bc: ;
    s3_instruction(c, 0x005fd4bcu, 3u, 0x1475ffull, 0x0ull);
    {   /* 005fd4bc PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd4bfu, 1u, 0x56ull, 0x0ull);
    {   /* 005fd4bf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd4c0u, 1u, 0x50ull, 0x0ull);
    {   /* 005fd4c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd4c1u, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 005fd4c1 LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x005fd4c4u, 1u, 0x50ull, 0x0ull);
    {   /* 005fd4c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd4c5u, 5u, 0xffe19357e8ull, 0x0ull);
    {   /* 005fd4c5 CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fd4cau);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x005fd4cau);
    s3_instruction(c, 0x005fd4cau, 3u, 0x10c483ull, 0x0ull);
    {   /* 005fd4ca ADD ESP,0x10 */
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
    s3_instruction(c, 0x005fd4cdu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 005fd4cd MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005fd4d1u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 005fd4d1 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005fd4d4u, 2u, 0x3debull, 0x0ull);
    goto L_005fd513;  /* 005fd4d4 JMP 0x5fd513 */
L_005fd4d6: ;
    s3_instruction(c, 0x005fd4d6u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 005fd4d6 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005fd4d9u, 5u, 0x5cb68ull, 0x0ull);
    {   /* 005fd4d9 PUSH 0x5cb */
        uint32_t v_ = 0x5cbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd4deu, 1u, 0x50ull, 0x0ull);
    {   /* 005fd4de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd4dfu, 5u, 0x1a1321e8ull, 0x0ull);
    {   /* 005fd4df CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fd4e4u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005fd4e4u);
    s3_instruction(c, 0x005fd4e4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005fd4e4 MOV ECX,EAX */
    s3_instruction(c, 0x005fd4e6u, 5u, 0xffe08da7e8ull, 0x0ull);
    {   /* 005fd4e6 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fd4ebu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x005fd4ebu);
    s3_instruction(c, 0x005fd4ebu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 005fd4eb MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x005fd4edu, 2u, 0xc33bull, 0x0ull);
    {   /* 005fd4ed CMP EAX,EBX */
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
    s3_instruction(c, 0x005fd4efu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 005fd4ef MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x005fd4f3u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_005fd4f9; }  /* 005fd4f3 JE 0x5fd4f9 */
    s3_instruction(c, 0x005fd4f5u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 005fd4f5 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x005fd4f7u, 2u, 0x2ebull, 0x0ull);
    goto L_005fd4fb;  /* 005fd4f7 JMP 0x5fd4fb */
L_005fd4f9: ;
    s3_instruction(c, 0x005fd4f9u, 2u, 0xc033ull, 0x0ull);
    {   /* 005fd4f9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005fd4fb: ;
    s3_instruction(c, 0x005fd4fbu, 3u, 0x1475ffull, 0x0ull);
    {   /* 005fd4fb PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd4feu, 1u, 0x56ull, 0x0ull);
    {   /* 005fd4fe PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd4ffu, 1u, 0x50ull, 0x0ull);
    {   /* 005fd4ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd500u, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 005fd500 LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x005fd503u, 1u, 0x50ull, 0x0ull);
    {   /* 005fd503 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd504u, 5u, 0xffe19318e8ull, 0x0ull);
    {   /* 005fd504 CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fd509u);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x005fd509u);
    s3_instruction(c, 0x005fd509u, 3u, 0x10c483ull, 0x0ull);
    {   /* 005fd509 ADD ESP,0x10 */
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
    s3_instruction(c, 0x005fd50cu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 005fd50c MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005fd510u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 005fd510 LEA ECX,dword ptr [EBP + -0x14] */
L_005fd513: ;
    s3_instruction(c, 0x005fd513u, 5u, 0xffe05882e8ull, 0x0ull);
    {   /* 005fd513 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x5fd518u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x005fd518u);
    s3_instruction(c, 0x005fd518u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 005fd518 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x005fd51du, 1u, 0x56ull, 0x0ull);
    {   /* 005fd51d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd51eu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 005fd51e LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x005fd521u, 5u, 0xffe05a5fe8ull, 0x0ull);
    {   /* 005fd521 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fd526u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005fd526u);
    s3_instruction(c, 0x005fd526u, 1u, 0x56ull, 0x0ull);
    {   /* 005fd526 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd527u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 005fd527 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005fd52au, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 005fd52a MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x005fd52eu, 5u, 0xffe05a52e8ull, 0x0ull);
    {   /* 005fd52e CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fd533u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005fd533u);
    s3_instruction(c, 0x005fd533u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 005fd533 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x005fd536u, 1u, 0x50ull, 0x0ull);
    {   /* 005fd536 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd537u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 005fd537 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005fd53au, 1u, 0x50ull, 0x0ull);
    {   /* 005fd53a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd53bu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 005fd53b LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x005fd53eu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 005fd53e MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x005fd542u, 5u, 0xffe17145e8ull, 0x0ull);
    {   /* 005fd542 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x5fd547u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x005fd547u);
    s3_instruction(c, 0x005fd547u, 1u, 0x51ull, 0x0ull);
    {   /* 005fd547 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd548u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005fd548 MOV ECX,ESP */
    s3_instruction(c, 0x005fd54au, 3u, 0x146589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[4]));  /* 005fd54a MOV dword ptr [EBP + 0x14],ESP */
    s3_instruction(c, 0x005fd54du, 1u, 0x50ull, 0x0ull);
    {   /* 005fd54d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd54eu, 5u, 0xffe05e2fe8ull, 0x0ull);
    {   /* 005fd54e CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fd553u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x005fd553u);
    s3_instruction(c, 0x005fd553u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 005fd553 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x005fd556u, 1u, 0x50ull, 0x0ull);
    {   /* 005fd556 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd557u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 005fd557 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x005fd55bu, 5u, 0xffe08f12e8ull, 0x0ull);
    {   /* 005fd55b CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fd560u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x005fd560u);
    s3_instruction(c, 0x005fd560u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005fd560 MOV ECX,EAX */
    s3_instruction(c, 0x005fd562u, 5u, 0xffe05119e8ull, 0x0ull);
    {   /* 005fd562 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fd567u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x005fd567u);
    s3_instruction(c, 0x005fd567u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005fd567 MOV ECX,EAX */
    s3_instruction(c, 0x005fd569u, 5u, 0xffe06525e8ull, 0x0ull);
    {   /* 005fd569 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fd56eu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x005fd56eu);
    s3_instruction(c, 0x005fd56eu, 4u, 0x8388366ull, 0x0ull);
    {   /* 005fd56e CMP word ptr [EAX],0x8 */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd16(ad_), b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fd572u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 005fd572 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x005fd576u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005fd57d; }  /* 005fd576 JNE 0x5fd57d */
    s3_instruction(c, 0x005fd578u, 3u, 0x8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 005fd578 MOV EAX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x005fd57bu, 2u, 0x5ebull, 0x0ull);
    goto L_005fd582;  /* 005fd57b JMP 0x5fd582 */
L_005fd57d: ;
    s3_instruction(c, 0x005fd57du, 5u, 0xaf0e08b8ull, 0x0ull);
    c->r[0] = 0xaf0e08u;  /* 005fd57d MOV EAX,0xaf0e08 */
L_005fd582: ;
    s3_instruction(c, 0x005fd582u, 2u, 0xff6aull, 0x0ull);
    {   /* 005fd582 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd584u, 1u, 0x50ull, 0x0ull);
    {   /* 005fd584 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd585u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 005fd585 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005fd588u, 5u, 0xffe6a668e8ull, 0x0ull);
    {   /* 005fd588 CALL 0x467bf5 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fd58du);
        recomp_call(c, 0x467bf5u);
    }
    s3_verify_return(c, 0x005fd58du);
    s3_instruction(c, 0x005fd58du, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 005fd58d LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x005fd590u, 1u, 0x50ull, 0x0ull);
    {   /* 005fd590 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd591u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 005fd591 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x005fd595u, 5u, 0xffe05383e8ull, 0x0ull);
    {   /* 005fd595 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5fd59au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005fd59au);
    s3_instruction(c, 0x005fd59au, 2u, 0xc33bull, 0x0ull);
    {   /* 005fd59a CMP EAX,EBX */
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
    s3_instruction(c, 0x005fd59cu, 1u, 0x59ull, 0x0ull);
    {   /* 005fd59c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005fd59du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005fd5a5; }  /* 005fd59d JGE 0x5fd5a5 */
    s3_instruction(c, 0x005fd59fu, 1u, 0x50ull, 0x0ull);
    {   /* 005fd59f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd5a0u, 5u, 0x46283fe8ull, 0x0ull);
    {   /* 005fd5a0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fd5a5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005fd5a5u);
L_005fd5a5: ;
    s3_instruction(c, 0x005fd5a5u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 005fd5a5 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005fd5a8u, 1u, 0x50ull, 0x0ull);
    {   /* 005fd5a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd5a9u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 005fd5a9 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x005fd5adu, 5u, 0xffe0536be8ull, 0x0ull);
    {   /* 005fd5ad CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5fd5b2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005fd5b2u);
    s3_instruction(c, 0x005fd5b2u, 2u, 0xc33bull, 0x0ull);
    {   /* 005fd5b2 CMP EAX,EBX */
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
    s3_instruction(c, 0x005fd5b4u, 1u, 0x59ull, 0x0ull);
    {   /* 005fd5b4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005fd5b5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005fd5bd; }  /* 005fd5b5 JGE 0x5fd5bd */
    s3_instruction(c, 0x005fd5b7u, 1u, 0x50ull, 0x0ull);
    {   /* 005fd5b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd5b8u, 5u, 0x462827e8ull, 0x0ull);
    {   /* 005fd5b8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fd5bdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005fd5bdu);
L_005fd5bd: ;
    s3_instruction(c, 0x005fd5bdu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 005fd5bd LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x005fd5c0u, 1u, 0x50ull, 0x0ull);
    {   /* 005fd5c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd5c1u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 005fd5c1 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005fd5c5u, 5u, 0xffe05353e8ull, 0x0ull);
    {   /* 005fd5c5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5fd5cau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005fd5cau);
    s3_instruction(c, 0x005fd5cau, 2u, 0xc33bull, 0x0ull);
    {   /* 005fd5ca CMP EAX,EBX */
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
    s3_instruction(c, 0x005fd5ccu, 1u, 0x59ull, 0x0ull);
    {   /* 005fd5cc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005fd5cdu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005fd5d5; }  /* 005fd5cd JGE 0x5fd5d5 */
    s3_instruction(c, 0x005fd5cfu, 1u, 0x50ull, 0x0ull);
    {   /* 005fd5cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd5d0u, 5u, 0x46280fe8ull, 0x0ull);
    {   /* 005fd5d0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fd5d5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005fd5d5u);
L_005fd5d5: ;
    s3_instruction(c, 0x005fd5d5u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 005fd5d5 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x005fd5d8u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005fd5d8 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005fd5dcu, 5u, 0xffe0507de8ull, 0x0ull);
    {   /* 005fd5dc CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x5fd5e1u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x005fd5e1u);
    s3_instruction(c, 0x005fd5e1u, 2u, 0x2bebull, 0x0ull);
    goto L_005fd60e;  /* 005fd5e1 JMP 0x5fd60e */
L_005fd5e3: ;
    s3_instruction(c, 0x005fd5e3u, 3u, 0x1475ffull, 0x0ull);
    {   /* 005fd5e3 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd5e6u, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 005fd5e6 MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x005fd5ecu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 005fd5ec LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005fd5efu, 1u, 0x50ull, 0x0ull);
    {   /* 005fd5ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd5f0u, 5u, 0xfffd2049e8ull, 0x0ull);
    {   /* 005fd5f0 CALL 0x5cf63e */
        c->r[4] -= 4; wr32(c->r[4], 0x5fd5f5u);
        recomp_call(c, 0x5cf63eu);
    }
    s3_verify_return(c, 0x005fd5f5u);
    s3_instruction(c, 0x005fd5f5u, 1u, 0x50ull, 0x0ull);
    {   /* 005fd5f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd5f6u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 005fd5f6 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005fd5f9u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 005fd5f9 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x005fd5fdu, 5u, 0xffe1abc7e8ull, 0x0ull);
    {   /* 005fd5fd CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fd602u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x005fd602u);
    s3_instruction(c, 0x005fd602u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 005fd602 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005fd605u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005fd605 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005fd609u, 5u, 0xffe08cd1e8ull, 0x0ull);
    {   /* 005fd609 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5fd60eu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005fd60eu);
L_005fd60e: ;
    s3_instruction(c, 0x005fd60eu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 005fd60e MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005fd611u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 005fd611 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005fd614u, 1u, 0x50ull, 0x0ull);
    {   /* 005fd614 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd615u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005fd615 MOV ECX,ESI */
    s3_instruction(c, 0x005fd617u, 2u, 0x1e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[3]));  /* 005fd617 MOV dword ptr [ESI],EBX */
    s3_instruction(c, 0x005fd619u, 5u, 0xffe1ababe8ull, 0x0ull);
    {   /* 005fd619 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fd61eu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x005fd61eu);
    s3_instruction(c, 0x005fd61eu, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 005fd61e MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x005fd621u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 005fd621 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005fd624u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 005fd624 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x005fd627u, 5u, 0xffe08cb3e8ull, 0x0ull);
    {   /* 005fd627 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5fd62cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005fd62cu);
    s3_instruction(c, 0x005fd62cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005fd62c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005fd62fu, 1u, 0x5full, 0x0ull);
    {   /* 005fd62f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005fd630u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005fd630 MOV EAX,ESI */
    s3_instruction(c, 0x005fd632u, 1u, 0x5eull, 0x0ull);
    {   /* 005fd632 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005fd633u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005fd633 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005fd63au, 1u, 0x5bull, 0x0ull);
    {   /* 005fd63a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005fd63bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005fd63b LEAVE */
    s3_instruction(c, 0x005fd63cu, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 005fd63c RET 0x10 */
}
void fn_005fd8f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005fd8f1u, 5u, 0xbe7914a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7914u);  /* 005fd8f1 MOV EAX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x005fd8f6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005fd8f6 RET */
}
void fn_005fd93d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005fd93du, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 005fd93d MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x005fd941u, 1u, 0x53ull, 0x0ull);
    {   /* 005fd941 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd942u, 3u, 0xc588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0xcu));  /* 005fd942 MOV EBX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x005fd945u, 2u, 0xdb85ull, 0x0ull);
    {   /* 005fd945 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fd947u, 1u, 0x55ull, 0x0ull);
    {   /* 005fd947 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd948u, 2u, 0xe98bull, 0x0ull);
    c->r[5] = c->r[1];  /* 005fd948 MOV EBP,ECX */
    s3_instruction(c, 0x005fd94au, 2u, 0x3174ull, 0x0ull);
    if (c->eflags_zf) { goto L_005fd97d; }  /* 005fd94a JE 0x5fd97d */
    s3_instruction(c, 0x005fd94cu, 1u, 0x56ull, 0x0ull);
    {   /* 005fd94c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fd94du, 1u, 0x57ull, 0x0ull);
    {   /* 005fd94d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_005fd94e: ;
    s3_instruction(c, 0x005fd94eu, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 005fd94e MOV EAX,EBX */
    s3_instruction(c, 0x005fd950u, 2u, 0xf38bull, 0x0ull);
    c->r[6] = c->r[3];  /* 005fd950 MOV ESI,EBX */
    s3_instruction(c, 0x005fd952u, 3u, 0xf0c383ull, 0x0ull);
    {   /* 005fd952 ADD EBX,-0x10 */
        uint32_t a_ = c->r[3], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x005fd955u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 005fd955 NEG EAX */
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
    s3_instruction(c, 0x005fd957u, 2u, 0xc01bull, 0x0ull);
    {   /* 005fd957 SBB EAX,EAX */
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
    s3_instruction(c, 0x005fd959u, 2u, 0xc323ull, 0x0ull);
    {   /* 005fd959 AND EAX,EBX */
        uint32_t r_ = (c->r[0] & c->r[3]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fd95bu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 005fd95b MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x005fd95eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005fd95e MOV ECX,EAX */
    s3_instruction(c, 0x005fd960u, 3u, 0x10c083ull, 0x0ull);
    {   /* 005fd960 ADD EAX,0x10 */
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
    s3_instruction(c, 0x005fd963u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 005fd963 NEG ECX */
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
    s3_instruction(c, 0x005fd965u, 2u, 0xc91bull, 0x0ull);
    {   /* 005fd965 SBB ECX,ECX */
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
    s3_instruction(c, 0x005fd967u, 2u, 0xc823ull, 0x0ull);
    {   /* 005fd967 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fd969u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 005fd969 MOV EBX,ECX */
    s3_instruction(c, 0x005fd96bu, 2u, 0xcd8bull, 0x0ull);
    c->r[1] = c->r[5];  /* 005fd96b MOV ECX,EBP */
    s3_instruction(c, 0x005fd96du, 5u, 0xffeea73be8ull, 0x0ull);
    {   /* 005fd96d CALL 0x4e80ad */
        c->r[4] -= 4; wr32(c->r[4], 0x5fd972u);
        recomp_call(c, 0x4e80adu);
    }
    s3_verify_return(c, 0x005fd972u);
    s3_instruction(c, 0x005fd972u, 2u, 0xdb85ull, 0x0ull);
    {   /* 005fd972 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fd974u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 005fd974 MOV EDI,EAX */
    s3_instruction(c, 0x005fd976u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005fd976 MOVSD */
    s3_instruction(c, 0x005fd977u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005fd977 MOVSD */
    s3_instruction(c, 0x005fd978u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005fd978 MOVSD */
    s3_instruction(c, 0x005fd979u, 2u, 0xd375ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_005fd94e; }  /* 005fd979 JNE 0x5fd94e */
    s3_instruction(c, 0x005fd97bu, 1u, 0x5full, 0x0ull);
    {   /* 005fd97b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005fd97cu, 1u, 0x5eull, 0x0ull);
    {   /* 005fd97c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_005fd97d: ;
    s3_instruction(c, 0x005fd97du, 1u, 0x5dull, 0x0ull);
    {   /* 005fd97d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x005fd97eu, 1u, 0x5bull, 0x0ull);
    {   /* 005fd97e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005fd97fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005fd97f RET 0x4 */
}
void fn_005fda24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005fda24u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 005fda24 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x005fda27u, 2u, 0xc085ull, 0x0ull);
    {   /* 005fda27 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fda29u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_005fda40; }  /* 005fda29 JE 0x5fda40 */
    s3_instruction(c, 0x005fda2bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005fda2b MOV ECX,EAX */
    s3_instruction(c, 0x005fda2du, 3u, 0x8c083ull, 0x0ull);
    {   /* 005fda2d ADD EAX,0x8 */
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
    s3_instruction(c, 0x005fda30u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 005fda30 NEG ECX */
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
    s3_instruction(c, 0x005fda32u, 2u, 0xc91bull, 0x0ull);
    {   /* 005fda32 SBB ECX,ECX */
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
    s3_instruction(c, 0x005fda34u, 2u, 0xc823ull, 0x0ull);
    {   /* 005fda34 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fda36u, 3u, 0x4c183ull, 0x0ull);
    {   /* 005fda36 ADD ECX,0x4 */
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
    s3_instruction(c, 0x005fda39u, 1u, 0x51ull, 0x0ull);
    {   /* 005fda39 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fda3au, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 005fda3a CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x5fda40u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005fda40u);
L_005fda40: ;
    s3_instruction(c, 0x005fda40u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005fda40 RET */
}
void fn_005fda41(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005fda41u, 1u, 0x56ull, 0x0ull);
    {   /* 005fda41 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fda42u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005fda42 MOV ESI,ECX */
    s3_instruction(c, 0x005fda44u, 4u, 0x47e83ull, 0x0ull);
    {   /* 005fda44 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x005fda48u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005fda55; }  /* 005fda48 JE 0x5fda55 */
    s3_instruction(c, 0x005fda4au, 2u, 0x6aull, 0x0ull);
    {   /* 005fda4a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fda4cu, 5u, 0x14de8ull, 0x0ull);
    {   /* 005fda4c CALL 0x5fdb9e */
        c->r[4] -= 4; wr32(c->r[4], 0x5fda51u);
        CALL_FN(005fdb9e);
    }
    s3_verify_return(c, 0x005fda51u);
    s3_instruction(c, 0x005fda51u, 4u, 0x46683ull, 0x0ull);
    {   /* 005fda51 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005fda55: ;
    s3_instruction(c, 0x005fda55u, 1u, 0x5eull, 0x0ull);
    {   /* 005fda55 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005fda56u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005fda56 RET */
}
void fn_005fdb9e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005fdb9eu, 1u, 0x56ull, 0x0ull);
    {   /* 005fdb9e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fdb9fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005fdb9f MOV ESI,ECX */
    s3_instruction(c, 0x005fdba1u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 005fdba1 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x005fdba4u, 2u, 0xc085ull, 0x0ull);
    {   /* 005fdba4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fdba6u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_005fdbad; }  /* 005fdba6 JE 0x5fdbad */
    s3_instruction(c, 0x005fdba8u, 3u, 0x8c083ull, 0x0ull);
    {   /* 005fdba8 ADD EAX,0x8 */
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
    s3_instruction(c, 0x005fdbabu, 2u, 0x2ebull, 0x0ull);
    goto L_005fdbaf;  /* 005fdbab JMP 0x5fdbaf */
L_005fdbad: ;
    s3_instruction(c, 0x005fdbadu, 2u, 0xc033ull, 0x0ull);
    {   /* 005fdbad XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005fdbaf: ;
    s3_instruction(c, 0x005fdbafu, 3u, 0x4c083ull, 0x0ull);
    {   /* 005fdbaf ADD EAX,0x4 */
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
    s3_instruction(c, 0x005fdbb2u, 1u, 0x50ull, 0x0ull);
    {   /* 005fdbb2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fdbb3u, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 005fdbb3 CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0x5fdbb9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005fdbb9u);
    s3_instruction(c, 0x005fdbb9u, 2u, 0xc085ull, 0x0ull);
    {   /* 005fdbb9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fdbbbu, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005fdbea; }  /* 005fdbbb JNE 0x5fdbea */
    s3_instruction(c, 0x005fdbbdu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 005fdbbd MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x005fdbc0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005fdbc0 MOV ECX,EAX */
    s3_instruction(c, 0x005fdbc2u, 3u, 0x8c083ull, 0x0ull);
    {   /* 005fdbc2 ADD EAX,0x8 */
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
    s3_instruction(c, 0x005fdbc5u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 005fdbc5 NEG ECX */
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
    s3_instruction(c, 0x005fdbc7u, 2u, 0xc91bull, 0x0ull);
    {   /* 005fdbc7 SBB ECX,ECX */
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
    s3_instruction(c, 0x005fdbc9u, 2u, 0xc823ull, 0x0ull);
    {   /* 005fdbc9 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fdbcbu, 3u, 0x4c183ull, 0x0ull);
    {   /* 005fdbcb ADD ECX,0x4 */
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
    s3_instruction(c, 0x005fdbceu, 1u, 0x51ull, 0x0ull);
    {   /* 005fdbce PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fdbcfu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 005fdbcf CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x5fdbd5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005fdbd5u);
    s3_instruction(c, 0x005fdbd5u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 005fdbd5 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x005fdbd8u, 2u, 0xf685ull, 0x0ull);
    {   /* 005fdbd8 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fdbdau, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_005fdbe1; }  /* 005fdbda JE 0x5fdbe1 */
    s3_instruction(c, 0x005fdbdcu, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 005fdbdc LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x005fdbdfu, 2u, 0x2ebull, 0x0ull);
    goto L_005fdbe3;  /* 005fdbdf JMP 0x5fdbe3 */
L_005fdbe1: ;
    s3_instruction(c, 0x005fdbe1u, 2u, 0xc033ull, 0x0ull);
    {   /* 005fdbe1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005fdbe3: ;
    s3_instruction(c, 0x005fdbe3u, 1u, 0x50ull, 0x0ull);
    {   /* 005fdbe3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fdbe4u, 5u, 0xffe05145e8ull, 0x0ull);
    {   /* 005fdbe4 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x5fdbe9u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x005fdbe9u);
    s3_instruction(c, 0x005fdbe9u, 1u, 0x59ull, 0x0ull);
    {   /* 005fdbe9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_005fdbea: ;
    s3_instruction(c, 0x005fdbeau, 1u, 0x5eull, 0x0ull);
    {   /* 005fdbea POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005fdbebu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005fdbeb RET 0x4 */
}
static void body_005fdc2a(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x5fdc60u: goto L_005fdc60;
    default: break;
    }
    s3_instruction(c, 0x005fdc2au, 1u, 0x55ull, 0x0ull);
    {   /* 005fdc2a PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fdc2bu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 005fdc2b MOV EBP,ESP */
    s3_instruction(c, 0x005fdc2du, 1u, 0x56ull, 0x0ull);
    {   /* 005fdc2d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fdc2eu, 1u, 0x57ull, 0x0ull);
    {   /* 005fdc2e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fdc2fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005fdc2f MOV ESI,ECX */
    s3_instruction(c, 0x005fdc31u, 5u, 0xfff9a9a1e8ull, 0x0ull);
    {   /* 005fdc31 CALL 0x5985d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fdc36u);
        CALL_FN(005985d7);
    }
    s3_verify_return(c, 0x005fdc36u);
    s3_instruction(c, 0x005fdc36u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 005fdc36 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005fdc39u, 2u, 0xff85ull, 0x0ull);
    {   /* 005fdc39 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fdc3bu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005fdc41; }  /* 005fdc3b JNE 0x5fdc41 */
    s3_instruction(c, 0x005fdc3du, 2u, 0xc033ull, 0x0ull);
    {   /* 005fdc3d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fdc3fu, 2u, 0x1febull, 0x0ull);
    goto L_005fdc60;  /* 005fdc3f JMP 0x5fdc60 */
L_005fdc41: ;
    s3_instruction(c, 0x005fdc41u, 7u, 0x4bd048dull, 0x0ull);
    c->r[0] = (c->r[7] * 4u + 0x4u);  /* 005fdc41 LEA EAX,dword ptr [EDI*0x4 + 0x4] */
    s3_instruction(c, 0x005fdc48u, 1u, 0x50ull, 0x0ull);
    {   /* 005fdc48 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fdc49u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005fdc49 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005fdc4eu, 5u, 0xffe05412e8ull, 0x0ull);
    {   /* 005fdc4e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fdc53u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x005fdc53u);
    TAIL_FN2(005fdc53); return;
L_005fdc60: ;
    s3_instruction(c, 0x005fdc60u, 1u, 0x5full, 0x0ull);
    {   /* 005fdc60 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005fdc61u, 1u, 0x5eull, 0x0ull);
    {   /* 005fdc61 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005fdc62u, 1u, 0x5dull, 0x0ull);
    {   /* 005fdc62 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x005fdc63u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 005fdc63 RET 0x8 */
}
void fn_005fdc2a(X86 *RECOMP_CTX c) { body_005fdc2a(c, 0u); }
void fn_005fdc60(X86 *RECOMP_CTX c) { body_005fdc2a(c, 0x5fdc60u); }
void fn_005fdc53(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005fdc53u, 3u, 0x4c083ull, 0x0ull);
    {   /* 005fdc53 ADD EAX,0x4 */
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
    s3_instruction(c, 0x005fdc56u, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 005fdc56 MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x005fdc58u, 3u, 0xfc7889ull, 0x0ull);
    wr32((c->r[0] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 005fdc58 MOV dword ptr [EAX + -0x4],EDI */
    s3_instruction(c, 0x005fdc5bu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 005fdc5b MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x005fdc5du, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 005fdc5d MOV dword ptr [EBP + 0x8],EAX */
    TAIL_FN(005fdc60); return;
}
void fn_005fdceb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005fdcebu, 1u, 0x57ull, 0x0ull);
    {   /* 005fdceb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fdcecu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005fdcec MOV EDI,ECX */
    s3_instruction(c, 0x005fdceeu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 005fdcee MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x005fdcf0u, 2u, 0xc085ull, 0x0ull);
    {   /* 005fdcf0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fdcf2u, 2u, 0x3774ull, 0x0ull);
    if (c->eflags_zf) { goto L_005fdd2b; }  /* 005fdcf2 JE 0x5fdd2b */
    s3_instruction(c, 0x005fdcf4u, 1u, 0x53ull, 0x0ull);
    {   /* 005fdcf4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fdcf5u, 1u, 0x56ull, 0x0ull);
    {   /* 005fdcf5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fdcf6u, 3u, 0xfc708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0xfffffffcu));  /* 005fdcf6 MOV ESI,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x005fdcf9u, 6u, 0x2acf669ull, 0x0ull);
    c->r[6] = imul2_32_f(c, c->r[6], 0x2acu);  /* 005fdcf9 IMUL ESI,ESI,0x2ac */
    s3_instruction(c, 0x005fdcffu, 2u, 0xf003ull, 0x0ull);
    {   /* 005fdcff ADD ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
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
    s3_instruction(c, 0x005fdd01u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 005fdd01 MOV EBX,EAX */
L_005fdd03: ;
    s3_instruction(c, 0x005fdd03u, 2u, 0xde3bull, 0x0ull);
    {   /* 005fdd03 CMP EBX,ESI */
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
    s3_instruction(c, 0x005fdd05u, 2u, 0xf73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_005fdd16; }  /* 005fdd05 JAE 0x5fdd16 */
    s3_instruction(c, 0x005fdd07u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 005fdd07 MOV ECX,EBX */
    s3_instruction(c, 0x005fdd09u, 5u, 0x188ee8ull, 0x0ull);
    {   /* 005fdd09 CALL 0x5ff59c */
        c->r[4] -= 4; wr32(c->r[4], 0x5fdd0eu);
        CALL_FN(005ff59c);
    }
    s3_verify_return(c, 0x005fdd0eu);
    s3_instruction(c, 0x005fdd0eu, 6u, 0x2acc381ull, 0x0ull);
    {   /* 005fdd0e ADD EBX,0x2ac */
        uint32_t a_ = c->r[3], b_ = 0x2acu;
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
    s3_instruction(c, 0x005fdd14u, 2u, 0xedebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_005fdd03;  /* 005fdd14 JMP 0x5fdd03 */
L_005fdd16: ;
    s3_instruction(c, 0x005fdd16u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 005fdd16 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x005fdd18u, 3u, 0x4e883ull, 0x0ull);
    {   /* 005fdd18 SUB EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x005fdd1bu, 1u, 0x50ull, 0x0ull);
    {   /* 005fdd1b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fdd1cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005fdd1c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005fdd21u, 5u, 0xffe054c7e8ull, 0x0ull);
    {   /* 005fdd21 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x5fdd26u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x005fdd26u);
    s3_instruction(c, 0x005fdd26u, 3u, 0x2783ull, 0x0ull);
    {   /* 005fdd26 AND dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fdd29u, 1u, 0x5eull, 0x0ull);
    {   /* 005fdd29 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005fdd2au, 1u, 0x5bull, 0x0ull);
    {   /* 005fdd2a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_005fdd2b: ;
    s3_instruction(c, 0x005fdd2bu, 1u, 0x5full, 0x0ull);
    {   /* 005fdd2b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005fdd2cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005fdd2c RET */
}
static void body_005fdd2d(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x5fdd7fu: goto L_005fdd7f;
    default: break;
    }
    s3_instruction(c, 0x005fdd2du, 1u, 0x53ull, 0x0ull);
    {   /* 005fdd2d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fdd2eu, 1u, 0x57ull, 0x0ull);
    {   /* 005fdd2e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fdd2fu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005fdd2f MOV EDI,ECX */
    s3_instruction(c, 0x005fdd31u, 5u, 0xffffffb5e8ull, 0x0ull);
    {   /* 005fdd31 CALL 0x5fdceb */
        c->r[4] -= 4; wr32(c->r[4], 0x5fdd36u);
        CALL_FN(005fdceb);
    }
    s3_verify_return(c, 0x005fdd36u);
    s3_instruction(c, 0x005fdd36u, 4u, 0xc245c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0xcu));  /* 005fdd36 MOV EBX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x005fdd3au, 2u, 0xdb85ull, 0x0ull);
    {   /* 005fdd3a TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fdd3cu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005fdd42; }  /* 005fdd3c JNE 0x5fdd42 */
    s3_instruction(c, 0x005fdd3eu, 2u, 0xc033ull, 0x0ull);
    {   /* 005fdd3e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fdd40u, 2u, 0x3debull, 0x0ull);
    goto L_005fdd7f;  /* 005fdd40 JMP 0x5fdd7f */
L_005fdd42: ;
    s3_instruction(c, 0x005fdd42u, 1u, 0x56ull, 0x0ull);
    {   /* 005fdd42 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fdd43u, 2u, 0xf38bull, 0x0ull);
    c->r[6] = c->r[3];  /* 005fdd43 MOV ESI,EBX */
    s3_instruction(c, 0x005fdd45u, 6u, 0x2acf669ull, 0x0ull);
    c->r[6] = imul2_32_f(c, c->r[6], 0x2acu);  /* 005fdd45 IMUL ESI,ESI,0x2ac */
    s3_instruction(c, 0x005fdd4bu, 3u, 0x4468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x4u);  /* 005fdd4b LEA EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x005fdd4eu, 1u, 0x50ull, 0x0ull);
    {   /* 005fdd4e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fdd4fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005fdd4f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005fdd54u, 5u, 0xffe0530ce8ull, 0x0ull);
    {   /* 005fdd54 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fdd59u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x005fdd59u);
    TAIL_FN2(005fdd59); return;
L_005fdd7f: ;
    s3_instruction(c, 0x005fdd7fu, 1u, 0x5full, 0x0ull);
    {   /* 005fdd7f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005fdd80u, 1u, 0x5bull, 0x0ull);
    {   /* 005fdd80 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005fdd81u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 005fdd81 RET 0x8 */
}
void fn_005fdd2d(X86 *RECOMP_CTX c) { body_005fdd2d(c, 0u); }
void fn_005fdd7f(X86 *RECOMP_CTX c) { body_005fdd2d(c, 0x5fdd7fu); }
void fn_005fdd59(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005fdd59u, 3u, 0x4c083ull, 0x0ull);
    {   /* 005fdd59 ADD EAX,0x4 */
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
    s3_instruction(c, 0x005fdd5cu, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 005fdd5c MOV dword ptr [EDI],EAX */
    s3_instruction(c, 0x005fdd5eu, 3u, 0xfc5889ull, 0x0ull);
    wr32((c->r[0] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 005fdd5e MOV dword ptr [EAX + -0x4],EBX */
    s3_instruction(c, 0x005fdd61u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 005fdd61 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x005fdd63u, 2u, 0xf003ull, 0x0ull);
    {   /* 005fdd63 ADD ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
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
    s3_instruction(c, 0x005fdd65u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 005fdd65 MOV EBX,EAX */
L_005fdd67: ;
    s3_instruction(c, 0x005fdd67u, 2u, 0xde3bull, 0x0ull);
    {   /* 005fdd67 CMP EBX,ESI */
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
    s3_instruction(c, 0x005fdd69u, 2u, 0x1173ull, 0x0ull);
    if (!c->eflags_cf) { goto L_005fdd7c; }  /* 005fdd69 JAE 0x5fdd7c */
    s3_instruction(c, 0x005fdd6bu, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 005fdd6b MOV EAX,EBX */
    s3_instruction(c, 0x005fdd6du, 1u, 0x50ull, 0x0ull);
    {   /* 005fdd6d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fdd6eu, 6u, 0x2acc381ull, 0x0ull);
    {   /* 005fdd6e ADD EBX,0x2ac */
        uint32_t a_ = c->r[3], b_ = 0x2acu;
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
    s3_instruction(c, 0x005fdd74u, 5u, 0x1e7ce8ull, 0x0ull);
    {   /* 005fdd74 CALL 0x5ffbf5 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fdd79u);
        CALL_FN(005ffbf5);
    }
    s3_verify_return(c, 0x005fdd79u);
    s3_instruction(c, 0x005fdd79u, 1u, 0x59ull, 0x0ull);
    {   /* 005fdd79 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005fdd7au, 2u, 0xebebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_005fdd67;  /* 005fdd7a JMP 0x5fdd67 */
L_005fdd7c: ;
    s3_instruction(c, 0x005fdd7cu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 005fdd7c MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x005fdd7eu, 1u, 0x5eull, 0x0ull);
    {   /* 005fdd7e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    TAIL_FN(005fdd7f); return;
}
void fn_005fdd84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005fdd84u, 1u, 0x51ull, 0x0ull);
    {   /* 005fdd84 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fdd85u, 1u, 0x56ull, 0x0ull);
    {   /* 005fdd85 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fdd86u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005fdd86 MOV ESI,ECX */
    s3_instruction(c, 0x005fdd88u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 005fdd88 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x005fdd8au, 2u, 0xc085ull, 0x0ull);
    {   /* 005fdd8a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fdd8cu, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_005fdda3; }  /* 005fdd8c JE 0x5fdda3 */
    s3_instruction(c, 0x005fdd8eu, 4u, 0x4244489ull, 0x0ull);
    wr32((c->r[4] + 0x4u), (uint32_t)(c->r[0]));  /* 005fdd8e MOV dword ptr [ESP + 0x4],EAX */
    s3_instruction(c, 0x005fdd92u, 3u, 0xfcc083ull, 0x0ull);
    {   /* 005fdd92 ADD EAX,-0x4 */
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
    s3_instruction(c, 0x005fdd95u, 1u, 0x50ull, 0x0ull);
    {   /* 005fdd95 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fdd96u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005fdd96 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005fdd9bu, 5u, 0xffe0544de8ull, 0x0ull);
    {   /* 005fdd9b CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x5fdda0u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x005fdda0u);
    s3_instruction(c, 0x005fdda0u, 3u, 0x2683ull, 0x0ull);
    {   /* 005fdda0 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005fdda3: ;
    s3_instruction(c, 0x005fdda3u, 1u, 0x5eull, 0x0ull);
    {   /* 005fdda3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005fdda4u, 1u, 0x59ull, 0x0ull);
    {   /* 005fdda4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005fdda5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005fdda5 RET */
}
static void body_005fdda6(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x5fddddu: goto L_005fdddd;
    default: break;
    }
    s3_instruction(c, 0x005fdda6u, 1u, 0x55ull, 0x0ull);
    {   /* 005fdda6 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fdda7u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 005fdda7 MOV EBP,ESP */
    s3_instruction(c, 0x005fdda9u, 1u, 0x56ull, 0x0ull);
    {   /* 005fdda9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fddaau, 1u, 0x57ull, 0x0ull);
    {   /* 005fddaa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fddabu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005fddab MOV ESI,ECX */
    s3_instruction(c, 0x005fddadu, 5u, 0xffffffd2e8ull, 0x0ull);
    {   /* 005fddad CALL 0x5fdd84 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fddb2u);
        CALL_FN(005fdd84);
    }
    s3_verify_return(c, 0x005fddb2u);
    s3_instruction(c, 0x005fddb2u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 005fddb2 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005fddb5u, 2u, 0xff85ull, 0x0ull);
    {   /* 005fddb5 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fddb7u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005fddbd; }  /* 005fddb7 JNE 0x5fddbd */
    s3_instruction(c, 0x005fddb9u, 2u, 0xc033ull, 0x0ull);
    {   /* 005fddb9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fddbbu, 2u, 0x20ebull, 0x0ull);
    goto L_005fdddd;  /* 005fddbb JMP 0x5fdddd */
L_005fddbd: ;
    s3_instruction(c, 0x005fddbdu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 005fddbd MOV EAX,EDI */
    s3_instruction(c, 0x005fddbfu, 3u, 0x4e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x4u);  /* 005fddbf SHL EAX,0x4 */
    s3_instruction(c, 0x005fddc2u, 3u, 0x4c083ull, 0x0ull);
    {   /* 005fddc2 ADD EAX,0x4 */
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
    s3_instruction(c, 0x005fddc5u, 1u, 0x50ull, 0x0ull);
    {   /* 005fddc5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fddc6u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005fddc6 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005fddcbu, 5u, 0xffe05295e8ull, 0x0ull);
    {   /* 005fddcb CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fddd0u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x005fddd0u);
    TAIL_FN2(005fddd0); return;
L_005fdddd: ;
    s3_instruction(c, 0x005fddddu, 1u, 0x5full, 0x0ull);
    {   /* 005fdddd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005fdddeu, 1u, 0x5eull, 0x0ull);
    {   /* 005fddde POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005fdddfu, 1u, 0x5dull, 0x0ull);
    {   /* 005fdddf POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x005fdde0u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 005fdde0 RET 0x8 */
}
void fn_005fdda6(X86 *RECOMP_CTX c) { body_005fdda6(c, 0u); }
void fn_005fdddd(X86 *RECOMP_CTX c) { body_005fdda6(c, 0x5fddddu); }
void fn_005fddd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005fddd0u, 3u, 0x4c083ull, 0x0ull);
    {   /* 005fddd0 ADD EAX,0x4 */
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
    s3_instruction(c, 0x005fddd3u, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 005fddd3 MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x005fddd5u, 3u, 0xfc7889ull, 0x0ull);
    wr32((c->r[0] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 005fddd5 MOV dword ptr [EAX + -0x4],EDI */
    s3_instruction(c, 0x005fddd8u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 005fddd8 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x005fdddau, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 005fddda MOV dword ptr [EBP + 0x8],EAX */
    TAIL_FN(005fdddd); return;
}
void fn_005fdde3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005fdde3u, 1u, 0x57ull, 0x0ull);
    {   /* 005fdde3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fdde4u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005fdde4 MOV EDI,ECX */
    s3_instruction(c, 0x005fdde6u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 005fdde6 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x005fdde8u, 2u, 0xc085ull, 0x0ull);
    {   /* 005fdde8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fddeau, 2u, 0x3174ull, 0x0ull);
    if (c->eflags_zf) { goto L_005fde1d; }  /* 005fddea JE 0x5fde1d */
    s3_instruction(c, 0x005fddecu, 1u, 0x53ull, 0x0ull);
    {   /* 005fddec PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fddedu, 1u, 0x56ull, 0x0ull);
    {   /* 005fdded PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fddeeu, 3u, 0xfc708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0xfffffffcu));  /* 005fddee MOV ESI,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x005fddf1u, 3u, 0x5e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x5u);  /* 005fddf1 SHL ESI,0x5 */
    s3_instruction(c, 0x005fddf4u, 2u, 0xf003ull, 0x0ull);
    {   /* 005fddf4 ADD ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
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
    s3_instruction(c, 0x005fddf6u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 005fddf6 MOV EBX,EAX */
L_005fddf8: ;
    s3_instruction(c, 0x005fddf8u, 2u, 0xde3bull, 0x0ull);
    {   /* 005fddf8 CMP EBX,ESI */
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
    s3_instruction(c, 0x005fddfau, 2u, 0xc73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_005fde08; }  /* 005fddfa JAE 0x5fde08 */
    s3_instruction(c, 0x005fddfcu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 005fddfc MOV ECX,EBX */
    s3_instruction(c, 0x005fddfeu, 5u, 0x17b4e8ull, 0x0ull);
    {   /* 005fddfe CALL 0x5ff5b7 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fde03u);
        CALL_FN(005ff5b7);
    }
    s3_verify_return(c, 0x005fde03u);
    s3_instruction(c, 0x005fde03u, 3u, 0x20c383ull, 0x0ull);
    {   /* 005fde03 ADD EBX,0x20 */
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
    s3_instruction(c, 0x005fde06u, 2u, 0xf0ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_005fddf8;  /* 005fde06 JMP 0x5fddf8 */
L_005fde08: ;
    s3_instruction(c, 0x005fde08u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 005fde08 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x005fde0au, 3u, 0x4e883ull, 0x0ull);
    {   /* 005fde0a SUB EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x005fde0du, 1u, 0x50ull, 0x0ull);
    {   /* 005fde0d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fde0eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005fde0e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005fde13u, 5u, 0xffe053d5e8ull, 0x0ull);
    {   /* 005fde13 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x5fde18u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x005fde18u);
    s3_instruction(c, 0x005fde18u, 3u, 0x2783ull, 0x0ull);
    {   /* 005fde18 AND dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fde1bu, 1u, 0x5eull, 0x0ull);
    {   /* 005fde1b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005fde1cu, 1u, 0x5bull, 0x0ull);
    {   /* 005fde1c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_005fde1d: ;
    s3_instruction(c, 0x005fde1du, 1u, 0x5full, 0x0ull);
    {   /* 005fde1d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005fde1eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005fde1e RET */
}
static void body_005fe0b2(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x5fe11cu: goto L_005fe11c;
    default: break;
    }
    s3_instruction(c, 0x005fe0b2u, 1u, 0x55ull, 0x0ull);
    {   /* 005fe0b2 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fe0b3u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 005fe0b3 MOV EBP,ESP */
    s3_instruction(c, 0x005fe0b5u, 1u, 0x53ull, 0x0ull);
    {   /* 005fe0b5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fe0b6u, 1u, 0x56ull, 0x0ull);
    {   /* 005fe0b6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fe0b7u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 005fe0b7 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005fe0bau, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 005fe0ba MOV EBX,ECX */
    s3_instruction(c, 0x005fe0bcu, 2u, 0xde3bull, 0x0ull);
    {   /* 005fe0bc CMP EBX,ESI */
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
    s3_instruction(c, 0x005fe0beu, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_005fe0d2; }  /* 005fe0be JE 0x5fe0d2 */
    s3_instruction(c, 0x005fe0c0u, 5u, 0x5de8ull, 0x0ull);
    {   /* 005fe0c0 CALL 0x5fe122 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fe0c5u);
        CALL_FN(005fe122);
    }
    s3_verify_return(c, 0x005fe0c5u);
    s3_instruction(c, 0x005fe0c5u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 005fe0c5 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x005fe0c7u, 2u, 0xc085ull, 0x0ull);
    {   /* 005fe0c7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fe0c9u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_005fe0d2; }  /* 005fe0c9 JE 0x5fe0d2 */
    s3_instruction(c, 0x005fe0cbu, 3u, 0xfc708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0xfffffffcu));  /* 005fe0cb MOV ESI,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x005fe0ceu, 2u, 0xf685ull, 0x0ull);
    {   /* 005fe0ce TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fe0d0u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005fe0d6; }  /* 005fe0d0 JNE 0x5fe0d6 */
L_005fe0d2: ;
    s3_instruction(c, 0x005fe0d2u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 005fe0d2 MOV EAX,EBX */
    s3_instruction(c, 0x005fe0d4u, 2u, 0x46ebull, 0x0ull);
    goto L_005fe11c;  /* 005fe0d4 JMP 0x5fe11c */
L_005fe0d6: ;
    s3_instruction(c, 0x005fe0d6u, 1u, 0x57ull, 0x0ull);
    {   /* 005fe0d6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fe0d7u, 2u, 0xfe8bull, 0x0ull);
    c->r[7] = c->r[6];  /* 005fe0d7 MOV EDI,ESI */
    s3_instruction(c, 0x005fe0d9u, 3u, 0x3e7c1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0x3u);  /* 005fe0d9 SHL EDI,0x3 */
    s3_instruction(c, 0x005fe0dcu, 3u, 0x4478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x4u);  /* 005fe0dc LEA EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x005fe0dfu, 1u, 0x50ull, 0x0ull);
    {   /* 005fe0df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fe0e0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005fe0e0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005fe0e5u, 5u, 0xffe04f7be8ull, 0x0ull);
    {   /* 005fe0e5 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fe0eau);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x005fe0eau);
    TAIL_FN2(005fe0ea); return;
L_005fe11c: ;
    s3_instruction(c, 0x005fe11cu, 1u, 0x5eull, 0x0ull);
    {   /* 005fe11c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005fe11du, 1u, 0x5bull, 0x0ull);
    {   /* 005fe11d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005fe11eu, 1u, 0x5dull, 0x0ull);
    {   /* 005fe11e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x005fe11fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005fe11f RET 0x4 */
}
void fn_005fe0b2(X86 *RECOMP_CTX c) { body_005fe0b2(c, 0u); }
void fn_005fe11c(X86 *RECOMP_CTX c) { body_005fe0b2(c, 0x5fe11cu); }
void fn_005fe0ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005fe0eau, 3u, 0x4c083ull, 0x0ull);
    {   /* 005fe0ea ADD EAX,0x4 */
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
    s3_instruction(c, 0x005fe0edu, 2u, 0x389ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[0]));  /* 005fe0ed MOV dword ptr [EBX],EAX */
    s3_instruction(c, 0x005fe0efu, 3u, 0xfc7089ull, 0x0ull);
    wr32((c->r[0] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 005fe0ef MOV dword ptr [EAX + -0x4],ESI */
    s3_instruction(c, 0x005fe0f2u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005fe0f2 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005fe0f5u, 2u, 0x308bull, 0x0ull);
    c->r[6] = rd32(c->r[0]);  /* 005fe0f5 MOV ESI,dword ptr [EAX] */
    s3_instruction(c, 0x005fe0f7u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 005fe0f7 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x005fe0f9u, 2u, 0xfe03ull, 0x0ull);
    {   /* 005fe0f9 ADD EDI,ESI */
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
    s3_instruction(c, 0x005fe0fbu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 005fe0fb MOV dword ptr [EBP + 0x8],EAX */
L_005fe0fe: ;
    s3_instruction(c, 0x005fe0feu, 2u, 0xf73bull, 0x0ull);
    {   /* 005fe0fe CMP ESI,EDI */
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
    s3_instruction(c, 0x005fe100u, 2u, 0x1773ull, 0x0ull);
    if (!c->eflags_cf) { goto L_005fe119; }  /* 005fe100 JAE 0x5fe119 */
    s3_instruction(c, 0x005fe102u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 005fe102 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005fe105u, 4u, 0x8084583ull, 0x0ull);
    {   /* 005fe105 ADD dword ptr [EBP + 0x8],0x8 */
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
    s3_instruction(c, 0x005fe109u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005fe109 MOV EAX,ESI */
    s3_instruction(c, 0x005fe10bu, 1u, 0x50ull, 0x0ull);
    {   /* 005fe10b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fe10cu, 1u, 0x51ull, 0x0ull);
    {   /* 005fe10c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fe10du, 3u, 0x8c683ull, 0x0ull);
    {   /* 005fe10d ADD ESI,0x8 */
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
    s3_instruction(c, 0x005fe110u, 5u, 0x1a8de8ull, 0x0ull);
    {   /* 005fe110 CALL 0x5ffba2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fe115u);
        CALL_FN(005ffba2);
    }
    s3_verify_return(c, 0x005fe115u);
    s3_instruction(c, 0x005fe115u, 1u, 0x59ull, 0x0ull);
    {   /* 005fe115 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005fe116u, 1u, 0x59ull, 0x0ull);
    {   /* 005fe116 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005fe117u, 2u, 0xe5ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_005fe0fe;  /* 005fe117 JMP 0x5fe0fe */
L_005fe119: ;
    s3_instruction(c, 0x005fe119u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 005fe119 MOV EAX,EBX */
    s3_instruction(c, 0x005fe11bu, 1u, 0x5full, 0x0ull);
    {   /* 005fe11b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    TAIL_FN(005fe11c); return;
}
void fn_005fe122(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005fe122u, 1u, 0x56ull, 0x0ull);
    {   /* 005fe122 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fe123u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005fe123 MOV ESI,ECX */
    s3_instruction(c, 0x005fe125u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 005fe125 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x005fe127u, 2u, 0xc085ull, 0x0ull);
    {   /* 005fe127 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fe129u, 2u, 0x2f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005fe15a; }  /* 005fe129 JE 0x5fe15a */
    s3_instruction(c, 0x005fe12bu, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 005fe12b MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x005fe12eu, 1u, 0x53ull, 0x0ull);
    {   /* 005fe12e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fe12fu, 1u, 0x57ull, 0x0ull);
    {   /* 005fe12f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fe130u, 3u, 0xc81c8dull, 0x0ull);
    c->r[3] = (c->r[0] + c->r[1] * 8u);  /* 005fe130 LEA EBX,dword ptr [EAX + ECX*0x8] */
    s3_instruction(c, 0x005fe133u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 005fe133 MOV EDI,EAX */
L_005fe135: ;
    s3_instruction(c, 0x005fe135u, 2u, 0xfb3bull, 0x0ull);
    {   /* 005fe135 CMP EDI,EBX */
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
    s3_instruction(c, 0x005fe137u, 2u, 0xc73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_005fe145; }  /* 005fe137 JAE 0x5fe145 */
    s3_instruction(c, 0x005fe139u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005fe139 MOV ECX,EDI */
    s3_instruction(c, 0x005fe13bu, 5u, 0xfffff1a0e8ull, 0x0ull);
    {   /* 005fe13b CALL 0x5fd2e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fe140u);
        CALL_FN(005fd2e0);
    }
    s3_verify_return(c, 0x005fe140u);
    s3_instruction(c, 0x005fe140u, 3u, 0x8c783ull, 0x0ull);
    {   /* 005fe140 ADD EDI,0x8 */
        uint32_t a_ = c->r[7], b_ = 0x8u;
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
    s3_instruction(c, 0x005fe143u, 2u, 0xf0ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_005fe135;  /* 005fe143 JMP 0x5fe135 */
L_005fe145: ;
    s3_instruction(c, 0x005fe145u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 005fe145 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x005fe147u, 3u, 0x4e883ull, 0x0ull);
    {   /* 005fe147 SUB EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x005fe14au, 1u, 0x50ull, 0x0ull);
    {   /* 005fe14a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fe14bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005fe14b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005fe150u, 5u, 0xffe05098e8ull, 0x0ull);
    {   /* 005fe150 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x5fe155u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x005fe155u);
    s3_instruction(c, 0x005fe155u, 3u, 0x2683ull, 0x0ull);
    {   /* 005fe155 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fe158u, 1u, 0x5full, 0x0ull);
    {   /* 005fe158 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005fe159u, 1u, 0x5bull, 0x0ull);
    {   /* 005fe159 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_005fe15a: ;
    s3_instruction(c, 0x005fe15au, 1u, 0x5eull, 0x0ull);
    {   /* 005fe15a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005fe15bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005fe15b RET */
}
void fn_005fe15c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005fe15cu, 1u, 0x55ull, 0x0ull);
    {   /* 005fe15c PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fe15du, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 005fe15d MOV EBP,ESP */
    s3_instruction(c, 0x005fe15fu, 1u, 0x51ull, 0x0ull);
    {   /* 005fe15f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fe160u, 1u, 0x51ull, 0x0ull);
    {   /* 005fe160 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fe161u, 1u, 0x53ull, 0x0ull);
    {   /* 005fe161 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fe162u, 1u, 0x56ull, 0x0ull);
    {   /* 005fe162 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fe163u, 1u, 0x57ull, 0x0ull);
    {   /* 005fe163 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fe164u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005fe164 MOV EDI,ECX */
    s3_instruction(c, 0x005fe166u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 005fe166 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x005fe168u, 2u, 0xc085ull, 0x0ull);
    {   /* 005fe168 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fe16au, 3u, 0xf87d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[7]));  /* 005fe16a MOV dword ptr [EBP + -0x8],EDI */
    s3_instruction(c, 0x005fe16du, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005fe174; }  /* 005fe16d JNE 0x5fe174 */
    s3_instruction(c, 0x005fe16fu, 3u, 0xfc4521ull, 0x0ull);
    {   /* 005fe16f AND dword ptr [EBP + -0x4],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fe172u, 2u, 0x6ebull, 0x0ull);
    goto L_005fe17a;  /* 005fe172 JMP 0x5fe17a */
L_005fe174: ;
    s3_instruction(c, 0x005fe174u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 005fe174 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x005fe177u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 005fe177 MOV dword ptr [EBP + -0x4],EAX */
L_005fe17a: ;
    s3_instruction(c, 0x005fe17au, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 005fe17a MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005fe17du, 3u, 0xfffe83ull, 0x0ull);
    {   /* 005fe17d CMP ESI,-0x1 */
        uint32_t a_ = c->r[6], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fe180u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005fe185; }  /* 005fe180 JNE 0x5fe185 */
    s3_instruction(c, 0x005fe182u, 3u, 0xfc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 005fe182 MOV ESI,dword ptr [EBP + -0x4] */
L_005fe185: ;
    s3_instruction(c, 0x005fe185u, 3u, 0xb458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xbu);  /* 005fe185 LEA EAX,dword ptr [EBP + 0xb] */
    s3_instruction(c, 0x005fe188u, 1u, 0x50ull, 0x0ull);
    {   /* 005fe188 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fe189u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 005fe189 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x005fe18cu, 2u, 0x26aull, 0x0ull);
    {   /* 005fe18c PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fe18eu, 1u, 0x40ull, 0x0ull);
    {   /* 005fe18e INC EAX */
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
    s3_instruction(c, 0x005fe18fu, 1u, 0x50ull, 0x0ull);
    {   /* 005fe18f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fe190u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005fe190 MOV ECX,EDI */
    s3_instruction(c, 0x005fe192u, 5u, 0x1911e8ull, 0x0ull);
    {   /* 005fe192 CALL 0x5ffaa8 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fe197u);
        CALL_FN(005ffaa8);
    }
    s3_verify_return(c, 0x005fe197u);
    s3_instruction(c, 0x005fe197u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 005fe197 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x005fe199u, 2u, 0xde8bull, 0x0ull);
    c->r[3] = c->r[6];  /* 005fe199 MOV EBX,ESI */
    s3_instruction(c, 0x005fe19bu, 7u, 0x8f53c8dull, 0x0ull);
    c->r[7] = (c->r[6] * 8u + 0x8u);  /* 005fe19b LEA EDI,dword ptr [ESI*0x8 + 0x8] */
    s3_instruction(c, 0x005fe1a2u, 6u, 0x1ffffffff669ull, 0x0ull);
    c->r[6] = imul2_32_f(c, c->r[6], 0x1fffffffu);  /* 005fe1a2 IMUL ESI,ESI,0x1fffffff */
    s3_instruction(c, 0x005fe1a8u, 3u, 0xfc7503ull, 0x0ull);
    {   /* 005fe1a8 ADD ESI,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xfffffffcu));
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
    s3_instruction(c, 0x005fe1abu, 3u, 0x3e3c1ull, 0x0ull);
    c->r[3] = shl32_f(c, c->r[3], 0x3u);  /* 005fe1ab SHL EBX,0x3 */
    s3_instruction(c, 0x005fe1aeu, 3u, 0x3e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x3u);  /* 005fe1ae SHL ESI,0x3 */
    s3_instruction(c, 0x005fe1b1u, 3u, 0x30c8dull, 0x0ull);
    c->r[1] = (c->r[3] + c->r[0]);  /* 005fe1b1 LEA ECX,dword ptr [EBX + EAX*0x1] */
    s3_instruction(c, 0x005fe1b4u, 1u, 0x56ull, 0x0ull);
    {   /* 005fe1b4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fe1b5u, 1u, 0x51ull, 0x0ull);
    {   /* 005fe1b5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fe1b6u, 2u, 0xc703ull, 0x0ull);
    {   /* 005fe1b6 ADD EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x005fe1b8u, 1u, 0x50ull, 0x0ull);
    {   /* 005fe1b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fe1b9u, 5u, 0x463392e8ull, 0x0ull);
    {   /* 005fe1b9 CALL 0xa61550 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fe1beu);
        recomp_call(c, 0xa61550u);
    }
    s3_verify_return(c, 0x005fe1beu);
    s3_instruction(c, 0x005fe1beu, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 005fe1be MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x005fe1c1u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 005fe1c1 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x005fe1c3u, 3u, 0x7348dull, 0x0ull);
    c->r[6] = (c->r[7] + c->r[0]);  /* 005fe1c3 LEA ESI,dword ptr [EDI + EAX*0x1] */
    s3_instruction(c, 0x005fe1c6u, 3u, 0xcc483ull, 0x0ull);
    {   /* 005fe1c6 ADD ESP,0xc */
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
    s3_instruction(c, 0x005fe1c9u, 3u, 0x33c8dull, 0x0ull);
    c->r[7] = (c->r[3] + c->r[0]);  /* 005fe1c9 LEA EDI,dword ptr [EBX + EAX*0x1] */
L_005fe1cc: ;
    s3_instruction(c, 0x005fe1ccu, 2u, 0xfe3bull, 0x0ull);
    {   /* 005fe1cc CMP EDI,ESI */
        uint32_t a_ = c->r[7], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fe1ceu, 2u, 0xe73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_005fe1de; }  /* 005fe1ce JAE 0x5fe1de */
    s3_instruction(c, 0x005fe1d0u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 005fe1d0 MOV EAX,EDI */
    s3_instruction(c, 0x005fe1d2u, 1u, 0x50ull, 0x0ull);
    {   /* 005fe1d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fe1d3u, 3u, 0x8c783ull, 0x0ull);
    {   /* 005fe1d3 ADD EDI,0x8 */
        uint32_t a_ = c->r[7], b_ = 0x8u;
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
    s3_instruction(c, 0x005fe1d6u, 5u, 0x1a7ce8ull, 0x0ull);
    {   /* 005fe1d6 CALL 0x5ffc57 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fe1dbu);
        CALL_FN(005ffc57);
    }
    s3_verify_return(c, 0x005fe1dbu);
    s3_instruction(c, 0x005fe1dbu, 1u, 0x59ull, 0x0ull);
    {   /* 005fe1db POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005fe1dcu, 2u, 0xeeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_005fe1cc;  /* 005fe1dc JMP 0x5fe1cc */
L_005fe1de: ;
    s3_instruction(c, 0x005fe1deu, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 005fe1de MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x005fe1e1u, 1u, 0x5full, 0x0ull);
    {   /* 005fe1e1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005fe1e2u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 005fe1e2 MOV EAX,EBX */
    s3_instruction(c, 0x005fe1e4u, 2u, 0x103ull, 0x0ull);
    {   /* 005fe1e4 ADD EAX,dword ptr [ECX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[1]);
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
    s3_instruction(c, 0x005fe1e6u, 1u, 0x5eull, 0x0ull);
    {   /* 005fe1e6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005fe1e7u, 1u, 0x5bull, 0x0ull);
    {   /* 005fe1e7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005fe1e8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005fe1e8 LEAVE */
    s3_instruction(c, 0x005fe1e9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005fe1e9 RET 0x4 */
}
void fn_005fe1ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005fe1ecu, 1u, 0x53ull, 0x0ull);
    {   /* 005fe1ec PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fe1edu, 1u, 0x55ull, 0x0ull);
    {   /* 005fe1ed PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fe1eeu, 1u, 0x56ull, 0x0ull);
    {   /* 005fe1ee PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fe1efu, 4u, 0x1024748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x10u));  /* 005fe1ef MOV ESI,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x005fe1f3u, 3u, 0x85e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x8u);  /* 005fe1f3 LEA EBX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x005fe1f6u, 2u, 0xf33bull, 0x0ull);
    {   /* 005fe1f6 CMP ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fe1f8u, 1u, 0x57ull, 0x0ull);
    {   /* 005fe1f8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fe1f9u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005fe1f9 MOV EDI,ECX */
    s3_instruction(c, 0x005fe1fbu, 2u, 0xee8bull, 0x0ull);
    c->r[5] = c->r[6];  /* 005fe1fb MOV EBP,ESI */
    s3_instruction(c, 0x005fe1fdu, 2u, 0xe73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_005fe20d; }  /* 005fe1fd JAE 0x5fe20d */
L_005fe1ff: ;
    s3_instruction(c, 0x005fe1ffu, 2u, 0xcd8bull, 0x0ull);
    c->r[1] = c->r[5];  /* 005fe1ff MOV ECX,EBP */
    s3_instruction(c, 0x005fe201u, 5u, 0xfffff0dae8ull, 0x0ull);
    {   /* 005fe201 CALL 0x5fd2e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fe206u);
        CALL_FN(005fd2e0);
    }
    s3_verify_return(c, 0x005fe206u);
    s3_instruction(c, 0x005fe206u, 3u, 0x8c583ull, 0x0ull);
    {   /* 005fe206 ADD EBP,0x8 */
        uint32_t a_ = c->r[5], b_ = 0x8u;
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
    s3_instruction(c, 0x005fe209u, 2u, 0xeb3bull, 0x0ull);
    {   /* 005fe209 CMP EBP,EBX */
        uint32_t a_ = c->r[5], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fe20bu, 2u, 0xf272ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_005fe1ff; }  /* 005fe20b JB 0x5fe1ff */
L_005fe20d: ;
    s3_instruction(c, 0x005fe20du, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 005fe20d MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x005fe20fu, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 005fe20f MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x005fe212u, 3u, 0x3e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x3u);  /* 005fe212 SHL ECX,0x3 */
    s3_instruction(c, 0x005fe215u, 2u, 0xce2bull, 0x0ull);
    {   /* 005fe215 SUB ECX,ESI */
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
    s3_instruction(c, 0x005fe217u, 4u, 0xf801448dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] + 0xfffffff8u);  /* 005fe217 LEA EAX,dword ptr [ECX + EAX*0x1 + -0x8] */
    s3_instruction(c, 0x005fe21bu, 3u, 0x3f8c1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x3u);  /* 005fe21b SAR EAX,0x3 */
    s3_instruction(c, 0x005fe21eu, 3u, 0x3e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x3u);  /* 005fe21e SHL EAX,0x3 */
    s3_instruction(c, 0x005fe221u, 1u, 0x50ull, 0x0ull);
    {   /* 005fe221 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fe222u, 1u, 0x53ull, 0x0ull);
    {   /* 005fe222 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fe223u, 1u, 0x56ull, 0x0ull);
    {   /* 005fe223 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fe224u, 5u, 0x463327e8ull, 0x0ull);
    {   /* 005fe224 CALL 0xa61550 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fe229u);
        recomp_call(c, 0xa61550u);
    }
    s3_verify_return(c, 0x005fe229u);
    s3_instruction(c, 0x005fe229u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 005fe229 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x005fe22bu, 3u, 0xcc483ull, 0x0ull);
    {   /* 005fe22b ADD ESP,0xc */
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
    s3_instruction(c, 0x005fe22eu, 3u, 0xfc48ffull, 0x0ull);
    {   /* 005fe22e DEC dword ptr [EAX + -0x4] */
        uint32_t ad_ = (c->r[0] + 0xfffffffcu);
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
    s3_instruction(c, 0x005fe231u, 1u, 0x5full, 0x0ull);
    {   /* 005fe231 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005fe232u, 1u, 0x5eull, 0x0ull);
    {   /* 005fe232 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005fe233u, 1u, 0x5dull, 0x0ull);
    {   /* 005fe233 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x005fe234u, 1u, 0x5bull, 0x0ull);
    {   /* 005fe234 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005fe235u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005fe235 RET 0x4 */
}
void fn_005ff59c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ff59cu, 10u, 0x440000000e781c7ull, 0xafull);
    wr32((c->r[1] + 0xe7u), (uint32_t)(0xaf0440u));  /* 005ff59c MOV dword ptr [ECX + 0xe7],0xaf0440 */
    s3_instruction(c, 0x005ff5a6u, 6u, 0xbdc181ull, 0x0ull);
    {   /* 005ff5a6 ADD ECX,0xbd */
        uint32_t a_ = c->r[1], b_ = 0xbdu;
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
    s3_instruction(c, 0x005ff5acu, 6u, 0xaf207801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf2078u));  /* 005ff5ac MOV dword ptr [ECX],0xaf2078 */
    s3_instruction(c, 0x005ff5b2u, 5u, 0xffe750ece9ull, 0x0ull);
    c->eip = 0x5ff5b2u; recomp_jump(c, 0x4746a3u); return;  /* 005ff5b2 JMP 0x4746a3 */
}
void fn_005ff5b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ff5b7u, 5u, 0xa982ceb8ull, 0x0ull);
    c->r[0] = 0xa982ceu;  /* 005ff5b7 MOV EAX,0xa982ce */
    s3_instruction(c, 0x005ff5bcu, 5u, 0x4615d7e8ull, 0x0ull);
    {   /* 005ff5bc CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ff5c1u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005ff5c1u);
    s3_instruction(c, 0x005ff5c1u, 1u, 0x51ull, 0x0ull);
    {   /* 005ff5c1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ff5c2u, 1u, 0x56ull, 0x0ull);
    {   /* 005ff5c2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ff5c3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005ff5c3 MOV ESI,ECX */
    s3_instruction(c, 0x005ff5c5u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 005ff5c5 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x005ff5c8u, 3u, 0x1c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1cu);  /* 005ff5c8 LEA ECX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x005ff5cbu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 005ff5cb MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005ff5d2u, 5u, 0x2de8ull, 0x0ull);
    {   /* 005ff5d2 CALL 0x5ff604 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ff5d7u);
        CALL_FN(005ff604);
    }
    s3_verify_return(c, 0x005ff5d7u);
    s3_instruction(c, 0x005ff5d7u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 005ff5d7 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ff5dbu, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 005ff5db LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x005ff5deu, 5u, 0xffe06cfce8ull, 0x0ull);
    {   /* 005ff5de CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5ff5e3u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005ff5e3u);
    s3_instruction(c, 0x005ff5e3u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005ff5e3 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ff5e7u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 005ff5e7 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x005ff5eau, 5u, 0xffe06cf0e8ull, 0x0ull);
    {   /* 005ff5ea CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5ff5efu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005ff5efu);
    s3_instruction(c, 0x005ff5efu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005ff5ef MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005ff5f2u, 1u, 0x5eull, 0x0ull);
    {   /* 005ff5f2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005ff5f3u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005ff5f3 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005ff5fau, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005ff5fa LEAVE */
    s3_instruction(c, 0x005ff5fbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005ff5fb RET */
}
void fn_005ff604(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ff604u, 1u, 0x53ull, 0x0ull);
    {   /* 005ff604 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ff605u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 005ff605 MOV EBX,ECX */
    s3_instruction(c, 0x005ff607u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 005ff607 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x005ff609u, 2u, 0xc085ull, 0x0ull);
    {   /* 005ff609 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ff60bu, 2u, 0x3274ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ff63f; }  /* 005ff60b JE 0x5ff63f */
    s3_instruction(c, 0x005ff60du, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 005ff60d MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x005ff610u, 1u, 0x56ull, 0x0ull);
    {   /* 005ff610 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ff611u, 3u, 0x890c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[1] * 4u);  /* 005ff611 LEA ECX,dword ptr [ECX + ECX*0x4] */
    s3_instruction(c, 0x005ff614u, 1u, 0x57ull, 0x0ull);
    {   /* 005ff614 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ff615u, 3u, 0x883c8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[1] * 4u);  /* 005ff615 LEA EDI,dword ptr [EAX + ECX*0x4] */
    s3_instruction(c, 0x005ff618u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 005ff618 MOV ESI,EAX */
L_005ff61a: ;
    s3_instruction(c, 0x005ff61au, 2u, 0xf73bull, 0x0ull);
    {   /* 005ff61a CMP ESI,EDI */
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
    s3_instruction(c, 0x005ff61cu, 2u, 0xc73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_005ff62a; }  /* 005ff61c JAE 0x5ff62a */
    s3_instruction(c, 0x005ff61eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005ff61e MOV ECX,ESI */
    s3_instruction(c, 0x005ff620u, 5u, 0x1b82e8ull, 0x0ull);
    {   /* 005ff620 CALL 0x6011a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ff625u);
        CALL_FN(006011a7);
    }
    s3_verify_return(c, 0x005ff625u);
    s3_instruction(c, 0x005ff625u, 3u, 0x14c683ull, 0x0ull);
    {   /* 005ff625 ADD ESI,0x14 */
        uint32_t a_ = c->r[6], b_ = 0x14u;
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
    s3_instruction(c, 0x005ff628u, 2u, 0xf0ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_005ff61a;  /* 005ff628 JMP 0x5ff61a */
L_005ff62a: ;
    s3_instruction(c, 0x005ff62au, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 005ff62a MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x005ff62cu, 3u, 0x4e883ull, 0x0ull);
    {   /* 005ff62c SUB EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x005ff62fu, 1u, 0x50ull, 0x0ull);
    {   /* 005ff62f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ff630u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005ff630 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005ff635u, 5u, 0xffe03bb3e8ull, 0x0ull);
    {   /* 005ff635 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x5ff63au);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x005ff63au);
    s3_instruction(c, 0x005ff63au, 3u, 0x2383ull, 0x0ull);
    {   /* 005ff63a AND dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ff63du, 1u, 0x5full, 0x0ull);
    {   /* 005ff63d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005ff63eu, 1u, 0x5eull, 0x0ull);
    {   /* 005ff63e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_005ff63f: ;
    s3_instruction(c, 0x005ff63fu, 1u, 0x5bull, 0x0ull);
    {   /* 005ff63f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005ff640u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005ff640 RET */
}
static void body_005ffaa8(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x5ffb8du: goto L_005ffb8d;
    default: break;
    }
    s3_instruction(c, 0x005ffaa8u, 1u, 0x55ull, 0x0ull);
    {   /* 005ffaa8 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ffaa9u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 005ffaa9 MOV EBP,ESP */
    s3_instruction(c, 0x005ffaabu, 1u, 0x51ull, 0x0ull);
    {   /* 005ffaab PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ffaacu, 1u, 0x53ull, 0x0ull);
    {   /* 005ffaac PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ffaadu, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 005ffaad MOV EBX,ECX */
    s3_instruction(c, 0x005ffaafu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 005ffaaf MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x005ffab1u, 2u, 0xc085ull, 0x0ull);
    {   /* 005ffab1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ffab3u, 1u, 0x56ull, 0x0ull);
    {   /* 005ffab3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ffab4u, 1u, 0x57ull, 0x0ull);
    {   /* 005ffab4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ffab5u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 005ffab5 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x005ffab8u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005ffabe; }  /* 005ffab8 JNE 0x5ffabe */
    s3_instruction(c, 0x005ffabau, 2u, 0xff33ull, 0x0ull);
    {   /* 005ffaba XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ffabcu, 2u, 0x3ebull, 0x0ull);
    goto L_005ffac1;  /* 005ffabc JMP 0x5ffac1 */
L_005ffabe: ;
    s3_instruction(c, 0x005ffabeu, 3u, 0xfc788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0xfffffffcu));  /* 005ffabe MOV EDI,dword ptr [EAX + -0x4] */
L_005ffac1: ;
    s3_instruction(c, 0x005ffac1u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 005ffac1 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005ffac4u, 2u, 0xf73bull, 0x0ull);
    {   /* 005ffac4 CMP ESI,EDI */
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
    s3_instruction(c, 0x005ffac6u, 2u, 0x2577ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_005ffaed; }  /* 005ffac6 JA 0x5ffaed */
    s3_instruction(c, 0x005ffac8u, 3u, 0xf80c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[7] * 8u);  /* 005ffac8 LEA ECX,dword ptr [EAX + EDI*0x8] */
    s3_instruction(c, 0x005ffacbu, 3u, 0xf03c8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[6] * 8u);  /* 005ffacb LEA EDI,dword ptr [EAX + ESI*0x8] */
    s3_instruction(c, 0x005ffaceu, 2u, 0xf93bull, 0x0ull);
    {   /* 005fface CMP EDI,ECX */
        uint32_t a_ = c->r[7], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ffad0u, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 005ffad0 MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x005ffad3u, 6u, 0xb7830full, 0x0ull);
    if (!c->eflags_cf) { goto L_005ffb90; }  /* 005ffad3 JAE 0x5ffb90 */
L_005ffad9: ;
    s3_instruction(c, 0x005ffad9u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005ffad9 MOV ECX,EDI */
    s3_instruction(c, 0x005ffadbu, 5u, 0xffffd800e8ull, 0x0ull);
    {   /* 005ffadb CALL 0x5fd2e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ffae0u);
        CALL_FN(005fd2e0);
    }
    s3_verify_return(c, 0x005ffae0u);
    s3_instruction(c, 0x005ffae0u, 3u, 0x8c783ull, 0x0ull);
    {   /* 005ffae0 ADD EDI,0x8 */
        uint32_t a_ = c->r[7], b_ = 0x8u;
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
    s3_instruction(c, 0x005ffae3u, 3u, 0x87d3bull, 0x0ull);
    {   /* 005ffae3 CMP EDI,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ffae6u, 2u, 0xf172ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_005ffad9; }  /* 005ffae6 JB 0x5ffad9 */
    s3_instruction(c, 0x005ffae8u, 5u, 0xa3e9ull, 0x0ull);
    goto L_005ffb90;  /* 005ffae8 JMP 0x5ffb90 */
L_005ffaed: ;
    s3_instruction(c, 0x005ffaedu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 005ffaed MOV ECX,EBX */
    s3_instruction(c, 0x005ffaefu, 5u, 0x169ce8ull, 0x0ull);
    {   /* 005ffaef CALL 0x601190 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ffaf4u);
        CALL_FN(00601190);
    }
    s3_verify_return(c, 0x005ffaf4u);
    s3_instruction(c, 0x005ffaf4u, 2u, 0xf03bull, 0x0ull);
    {   /* 005ffaf4 CMP ESI,EAX */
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
    s3_instruction(c, 0x005ffaf6u, 2u, 0x2c77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_005ffb24; }  /* 005ffaf6 JA 0x5ffb24 */
    s3_instruction(c, 0x005ffaf8u, 4u, 0x20c45f6ull, 0x0ull);
    {   /* 005ffaf8 TEST byte ptr [EBP + 0xc],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ffafcu, 6u, 0x8e850full, 0x0ull);
    if (!c->eflags_zf) { goto L_005ffb90; }  /* 005ffafc JNE 0x5ffb90 */
    s3_instruction(c, 0x005ffb02u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 005ffb02 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x005ffb04u, 3u, 0xf00c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[6] * 8u);  /* 005ffb04 LEA ECX,dword ptr [EAX + ESI*0x8] */
    s3_instruction(c, 0x005ffb07u, 3u, 0xf8348dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[7] * 8u);  /* 005ffb07 LEA ESI,dword ptr [EAX + EDI*0x8] */
    s3_instruction(c, 0x005ffb0au, 2u, 0xf13bull, 0x0ull);
    {   /* 005ffb0a CMP ESI,ECX */
        uint32_t a_ = c->r[6], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ffb0cu, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 005ffb0c MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x005ffb0fu, 2u, 0x7c73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_005ffb8d; }  /* 005ffb0f JAE 0x5ffb8d */
L_005ffb11: ;
    s3_instruction(c, 0x005ffb11u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005ffb11 MOV EAX,ESI */
    s3_instruction(c, 0x005ffb13u, 1u, 0x50ull, 0x0ull);
    {   /* 005ffb13 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ffb14u, 3u, 0x8c683ull, 0x0ull);
    {   /* 005ffb14 ADD ESI,0x8 */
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
    s3_instruction(c, 0x005ffb17u, 5u, 0x13be8ull, 0x0ull);
    {   /* 005ffb17 CALL 0x5ffc57 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ffb1cu);
        CALL_FN(005ffc57);
    }
    s3_verify_return(c, 0x005ffb1cu);
    s3_instruction(c, 0x005ffb1cu, 3u, 0xc753bull, 0x0ull);
    {   /* 005ffb1c CMP ESI,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ffb1fu, 1u, 0x59ull, 0x0ull);
    {   /* 005ffb1f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005ffb20u, 2u, 0xef72ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_005ffb11; }  /* 005ffb20 JB 0x5ffb11 */
    s3_instruction(c, 0x005ffb22u, 2u, 0x69ebull, 0x0ull);
    goto L_005ffb8d;  /* 005ffb22 JMP 0x5ffb8d */
L_005ffb24: ;
    s3_instruction(c, 0x005ffb24u, 7u, 0x4f5048dull, 0x0ull);
    c->r[0] = (c->r[6] * 8u + 0x4u);  /* 005ffb24 LEA EAX,dword ptr [ESI*0x8 + 0x4] */
    s3_instruction(c, 0x005ffb2bu, 1u, 0x50ull, 0x0ull);
    {   /* 005ffb2b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ffb2cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005ffb2c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005ffb31u, 5u, 0xffe0352fe8ull, 0x0ull);
    {   /* 005ffb31 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ffb36u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x005ffb36u);
    TAIL_FN2(005ffb36); return;
L_005ffb8d: ;
    s3_instruction(c, 0x005ffb8du, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 005ffb8d MOV ESI,dword ptr [EBP + 0x8] */
L_005ffb90: ;
    s3_instruction(c, 0x005ffb90u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 005ffb90 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x005ffb92u, 2u, 0xc085ull, 0x0ull);
    {   /* 005ffb92 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ffb94u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ffb99; }  /* 005ffb94 JE 0x5ffb99 */
    s3_instruction(c, 0x005ffb96u, 3u, 0xfc7089ull, 0x0ull);
    wr32((c->r[0] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 005ffb96 MOV dword ptr [EAX + -0x4],ESI */
L_005ffb99: ;
    s3_instruction(c, 0x005ffb99u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 005ffb99 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x005ffb9bu, 1u, 0x5full, 0x0ull);
    {   /* 005ffb9b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005ffb9cu, 1u, 0x5eull, 0x0ull);
    {   /* 005ffb9c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005ffb9du, 1u, 0x5bull, 0x0ull);
    {   /* 005ffb9d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005ffb9eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005ffb9e LEAVE */
    s3_instruction(c, 0x005ffb9fu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 005ffb9f RET 0xc */
}
void fn_005ffaa8(X86 *RECOMP_CTX c) { body_005ffaa8(c, 0u); }
void fn_005ffb8d(X86 *RECOMP_CTX c) { body_005ffaa8(c, 0x5ffb8du); }
void fn_005ffb36(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ffb36u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 005ffb36 MOV ESI,EAX */
    s3_instruction(c, 0x005ffb38u, 3u, 0x4c683ull, 0x0ull);
    {   /* 005ffb38 ADD ESI,0x4 */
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
    s3_instruction(c, 0x005ffb3bu, 4u, 0x20c45f6ull, 0x0ull);
    {   /* 005ffb3b TEST byte ptr [EBP + 0xc],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ffb3fu, 2u, 0x1e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005ffb5f; }  /* 005ffb3f JNE 0x5ffb5f */
    s3_instruction(c, 0x005ffb41u, 3u, 0xfe1c8dull, 0x0ull);
    c->r[3] = (c->r[6] + c->r[7] * 8u);  /* 005ffb41 LEA EBX,dword ptr [ESI + EDI*0x8] */
    s3_instruction(c, 0x005ffb44u, 2u, 0xcebull, 0x0ull);
    goto L_005ffb52;  /* 005ffb44 JMP 0x5ffb52 */
L_005ffb46: ;
    s3_instruction(c, 0x005ffb46u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 005ffb46 MOV EAX,EBX */
    s3_instruction(c, 0x005ffb48u, 1u, 0x50ull, 0x0ull);
    {   /* 005ffb48 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ffb49u, 3u, 0x8c383ull, 0x0ull);
    {   /* 005ffb49 ADD EBX,0x8 */
        uint32_t a_ = c->r[3], b_ = 0x8u;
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
    s3_instruction(c, 0x005ffb4cu, 5u, 0x106e8ull, 0x0ull);
    {   /* 005ffb4c CALL 0x5ffc57 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ffb51u);
        CALL_FN(005ffc57);
    }
    s3_verify_return(c, 0x005ffb51u);
    s3_instruction(c, 0x005ffb51u, 1u, 0x59ull, 0x0ull);
    {   /* 005ffb51 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_005ffb52: ;
    s3_instruction(c, 0x005ffb52u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005ffb52 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005ffb55u, 3u, 0xc6048dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[0] * 8u);  /* 005ffb55 LEA EAX,dword ptr [ESI + EAX*0x8] */
    s3_instruction(c, 0x005ffb58u, 2u, 0xd83bull, 0x0ull);
    {   /* 005ffb58 CMP EBX,EAX */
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
    s3_instruction(c, 0x005ffb5au, 2u, 0xea72ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_005ffb46; }  /* 005ffb5a JB 0x5ffb46 */
    s3_instruction(c, 0x005ffb5cu, 3u, 0xfc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffffcu));  /* 005ffb5c MOV EBX,dword ptr [EBP + -0x4] */
L_005ffb5f: ;
    s3_instruction(c, 0x005ffb5fu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 005ffb5f MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x005ffb61u, 2u, 0xc085ull, 0x0ull);
    {   /* 005ffb61 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ffb63u, 2u, 0x2674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ffb8b; }  /* 005ffb63 JE 0x5ffb8b */
    s3_instruction(c, 0x005ffb65u, 4u, 0x10c45f6ull, 0x0ull);
    {   /* 005ffb65 TEST byte ptr [EBP + 0xc],0x1 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ffb69u, 2u, 0x1075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005ffb7b; }  /* 005ffb69 JNE 0x5ffb7b */
    s3_instruction(c, 0x005ffb6bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005ffb6b MOV ECX,EDI */
    s3_instruction(c, 0x005ffb6du, 3u, 0x3e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x3u);  /* 005ffb6d SHL ECX,0x3 */
    s3_instruction(c, 0x005ffb70u, 1u, 0x51ull, 0x0ull);
    {   /* 005ffb70 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ffb71u, 1u, 0x50ull, 0x0ull);
    {   /* 005ffb71 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ffb72u, 1u, 0x56ull, 0x0ull);
    {   /* 005ffb72 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ffb73u, 5u, 0x461088e8ull, 0x0ull);
    {   /* 005ffb73 CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ffb78u);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x005ffb78u);
    s3_instruction(c, 0x005ffb78u, 3u, 0xcc483ull, 0x0ull);
    {   /* 005ffb78 ADD ESP,0xc */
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
L_005ffb7b: ;
    s3_instruction(c, 0x005ffb7bu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 005ffb7b MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x005ffb7du, 3u, 0x4e883ull, 0x0ull);
    {   /* 005ffb7d SUB EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x005ffb80u, 1u, 0x50ull, 0x0ull);
    {   /* 005ffb80 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ffb81u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005ffb81 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005ffb86u, 5u, 0xffe03662e8ull, 0x0ull);
    {   /* 005ffb86 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x5ffb8bu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x005ffb8bu);
L_005ffb8b: ;
    s3_instruction(c, 0x005ffb8bu, 2u, 0x3389ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[6]));  /* 005ffb8b MOV dword ptr [EBX],ESI */
    TAIL_FN(005ffb8d); return;
}
void fn_005ffba2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ffba2u, 5u, 0xa982e6b8ull, 0x0ull);
    c->r[0] = 0xa982e6u;  /* 005ffba2 MOV EAX,0xa982e6 */
    s3_instruction(c, 0x005ffba7u, 5u, 0x460fece8ull, 0x0ull);
    {   /* 005ffba7 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ffbacu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005ffbacu);
    s3_instruction(c, 0x005ffbacu, 1u, 0x51ull, 0x0ull);
    {   /* 005ffbac PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ffbadu, 1u, 0x56ull, 0x0ull);
    {   /* 005ffbad PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ffbaeu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 005ffbae MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005ffbb1u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 005ffbb1 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x005ffbb4u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 005ffbb4 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ffbb8u, 2u, 0xf685ull, 0x0ull);
    {   /* 005ffbb8 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ffbbau, 2u, 0x1b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ffbd7; }  /* 005ffbba JE 0x5ffbd7 */
    s3_instruction(c, 0x005ffbbcu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 005ffbbc MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005ffbbfu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005ffbbf MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005ffbc1u, 2u, 0xe89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[1]));  /* 005ffbc1 MOV dword ptr [ESI],ECX */
    s3_instruction(c, 0x005ffbc3u, 4u, 0x46683ull, 0x0ull);
    {   /* 005ffbc3 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ffbc7u, 3u, 0x4c083ull, 0x0ull);
    {   /* 005ffbc7 ADD EAX,0x4 */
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
    s3_instruction(c, 0x005ffbcau, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 005ffbca LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x005ffbcdu, 1u, 0x50ull, 0x0ull);
    {   /* 005ffbcd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ffbceu, 5u, 0xffe185f6e8ull, 0x0ull);
    {   /* 005ffbce CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ffbd3u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x005ffbd3u);
    s3_instruction(c, 0x005ffbd3u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005ffbd3 MOV EAX,ESI */
    s3_instruction(c, 0x005ffbd5u, 2u, 0x2ebull, 0x0ull);
    goto L_005ffbd9;  /* 005ffbd5 JMP 0x5ffbd9 */
L_005ffbd7: ;
    s3_instruction(c, 0x005ffbd7u, 2u, 0xc033ull, 0x0ull);
    {   /* 005ffbd7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005ffbd9: ;
    s3_instruction(c, 0x005ffbd9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005ffbd9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005ffbdcu, 1u, 0x5eull, 0x0ull);
    {   /* 005ffbdc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005ffbddu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005ffbdd MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005ffbe4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005ffbe4 LEAVE */
    s3_instruction(c, 0x005ffbe5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005ffbe5 RET */
}
void fn_005ffbf5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ffbf5u, 5u, 0xa982feb8ull, 0x0ull);
    c->r[0] = 0xa982feu;  /* 005ffbf5 MOV EAX,0xa982fe */
    s3_instruction(c, 0x005ffbfau, 5u, 0x460f99e8ull, 0x0ull);
    {   /* 005ffbfa CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ffbffu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005ffbffu);
    s3_instruction(c, 0x005ffbffu, 1u, 0x51ull, 0x0ull);
    {   /* 005ffbff PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ffc00u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 005ffc00 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005ffc03u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 005ffc03 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x005ffc06u, 2u, 0xc033ull, 0x0ull);
    {   /* 005ffc06 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ffc08u, 2u, 0xc83bull, 0x0ull);
    {   /* 005ffc08 CMP ECX,EAX */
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
    s3_instruction(c, 0x005ffc0au, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 005ffc0a MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x005ffc0du, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ffc14; }  /* 005ffc0d JE 0x5ffc14 */
    s3_instruction(c, 0x005ffc0fu, 5u, 0x14efe8ull, 0x0ull);
    {   /* 005ffc0f CALL 0x601103 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ffc14u);
        CALL_FN(00601103);
    }
    s3_verify_return(c, 0x005ffc14u);
L_005ffc14: ;
    s3_instruction(c, 0x005ffc14u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005ffc14 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005ffc17u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005ffc17 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005ffc1eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005ffc1e LEAVE */
    s3_instruction(c, 0x005ffc1fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005ffc1f RET */
}
void fn_005ffc57(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ffc57u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 005ffc57 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x005ffc5bu, 2u, 0xc085ull, 0x0ull);
    {   /* 005ffc5b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ffc5du, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ffc64; }  /* 005ffc5d JE 0x5ffc64 */
    s3_instruction(c, 0x005ffc5fu, 4u, 0x46083ull, 0x0ull);
    {   /* 005ffc5f AND dword ptr [EAX + 0x4],0x0 */
        uint32_t ad_ = (c->r[0] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ffc63u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005ffc63 RET */
L_005ffc64: ;
    s3_instruction(c, 0x005ffc64u, 2u, 0xc033ull, 0x0ull);
    {   /* 005ffc64 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ffc66u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005ffc66 RET */
}
