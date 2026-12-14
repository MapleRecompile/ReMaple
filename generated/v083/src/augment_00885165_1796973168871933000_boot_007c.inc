#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_007c23d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c23d0u, 5u, 0xab8c01b8ull, 0x0ull);
    c->r[0] = 0xab8c01u;  /* 007c23d0 MOV EAX,0xab8c01 */
    s3_instruction(c, 0x007c23d5u, 5u, 0x29e7bee8ull, 0x0ull);
    {   /* 007c23d5 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c23dau);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007c23dau);
    s3_instruction(c, 0x007c23dau, 6u, 0x84ec81ull, 0x0ull);
    {   /* 007c23da SUB ESP,0x84 */
        uint32_t a_ = c->r[4], b_ = 0x84u;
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
    s3_instruction(c, 0x007c23e0u, 1u, 0x53ull, 0x0ull);
    {   /* 007c23e0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c23e1u, 2u, 0xdb33ull, 0x0ull);
    {   /* 007c23e1 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c23e3u, 1u, 0x56ull, 0x0ull);
    {   /* 007c23e3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c23e4u, 1u, 0x57ull, 0x0ull);
    {   /* 007c23e4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c23e5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007c23e5 MOV ESI,ECX */
    s3_instruction(c, 0x007c23e7u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 007c23e7 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x007c23eau, 7u, 0x1e045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 007c23ea MOV dword ptr [EBP + -0x20],0x1 */
    s3_instruction(c, 0x007c23f1u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 007c23f1 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x007c23f4u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 007c23f4 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x007c23f7u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 007c23f7 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x007c23fau, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007c23fa MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x007c23fdu, 5u, 0xffd0695de8ull, 0x0ull);
    {   /* 007c23fd CALL 0x4c8d5f */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2402u);
        recomp_call(c, 0x4c8d5fu);
    }
    s3_verify_return(c, 0x007c2402u);
    s3_instruction(c, 0x007c2402u, 4u, 0xffa44d83ull, 0x0ull);
    {   /* 007c2402 OR dword ptr [EBP + -0x5c],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xffffffa4u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c2406u, 2u, 0x26aull, 0x0ull);
    {   /* 007c2406 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2408u, 1u, 0x5aull, 0x0ull);
    {   /* 007c2408 POP EDX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[2] = v_;
    }
    s3_instruction(c, 0x007c2409u, 1u, 0x52ull, 0x0ull);
    {   /* 007c2409 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c240au, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 007c240a MOV EAX,EDX */
    s3_instruction(c, 0x007c240cu, 1u, 0x5full, 0x0ull);
    {   /* 007c240c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007c240du, 3u, 0x844589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff84u), (uint32_t)(c->r[0]));  /* 007c240d MOV dword ptr [EBP + -0x7c],EAX */
    s3_instruction(c, 0x007c2410u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007c2410 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c2413u, 2u, 0xc933ull, 0x0ull);
    {   /* 007c2413 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c2415u, 5u, 0x159768ull, 0x0ull);
    {   /* 007c2415 PUSH 0x1597 */
        uint32_t v_ = 0x1597u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c241au, 1u, 0x50ull, 0x0ull);
    {   /* 007c241a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c241bu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007c241b MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007c241fu, 7u, 0xff0000009c45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffff9cu), (uint32_t)(0xff000000u));  /* 007c241f MOV dword ptr [EBP + -0x64],0xff000000 */
    s3_instruction(c, 0x007c2426u, 3u, 0x884d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff88u), (uint32_t)(c->r[1]));  /* 007c2426 MOV dword ptr [EBP + -0x78],ECX */
    s3_instruction(c, 0x007c2429u, 3u, 0x8c5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff8cu), (uint32_t)(c->r[2]));  /* 007c2429 MOV dword ptr [EBP + -0x74],EDX */
    s3_instruction(c, 0x007c242cu, 3u, 0x907d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff90u), (uint32_t)(c->r[7]));  /* 007c242c MOV dword ptr [EBP + -0x70],EDI */
    s3_instruction(c, 0x007c242fu, 5u, 0xfffdc3d1e8ull, 0x0ull);
    {   /* 007c242f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2434u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007c2434u);
    s3_instruction(c, 0x007c2434u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c2434 MOV ECX,EAX */
    s3_instruction(c, 0x007c2436u, 5u, 0xffc43e57e8ull, 0x0ull);
    {   /* 007c2436 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c243bu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007c243bu);
    s3_instruction(c, 0x007c243bu, 1u, 0x50ull, 0x0ull);
    {   /* 007c243b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c243cu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 007c243c LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x007c243fu, 5u, 0xffc40857e8ull, 0x0ull);
    {   /* 007c243f CALL 0x402c9b */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2444u);
        recomp_call(c, 0x402c9bu);
    }
    s3_verify_return(c, 0x007c2444u);
    s3_instruction(c, 0x007c2444u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007c2444 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c2447u, 5u, 0xffc4094ee8ull, 0x0ull);
    {   /* 007c2447 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x7c244cu);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x007c244cu);
    s3_instruction(c, 0x007c244cu, 5u, 0xbf0b00bfull, 0x0ull);
    c->r[7] = 0xbf0b00u;  /* 007c244c MOV EDI,0xbf0b00 */
    s3_instruction(c, 0x007c2451u, 5u, 0xb868ull, 0x0ull);
    {   /* 007c2451 PUSH 0xb8 */
        uint32_t v_ = 0xb8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2456u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007c2456 MOV ECX,EDI */
    s3_instruction(c, 0x007c2458u, 5u, 0xffc40c08e8ull, 0x0ull);
    {   /* 007c2458 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c245du);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007c245du);
    TAIL_FN(007c245d); return;
}
void fn_007c245d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c245du, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 007c245d MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x007c2460u, 2u, 0xc33bull, 0x0ull);
    {   /* 007c2460 CMP EAX,EBX */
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
    s3_instruction(c, 0x007c2462u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007c2462 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007c2466u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c2471; }  /* 007c2466 JE 0x7c2471 */
    s3_instruction(c, 0x007c2468u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c2468 MOV ECX,EAX */
    s3_instruction(c, 0x007c246au, 5u, 0xffd07803e8ull, 0x0ull);
    {   /* 007c246a CALL 0x4c9c72 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c246fu);
        recomp_call(c, 0x4c9c72u);
    }
    s3_verify_return(c, 0x007c246fu);
    s3_instruction(c, 0x007c246fu, 2u, 0x2ebull, 0x0ull);
    goto L_007c2473;  /* 007c246f JMP 0x7c2473 */
L_007c2471: ;
    s3_instruction(c, 0x007c2471u, 2u, 0xc033ull, 0x0ull);
    {   /* 007c2471 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007c2473: ;
    s3_instruction(c, 0x007c2473u, 1u, 0x50ull, 0x0ull);
    {   /* 007c2473 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2474u, 6u, 0x1a88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1a8u);  /* 007c2474 LEA ECX,dword ptr [ESI + 0x1a8] */
    s3_instruction(c, 0x007c247au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007c247a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007c247eu, 5u, 0xffcb14d3e8ull, 0x0ull);
    {   /* 007c247e CALL 0x473956 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2483u);
        recomp_call(c, 0x473956u);
    }
    s3_verify_return(c, 0x007c2483u);
    s3_instruction(c, 0x007c2483u, 6u, 0x1ac8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1acu));  /* 007c2483 MOV ECX,dword ptr [ESI + 0x1ac] */
    s3_instruction(c, 0x007c2489u, 3u, 0x80558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffff80u);  /* 007c2489 LEA EDX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x007c248cu, 1u, 0x52ull, 0x0ull);
    {   /* 007c248c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c248du, 2u, 0xf6aull, 0x0ull);
    {   /* 007c248d PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c248fu, 5u, 0xc068ull, 0x0ull);
    {   /* 007c248f PUSH 0xc0 */
        uint32_t v_ = 0xc0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2494u, 5u, 0xf568ull, 0x0ull);
    {   /* 007c2494 PUSH 0xf5 */
        uint32_t v_ = 0xf5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2499u, 5u, 0x12868ull, 0x0ull);
    {   /* 007c2499 PUSH 0x128 */
        uint32_t v_ = 0x128u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c249eu, 5u, 0x3ee68ull, 0x0ull);
    {   /* 007c249e PUSH 0x3ee */
        uint32_t v_ = 0x3eeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c24a3u, 7u, 0x100b045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(0x100u));  /* 007c24a3 MOV dword ptr [EBP + -0x50],0x100 */
    s3_instruction(c, 0x007c24aau, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007c24aa MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007c24acu, 1u, 0x56ull, 0x0ull);
    {   /* 007c24ac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c24adu, 3u, 0x850ffull, 0x0ull);
    {   /* 007c24ad CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7c24b0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c24b0u);
    s3_instruction(c, 0x007c24b0u, 6u, 0x1acb6ffull, 0x0ull);
    {   /* 007c24b0 PUSH dword ptr [ESI + 0x1ac] */
        uint32_t v_ = rd32((c->r[6] + 0x1acu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c24b6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007c24b6 MOV ECX,ESI */
    s3_instruction(c, 0x007c24b8u, 5u, 0x21e728e8ull, 0x0ull);
    {   /* 007c24b8 CALL 0x9e0be5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c24bdu);
        recomp_call(c, 0x9e0be5u);
    }
    s3_verify_return(c, 0x007c24bdu);
    s3_instruction(c, 0x007c24bdu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007c24bd LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c24c0u, 5u, 0xaa268ull, 0x0ull);
    {   /* 007c24c0 PUSH 0xaa2 */
        uint32_t v_ = 0xaa2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c24c5u, 1u, 0x50ull, 0x0ull);
    {   /* 007c24c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c24c6u, 5u, 0xfffdc33ae8ull, 0x0ull);
    {   /* 007c24c6 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c24cbu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007c24cbu);
    s3_instruction(c, 0x007c24cbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c24cb MOV ECX,EAX */
    s3_instruction(c, 0x007c24cdu, 5u, 0xffc43da4e8ull, 0x0ull);
    {   /* 007c24cd CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c24d2u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007c24d2u);
    s3_instruction(c, 0x007c24d2u, 1u, 0x50ull, 0x0ull);
    {   /* 007c24d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c24d3u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007c24d3 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007c24d6u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007c24d6 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007c24dau, 5u, 0xffc5aab4e8ull, 0x0ull);
    {   /* 007c24da CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c24dfu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x007c24dfu);
    s3_instruction(c, 0x007c24dfu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007c24df LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c24e2u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007c24e2 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007c24e6u, 5u, 0xffc40173e8ull, 0x0ull);
    {   /* 007c24e6 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7c24ebu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007c24ebu);
    s3_instruction(c, 0x007c24ebu, 5u, 0x5a4bbull, 0x0ull);
    c->r[3] = 0x5a4u;  /* 007c24eb MOV EBX,0x5a4 */
    s3_instruction(c, 0x007c24f0u, 1u, 0x53ull, 0x0ull);
    {   /* 007c24f0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c24f1u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007c24f1 MOV ECX,EDI */
    s3_instruction(c, 0x007c24f3u, 5u, 0xffc40b6de8ull, 0x0ull);
    {   /* 007c24f3 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c24f8u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007c24f8u);
    s3_instruction(c, 0x007c24f8u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 007c24f8 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x007c24fbu, 2u, 0xc085ull, 0x0ull);
    {   /* 007c24fb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c24fdu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007c24fd MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007c2501u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c250c; }  /* 007c2501 JE 0x7c250c */
    s3_instruction(c, 0x007c2503u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c2503 MOV ECX,EAX */
    s3_instruction(c, 0x007c2505u, 5u, 0xffc633dae8ull, 0x0ull);
    {   /* 007c2505 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c250au);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x007c250au);
    s3_instruction(c, 0x007c250au, 2u, 0x2ebull, 0x0ull);
    goto L_007c250e;  /* 007c250a JMP 0x7c250e */
L_007c250c: ;
    s3_instruction(c, 0x007c250cu, 2u, 0xc033ull, 0x0ull);
    {   /* 007c250c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007c250e: ;
    s3_instruction(c, 0x007c250eu, 1u, 0x50ull, 0x0ull);
    {   /* 007c250e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c250fu, 6u, 0x1988e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x198u);  /* 007c250f LEA ECX,dword ptr [ESI + 0x198] */
    s3_instruction(c, 0x007c2515u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007c2515 MOV byte ptr [EBP + -0x4],0x1 */
    TAIL_FN(007c2519); return;
}
void fn_007c2519(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c2519u, 5u, 0xffc65fe1e8ull, 0x0ull);
    {   /* 007c2519 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x7c251eu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x007c251eu);
    s3_instruction(c, 0x007c251eu, 6u, 0x19c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x19cu));  /* 007c251e MOV ECX,dword ptr [ESI + 0x19c] */
    s3_instruction(c, 0x007c2524u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007c2524 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007c2526u, 3u, 0xe0558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 007c2526 LEA EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007c2529u, 1u, 0x52ull, 0x0ull);
    {   /* 007c2529 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c252au, 2u, 0x6aull, 0x0ull);
    {   /* 007c252a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c252cu, 5u, 0xf468ull, 0x0ull);
    {   /* 007c252c PUSH 0xf4 */
        uint32_t v_ = 0xf4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2531u, 5u, 0x20868ull, 0x0ull);
    {   /* 007c2531 PUSH 0x208 */
        uint32_t v_ = 0x208u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2536u, 5u, 0x3ec68ull, 0x0ull);
    {   /* 007c2536 PUSH 0x3ec */
        uint32_t v_ = 0x3ecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c253bu, 1u, 0x56ull, 0x0ull);
    {   /* 007c253b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c253cu, 3u, 0x2050ffull, 0x0ull);
    {   /* 007c253c CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x7c253fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c253fu);
    s3_instruction(c, 0x007c253fu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007c253f LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c2542u, 5u, 0x4ec68ull, 0x0ull);
    {   /* 007c2542 PUSH 0x4ec */
        uint32_t v_ = 0x4ecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2547u, 1u, 0x50ull, 0x0ull);
    {   /* 007c2547 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2548u, 5u, 0xfffdc2b8e8ull, 0x0ull);
    {   /* 007c2548 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c254du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007c254du);
    s3_instruction(c, 0x007c254du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c254d MOV ECX,EAX */
    s3_instruction(c, 0x007c254fu, 5u, 0xffc43d22e8ull, 0x0ull);
    {   /* 007c254f CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2554u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007c2554u);
    s3_instruction(c, 0x007c2554u, 1u, 0x50ull, 0x0ull);
    {   /* 007c2554 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2555u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007c2555 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007c2558u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007c2558 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007c255cu, 5u, 0xffc5aa32e8ull, 0x0ull);
    {   /* 007c255c CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2561u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x007c2561u);
    s3_instruction(c, 0x007c2561u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007c2561 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c2564u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007c2564 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007c2568u, 5u, 0xffc400f1e8ull, 0x0ull);
    {   /* 007c2568 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7c256du);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007c256du);
    s3_instruction(c, 0x007c256du, 1u, 0x53ull, 0x0ull);
    {   /* 007c256d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c256eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007c256e MOV ECX,EDI */
    s3_instruction(c, 0x007c2570u, 5u, 0xffc40af0e8ull, 0x0ull);
    {   /* 007c2570 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2575u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007c2575u);
    s3_instruction(c, 0x007c2575u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 007c2575 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x007c2578u, 2u, 0xc085ull, 0x0ull);
    {   /* 007c2578 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c257au, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007c257a MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007c257eu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c2589; }  /* 007c257e JE 0x7c2589 */
    s3_instruction(c, 0x007c2580u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c2580 MOV ECX,EAX */
    s3_instruction(c, 0x007c2582u, 5u, 0xffc6335de8ull, 0x0ull);
    {   /* 007c2582 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2587u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x007c2587u);
    s3_instruction(c, 0x007c2587u, 2u, 0x2ebull, 0x0ull);
    goto L_007c258b;  /* 007c2587 JMP 0x7c258b */
L_007c2589: ;
    s3_instruction(c, 0x007c2589u, 2u, 0xc033ull, 0x0ull);
    {   /* 007c2589 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007c258b: ;
    s3_instruction(c, 0x007c258bu, 1u, 0x50ull, 0x0ull);
    {   /* 007c258b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c258cu, 6u, 0x1a08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1a0u);  /* 007c258c LEA ECX,dword ptr [ESI + 0x1a0] */
    s3_instruction(c, 0x007c2592u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007c2592 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007c2596u, 5u, 0xffc65f64e8ull, 0x0ull);
    {   /* 007c2596 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x7c259bu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x007c259bu);
    s3_instruction(c, 0x007c259bu, 6u, 0x1a48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1a4u));  /* 007c259b MOV ECX,dword ptr [ESI + 0x1a4] */
    s3_instruction(c, 0x007c25a1u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007c25a1 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007c25a3u, 3u, 0xe0558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 007c25a3 LEA EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007c25a6u, 1u, 0x52ull, 0x0ull);
    {   /* 007c25a6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c25a7u, 2u, 0x6aull, 0x0ull);
    {   /* 007c25a7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c25a9u, 5u, 0xf168ull, 0x0ull);
    {   /* 007c25a9 PUSH 0xf1 */
        uint32_t v_ = 0xf1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c25aeu, 5u, 0x1ee68ull, 0x0ull);
    {   /* 007c25ae PUSH 0x1ee */
        uint32_t v_ = 0x1eeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c25b3u, 5u, 0x3ed68ull, 0x0ull);
    {   /* 007c25b3 PUSH 0x3ed */
        uint32_t v_ = 0x3edu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c25b8u, 1u, 0x56ull, 0x0ull);
    {   /* 007c25b8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c25b9u, 3u, 0x2050ffull, 0x0ull);
    {   /* 007c25b9 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x7c25bcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c25bcu);
    s3_instruction(c, 0x007c25bcu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007c25bc LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c25bfu, 5u, 0x71a68ull, 0x0ull);
    {   /* 007c25bf PUSH 0x71a */
        uint32_t v_ = 0x71au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c25c4u, 1u, 0x50ull, 0x0ull);
    {   /* 007c25c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c25c5u, 5u, 0xfffdc23be8ull, 0x0ull);
    {   /* 007c25c5 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c25cau);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007c25cau);
    s3_instruction(c, 0x007c25cau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c25ca MOV ECX,EAX */
    s3_instruction(c, 0x007c25ccu, 5u, 0xffc43ca5e8ull, 0x0ull);
    {   /* 007c25cc CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c25d1u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007c25d1u);
    s3_instruction(c, 0x007c25d1u, 1u, 0x50ull, 0x0ull);
    {   /* 007c25d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c25d2u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007c25d2 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007c25d5u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 007c25d5 MOV byte ptr [EBP + -0x4],0x7 */
    TAIL_FN(007c25d9); return;
}
void fn_007c25d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c25d9u, 5u, 0xffc5a9b5e8ull, 0x0ull);
    {   /* 007c25d9 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c25deu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x007c25deu);
    s3_instruction(c, 0x007c25deu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007c25de LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c25e1u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007c25e1 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007c25e5u, 5u, 0xffc40074e8ull, 0x0ull);
    {   /* 007c25e5 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7c25eau);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007c25eau);
    s3_instruction(c, 0x007c25eau, 1u, 0x53ull, 0x0ull);
    {   /* 007c25ea PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c25ebu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007c25eb MOV ECX,EDI */
    s3_instruction(c, 0x007c25edu, 5u, 0xffc40a73e8ull, 0x0ull);
    {   /* 007c25ed CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c25f2u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007c25f2u);
    s3_instruction(c, 0x007c25f2u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 007c25f2 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x007c25f5u, 2u, 0xc085ull, 0x0ull);
    {   /* 007c25f5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c25f7u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007c25f7 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007c25fbu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c2606; }  /* 007c25fb JE 0x7c2606 */
    s3_instruction(c, 0x007c25fdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c25fd MOV ECX,EAX */
    s3_instruction(c, 0x007c25ffu, 5u, 0xffc632e0e8ull, 0x0ull);
    {   /* 007c25ff CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2604u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x007c2604u);
    s3_instruction(c, 0x007c2604u, 2u, 0x2ebull, 0x0ull);
    goto L_007c2608;  /* 007c2604 JMP 0x7c2608 */
L_007c2606: ;
    s3_instruction(c, 0x007c2606u, 2u, 0xc033ull, 0x0ull);
    {   /* 007c2606 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007c2608: ;
    s3_instruction(c, 0x007c2608u, 1u, 0x50ull, 0x0ull);
    {   /* 007c2608 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2609u, 6u, 0x1888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x188u);  /* 007c2609 LEA ECX,dword ptr [ESI + 0x188] */
    s3_instruction(c, 0x007c260fu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007c260f MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007c2613u, 5u, 0xffc65ee7e8ull, 0x0ull);
    {   /* 007c2613 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2618u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x007c2618u);
    s3_instruction(c, 0x007c2618u, 6u, 0x18c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x18cu));  /* 007c2618 MOV ECX,dword ptr [ESI + 0x18c] */
    s3_instruction(c, 0x007c261eu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007c261e MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007c2620u, 3u, 0xe0558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 007c2620 LEA EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007c2623u, 1u, 0x52ull, 0x0ull);
    {   /* 007c2623 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2624u, 2u, 0x6aull, 0x0ull);
    {   /* 007c2624 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2626u, 2u, 0x316aull, 0x0ull);
    {   /* 007c2626 PUSH 0x31 */
        uint32_t v_ = 0x31u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2628u, 2u, 0x746aull, 0x0ull);
    {   /* 007c2628 PUSH 0x74 */
        uint32_t v_ = 0x74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c262au, 5u, 0x3ea68ull, 0x0ull);
    {   /* 007c262a PUSH 0x3ea */
        uint32_t v_ = 0x3eau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c262fu, 1u, 0x56ull, 0x0ull);
    {   /* 007c262f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2630u, 3u, 0x2050ffull, 0x0ull);
    {   /* 007c2630 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x7c2633u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c2633u);
    s3_instruction(c, 0x007c2633u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007c2633 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c2636u, 5u, 0x71b68ull, 0x0ull);
    {   /* 007c2636 PUSH 0x71b */
        uint32_t v_ = 0x71bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c263bu, 1u, 0x50ull, 0x0ull);
    {   /* 007c263b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c263cu, 5u, 0xfffdc1c4e8ull, 0x0ull);
    {   /* 007c263c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2641u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007c2641u);
    s3_instruction(c, 0x007c2641u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c2641 MOV ECX,EAX */
    s3_instruction(c, 0x007c2643u, 5u, 0xffc43c2ee8ull, 0x0ull);
    {   /* 007c2643 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2648u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007c2648u);
    s3_instruction(c, 0x007c2648u, 1u, 0x50ull, 0x0ull);
    {   /* 007c2648 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2649u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007c2649 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007c264cu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 007c264c MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x007c2650u, 5u, 0xffc5a93ee8ull, 0x0ull);
    {   /* 007c2650 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2655u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x007c2655u);
    s3_instruction(c, 0x007c2655u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007c2655 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c2658u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007c2658 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007c265cu, 5u, 0xffc3fffde8ull, 0x0ull);
    {   /* 007c265c CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2661u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007c2661u);
    s3_instruction(c, 0x007c2661u, 1u, 0x53ull, 0x0ull);
    {   /* 007c2661 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2662u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007c2662 MOV ECX,EDI */
    s3_instruction(c, 0x007c2664u, 5u, 0xffc409fce8ull, 0x0ull);
    {   /* 007c2664 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2669u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007c2669u);
    s3_instruction(c, 0x007c2669u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 007c2669 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x007c266cu, 2u, 0xc085ull, 0x0ull);
    {   /* 007c266c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c266eu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 007c266e MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x007c2672u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c267d; }  /* 007c2672 JE 0x7c267d */
    s3_instruction(c, 0x007c2674u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c2674 MOV ECX,EAX */
    s3_instruction(c, 0x007c2676u, 5u, 0xffc63269e8ull, 0x0ull);
    {   /* 007c2676 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c267bu);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x007c267bu);
    s3_instruction(c, 0x007c267bu, 2u, 0x2ebull, 0x0ull);
    goto L_007c267f;  /* 007c267b JMP 0x7c267f */
L_007c267d: ;
    s3_instruction(c, 0x007c267du, 2u, 0xc033ull, 0x0ull);
    {   /* 007c267d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007c267f: ;
    s3_instruction(c, 0x007c267fu, 1u, 0x50ull, 0x0ull);
    {   /* 007c267f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2680u, 6u, 0x1908e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x190u);  /* 007c2680 LEA ECX,dword ptr [ESI + 0x190] */
    s3_instruction(c, 0x007c2686u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007c2686 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007c268au, 5u, 0xffc65e70e8ull, 0x0ull);
    {   /* 007c268a CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x7c268fu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x007c268fu);
    s3_instruction(c, 0x007c268fu, 6u, 0x1948e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x194u));  /* 007c268f MOV ECX,dword ptr [ESI + 0x194] */
    s3_instruction(c, 0x007c2695u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007c2695 MOV EAX,dword ptr [ECX] */
    TAIL_FN(007c2697); return;
}
void fn_007c2697(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c2697u, 3u, 0xe0558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 007c2697 LEA EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007c269au, 1u, 0x52ull, 0x0ull);
    {   /* 007c269a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c269bu, 2u, 0x6aull, 0x0ull);
    {   /* 007c269b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c269du, 5u, 0xf468ull, 0x0ull);
    {   /* 007c269d PUSH 0xf4 */
        uint32_t v_ = 0xf4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c26a2u, 5u, 0xaa68ull, 0x0ull);
    {   /* 007c26a2 PUSH 0xaa */
        uint32_t v_ = 0xaau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c26a7u, 5u, 0x3eb68ull, 0x0ull);
    {   /* 007c26a7 PUSH 0x3eb */
        uint32_t v_ = 0x3ebu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c26acu, 1u, 0x56ull, 0x0ull);
    {   /* 007c26ac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c26adu, 3u, 0x2050ffull, 0x0ull);
    {   /* 007c26ad CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x7c26b0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c26b0u);
    s3_instruction(c, 0x007c26b0u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007c26b0 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c26b3u, 5u, 0x71c68ull, 0x0ull);
    {   /* 007c26b3 PUSH 0x71c */
        uint32_t v_ = 0x71cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c26b8u, 1u, 0x50ull, 0x0ull);
    {   /* 007c26b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c26b9u, 5u, 0xfffdc147e8ull, 0x0ull);
    {   /* 007c26b9 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c26beu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007c26beu);
    s3_instruction(c, 0x007c26beu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c26be MOV ECX,EAX */
    s3_instruction(c, 0x007c26c0u, 5u, 0xffc43bb1e8ull, 0x0ull);
    {   /* 007c26c0 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c26c5u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007c26c5u);
    s3_instruction(c, 0x007c26c5u, 1u, 0x50ull, 0x0ull);
    {   /* 007c26c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c26c6u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007c26c6 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007c26c9u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 007c26c9 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x007c26cdu, 5u, 0xffc5a8c1e8ull, 0x0ull);
    {   /* 007c26cd CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c26d2u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x007c26d2u);
    s3_instruction(c, 0x007c26d2u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007c26d2 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c26d5u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007c26d5 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007c26d9u, 5u, 0xffc3ff80e8ull, 0x0ull);
    {   /* 007c26d9 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7c26deu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007c26deu);
    s3_instruction(c, 0x007c26deu, 1u, 0x53ull, 0x0ull);
    {   /* 007c26de PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c26dfu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007c26df MOV ECX,EDI */
    s3_instruction(c, 0x007c26e1u, 5u, 0xffc4097fe8ull, 0x0ull);
    {   /* 007c26e1 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c26e6u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007c26e6u);
    s3_instruction(c, 0x007c26e6u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 007c26e6 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x007c26e9u, 2u, 0xc085ull, 0x0ull);
    {   /* 007c26e9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c26ebu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 007c26eb MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x007c26efu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c26fa; }  /* 007c26ef JE 0x7c26fa */
    s3_instruction(c, 0x007c26f1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c26f1 MOV ECX,EAX */
    s3_instruction(c, 0x007c26f3u, 5u, 0xffc631ece8ull, 0x0ull);
    {   /* 007c26f3 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c26f8u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x007c26f8u);
    s3_instruction(c, 0x007c26f8u, 2u, 0x2ebull, 0x0ull);
    goto L_007c26fc;  /* 007c26f8 JMP 0x7c26fc */
L_007c26fa: ;
    s3_instruction(c, 0x007c26fau, 2u, 0xc033ull, 0x0ull);
    {   /* 007c26fa XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007c26fc: ;
    s3_instruction(c, 0x007c26fcu, 1u, 0x50ull, 0x0ull);
    {   /* 007c26fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c26fdu, 6u, 0x1808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x180u);  /* 007c26fd LEA ECX,dword ptr [ESI + 0x180] */
    s3_instruction(c, 0x007c2703u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007c2703 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007c2707u, 5u, 0xffc65df3e8ull, 0x0ull);
    {   /* 007c2707 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x7c270cu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x007c270cu);
    s3_instruction(c, 0x007c270cu, 6u, 0x1848e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x184u));  /* 007c270c MOV ECX,dword ptr [ESI + 0x184] */
    s3_instruction(c, 0x007c2712u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007c2712 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007c2714u, 3u, 0xe0558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 007c2714 LEA EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007c2717u, 1u, 0x52ull, 0x0ull);
    {   /* 007c2717 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2718u, 2u, 0x6aull, 0x0ull);
    {   /* 007c2718 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c271au, 2u, 0x476aull, 0x0ull);
    {   /* 007c271a PUSH 0x47 */
        uint32_t v_ = 0x47u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c271cu, 2u, 0x746aull, 0x0ull);
    {   /* 007c271c PUSH 0x74 */
        uint32_t v_ = 0x74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c271eu, 2u, 0x26aull, 0x0ull);
    {   /* 007c271e PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2720u, 1u, 0x56ull, 0x0ull);
    {   /* 007c2720 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2721u, 3u, 0x2050ffull, 0x0ull);
    {   /* 007c2721 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x7c2724u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c2724u);
    s3_instruction(c, 0x007c2724u, 2u, 0x6aull, 0x0ull);
    {   /* 007c2724 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2726u, 5u, 0xc068ull, 0x0ull);
    {   /* 007c2726 PUSH 0xc0 */
        uint32_t v_ = 0xc0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c272bu, 5u, 0xedbbull, 0x0ull);
    c->r[3] = 0xedu;  /* 007c272b MOV EBX,0xed */
    s3_instruction(c, 0x007c2730u, 1u, 0x53ull, 0x0ull);
    {   /* 007c2730 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2731u, 2u, 0x196aull, 0x0ull);
    {   /* 007c2731 PUSH 0x19 */
        uint32_t v_ = 0x19u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2733u, 5u, 0x12768ull, 0x0ull);
    {   /* 007c2733 PUSH 0x127 */
        uint32_t v_ = 0x127u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2738u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007c2738 MOV ECX,ESI */
    s3_instruction(c, 0x007c273au, 5u, 0xffe9cc42e8ull, 0x0ull);
    {   /* 007c273a CALL 0x65f381 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c273fu);
        recomp_call(c, 0x65f381u);
    }
    s3_verify_return(c, 0x007c273fu);
    s3_instruction(c, 0x007c273fu, 2u, 0x746aull, 0x0ull);
    {   /* 007c273f PUSH 0x74 */
        uint32_t v_ = 0x74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2741u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007c2741 MOV ECX,EDI */
    s3_instruction(c, 0x007c2743u, 5u, 0xffc4091de8ull, 0x0ull);
    {   /* 007c2743 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2748u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007c2748u);
    s3_instruction(c, 0x007c2748u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 007c2748 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x007c274bu, 2u, 0xc085ull, 0x0ull);
    {   /* 007c274b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c274du, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 007c274d MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x007c2751u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(007c275c); return; }  /* 007c2751 JE 0x7c275c */
    s3_instruction(c, 0x007c2753u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c2753 MOV ECX,EAX */
    TAIL_FN(007c2755); return;
}
static void body_007c2755(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x7c275eu: goto L_007c275e;
    default: break;
    }
    s3_instruction(c, 0x007c2755u, 5u, 0xffd14579e8ull, 0x0ull);
    {   /* 007c2755 CALL 0x4d6cd3 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c275au);
        recomp_call(c, 0x4d6cd3u);
    }
    s3_verify_return(c, 0x007c275au);
    s3_instruction(c, 0x007c275au, 2u, 0x2ebull, 0x0ull);
    goto L_007c275e;  /* 007c275a JMP 0x7c275e */
L_007c275e: ;
    s3_instruction(c, 0x007c275eu, 1u, 0x50ull, 0x0ull);
    {   /* 007c275e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c275fu, 6u, 0x808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80u);  /* 007c275f LEA ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x007c2765u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007c2765 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007c2769u, 5u, 0xffc65e29e8ull, 0x0ull);
    {   /* 007c2769 CALL 0x428597 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c276eu);
        recomp_call(c, 0x428597u);
    }
    s3_verify_return(c, 0x007c276eu);
    s3_instruction(c, 0x007c276eu, 6u, 0x848e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x84u));  /* 007c276e MOV ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x007c2774u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007c2774 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007c2776u, 2u, 0x6aull, 0x0ull);
    {   /* 007c2776 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2778u, 5u, 0xc068ull, 0x0ull);
    {   /* 007c2778 PUSH 0xc0 */
        uint32_t v_ = 0xc0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c277du, 2u, 0x176aull, 0x0ull);
    {   /* 007c277d PUSH 0x17 */
        uint32_t v_ = 0x17u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c277fu, 5u, 0x21e68ull, 0x0ull);
    {   /* 007c277f PUSH 0x21e */
        uint32_t v_ = 0x21eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2784u, 2u, 0x36aull, 0x0ull);
    {   /* 007c2784 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2786u, 2u, 0x16aull, 0x0ull);
    {   /* 007c2786 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2788u, 5u, 0x3e868ull, 0x0ull);
    {   /* 007c2788 PUSH 0x3e8 */
        uint32_t v_ = 0x3e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c278du, 1u, 0x56ull, 0x0ull);
    {   /* 007c278d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c278eu, 3u, 0x2050ffull, 0x0ull);
    {   /* 007c278e CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x7c2791u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c2791u);
    s3_instruction(c, 0x007c2791u, 6u, 0x84868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x84u));  /* 007c2791 MOV EAX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x007c2797u, 3u, 0x345889ull, 0x0ull);
    wr32((c->r[0] + 0x34u), (uint32_t)(c->r[3]));  /* 007c2797 MOV dword ptr [EAX + 0x34],EBX */
    s3_instruction(c, 0x007c279au, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007c279a LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c279du, 2u, 0x6aull, 0x0ull);
    {   /* 007c279d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c279fu, 1u, 0x50ull, 0x0ull);
    {   /* 007c279f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c27a0u, 5u, 0x1c7f62e8ull, 0x0ull);
    {   /* 007c27a0 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c27a5u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x007c27a5u);
    s3_instruction(c, 0x007c27a5u, 1u, 0x59ull, 0x0ull);
    {   /* 007c27a5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c27a6u, 1u, 0x59ull, 0x0ull);
    {   /* 007c27a6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c27a7u, 2u, 0x30ffull, 0x0ull);
    {   /* 007c27a7 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c27a9u, 6u, 0x1b08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1b0u);  /* 007c27a9 LEA ECX,dword ptr [ESI + 0x1b0] */
    s3_instruction(c, 0x007c27afu, 5u, 0xffc66123e8ull, 0x0ull);
    {   /* 007c27af CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c27b4u);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x007c27b4u);
    s3_instruction(c, 0x007c27b4u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007c27b4 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c27b7u, 2u, 0xc085ull, 0x0ull);
    {   /* 007c27b7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c27b9u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c27c1; }  /* 007c27b9 JE 0x7c27c1 */
    s3_instruction(c, 0x007c27bbu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007c27bb MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007c27bdu, 1u, 0x50ull, 0x0ull);
    {   /* 007c27bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c27beu, 3u, 0x851ffull, 0x0ull);
    {   /* 007c27be CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7c27c1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c27c1u);
L_007c27c1: ;
    s3_instruction(c, 0x007c27c1u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007c27c1 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c27c4u, 2u, 0x196aull, 0x0ull);
    {   /* 007c27c4 PUSH 0x19 */
        uint32_t v_ = 0x19u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c27c6u, 1u, 0x50ull, 0x0ull);
    {   /* 007c27c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c27c7u, 5u, 0x1c7f3be8ull, 0x0ull);
    {   /* 007c27c7 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c27ccu);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x007c27ccu);
    s3_instruction(c, 0x007c27ccu, 1u, 0x59ull, 0x0ull);
    {   /* 007c27cc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c27cdu, 1u, 0x59ull, 0x0ull);
    {   /* 007c27cd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c27ceu, 2u, 0x30ffull, 0x0ull);
    {   /* 007c27ce PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c27d0u, 6u, 0x1b48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1b4u);  /* 007c27d0 LEA ECX,dword ptr [ESI + 0x1b4] */
    s3_instruction(c, 0x007c27d6u, 5u, 0xffc660fce8ull, 0x0ull);
    {   /* 007c27d6 CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c27dbu);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x007c27dbu);
    s3_instruction(c, 0x007c27dbu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007c27db MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c27deu, 2u, 0xc085ull, 0x0ull);
    {   /* 007c27de TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c27e0u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c27e8; }  /* 007c27e0 JE 0x7c27e8 */
    s3_instruction(c, 0x007c27e2u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007c27e2 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007c27e4u, 1u, 0x50ull, 0x0ull);
    {   /* 007c27e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c27e5u, 3u, 0x851ffull, 0x0ull);
    {   /* 007c27e5 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7c27e8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c27e8u);
L_007c27e8: ;
    s3_instruction(c, 0x007c27e8u, 6u, 0xaf02681d8bull, 0x0ull);
    c->r[3] = rd32(0xaf0268u);  /* 007c27e8 MOV EBX,dword ptr [0xaf0268] */
    s3_instruction(c, 0x007c27eeu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 007c27ee LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x007c27f1u, 1u, 0x50ull, 0x0ull);
    {   /* 007c27f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c27f2u, 2u, 0xd3ffull, 0x0ull);
    {   /* 007c27f2 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x7c27f4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c27f4u);
    s3_instruction(c, 0x007c27f4u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 007c27f4 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x007c27f9u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 007c27f9 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x007c27fcu, 1u, 0x57ull, 0x0ull);
    {   /* 007c27fc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c27fdu, 1u, 0x50ull, 0x0ull);
    {   /* 007c27fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c27feu, 5u, 0xffc40389e8ull, 0x0ull);
    {   /* 007c27fe CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2803u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x007c2803u);
    s3_instruction(c, 0x007c2803u, 2u, 0xc085ull, 0x0ull);
    {   /* 007c2803 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c2805u, 1u, 0x59ull, 0x0ull);
    {   /* 007c2805 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c2806u, 1u, 0x59ull, 0x0ull);
    {   /* 007c2806 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c2807u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c280f; }  /* 007c2807 JGE 0x7c280f */
    s3_instruction(c, 0x007c2809u, 1u, 0x50ull, 0x0ull);
    {   /* 007c2809 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c280au, 5u, 0x29d5d5e8ull, 0x0ull);
    {   /* 007c280a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c280fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c280fu);
L_007c280f: ;
    s3_instruction(c, 0x007c280fu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 007c280f LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007c2812u, 1u, 0x50ull, 0x0ull);
    {   /* 007c2812 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN2(007c2813); return;
}
void fn_007c2755(X86 *RECOMP_CTX c) { body_007c2755(c, 0u); }
void fn_007c275e(X86 *RECOMP_CTX c) { body_007c2755(c, 0x7c275eu); }
void fn_007c275c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c275cu, 2u, 0xc033ull, 0x0ull);
    {   /* 007c275c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(007c275e); return;
}
void fn_007c2813(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c2813u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 007c2813 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x007c2817u, 2u, 0xd3ffull, 0x0ull);
    {   /* 007c2817 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x7c2819u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c2819u);
    s3_instruction(c, 0x007c2819u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 007c2819 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007c281cu, 1u, 0x57ull, 0x0ull);
    {   /* 007c281c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c281du, 1u, 0x50ull, 0x0ull);
    {   /* 007c281d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c281eu, 5u, 0xffc40369e8ull, 0x0ull);
    {   /* 007c281e CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2823u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x007c2823u);
    s3_instruction(c, 0x007c2823u, 2u, 0xff33ull, 0x0ull);
    {   /* 007c2823 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c2825u, 2u, 0xc73bull, 0x0ull);
    {   /* 007c2825 CMP EAX,EDI */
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
    s3_instruction(c, 0x007c2827u, 1u, 0x59ull, 0x0ull);
    {   /* 007c2827 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c2828u, 1u, 0x59ull, 0x0ull);
    {   /* 007c2828 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c2829u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c2831; }  /* 007c2829 JGE 0x7c2831 */
    s3_instruction(c, 0x007c282bu, 1u, 0x50ull, 0x0ull);
    {   /* 007c282b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c282cu, 5u, 0x29d5b3e8ull, 0x0ull);
    {   /* 007c282c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2831u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c2831u);
L_007c2831: ;
    s3_instruction(c, 0x007c2831u, 1u, 0x57ull, 0x0ull);
    {   /* 007c2831 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2832u, 1u, 0x57ull, 0x0ull);
    {   /* 007c2832 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2833u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 007c2833 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x007c2836u, 1u, 0x50ull, 0x0ull);
    {   /* 007c2836 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2837u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 007c2837 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007c283au, 1u, 0x50ull, 0x0ull);
    {   /* 007c283a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c283bu, 1u, 0x51ull, 0x0ull);
    {   /* 007c283b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c283cu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007c283c MOV EAX,ESP */
    s3_instruction(c, 0x007c283eu, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 007c283e MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x007c2841u, 5u, 0x4e568ull, 0x0ull);
    {   /* 007c2841 PUSH 0x4e5 */
        uint32_t v_ = 0x4e5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2846u, 1u, 0x50ull, 0x0ull);
    {   /* 007c2846 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2847u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 007c2847 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x007c284bu, 5u, 0xfffdbfb5e8ull, 0x0ull);
    {   /* 007c284b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2850u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007c2850u);
    s3_instruction(c, 0x007c2850u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c2850 MOV ECX,EAX */
    s3_instruction(c, 0x007c2852u, 5u, 0xffc43a3be8ull, 0x0ull);
    {   /* 007c2852 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2857u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007c2857u);
    s3_instruction(c, 0x007c2857u, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 007c2857 LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x007c285du, 1u, 0x50ull, 0x0ull);
    {   /* 007c285d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c285eu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 007c285e MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x007c2862u, 5u, 0xffc43c0be8ull, 0x0ull);
    {   /* 007c2862 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2867u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x007c2867u);
    s3_instruction(c, 0x007c2867u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c2867 MOV ECX,EAX */
    s3_instruction(c, 0x007c2869u, 5u, 0xffc3fe12e8ull, 0x0ull);
    {   /* 007c2869 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c286eu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x007c286eu);
    s3_instruction(c, 0x007c286eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c286e MOV ECX,EAX */
    s3_instruction(c, 0x007c2870u, 5u, 0xffc4121ee8ull, 0x0ull);
    {   /* 007c2870 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2875u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x007c2875u);
    s3_instruction(c, 0x007c2875u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c2875 MOV ECX,EAX */
    s3_instruction(c, 0x007c2877u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 007c2877 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x007c287bu, 5u, 0xffc40a32e8ull, 0x0ull);
    {   /* 007c287b CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2880u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x007c2880u);
    s3_instruction(c, 0x007c2880u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 007c2880 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x007c2883u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007c2883 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c2886u, 6u, 0x1b88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1b8u);  /* 007c2886 LEA ECX,dword ptr [ESI + 0x1b8] */
    s3_instruction(c, 0x007c288cu, 1u, 0x50ull, 0x0ull);
    {   /* 007c288c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c288du, 5u, 0xffc42a1be8ull, 0x0ull);
    {   /* 007c288d CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2892u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x007c2892u);
    s3_instruction(c, 0x007c2892u, 2u, 0xc73bull, 0x0ull);
    {   /* 007c2892 CMP EAX,EDI */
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
    s3_instruction(c, 0x007c2894u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c28a3; }  /* 007c2894 JGE 0x7c28a3 */
    s3_instruction(c, 0x007c2896u, 5u, 0x800040023dull, 0x0ull);
    {   /* 007c2896 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x007c289bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c28a3; }  /* 007c289b JE 0x7c28a3 */
    s3_instruction(c, 0x007c289du, 1u, 0x50ull, 0x0ull);
    {   /* 007c289d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c289eu, 5u, 0x29d541e8ull, 0x0ull);
    {   /* 007c289e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c28a3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c28a3u);
L_007c28a3: ;
    s3_instruction(c, 0x007c28a3u, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 007c28a3 LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x007c28a9u, 1u, 0x50ull, 0x0ull);
    {   /* 007c28a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c28aau, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 007c28aa MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x007c28aeu, 5u, 0xffc4006ae8ull, 0x0ull);
    {   /* 007c28ae CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7c28b3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007c28b3u);
    s3_instruction(c, 0x007c28b3u, 2u, 0xc73bull, 0x0ull);
    {   /* 007c28b3 CMP EAX,EDI */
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
    s3_instruction(c, 0x007c28b5u, 1u, 0x59ull, 0x0ull);
    {   /* 007c28b5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c28b6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c28be; }  /* 007c28b6 JGE 0x7c28be */
    s3_instruction(c, 0x007c28b8u, 1u, 0x50ull, 0x0ull);
    {   /* 007c28b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c28b9u, 5u, 0x29d526e8ull, 0x0ull);
    {   /* 007c28b9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c28beu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c28beu);
L_007c28be: ;
    s3_instruction(c, 0x007c28beu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 007c28be LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007c28c1u, 1u, 0x50ull, 0x0ull);
    {   /* 007c28c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c28c2u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 007c28c2 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x007c28c6u, 5u, 0xffc40052e8ull, 0x0ull);
    {   /* 007c28c6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7c28cbu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007c28cbu);
    s3_instruction(c, 0x007c28cbu, 2u, 0xc73bull, 0x0ull);
    {   /* 007c28cb CMP EAX,EDI */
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
    s3_instruction(c, 0x007c28cdu, 1u, 0x59ull, 0x0ull);
    {   /* 007c28cd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c28ceu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { TAIL_FN(007c28d6); return; }  /* 007c28ce JGE 0x7c28d6 */
    s3_instruction(c, 0x007c28d0u, 1u, 0x50ull, 0x0ull);
    {   /* 007c28d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(007c28d1); return;
}
static void body_007c28d1(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x7c28d6u: goto L_007c28d6;
    default: break;
    }
    s3_instruction(c, 0x007c28d1u, 5u, 0x29d50ee8ull, 0x0ull);
    {   /* 007c28d1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c28d6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c28d6u);
L_007c28d6: ;
    s3_instruction(c, 0x007c28d6u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 007c28d6 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x007c28d9u, 1u, 0x50ull, 0x0ull);
    {   /* 007c28d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c28dau, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007c28da MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007c28deu, 5u, 0xffc4003ae8ull, 0x0ull);
    {   /* 007c28de CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7c28e3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007c28e3u);
    s3_instruction(c, 0x007c28e3u, 2u, 0xc73bull, 0x0ull);
    {   /* 007c28e3 CMP EAX,EDI */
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
    s3_instruction(c, 0x007c28e5u, 1u, 0x59ull, 0x0ull);
    {   /* 007c28e5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c28e6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c28ee; }  /* 007c28e6 JGE 0x7c28ee */
    s3_instruction(c, 0x007c28e8u, 1u, 0x50ull, 0x0ull);
    {   /* 007c28e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c28e9u, 5u, 0x29d4f6e8ull, 0x0ull);
    {   /* 007c28e9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c28eeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c28eeu);
L_007c28ee: ;
    s3_instruction(c, 0x007c28eeu, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 007c28ee MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x007c28f4u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 007c28f4 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007c28f7u, 1u, 0x50ull, 0x0ull);
    {   /* 007c28f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c28f8u, 5u, 0xffc6340ee8ull, 0x0ull);
    {   /* 007c28f8 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x7c28fdu);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x007c28fdu);
    s3_instruction(c, 0x007c28fdu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 007c28fd MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007c2900u, 6u, 0xadb0ffull, 0x0ull);
    {   /* 007c2900 PUSH dword ptr [EAX + 0xad] */
        uint32_t v_ = rd32((c->r[0] + 0xadu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2906u, 5u, 0xa505ull, 0x0ull);
    {   /* 007c2906 ADD EAX,0xa5 */
        uint32_t a_ = c->r[0], b_ = 0xa5u;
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
    s3_instruction(c, 0x007c290bu, 1u, 0x50ull, 0x0ull);
    {   /* 007c290b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c290cu, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 007c290c MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x007c2910u, 5u, 0xffc53c4ee8ull, 0x0ull);
    {   /* 007c2910 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2915u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007c2915u);
    s3_instruction(c, 0x007c2915u, 3u, 0xdc7d39ull, 0x0ull);
    {   /* 007c2915 CMP dword ptr [EBP + -0x24],EDI */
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
    s3_instruction(c, 0x007c2918u, 1u, 0x59ull, 0x0ull);
    {   /* 007c2918 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c2919u, 1u, 0x59ull, 0x0ull);
    {   /* 007c2919 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c291au, 6u, 0x1d48689ull, 0x0ull);
    wr32((c->r[6] + 0x1d4u), (uint32_t)(c->r[0]));  /* 007c291a MOV dword ptr [ESI + 0x1d4],EAX */
    s3_instruction(c, 0x007c2920u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007c2920 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007c2924u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c2932; }  /* 007c2924 JE 0x7c2932 */
    s3_instruction(c, 0x007c2926u, 1u, 0x57ull, 0x0ull);
    {   /* 007c2926 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2927u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 007c2927 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007c292au, 5u, 0xffc66315e8ull, 0x0ull);
    {   /* 007c292a CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c292fu);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x007c292fu);
    s3_instruction(c, 0x007c292fu, 3u, 0xdc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[7]));  /* 007c292f MOV dword ptr [EBP + -0x24],EDI */
L_007c2932: ;
    s3_instruction(c, 0x007c2932u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007c2932 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c2936u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 007c2936 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x007c2939u, 5u, 0xffcaf218e8ull, 0x0ull);
    {   /* 007c2939 CALL 0x471b56 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c293eu);
        recomp_call(c, 0x471b56u);
    }
    s3_verify_return(c, 0x007c293eu);
    s3_instruction(c, 0x007c293eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007c293e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c2942u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007c2942 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007c2945u, 5u, 0xffc3fd14e8ull, 0x0ull);
    {   /* 007c2945 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7c294au);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007c294au);
    s3_instruction(c, 0x007c294au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007c294a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007c294du, 1u, 0x5full, 0x0ull);
    {   /* 007c294d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007c294eu, 1u, 0x5eull, 0x0ull);
    {   /* 007c294e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007c294fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007c294f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007c2956u, 1u, 0x5bull, 0x0ull);
    {   /* 007c2956 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007c2957u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007c2957 LEAVE */
    s3_instruction(c, 0x007c2958u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007c2958 RET 0x4 */
}
void fn_007c28d1(X86 *RECOMP_CTX c) { body_007c28d1(c, 0u); }
void fn_007c28d6(X86 *RECOMP_CTX c) { body_007c28d1(c, 0x7c28d6u); }
void fn_007c295b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c295bu, 1u, 0x55ull, 0x0ull);
    {   /* 007c295b PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c295cu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 007c295c MOV EBP,ESP */
    s3_instruction(c, 0x007c295eu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007c295e SUB ESP,0x10 */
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
    s3_instruction(c, 0x007c2961u, 1u, 0x56ull, 0x0ull);
    {   /* 007c2961 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2962u, 3u, 0x10758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 007c2962 MOV ESI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x007c2965u, 1u, 0x56ull, 0x0ull);
    {   /* 007c2965 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2966u, 3u, 0xc75ffull, 0x0ull);
    {   /* 007c2966 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2969u, 3u, 0x875ffull, 0x0ull);
    {   /* 007c2969 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c296cu, 5u, 0x21d876e8ull, 0x0ull);
    {   /* 007c296c CALL 0x9e01e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2971u);
        recomp_call(c, 0x9e01e7u);
    }
    s3_verify_return(c, 0x007c2971u);
    s3_instruction(c, 0x007c2971u, 3u, 0x2f883ull, 0x0ull);
    {   /* 007c2971 CMP EAX,0x2 */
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
    s3_instruction(c, 0x007c2974u, 5u, 0x120b9ull, 0x0ull);
    c->r[1] = 0x120u;  /* 007c2974 MOV ECX,0x120 */
    s3_instruction(c, 0x007c2979u, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007c298d; }  /* 007c2979 JNE 0x7c298d */
    s3_instruction(c, 0x007c297bu, 3u, 0x84d39ull, 0x0ull);
    {   /* 007c297b CMP dword ptr [EBP + 0x8],ECX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x007c297eu, 2u, 0x117cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_007c2991; }  /* 007c297e JL 0x7c2991 */
    s3_instruction(c, 0x007c2980u, 7u, 0x1130c7d81ull, 0x0ull);
    {   /* 007c2980 CMP dword ptr [EBP + 0xc],0x113 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x113u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c2987u, 2u, 0x87cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_007c2991; }  /* 007c2987 JL 0x7c2991 */
    s3_instruction(c, 0x007c2989u, 2u, 0xc033ull, 0x0ull);
    {   /* 007c2989 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c298bu, 2u, 0x3eebull, 0x0ull);
    goto L_007c29cb;  /* 007c298b JMP 0x7c29cb */
L_007c298d: ;
    s3_instruction(c, 0x007c298du, 2u, 0xc085ull, 0x0ull);
    {   /* 007c298d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c298fu, 2u, 0x3a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c29cb; }  /* 007c298f JE 0x7c29cb */
L_007c2991: ;
    s3_instruction(c, 0x007c2991u, 2u, 0xf685ull, 0x0ull);
    {   /* 007c2991 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c2993u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c299a; }  /* 007c2993 JE 0x7c299a */
    s3_instruction(c, 0x007c2995u, 3u, 0x3e83ull, 0x0ull);
    {   /* 007c2995 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x007c2998u, 2u, 0x3175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007c29cb; }  /* 007c2998 JNE 0x7c29cb */
L_007c299a: ;
    s3_instruction(c, 0x007c299au, 5u, 0x9468ull, 0x0ull);
    {   /* 007c299a PUSH 0x94 */
        uint32_t v_ = 0x94u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c299fu, 1u, 0x51ull, 0x0ull);
    {   /* 007c299f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c29a0u, 5u, 0x8068ull, 0x0ull);
    {   /* 007c29a0 PUSH 0x80 */
        uint32_t v_ = 0x80u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c29a5u, 2u, 0x6aull, 0x0ull);
    {   /* 007c29a5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c29a7u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007c29a7 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c29aau, 1u, 0x50ull, 0x0ull);
    {   /* 007c29aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c29abu, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 007c29ab CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x7c29b1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c29b1u);
    s3_instruction(c, 0x007c29b1u, 3u, 0xc75ffull, 0x0ull);
    {   /* 007c29b1 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c29b4u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007c29b4 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c29b7u, 3u, 0x875ffull, 0x0ull);
    {   /* 007c29b7 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c29bau, 1u, 0x50ull, 0x0ull);
    {   /* 007c29ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c29bbu, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 007c29bb CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x7c29c1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c29c1u);
    s3_instruction(c, 0x007c29c1u, 2u, 0xc933ull, 0x0ull);
    {   /* 007c29c1 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c29c3u, 2u, 0xc085ull, 0x0ull);
    {   /* 007c29c3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c29c5u, 3u, 0xc1950full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 007c29c5 SETNE CL */
    s3_instruction(c, 0x007c29c8u, 1u, 0x41ull, 0x0ull);
    {   /* 007c29c8 INC ECX */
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
    s3_instruction(c, 0x007c29c9u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 007c29c9 MOV EAX,ECX */
L_007c29cb: ;
    s3_instruction(c, 0x007c29cbu, 1u, 0x5eull, 0x0ull);
    {   /* 007c29cb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007c29ccu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007c29cc LEAVE */
    s3_instruction(c, 0x007c29cdu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 007c29cd RET 0xc */
}
void fn_007c2a71(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c2a71u, 5u, 0xab8c14b8ull, 0x0ull);
    c->r[0] = 0xab8c14u;  /* 007c2a71 MOV EAX,0xab8c14 */
    s3_instruction(c, 0x007c2a76u, 5u, 0x29e11de8ull, 0x0ull);
    {   /* 007c2a76 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2a7bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007c2a7bu);
    s3_instruction(c, 0x007c2a7bu, 1u, 0x51ull, 0x0ull);
    {   /* 007c2a7b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2a7cu, 1u, 0x51ull, 0x0ull);
    {   /* 007c2a7c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2a7du, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007c2a7d MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007c2a80u, 5u, 0x3ea2dull, 0x0ull);
    {   /* 007c2a80 SUB EAX,0x3ea */
        uint32_t a_ = c->r[0], b_ = 0x3eau;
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
    s3_instruction(c, 0x007c2a85u, 1u, 0x56ull, 0x0ull);
    {   /* 007c2a85 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2a86u, 1u, 0x57ull, 0x0ull);
    {   /* 007c2a86 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2a87u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007c2a87 MOV ESI,ECX */
    s3_instruction(c, 0x007c2a89u, 6u, 0xcd840full, 0x0ull);
    if (c->eflags_zf) { goto L_007c2b5c; }  /* 007c2a89 JE 0x7c2b5c */
    s3_instruction(c, 0x007c2a8fu, 1u, 0x48ull, 0x0ull);
    {   /* 007c2a8f DEC EAX */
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
    s3_instruction(c, 0x007c2a90u, 6u, 0xbd840full, 0x0ull);
    if (c->eflags_zf) { goto L_007c2b53; }  /* 007c2a90 JE 0x7c2b53 */
    s3_instruction(c, 0x007c2a96u, 1u, 0x48ull, 0x0ull);
    {   /* 007c2a96 DEC EAX */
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
    s3_instruction(c, 0x007c2a97u, 2u, 0x2474ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c2abd; }  /* 007c2a97 JE 0x7c2abd */
    s3_instruction(c, 0x007c2a99u, 4u, 0x1087d83ull, 0x0ull);
    {   /* 007c2a99 CMP dword ptr [EBP + 0x8],0x1 */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x007c2a9du, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007c2aad; }  /* 007c2a9d JNE 0x7c2aad */
    s3_instruction(c, 0x007c2a9fu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007c2a9f MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007c2aa1u, 2u, 0x16aull, 0x0ull);
    {   /* 007c2aa1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_007c2aa3: ;
    s3_instruction(c, 0x007c2aa3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007c2aa3 MOV ECX,ESI */
    s3_instruction(c, 0x007c2aa5u, 3u, 0x3450ffull, 0x0ull);
    {   /* 007c2aa5 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x7c2aa8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c2aa8u);
    s3_instruction(c, 0x007c2aa8u, 5u, 0xb6e9ull, 0x0ull);
    goto L_007c2b63;  /* 007c2aa8 JMP 0x7c2b63 */
L_007c2aad: ;
    s3_instruction(c, 0x007c2aadu, 4u, 0x2087d83ull, 0x0ull);
    {   /* 007c2aad CMP dword ptr [EBP + 0x8],0x2 */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x007c2ab1u, 6u, 0xac850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007c2b63; }  /* 007c2ab1 JNE 0x7c2b63 */
    s3_instruction(c, 0x007c2ab7u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007c2ab7 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007c2ab9u, 2u, 0x26aull, 0x0ull);
    {   /* 007c2ab9 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2abbu, 2u, 0xe6ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007c2aa3;  /* 007c2abb JMP 0x7c2aa3 */
L_007c2abd: ;
    s3_instruction(c, 0x007c2abdu, 6u, 0x1ac8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1acu));  /* 007c2abd MOV ECX,dword ptr [ESI + 0x1ac] */
    s3_instruction(c, 0x007c2ac3u, 2u, 0xc985ull, 0x0ull);
    {   /* 007c2ac3 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c2ac5u, 6u, 0x98840full, 0x0ull);
    if (c->eflags_zf) { goto L_007c2b63; }  /* 007c2ac5 JE 0x7c2b63 */
    s3_instruction(c, 0x007c2acbu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007c2acb LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c2aceu, 1u, 0x50ull, 0x0ull);
    {   /* 007c2ace PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2acfu, 5u, 0xffcae87fe8ull, 0x0ull);
    {   /* 007c2acf CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2ad4u);
        recomp_call(c, 0x471353u);
    }
    s3_verify_return(c, 0x007c2ad4u);
    s3_instruction(c, 0x007c2ad4u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007c2ad4 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007c2ad6u, 2u, 0xc085ull, 0x0ull);
    {   /* 007c2ad6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c2ad8u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c2ae3; }  /* 007c2ad8 JE 0x7c2ae3 */
    s3_instruction(c, 0x007c2adau, 3u, 0x3880ull, 0x0ull);
    {   /* 007c2ada CMP byte ptr [EAX],0x0 */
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
    s3_instruction(c, 0x007c2addu, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c2ae3; }  /* 007c2add JE 0x7c2ae3 */
    s3_instruction(c, 0x007c2adfu, 2u, 0xff33ull, 0x0ull);
    {   /* 007c2adf XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c2ae1u, 2u, 0x3ebull, 0x0ull);
    goto L_007c2ae6;  /* 007c2ae1 JMP 0x7c2ae6 */
L_007c2ae3: ;
    s3_instruction(c, 0x007c2ae3u, 2u, 0x16aull, 0x0ull);
    {   /* 007c2ae3 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2ae5u, 1u, 0x5full, 0x0ull);
    {   /* 007c2ae5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_007c2ae6: ;
    s3_instruction(c, 0x007c2ae6u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007c2ae6 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c2ae9u, 5u, 0xffc437f1e8ull, 0x0ull);
    {   /* 007c2ae9 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2aeeu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007c2aeeu);
    s3_instruction(c, 0x007c2aeeu, 2u, 0xff85ull, 0x0ull);
    {   /* 007c2aee TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c2af0u, 2u, 0x7175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007c2b63; }  /* 007c2af0 JNE 0x7c2b63 */
    s3_instruction(c, 0x007c2af2u, 6u, 0x1ac8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1acu));  /* 007c2af2 MOV ECX,dword ptr [ESI + 0x1ac] */
    s3_instruction(c, 0x007c2af8u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007c2af8 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007c2afbu, 1u, 0x50ull, 0x0ull);
    {   /* 007c2afb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2afcu, 5u, 0xffcae852e8ull, 0x0ull);
    {   /* 007c2afc CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2b01u);
        recomp_call(c, 0x471353u);
    }
    s3_verify_return(c, 0x007c2b01u);
    s3_instruction(c, 0x007c2b01u, 6u, 0x1ac8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1acu));  /* 007c2b01 MOV ECX,dword ptr [ESI + 0x1ac] */
    s3_instruction(c, 0x007c2b07u, 3u, 0xfc7d21ull, 0x0ull);
    {   /* 007c2b07 AND dword ptr [EBP + -0x4],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & c->r[7]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c2b0au, 1u, 0x57ull, 0x0ull);
    {   /* 007c2b0a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2b0bu, 5u, 0xffd09a02e8ull, 0x0ull);
    {   /* 007c2b0b CALL 0x4cc512 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2b10u);
        recomp_call(c, 0x4cc512u);
    }
    s3_verify_return(c, 0x007c2b10u);
    s3_instruction(c, 0x007c2b10u, 1u, 0x51ull, 0x0ull);
    {   /* 007c2b10 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2b11u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007c2b11 MOV ECX,ESP */
    s3_instruction(c, 0x007c2b13u, 2u, 0x3921ull, 0x0ull);
    {   /* 007c2b13 AND dword ptr [ECX],EDI */
        uint32_t ad_ = c->r[1];
        uint32_t r_ = (rd32(ad_) & c->r[7]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c2b15u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007c2b15 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007c2b18u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 007c2b18 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x007c2b1bu, 1u, 0x50ull, 0x0ull);
    {   /* 007c2b1b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2b1cu, 5u, 0xffc556a8e8ull, 0x0ull);
    {   /* 007c2b1c CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2b21u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007c2b21u);
    s3_instruction(c, 0x007c2b21u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007c2b21 MOV ECX,ESI */
    s3_instruction(c, 0x007c2b23u, 5u, 0xffe9c910e8ull, 0x0ull);
    {   /* 007c2b23 CALL 0x65f438 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2b28u);
        recomp_call(c, 0x65f438u);
    }
    s3_verify_return(c, 0x007c2b28u);
    s3_instruction(c, 0x007c2b28u, 6u, 0x1acb68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x1acu));  /* 007c2b28 MOV ESI,dword ptr [ESI + 0x1ac] */
    s3_instruction(c, 0x007c2b2eu, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 007c2b2e MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x007c2b34u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007c2b34 MOV EAX,ESI */
    s3_instruction(c, 0x007c2b36u, 3u, 0x4c683ull, 0x0ull);
    {   /* 007c2b36 ADD ESI,0x4 */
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
    s3_instruction(c, 0x007c2b39u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007c2b39 NEG EAX */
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
    s3_instruction(c, 0x007c2b3bu, 2u, 0xc01bull, 0x0ull);
    {   /* 007c2b3b SBB EAX,EAX */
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
    s3_instruction(c, 0x007c2b3du, 2u, 0xc623ull, 0x0ull);
    {   /* 007c2b3d AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c2b3fu, 1u, 0x50ull, 0x0ull);
    {   /* 007c2b3f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2b40u, 5u, 0x22071fe8ull, 0x0ull);
    {   /* 007c2b40 CALL 0x9e3264 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2b45u);
        recomp_call(c, 0x9e3264u);
    }
    s3_verify_return(c, 0x007c2b45u);
    s3_instruction(c, 0x007c2b45u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007c2b45 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c2b49u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007c2b49 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007c2b4cu, 5u, 0xffc4378ee8ull, 0x0ull);
    {   /* 007c2b4c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2b51u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007c2b51u);
    s3_instruction(c, 0x007c2b51u, 2u, 0x10ebull, 0x0ull);
    goto L_007c2b63;  /* 007c2b51 JMP 0x7c2b63 */
L_007c2b53: ;
    s3_instruction(c, 0x007c2b53u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007c2b53 MOV ECX,ESI */
    s3_instruction(c, 0x007c2b55u, 5u, 0xc70e8ull, 0x0ull);
    {   /* 007c2b55 CALL 0x7c37ca */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2b5au);
        CALL_FN(007c37ca);
    }
    s3_verify_return(c, 0x007c2b5au);
    s3_instruction(c, 0x007c2b5au, 2u, 0x7ebull, 0x0ull);
    goto L_007c2b63;  /* 007c2b5a JMP 0x7c2b63 */
L_007c2b5c: ;
    s3_instruction(c, 0x007c2b5cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007c2b5c MOV ECX,ESI */
    s3_instruction(c, 0x007c2b5eu, 5u, 0xe3de8ull, 0x0ull);
    {   /* 007c2b5e CALL 0x7c39a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2b63u);
        CALL_FN(007c39a0);
    }
    s3_verify_return(c, 0x007c2b63u);
L_007c2b63: ;
    s3_instruction(c, 0x007c2b63u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007c2b63 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007c2b66u, 1u, 0x5full, 0x0ull);
    {   /* 007c2b66 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007c2b67u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007c2b67 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007c2b6eu, 1u, 0x5eull, 0x0ull);
    {   /* 007c2b6e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007c2b6fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007c2b6f LEAVE */
    s3_instruction(c, 0x007c2b70u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007c2b70 RET 0x4 */
}
void fn_007c2c3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c2c3bu, 5u, 0xab8cf4b8ull, 0x0ull);
    c->r[0] = 0xab8cf4u;  /* 007c2c3b MOV EAX,0xab8cf4 */
    s3_instruction(c, 0x007c2c40u, 5u, 0x29df53e8ull, 0x0ull);
    {   /* 007c2c40 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2c45u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007c2c45u);
    s3_instruction(c, 0x007c2c45u, 3u, 0x34ec83ull, 0x0ull);
    {   /* 007c2c45 SUB ESP,0x34 */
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
    s3_instruction(c, 0x007c2c48u, 1u, 0x53ull, 0x0ull);
    {   /* 007c2c48 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2c49u, 1u, 0x56ull, 0x0ull);
    {   /* 007c2c49 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2c4au, 1u, 0x57ull, 0x0ull);
    {   /* 007c2c4a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2c4bu, 3u, 0x875ffull, 0x0ull);
    {   /* 007c2c4b PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2c4eu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 007c2c4e MOV EDI,ECX */
    s3_instruction(c, 0x007c2c50u, 5u, 0xffe9c53ce8ull, 0x0ull);
    {   /* 007c2c50 CALL 0x65f191 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2c55u);
        recomp_call(c, 0x65f191u);
    }
    s3_verify_return(c, 0x007c2c55u);
    s3_instruction(c, 0x007c2c55u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007c2c55 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c2c58u, 1u, 0x50ull, 0x0ull);
    {   /* 007c2c58 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2c59u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007c2c59 MOV ECX,EDI */
    s3_instruction(c, 0x007c2c5bu, 5u, 0xffc62fece8ull, 0x0ull);
    {   /* 007c2c5b CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2c60u);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x007c2c60u);
    s3_instruction(c, 0x007c2c60u, 2u, 0xdb33ull, 0x0ull);
    {   /* 007c2c60 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c2c62u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007c2c62 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x007c2c65u, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 007c2c65 MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x007c2c68u, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 007c2c68 MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x007c2c6du, 6u, 0x20b8808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x20b8u));  /* 007c2c6d MOV EAX,dword ptr [EAX + 0x20b8] */
    s3_instruction(c, 0x007c2c73u, 2u, 0xc33bull, 0x0ull);
    {   /* 007c2c73 CMP EAX,EBX */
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
    s3_instruction(c, 0x007c2c75u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007c2c75 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007c2c79u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c2c80; }  /* 007c2c79 JE 0x7c2c80 */
    s3_instruction(c, 0x007c2c7bu, 3u, 0x4c083ull, 0x0ull);
    {   /* 007c2c7b ADD EAX,0x4 */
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
    s3_instruction(c, 0x007c2c7eu, 2u, 0x2ebull, 0x0ull);
    goto L_007c2c82;  /* 007c2c7e JMP 0x7c2c82 */
L_007c2c80: ;
    s3_instruction(c, 0x007c2c80u, 2u, 0xc033ull, 0x0ull);
    {   /* 007c2c80 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007c2c82: ;
    s3_instruction(c, 0x007c2c82u, 2u, 0xff6aull, 0x0ull);
    {   /* 007c2c82 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2c84u, 1u, 0x50ull, 0x0ull);
    {   /* 007c2c84 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2c85u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 007c2c85 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007c2c88u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 007c2c88 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x007c2c8bu, 5u, 0xffc51987e8ull, 0x0ull);
    {   /* 007c2c8b CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2c90u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x007c2c90u);
    s3_instruction(c, 0x007c2c90u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 007c2c90 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x007c2c95u, 1u, 0x56ull, 0x0ull);
    {   /* 007c2c95 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2c96u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 007c2c96 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007c2c99u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007c2c99 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007c2c9du, 5u, 0xffc402e3e8ull, 0x0ull);
    {   /* 007c2c9d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2ca2u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007c2ca2u);
    s3_instruction(c, 0x007c2ca2u, 1u, 0x53ull, 0x0ull);
    {   /* 007c2ca2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2ca3u, 1u, 0x53ull, 0x0ull);
    {   /* 007c2ca3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2ca4u, 2u, 0xff6aull, 0x0ull);
    {   /* 007c2ca4 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2ca6u, 3u, 0xe875ffull, 0x0ull);
    {   /* 007c2ca6 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2ca9u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007c2ca9 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007c2cadu, 1u, 0x53ull, 0x0ull);
    {   /* 007c2cad PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2caeu, 1u, 0x53ull, 0x0ull);
    {   /* 007c2cae PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2cafu, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 007c2caf CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x7c2cb5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c2cb5u);
    s3_instruction(c, 0x007c2cb5u, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 007c2cb5 SHL EAX,0x1 */
    s3_instruction(c, 0x007c2cb7u, 3u, 0x3c083ull, 0x0ull);
    {   /* 007c2cb7 ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x007c2cbau, 3u, 0xfce083ull, 0x0ull);
    {   /* 007c2cba AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c2cbdu, 5u, 0x29e4cee8ull, 0x0ull);
    {   /* 007c2cbd CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2cc2u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x007c2cc2u);
    s3_instruction(c, 0x007c2cc2u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007c2cc2 MOV EAX,ESP */
    s3_instruction(c, 0x007c2cc4u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 007c2cc4 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007c2cc7u, 1u, 0x51ull, 0x0ull);
    {   /* 007c2cc7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2cc8u, 2u, 0xff6aull, 0x0ull);
    {   /* 007c2cc8 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2ccau, 1u, 0x50ull, 0x0ull);
    {   /* 007c2cca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2ccbu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 007c2ccb LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007c2cceu, 5u, 0xffc65553e8ull, 0x0ull);
    {   /* 007c2cce CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2cd3u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x007c2cd3u);
    s3_instruction(c, 0x007c2cd3u, 1u, 0x50ull, 0x0ull);
    {   /* 007c2cd3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2cd4u, 5u, 0xffca7ed9e8ull, 0x0ull);
    {   /* 007c2cd4 CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2cd9u);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x007c2cd9u);
    s3_instruction(c, 0x007c2cd9u, 1u, 0x59ull, 0x0ull);
    {   /* 007c2cd9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c2cdau, 1u, 0x59ull, 0x0ull);
    {   /* 007c2cda POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c2cdbu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007c2cdb MOV ECX,ESP */
    s3_instruction(c, 0x007c2cddu, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 007c2cdd MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x007c2ce0u, 1u, 0x50ull, 0x0ull);
    {   /* 007c2ce0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2ce1u, 5u, 0xffc4069ce8ull, 0x0ull);
    {   /* 007c2ce1 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2ce6u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x007c2ce6u);
    s3_instruction(c, 0x007c2ce6u, 6u, 0x1b08f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x1b0u);  /* 007c2ce6 LEA ECX,dword ptr [EDI + 0x1b0] */
    s3_instruction(c, 0x007c2cecu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007c2cec MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007c2cf0u, 5u, 0xffc657b3e8ull, 0x0ull);
    {   /* 007c2cf0 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2cf5u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x007c2cf5u);
    s3_instruction(c, 0x007c2cf5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c2cf5 MOV ECX,EAX */
    s3_instruction(c, 0x007c2cf7u, 5u, 0xffc64b32e8ull, 0x0ull);
    {   /* 007c2cf7 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2cfcu);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x007c2cfcu);
    s3_instruction(c, 0x007c2cfcu, 3u, 0x5c083ull, 0x0ull);
    {   /* 007c2cfc ADD EAX,0x5 */
        uint32_t a_ = c->r[0], b_ = 0x5u;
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
    s3_instruction(c, 0x007c2cffu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 007c2cff MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x007c2d02u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 007c2d02 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007c2d05u, 1u, 0x50ull, 0x0ull);
    {   /* 007c2d05 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2d06u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007c2d06 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007c2d0au, 5u, 0xffc3fc0ee8ull, 0x0ull);
    {   /* 007c2d0a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2d0fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007c2d0fu);
    s3_instruction(c, 0x007c2d0fu, 2u, 0xc33bull, 0x0ull);
    {   /* 007c2d0f CMP EAX,EBX */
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
    s3_instruction(c, 0x007c2d11u, 1u, 0x59ull, 0x0ull);
    {   /* 007c2d11 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c2d12u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c2d1a; }  /* 007c2d12 JGE 0x7c2d1a */
    s3_instruction(c, 0x007c2d14u, 1u, 0x50ull, 0x0ull);
    {   /* 007c2d14 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2d15u, 5u, 0x29d0cae8ull, 0x0ull);
    {   /* 007c2d15 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2d1au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c2d1au);
L_007c2d1a: ;
    s3_instruction(c, 0x007c2d1au, 6u, 0x1b09f39ull, 0x0ull);
    {   /* 007c2d1a CMP dword ptr [EDI + 0x1b0],EBX */
        uint32_t ad_ = (c->r[7] + 0x1b0u);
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
    s3_instruction(c, 0x007c2d20u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007c2d2c; }  /* 007c2d20 JNE 0x7c2d2c */
    s3_instruction(c, 0x007c2d22u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007c2d22 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2d27u, 5u, 0x29d0b8e8ull, 0x0ull);
    {   /* 007c2d27 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2d2cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c2d2cu);
L_007c2d2c: ;
    s3_instruction(c, 0x007c2d2cu, 6u, 0x1b08f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x1b0u));  /* 007c2d2c MOV ECX,dword ptr [EDI + 0x1b0] */
    s3_instruction(c, 0x007c2d32u, 5u, 0xffcc2d0ee8ull, 0x0ull);
    {   /* 007c2d32 CALL 0x485a45 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2d37u);
        recomp_call(c, 0x485a45u);
    }
    s3_verify_return(c, 0x007c2d37u);
    s3_instruction(c, 0x007c2d37u, 1u, 0x56ull, 0x0ull);
    {   /* 007c2d37 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2d38u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 007c2d38 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007c2d3bu, 5u, 0xffc40245e8ull, 0x0ull);
    {   /* 007c2d3b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2d40u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007c2d40u);
    s3_instruction(c, 0x007c2d40u, 1u, 0x56ull, 0x0ull);
    {   /* 007c2d40 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2d41u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 007c2d41 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007c2d44u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007c2d44 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007c2d48u, 5u, 0xffc40238e8ull, 0x0ull);
    {   /* 007c2d48 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2d4du);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007c2d4du);
    s3_instruction(c, 0x007c2d4du, 1u, 0x53ull, 0x0ull);
    {   /* 007c2d4d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2d4eu, 1u, 0x53ull, 0x0ull);
    {   /* 007c2d4e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2d4fu, 2u, 0xff6aull, 0x0ull);
    {   /* 007c2d4f PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2d51u, 3u, 0xe875ffull, 0x0ull);
    {   /* 007c2d51 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2d54u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007c2d54 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007c2d58u, 1u, 0x53ull, 0x0ull);
    {   /* 007c2d58 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2d59u, 1u, 0x53ull, 0x0ull);
    {   /* 007c2d59 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2d5au, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 007c2d5a CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x7c2d60u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c2d60u);
    s3_instruction(c, 0x007c2d60u, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 007c2d60 SHL EAX,0x1 */
    s3_instruction(c, 0x007c2d62u, 3u, 0x3c083ull, 0x0ull);
    {   /* 007c2d62 ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x007c2d65u, 3u, 0xfce083ull, 0x0ull);
    {   /* 007c2d65 AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c2d68u, 5u, 0x29e423e8ull, 0x0ull);
    {   /* 007c2d68 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2d6du);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x007c2d6du);
    s3_instruction(c, 0x007c2d6du, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 007c2d6d MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x007c2d70u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 007c2d70 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007c2d73u, 1u, 0x50ull, 0x0ull);
    {   /* 007c2d73 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2d74u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 007c2d74 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007c2d77u, 1u, 0x50ull, 0x0ull);
    {   /* 007c2d77 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2d78u, 6u, 0x1b08f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x1b0u);  /* 007c2d78 LEA ECX,dword ptr [EDI + 0x1b0] */
    s3_instruction(c, 0x007c2d7eu, 5u, 0xffc65722e8ull, 0x0ull);
    {   /* 007c2d7e CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2d83u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x007c2d83u);
    s3_instruction(c, 0x007c2d83u, 1u, 0x50ull, 0x0ull);
    {   /* 007c2d83 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2d84u, 2u, 0xff6aull, 0x0ull);
    {   /* 007c2d84 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2d86u, 3u, 0xe475ffull, 0x0ull);
    {   /* 007c2d86 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2d89u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 007c2d89 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007c2d8cu, 5u, 0xffc65495e8ull, 0x0ull);
    {   /* 007c2d8c CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2d91u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x007c2d91u);
    s3_instruction(c, 0x007c2d91u, 1u, 0x50ull, 0x0ull);
    {   /* 007c2d91 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2d92u, 5u, 0xffca7e1be8ull, 0x0ull);
    {   /* 007c2d92 CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2d97u);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x007c2d97u);
    s3_instruction(c, 0x007c2d97u, 1u, 0x59ull, 0x0ull);
    {   /* 007c2d97 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c2d98u, 1u, 0x59ull, 0x0ull);
    {   /* 007c2d98 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c2d99u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007c2d99 MOV ECX,ESP */
    s3_instruction(c, 0x007c2d9bu, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 007c2d9b MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x007c2d9eu, 1u, 0x50ull, 0x0ull);
    {   /* 007c2d9e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2d9fu, 5u, 0xffc405dee8ull, 0x0ull);
    {   /* 007c2d9f CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2da4u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x007c2da4u);
    s3_instruction(c, 0x007c2da4u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 007c2da4 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007c2da7u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 007c2da7 CDQ */
    s3_instruction(c, 0x007c2da8u, 2u, 0xc22bull, 0x0ull);
    {   /* 007c2da8 SUB EAX,EDX */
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
    s3_instruction(c, 0x007c2daau, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 007c2daa SAR EAX,0x1 */
    s3_instruction(c, 0x007c2dacu, 5u, 0xe5b9ull, 0x0ull);
    c->r[1] = 0xe5u;  /* 007c2dac MOV ECX,0xe5 */
    s3_instruction(c, 0x007c2db1u, 2u, 0xc82bull, 0x0ull);
    {   /* 007c2db1 SUB ECX,EAX */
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
    s3_instruction(c, 0x007c2db3u, 2u, 0x6b6aull, 0x0ull);
    {   /* 007c2db3 PUSH 0x6b */
        uint32_t v_ = 0x6bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2db5u, 1u, 0x51ull, 0x0ull);
    {   /* 007c2db5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2db6u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007c2db6 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c2db9u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007c2db9 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007c2dbdu, 5u, 0xffc517b4e8ull, 0x0ull);
    {   /* 007c2dbd CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2dc2u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x007c2dc2u);
    s3_instruction(c, 0x007c2dc2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c2dc2 MOV ECX,EAX */
    s3_instruction(c, 0x007c2dc4u, 5u, 0xffc649e4e8ull, 0x0ull);
    {   /* 007c2dc4 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2dc9u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x007c2dc9u);
    s3_instruction(c, 0x007c2dc9u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 007c2dc9 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007c2dccu, 1u, 0x50ull, 0x0ull);
    {   /* 007c2dcc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2dcdu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007c2dcd MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007c2dd1u, 5u, 0xffc3fb47e8ull, 0x0ull);
    {   /* 007c2dd1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2dd6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007c2dd6u);
    s3_instruction(c, 0x007c2dd6u, 2u, 0xc33bull, 0x0ull);
    {   /* 007c2dd6 CMP EAX,EBX */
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
    s3_instruction(c, 0x007c2dd8u, 1u, 0x59ull, 0x0ull);
    {   /* 007c2dd8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c2dd9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c2de1; }  /* 007c2dd9 JGE 0x7c2de1 */
    s3_instruction(c, 0x007c2ddbu, 1u, 0x50ull, 0x0ull);
    {   /* 007c2ddb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2ddcu, 5u, 0x29d003e8ull, 0x0ull);
    {   /* 007c2ddc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2de1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c2de1u);
L_007c2de1: ;
    s3_instruction(c, 0x007c2de1u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 007c2de1 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007c2de4u, 1u, 0x50ull, 0x0ull);
    {   /* 007c2de4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2de5u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007c2de5 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007c2de9u, 5u, 0xffc3fb2fe8ull, 0x0ull);
    {   /* 007c2de9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2deeu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007c2deeu);
    s3_instruction(c, 0x007c2deeu, 2u, 0xc33bull, 0x0ull);
    {   /* 007c2dee CMP EAX,EBX */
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
    s3_instruction(c, 0x007c2df0u, 1u, 0x59ull, 0x0ull);
    {   /* 007c2df0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c2df1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c2df9; }  /* 007c2df1 JGE 0x7c2df9 */
    s3_instruction(c, 0x007c2df3u, 1u, 0x50ull, 0x0ull);
    {   /* 007c2df3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2df4u, 5u, 0x29cfebe8ull, 0x0ull);
    {   /* 007c2df4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2df9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c2df9u);
L_007c2df9: ;
    s3_instruction(c, 0x007c2df9u, 2u, 0x16aull, 0x0ull);
    {   /* 007c2df9 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2dfbu, 6u, 0x1ccb7ffull, 0x0ull);
    {   /* 007c2dfb PUSH dword ptr [EDI + 0x1cc] */
        uint32_t v_ = rd32((c->r[7] + 0x1ccu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2e01u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007c2e01 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007c2e04u, 1u, 0x50ull, 0x0ull);
    {   /* 007c2e04 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2e05u, 5u, 0x1c5886e8ull, 0x0ull);
    {   /* 007c2e05 CALL 0x988690 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2e0au);
        recomp_call(c, 0x988690u);
    }
    s3_verify_return(c, 0x007c2e0au);
    s3_instruction(c, 0x007c2e0au, 3u, 0xcc483ull, 0x0ull);
    {   /* 007c2e0a ADD ESP,0xc */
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
    s3_instruction(c, 0x007c2e0du, 1u, 0x56ull, 0x0ull);
    {   /* 007c2e0d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2e0eu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 007c2e0e LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007c2e11u, 5u, 0xffc4016fe8ull, 0x0ull);
    {   /* 007c2e11 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2e16u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007c2e16u);
    s3_instruction(c, 0x007c2e16u, 1u, 0x53ull, 0x0ull);
    {   /* 007c2e16 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2e17u, 1u, 0x53ull, 0x0ull);
    {   /* 007c2e17 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2e18u, 2u, 0xff6aull, 0x0ull);
    {   /* 007c2e18 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2e1au, 3u, 0x875ffull, 0x0ull);
    {   /* 007c2e1a PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2e1du, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007c2e1d MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007c2e21u, 1u, 0x53ull, 0x0ull);
    {   /* 007c2e21 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2e22u, 1u, 0x53ull, 0x0ull);
    {   /* 007c2e22 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2e23u, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 007c2e23 CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x7c2e29u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c2e29u);
    s3_instruction(c, 0x007c2e29u, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 007c2e29 SHL EAX,0x1 */
    s3_instruction(c, 0x007c2e2bu, 3u, 0x3c083ull, 0x0ull);
    {   /* 007c2e2b ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x007c2e2eu, 3u, 0xfce083ull, 0x0ull);
    {   /* 007c2e2e AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c2e31u, 5u, 0x29e35ae8ull, 0x0ull);
    {   /* 007c2e31 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2e36u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x007c2e36u);
    s3_instruction(c, 0x007c2e36u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007c2e36 MOV EAX,ESP */
    s3_instruction(c, 0x007c2e38u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 007c2e38 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007c2e3bu, 1u, 0x51ull, 0x0ull);
    {   /* 007c2e3b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2e3cu, 2u, 0xff6aull, 0x0ull);
    {   /* 007c2e3c PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2e3eu, 1u, 0x50ull, 0x0ull);
    {   /* 007c2e3e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2e3fu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007c2e3f LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007c2e42u, 5u, 0xffc653dfe8ull, 0x0ull);
    {   /* 007c2e42 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2e47u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x007c2e47u);
    s3_instruction(c, 0x007c2e47u, 1u, 0x50ull, 0x0ull);
    {   /* 007c2e47 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2e48u, 5u, 0xffca7d65e8ull, 0x0ull);
    {   /* 007c2e48 CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2e4du);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x007c2e4du);
    s3_instruction(c, 0x007c2e4du, 1u, 0x59ull, 0x0ull);
    {   /* 007c2e4d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c2e4eu, 1u, 0x59ull, 0x0ull);
    {   /* 007c2e4e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c2e4fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007c2e4f MOV ECX,ESP */
    s3_instruction(c, 0x007c2e51u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 007c2e51 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x007c2e54u, 1u, 0x50ull, 0x0ull);
    {   /* 007c2e54 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2e55u, 5u, 0xffc40528e8ull, 0x0ull);
    {   /* 007c2e55 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2e5au);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x007c2e5au);
    s3_instruction(c, 0x007c2e5au, 6u, 0x1b48f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x1b4u);  /* 007c2e5a LEA ECX,dword ptr [EDI + 0x1b4] */
    s3_instruction(c, 0x007c2e60u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007c2e60 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007c2e64u, 5u, 0xffc6563fe8ull, 0x0ull);
    {   /* 007c2e64 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2e69u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x007c2e69u);
    s3_instruction(c, 0x007c2e69u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c2e69 MOV ECX,EAX */
    s3_instruction(c, 0x007c2e6bu, 5u, 0xffc649bee8ull, 0x0ull);
    {   /* 007c2e6b CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2e70u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x007c2e70u);
    s3_instruction(c, 0x007c2e70u, 3u, 0x5c083ull, 0x0ull);
    {   /* 007c2e70 ADD EAX,0x5 */
        uint32_t a_ = c->r[0], b_ = 0x5u;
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
    s3_instruction(c, 0x007c2e73u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 007c2e73 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x007c2e76u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 007c2e76 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007c2e79u, 1u, 0x50ull, 0x0ull);
    {   /* 007c2e79 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2e7au, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007c2e7a MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007c2e7eu, 5u, 0xffc3fa9ae8ull, 0x0ull);
    {   /* 007c2e7e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2e83u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007c2e83u);
    s3_instruction(c, 0x007c2e83u, 2u, 0xc33bull, 0x0ull);
    {   /* 007c2e83 CMP EAX,EBX */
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
    s3_instruction(c, 0x007c2e85u, 1u, 0x59ull, 0x0ull);
    {   /* 007c2e85 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c2e86u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c2e8e; }  /* 007c2e86 JGE 0x7c2e8e */
    s3_instruction(c, 0x007c2e88u, 1u, 0x50ull, 0x0ull);
    {   /* 007c2e88 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2e89u, 5u, 0x29cf56e8ull, 0x0ull);
    {   /* 007c2e89 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2e8eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c2e8eu);
L_007c2e8e: ;
    s3_instruction(c, 0x007c2e8eu, 6u, 0x1b49f39ull, 0x0ull);
    {   /* 007c2e8e CMP dword ptr [EDI + 0x1b4],EBX */
        uint32_t ad_ = (c->r[7] + 0x1b4u);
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
    s3_instruction(c, 0x007c2e94u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007c2ea0; }  /* 007c2e94 JNE 0x7c2ea0 */
    s3_instruction(c, 0x007c2e96u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007c2e96 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2e9bu, 5u, 0x29cf44e8ull, 0x0ull);
    {   /* 007c2e9b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2ea0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c2ea0u);
L_007c2ea0: ;
    s3_instruction(c, 0x007c2ea0u, 6u, 0x1b48f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x1b4u));  /* 007c2ea0 MOV ECX,dword ptr [EDI + 0x1b4] */
    s3_instruction(c, 0x007c2ea6u, 5u, 0xffcc2b9ae8ull, 0x0ull);
    {   /* 007c2ea6 CALL 0x485a45 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2eabu);
        recomp_call(c, 0x485a45u);
    }
    s3_verify_return(c, 0x007c2eabu);
    s3_instruction(c, 0x007c2eabu, 1u, 0x56ull, 0x0ull);
    {   /* 007c2eab PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2eacu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 007c2eac LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007c2eafu, 5u, 0xffc400d1e8ull, 0x0ull);
    {   /* 007c2eaf CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2eb4u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007c2eb4u);
    s3_instruction(c, 0x007c2eb4u, 1u, 0x56ull, 0x0ull);
    {   /* 007c2eb4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2eb5u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 007c2eb5 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007c2eb8u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 007c2eb8 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x007c2ebcu, 5u, 0xffc400c4e8ull, 0x0ull);
    {   /* 007c2ebc CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2ec1u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007c2ec1u);
    s3_instruction(c, 0x007c2ec1u, 1u, 0x53ull, 0x0ull);
    {   /* 007c2ec1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2ec2u, 1u, 0x53ull, 0x0ull);
    {   /* 007c2ec2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2ec3u, 2u, 0xff6aull, 0x0ull);
    {   /* 007c2ec3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2ec5u, 3u, 0x875ffull, 0x0ull);
    {   /* 007c2ec5 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2ec8u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 007c2ec8 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x007c2eccu, 1u, 0x53ull, 0x0ull);
    {   /* 007c2ecc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2ecdu, 1u, 0x53ull, 0x0ull);
    {   /* 007c2ecd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2eceu, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 007c2ece CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x7c2ed4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c2ed4u);
    s3_instruction(c, 0x007c2ed4u, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 007c2ed4 SHL EAX,0x1 */
    s3_instruction(c, 0x007c2ed6u, 3u, 0x3c083ull, 0x0ull);
    {   /* 007c2ed6 ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x007c2ed9u, 3u, 0xfce083ull, 0x0ull);
    {   /* 007c2ed9 AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c2edcu, 5u, 0x29e2afe8ull, 0x0ull);
    {   /* 007c2edc CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2ee1u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x007c2ee1u);
    s3_instruction(c, 0x007c2ee1u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 007c2ee1 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x007c2ee4u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 007c2ee4 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007c2ee7u, 1u, 0x50ull, 0x0ull);
    {   /* 007c2ee7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2ee8u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 007c2ee8 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007c2eebu, 1u, 0x50ull, 0x0ull);
    {   /* 007c2eeb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2eecu, 6u, 0x1b48f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x1b4u);  /* 007c2eec LEA ECX,dword ptr [EDI + 0x1b4] */
    s3_instruction(c, 0x007c2ef2u, 5u, 0xffc655aee8ull, 0x0ull);
    {   /* 007c2ef2 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2ef7u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x007c2ef7u);
    s3_instruction(c, 0x007c2ef7u, 1u, 0x50ull, 0x0ull);
    {   /* 007c2ef7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2ef8u, 2u, 0xff6aull, 0x0ull);
    {   /* 007c2ef8 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2efau, 3u, 0xe475ffull, 0x0ull);
    {   /* 007c2efa PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2efdu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007c2efd LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007c2f00u, 5u, 0xffc65321e8ull, 0x0ull);
    {   /* 007c2f00 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2f05u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x007c2f05u);
    s3_instruction(c, 0x007c2f05u, 1u, 0x50ull, 0x0ull);
    {   /* 007c2f05 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2f06u, 5u, 0xffca7ca7e8ull, 0x0ull);
    {   /* 007c2f06 CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2f0bu);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x007c2f0bu);
    s3_instruction(c, 0x007c2f0bu, 1u, 0x59ull, 0x0ull);
    {   /* 007c2f0b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c2f0cu, 1u, 0x59ull, 0x0ull);
    {   /* 007c2f0c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c2f0du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007c2f0d MOV ECX,ESP */
    s3_instruction(c, 0x007c2f0fu, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 007c2f0f MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x007c2f12u, 1u, 0x50ull, 0x0ull);
    {   /* 007c2f12 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2f13u, 5u, 0xffc4046ae8ull, 0x0ull);
    {   /* 007c2f13 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2f18u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x007c2f18u);
    s3_instruction(c, 0x007c2f18u, 5u, 0x119b8ull, 0x0ull);
    c->r[0] = 0x119u;  /* 007c2f18 MOV EAX,0x119 */
    s3_instruction(c, 0x007c2f1du, 3u, 0xec452bull, 0x0ull);
    {   /* 007c2f1d SUB EAX,dword ptr [EBP + -0x14] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffecu));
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
    s3_instruction(c, 0x007c2f20u, 5u, 0xf368ull, 0x0ull);
    {   /* 007c2f20 PUSH 0xf3 */
        uint32_t v_ = 0xf3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2f25u, 1u, 0x50ull, 0x0ull);
    {   /* 007c2f25 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2f26u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007c2f26 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c2f29u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 007c2f29 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x007c2f2du, 5u, 0xffc51644e8ull, 0x0ull);
    {   /* 007c2f2d CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2f32u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x007c2f32u);
    s3_instruction(c, 0x007c2f32u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c2f32 MOV ECX,EAX */
    s3_instruction(c, 0x007c2f34u, 5u, 0xffc64874e8ull, 0x0ull);
    {   /* 007c2f34 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2f39u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x007c2f39u);
    s3_instruction(c, 0x007c2f39u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 007c2f39 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007c2f3cu, 1u, 0x50ull, 0x0ull);
    {   /* 007c2f3c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2f3du, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 007c2f3d MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x007c2f41u, 5u, 0xffc3f9d7e8ull, 0x0ull);
    {   /* 007c2f41 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2f46u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007c2f46u);
    s3_instruction(c, 0x007c2f46u, 2u, 0xc33bull, 0x0ull);
    {   /* 007c2f46 CMP EAX,EBX */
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
    s3_instruction(c, 0x007c2f48u, 1u, 0x59ull, 0x0ull);
    {   /* 007c2f48 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c2f49u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c2f51; }  /* 007c2f49 JGE 0x7c2f51 */
    s3_instruction(c, 0x007c2f4bu, 1u, 0x50ull, 0x0ull);
    {   /* 007c2f4b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2f4cu, 5u, 0x29ce93e8ull, 0x0ull);
    {   /* 007c2f4c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2f51u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c2f51u);
L_007c2f51: ;
    s3_instruction(c, 0x007c2f51u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 007c2f51 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007c2f54u, 1u, 0x50ull, 0x0ull);
    {   /* 007c2f54 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2f55u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007c2f55 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007c2f59u, 5u, 0xffc3f9bfe8ull, 0x0ull);
    {   /* 007c2f59 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2f5eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007c2f5eu);
    s3_instruction(c, 0x007c2f5eu, 2u, 0xc33bull, 0x0ull);
    {   /* 007c2f5e CMP EAX,EBX */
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
    s3_instruction(c, 0x007c2f60u, 1u, 0x59ull, 0x0ull);
    {   /* 007c2f60 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c2f61u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c2f69; }  /* 007c2f61 JGE 0x7c2f69 */
    s3_instruction(c, 0x007c2f63u, 1u, 0x50ull, 0x0ull);
    {   /* 007c2f63 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2f64u, 5u, 0x29ce7be8ull, 0x0ull);
    {   /* 007c2f64 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2f69u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c2f69u);
L_007c2f69: ;
    s3_instruction(c, 0x007c2f69u, 7u, 0x1000000d0bf83ull, 0x0ull);
    {   /* 007c2f69 CMP dword ptr [EDI + 0xd0],0x1 */
        uint32_t ad_ = (c->r[7] + 0xd0u);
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
    s3_instruction(c, 0x007c2f70u, 6u, 0x3358e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007c32ab; }  /* 007c2f70 JLE 0x7c32ab */
    s3_instruction(c, 0x007c2f76u, 6u, 0xc8878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xc8u));  /* 007c2f76 MOV EAX,dword ptr [EDI + 0xc8] */
    s3_instruction(c, 0x007c2f7cu, 2u, 0x16aull, 0x0ull);
    {   /* 007c2f7c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2f7eu, 1u, 0x59ull, 0x0ull);
    {   /* 007c2f7e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c2f7fu, 2u, 0xc82bull, 0x0ull);
    {   /* 007c2f7f SUB ECX,EAX */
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
    s3_instruction(c, 0x007c2f81u, 1u, 0x51ull, 0x0ull);
    {   /* 007c2f81 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2f82u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 007c2f82 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007c2f85u, 1u, 0x50ull, 0x0ull);
    {   /* 007c2f85 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2f86u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007c2f86 MOV ECX,EDI */
    s3_instruction(c, 0x007c2f88u, 5u, 0xffcc1c42e8ull, 0x0ull);
    {   /* 007c2f88 CALL 0x484bcf */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2f8du);
        recomp_call(c, 0x484bcfu);
    }
    s3_verify_return(c, 0x007c2f8du);
    s3_instruction(c, 0x007c2f8du, 1u, 0x56ull, 0x0ull);
    {   /* 007c2f8d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2f8eu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 007c2f8e LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007c2f91u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 007c2f91 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x007c2f95u, 5u, 0xffc3ffebe8ull, 0x0ull);
    {   /* 007c2f95 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2f9au);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007c2f9au);
    s3_instruction(c, 0x007c2f9au, 1u, 0x53ull, 0x0ull);
    {   /* 007c2f9a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2f9bu, 1u, 0x53ull, 0x0ull);
    {   /* 007c2f9b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2f9cu, 2u, 0xff6aull, 0x0ull);
    {   /* 007c2f9c PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2f9eu, 3u, 0xe475ffull, 0x0ull);
    {   /* 007c2f9e PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2fa1u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 007c2fa1 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x007c2fa5u, 1u, 0x53ull, 0x0ull);
    {   /* 007c2fa5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2fa6u, 1u, 0x53ull, 0x0ull);
    {   /* 007c2fa6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2fa7u, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 007c2fa7 CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x7c2fadu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c2fadu);
    s3_instruction(c, 0x007c2fadu, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 007c2fad SHL EAX,0x1 */
    s3_instruction(c, 0x007c2fafu, 3u, 0x3c083ull, 0x0ull);
    {   /* 007c2faf ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x007c2fb2u, 3u, 0xfce083ull, 0x0ull);
    {   /* 007c2fb2 AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c2fb5u, 5u, 0x29e1d6e8ull, 0x0ull);
    {   /* 007c2fb5 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2fbau);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x007c2fbau);
    s3_instruction(c, 0x007c2fbau, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007c2fba MOV EAX,ESP */
    s3_instruction(c, 0x007c2fbcu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 007c2fbc LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007c2fbfu, 1u, 0x51ull, 0x0ull);
    {   /* 007c2fbf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2fc0u, 2u, 0xff6aull, 0x0ull);
    {   /* 007c2fc0 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2fc2u, 1u, 0x50ull, 0x0ull);
    {   /* 007c2fc2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2fc3u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007c2fc3 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007c2fc6u, 5u, 0xffc6525be8ull, 0x0ull);
    {   /* 007c2fc6 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2fcbu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x007c2fcbu);
    s3_instruction(c, 0x007c2fcbu, 1u, 0x50ull, 0x0ull);
    {   /* 007c2fcb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2fccu, 5u, 0xffca7be1e8ull, 0x0ull);
    {   /* 007c2fcc CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2fd1u);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x007c2fd1u);
    s3_instruction(c, 0x007c2fd1u, 1u, 0x59ull, 0x0ull);
    {   /* 007c2fd1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c2fd2u, 1u, 0x59ull, 0x0ull);
    {   /* 007c2fd2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c2fd3u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007c2fd3 MOV ECX,ESP */
    s3_instruction(c, 0x007c2fd5u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 007c2fd5 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x007c2fd8u, 1u, 0x50ull, 0x0ull);
    {   /* 007c2fd8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2fd9u, 5u, 0xffc403a4e8ull, 0x0ull);
    {   /* 007c2fd9 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2fdeu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x007c2fdeu);
    s3_instruction(c, 0x007c2fdeu, 6u, 0x1b08f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x1b0u);  /* 007c2fde LEA ECX,dword ptr [EDI + 0x1b0] */
    s3_instruction(c, 0x007c2fe4u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 007c2fe4 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x007c2fe8u, 5u, 0xffc654bbe8ull, 0x0ull);
    {   /* 007c2fe8 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2fedu);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x007c2fedu);
    s3_instruction(c, 0x007c2fedu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c2fed MOV ECX,EAX */
    s3_instruction(c, 0x007c2fefu, 5u, 0xffc6483ae8ull, 0x0ull);
    {   /* 007c2fef CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2ff4u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x007c2ff4u);
    s3_instruction(c, 0x007c2ff4u, 3u, 0x5c083ull, 0x0ull);
    {   /* 007c2ff4 ADD EAX,0x5 */
        uint32_t a_ = c->r[0], b_ = 0x5u;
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
    s3_instruction(c, 0x007c2ff7u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 007c2ff7 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x007c2ffau, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 007c2ffa LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007c2ffdu, 1u, 0x50ull, 0x0ull);
    {   /* 007c2ffd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2ffeu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 007c2ffe MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x007c3002u, 5u, 0xffc3f916e8ull, 0x0ull);
    {   /* 007c3002 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7c3007u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007c3007u);
    s3_instruction(c, 0x007c3007u, 2u, 0xc33bull, 0x0ull);
    {   /* 007c3007 CMP EAX,EBX */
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
    s3_instruction(c, 0x007c3009u, 1u, 0x59ull, 0x0ull);
    {   /* 007c3009 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c300au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c3012; }  /* 007c300a JGE 0x7c3012 */
    s3_instruction(c, 0x007c300cu, 1u, 0x50ull, 0x0ull);
    {   /* 007c300c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c300du, 5u, 0x29cdd2e8ull, 0x0ull);
    {   /* 007c300d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c3012u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c3012u);
L_007c3012: ;
    s3_instruction(c, 0x007c3012u, 6u, 0x1b09f39ull, 0x0ull);
    {   /* 007c3012 CMP dword ptr [EDI + 0x1b0],EBX */
        uint32_t ad_ = (c->r[7] + 0x1b0u);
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
    s3_instruction(c, 0x007c3018u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007c3024; }  /* 007c3018 JNE 0x7c3024 */
    s3_instruction(c, 0x007c301au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007c301a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c301fu, 5u, 0x29cdc0e8ull, 0x0ull);
    {   /* 007c301f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c3024u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c3024u);
L_007c3024: ;
    s3_instruction(c, 0x007c3024u, 6u, 0x1b08f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x1b0u));  /* 007c3024 MOV ECX,dword ptr [EDI + 0x1b0] */
    s3_instruction(c, 0x007c302au, 5u, 0xffcc2a16e8ull, 0x0ull);
    {   /* 007c302a CALL 0x485a45 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c302fu);
        recomp_call(c, 0x485a45u);
    }
    s3_verify_return(c, 0x007c302fu);
    s3_instruction(c, 0x007c302fu, 1u, 0x56ull, 0x0ull);
    {   /* 007c302f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3030u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 007c3030 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007c3033u, 5u, 0xffc3ff4de8ull, 0x0ull);
    {   /* 007c3033 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c3038u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007c3038u);
    s3_instruction(c, 0x007c3038u, 1u, 0x56ull, 0x0ull);
    {   /* 007c3038 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3039u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 007c3039 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007c303cu, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 007c303c MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x007c3040u, 5u, 0xffc3ff40e8ull, 0x0ull);
    {   /* 007c3040 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c3045u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007c3045u);
    s3_instruction(c, 0x007c3045u, 1u, 0x53ull, 0x0ull);
    {   /* 007c3045 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3046u, 1u, 0x53ull, 0x0ull);
    {   /* 007c3046 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3047u, 2u, 0xff6aull, 0x0ull);
    {   /* 007c3047 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3049u, 3u, 0xe475ffull, 0x0ull);
    {   /* 007c3049 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c304cu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 007c304c MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x007c3050u, 1u, 0x53ull, 0x0ull);
    {   /* 007c3050 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3051u, 1u, 0x53ull, 0x0ull);
    {   /* 007c3051 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3052u, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 007c3052 CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x7c3058u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c3058u);
    s3_instruction(c, 0x007c3058u, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 007c3058 SHL EAX,0x1 */
    s3_instruction(c, 0x007c305au, 3u, 0x3c083ull, 0x0ull);
    {   /* 007c305a ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x007c305du, 3u, 0xfce083ull, 0x0ull);
    {   /* 007c305d AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c3060u, 5u, 0x29e12be8ull, 0x0ull);
    {   /* 007c3060 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c3065u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x007c3065u);
    s3_instruction(c, 0x007c3065u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 007c3065 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x007c3068u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 007c3068 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007c306bu, 1u, 0x50ull, 0x0ull);
    {   /* 007c306b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c306cu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 007c306c LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007c306fu, 1u, 0x50ull, 0x0ull);
    {   /* 007c306f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3070u, 6u, 0x1b08f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x1b0u);  /* 007c3070 LEA ECX,dword ptr [EDI + 0x1b0] */
    s3_instruction(c, 0x007c3076u, 5u, 0xffc6542ae8ull, 0x0ull);
    {   /* 007c3076 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c307bu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x007c307bu);
    s3_instruction(c, 0x007c307bu, 1u, 0x50ull, 0x0ull);
    {   /* 007c307b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c307cu, 2u, 0xff6aull, 0x0ull);
    {   /* 007c307c PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c307eu, 3u, 0xe075ffull, 0x0ull);
    {   /* 007c307e PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3081u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007c3081 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007c3084u, 5u, 0xffc6519de8ull, 0x0ull);
    {   /* 007c3084 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c3089u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x007c3089u);
    s3_instruction(c, 0x007c3089u, 1u, 0x50ull, 0x0ull);
    {   /* 007c3089 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c308au, 5u, 0xffca7b23e8ull, 0x0ull);
    {   /* 007c308a CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c308fu);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x007c308fu);
    s3_instruction(c, 0x007c308fu, 1u, 0x59ull, 0x0ull);
    {   /* 007c308f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c3090u, 1u, 0x59ull, 0x0ull);
    {   /* 007c3090 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c3091u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007c3091 MOV ECX,ESP */
    s3_instruction(c, 0x007c3093u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 007c3093 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x007c3096u, 1u, 0x50ull, 0x0ull);
    {   /* 007c3096 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3097u, 5u, 0xffc402e6e8ull, 0x0ull);
    {   /* 007c3097 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c309cu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x007c309cu);
    s3_instruction(c, 0x007c309cu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 007c309c MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007c309fu, 2u, 0x6b6aull, 0x0ull);
    {   /* 007c309f PUSH 0x6b */
        uint32_t v_ = 0x6bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c30a1u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 007c30a1 CDQ */
    s3_instruction(c, 0x007c30a2u, 2u, 0x406aull, 0x0ull);
    {   /* 007c30a2 PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c30a4u, 2u, 0xc22bull, 0x0ull);
    {   /* 007c30a4 SUB EAX,EDX */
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
    s3_instruction(c, 0x007c30a6u, 1u, 0x59ull, 0x0ull);
    {   /* 007c30a6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c30a7u, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 007c30a7 SAR EAX,0x1 */
    s3_instruction(c, 0x007c30a9u, 2u, 0xc82bull, 0x0ull);
    {   /* 007c30a9 SUB ECX,EAX */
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
    s3_instruction(c, 0x007c30abu, 1u, 0x51ull, 0x0ull);
    {   /* 007c30ab PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c30acu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007c30ac LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c30afu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 007c30af MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x007c30b3u, 5u, 0xffc514bee8ull, 0x0ull);
    {   /* 007c30b3 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c30b8u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x007c30b8u);
    s3_instruction(c, 0x007c30b8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c30b8 MOV ECX,EAX */
    s3_instruction(c, 0x007c30bau, 5u, 0xffc646eee8ull, 0x0ull);
    {   /* 007c30ba CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x7c30bfu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x007c30bfu);
    s3_instruction(c, 0x007c30bfu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 007c30bf LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007c30c2u, 1u, 0x50ull, 0x0ull);
    {   /* 007c30c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c30c3u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 007c30c3 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x007c30c7u, 5u, 0xffc3f851e8ull, 0x0ull);
    {   /* 007c30c7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7c30ccu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007c30ccu);
    s3_instruction(c, 0x007c30ccu, 2u, 0xc33bull, 0x0ull);
    {   /* 007c30cc CMP EAX,EBX */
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
    s3_instruction(c, 0x007c30ceu, 1u, 0x59ull, 0x0ull);
    {   /* 007c30ce POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c30cfu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c30d7; }  /* 007c30cf JGE 0x7c30d7 */
    s3_instruction(c, 0x007c30d1u, 1u, 0x50ull, 0x0ull);
    {   /* 007c30d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c30d2u, 5u, 0x29cd0de8ull, 0x0ull);
    {   /* 007c30d2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c30d7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c30d7u);
L_007c30d7: ;
    s3_instruction(c, 0x007c30d7u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 007c30d7 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007c30dau, 1u, 0x50ull, 0x0ull);
    {   /* 007c30da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c30dbu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 007c30db MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x007c30dfu, 5u, 0xffc3f839e8ull, 0x0ull);
    {   /* 007c30df CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7c30e4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007c30e4u);
    s3_instruction(c, 0x007c30e4u, 2u, 0xc33bull, 0x0ull);
    {   /* 007c30e4 CMP EAX,EBX */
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
    s3_instruction(c, 0x007c30e6u, 1u, 0x59ull, 0x0ull);
    {   /* 007c30e6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c30e7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c30ef; }  /* 007c30e7 JGE 0x7c30ef */
    s3_instruction(c, 0x007c30e9u, 1u, 0x50ull, 0x0ull);
    {   /* 007c30e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c30eau, 5u, 0x29ccf5e8ull, 0x0ull);
    {   /* 007c30ea CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c30efu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c30efu);
L_007c30ef: ;
    s3_instruction(c, 0x007c30efu, 2u, 0x16aull, 0x0ull);
    {   /* 007c30ef PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c30f1u, 6u, 0x1d0b7ffull, 0x0ull);
    {   /* 007c30f1 PUSH dword ptr [EDI + 0x1d0] */
        uint32_t v_ = rd32((c->r[7] + 0x1d0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c30f7u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007c30f7 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007c30fau, 1u, 0x50ull, 0x0ull);
    {   /* 007c30fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c30fbu, 5u, 0x1c5590e8ull, 0x0ull);
    {   /* 007c30fb CALL 0x988690 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c3100u);
        recomp_call(c, 0x988690u);
    }
    s3_verify_return(c, 0x007c3100u);
    s3_instruction(c, 0x007c3100u, 3u, 0xcc483ull, 0x0ull);
    {   /* 007c3100 ADD ESP,0xc */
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
    s3_instruction(c, 0x007c3103u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 007c3103 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007c3106u, 1u, 0x50ull, 0x0ull);
    {   /* 007c3106 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3107u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 007c3107 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x7c310du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c310du);
    s3_instruction(c, 0x007c310du, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 007c310d LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007c3110u, 1u, 0x56ull, 0x0ull);
    {   /* 007c3110 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3111u, 1u, 0x50ull, 0x0ull);
    {   /* 007c3111 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3112u, 5u, 0xffc3fa75e8ull, 0x0ull);
    {   /* 007c3112 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x7c3117u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x007c3117u);
    s3_instruction(c, 0x007c3117u, 2u, 0xc33bull, 0x0ull);
    {   /* 007c3117 CMP EAX,EBX */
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
    s3_instruction(c, 0x007c3119u, 1u, 0x59ull, 0x0ull);
    {   /* 007c3119 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c311au, 1u, 0x59ull, 0x0ull);
    {   /* 007c311a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c311bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c3123; }  /* 007c311b JGE 0x7c3123 */
    s3_instruction(c, 0x007c311du, 1u, 0x50ull, 0x0ull);
    {   /* 007c311d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c311eu, 5u, 0x29ccc1e8ull, 0x0ull);
    {   /* 007c311e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c3123u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c3123u);
L_007c3123: ;
    s3_instruction(c, 0x007c3123u, 1u, 0x53ull, 0x0ull);
    {   /* 007c3123 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3124u, 1u, 0x53ull, 0x0ull);
    {   /* 007c3124 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3125u, 2u, 0xff6aull, 0x0ull);
    {   /* 007c3125 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3127u, 3u, 0x875ffull, 0x0ull);
    {   /* 007c3127 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c312au, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 007c312a MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x007c312eu, 1u, 0x53ull, 0x0ull);
    {   /* 007c312e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c312fu, 1u, 0x53ull, 0x0ull);
    {   /* 007c312f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3130u, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 007c3130 CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x7c3136u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c3136u);
    s3_instruction(c, 0x007c3136u, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 007c3136 SHL EAX,0x1 */
    s3_instruction(c, 0x007c3138u, 3u, 0x3c083ull, 0x0ull);
    {   /* 007c3138 ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x007c313bu, 3u, 0xfce083ull, 0x0ull);
    {   /* 007c313b AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c313eu, 5u, 0x29e04de8ull, 0x0ull);
    {   /* 007c313e CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c3143u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x007c3143u);
    s3_instruction(c, 0x007c3143u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007c3143 MOV EAX,ESP */
    s3_instruction(c, 0x007c3145u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 007c3145 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007c3148u, 1u, 0x51ull, 0x0ull);
    {   /* 007c3148 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3149u, 2u, 0xff6aull, 0x0ull);
    {   /* 007c3149 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c314bu, 1u, 0x50ull, 0x0ull);
    {   /* 007c314b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c314cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007c314c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007c314fu, 5u, 0xffc650d2e8ull, 0x0ull);
    {   /* 007c314f CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c3154u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x007c3154u);
    s3_instruction(c, 0x007c3154u, 1u, 0x50ull, 0x0ull);
    {   /* 007c3154 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3155u, 5u, 0xffca7a58e8ull, 0x0ull);
    {   /* 007c3155 CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c315au);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x007c315au);
    s3_instruction(c, 0x007c315au, 1u, 0x59ull, 0x0ull);
    {   /* 007c315a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c315bu, 1u, 0x59ull, 0x0ull);
    {   /* 007c315b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c315cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007c315c MOV ECX,ESP */
    s3_instruction(c, 0x007c315eu, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 007c315e MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x007c3161u, 1u, 0x50ull, 0x0ull);
    {   /* 007c3161 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3162u, 5u, 0xffc4021be8ull, 0x0ull);
    {   /* 007c3162 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c3167u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x007c3167u);
    s3_instruction(c, 0x007c3167u, 6u, 0x1b48f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x1b4u);  /* 007c3167 LEA ECX,dword ptr [EDI + 0x1b4] */
    s3_instruction(c, 0x007c316du, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 007c316d MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x007c3171u, 5u, 0xffc65332e8ull, 0x0ull);
    {   /* 007c3171 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c3176u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x007c3176u);
    s3_instruction(c, 0x007c3176u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c3176 MOV ECX,EAX */
    s3_instruction(c, 0x007c3178u, 5u, 0xffc646b1e8ull, 0x0ull);
    {   /* 007c3178 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x7c317du);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x007c317du);
    s3_instruction(c, 0x007c317du, 3u, 0x5c083ull, 0x0ull);
    {   /* 007c317d ADD EAX,0x5 */
        uint32_t a_ = c->r[0], b_ = 0x5u;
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
    s3_instruction(c, 0x007c3180u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 007c3180 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x007c3183u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 007c3183 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007c3186u, 1u, 0x50ull, 0x0ull);
    {   /* 007c3186 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3187u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 007c3187 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x007c318bu, 5u, 0xffc3f78de8ull, 0x0ull);
    {   /* 007c318b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7c3190u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007c3190u);
    s3_instruction(c, 0x007c3190u, 2u, 0xc33bull, 0x0ull);
    {   /* 007c3190 CMP EAX,EBX */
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
    s3_instruction(c, 0x007c3192u, 1u, 0x59ull, 0x0ull);
    {   /* 007c3192 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c3193u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c319b; }  /* 007c3193 JGE 0x7c319b */
    s3_instruction(c, 0x007c3195u, 1u, 0x50ull, 0x0ull);
    {   /* 007c3195 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3196u, 5u, 0x29cc49e8ull, 0x0ull);
    {   /* 007c3196 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c319bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c319bu);
L_007c319b: ;
    s3_instruction(c, 0x007c319bu, 6u, 0x1b49f39ull, 0x0ull);
    {   /* 007c319b CMP dword ptr [EDI + 0x1b4],EBX */
        uint32_t ad_ = (c->r[7] + 0x1b4u);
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
    s3_instruction(c, 0x007c31a1u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007c31ad; }  /* 007c31a1 JNE 0x7c31ad */
    s3_instruction(c, 0x007c31a3u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007c31a3 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c31a8u, 5u, 0x29cc37e8ull, 0x0ull);
    {   /* 007c31a8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c31adu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c31adu);
L_007c31ad: ;
    s3_instruction(c, 0x007c31adu, 6u, 0x1b48f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x1b4u));  /* 007c31ad MOV ECX,dword ptr [EDI + 0x1b4] */
    s3_instruction(c, 0x007c31b3u, 5u, 0xffcc288de8ull, 0x0ull);
    {   /* 007c31b3 CALL 0x485a45 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c31b8u);
        recomp_call(c, 0x485a45u);
    }
    s3_verify_return(c, 0x007c31b8u);
    s3_instruction(c, 0x007c31b8u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 007c31b8 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007c31bbu, 1u, 0x50ull, 0x0ull);
    {   /* 007c31bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c31bcu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 007c31bc CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x7c31c2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c31c2u);
    s3_instruction(c, 0x007c31c2u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 007c31c2 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007c31c5u, 1u, 0x56ull, 0x0ull);
    {   /* 007c31c5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c31c6u, 1u, 0x50ull, 0x0ull);
    {   /* 007c31c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c31c7u, 5u, 0xffc3f9c0e8ull, 0x0ull);
    {   /* 007c31c7 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x7c31ccu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x007c31ccu);
    s3_instruction(c, 0x007c31ccu, 2u, 0xc33bull, 0x0ull);
    {   /* 007c31cc CMP EAX,EBX */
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
    s3_instruction(c, 0x007c31ceu, 1u, 0x59ull, 0x0ull);
    {   /* 007c31ce POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c31cfu, 1u, 0x59ull, 0x0ull);
    {   /* 007c31cf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c31d0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c31d8; }  /* 007c31d0 JGE 0x7c31d8 */
    s3_instruction(c, 0x007c31d2u, 1u, 0x50ull, 0x0ull);
    {   /* 007c31d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c31d3u, 5u, 0x29cc0ce8ull, 0x0ull);
    {   /* 007c31d3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c31d8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c31d8u);
L_007c31d8: ;
    s3_instruction(c, 0x007c31d8u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 007c31d8 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007c31dbu, 1u, 0x50ull, 0x0ull);
    {   /* 007c31db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c31dcu, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 007c31dc MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x007c31e0u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 007c31e0 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x7c31e6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c31e6u);
    s3_instruction(c, 0x007c31e6u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 007c31e6 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007c31e9u, 1u, 0x56ull, 0x0ull);
    {   /* 007c31e9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c31eau, 1u, 0x50ull, 0x0ull);
    {   /* 007c31ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c31ebu, 5u, 0xffc3f99ce8ull, 0x0ull);
    {   /* 007c31eb CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x7c31f0u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x007c31f0u);
    s3_instruction(c, 0x007c31f0u, 2u, 0xc33bull, 0x0ull);
    {   /* 007c31f0 CMP EAX,EBX */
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
    s3_instruction(c, 0x007c31f2u, 1u, 0x59ull, 0x0ull);
    {   /* 007c31f2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c31f3u, 1u, 0x59ull, 0x0ull);
    {   /* 007c31f3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c31f4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c31fc; }  /* 007c31f4 JGE 0x7c31fc */
    s3_instruction(c, 0x007c31f6u, 1u, 0x50ull, 0x0ull);
    {   /* 007c31f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c31f7u, 5u, 0x29cbe8e8ull, 0x0ull);
    {   /* 007c31f7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c31fcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c31fcu);
L_007c31fc: ;
    s3_instruction(c, 0x007c31fcu, 1u, 0x53ull, 0x0ull);
    {   /* 007c31fc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c31fdu, 1u, 0x53ull, 0x0ull);
    {   /* 007c31fd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c31feu, 2u, 0xff6aull, 0x0ull);
    {   /* 007c31fe PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3200u, 3u, 0x875ffull, 0x0ull);
    {   /* 007c3200 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3203u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 007c3203 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x007c3207u, 1u, 0x53ull, 0x0ull);
    {   /* 007c3207 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3208u, 1u, 0x53ull, 0x0ull);
    {   /* 007c3208 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3209u, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 007c3209 CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x7c320fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c320fu);
    s3_instruction(c, 0x007c320fu, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 007c320f SHL EAX,0x1 */
    s3_instruction(c, 0x007c3211u, 3u, 0x3c083ull, 0x0ull);
    {   /* 007c3211 ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x007c3214u, 3u, 0xfce083ull, 0x0ull);
    {   /* 007c3214 AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c3217u, 5u, 0x29df74e8ull, 0x0ull);
    {   /* 007c3217 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c321cu);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x007c321cu);
    s3_instruction(c, 0x007c321cu, 2u, 0xf48bull, 0x0ull);
    c->r[6] = c->r[4];  /* 007c321c MOV ESI,ESP */
    s3_instruction(c, 0x007c321eu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 007c321e LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007c3221u, 1u, 0x50ull, 0x0ull);
    {   /* 007c3221 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3222u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 007c3222 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007c3225u, 1u, 0x50ull, 0x0ull);
    {   /* 007c3225 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3226u, 6u, 0x1b48f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x1b4u);  /* 007c3226 LEA ECX,dword ptr [EDI + 0x1b4] */
    s3_instruction(c, 0x007c322cu, 5u, 0xffc65274e8ull, 0x0ull);
    {   /* 007c322c CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c3231u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x007c3231u);
    s3_instruction(c, 0x007c3231u, 1u, 0x50ull, 0x0ull);
    {   /* 007c3231 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3232u, 2u, 0xff6aull, 0x0ull);
    {   /* 007c3232 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3234u, 1u, 0x56ull, 0x0ull);
    {   /* 007c3234 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3235u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007c3235 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007c3238u, 5u, 0xffc64fe9e8ull, 0x0ull);
    {   /* 007c3238 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c323du);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x007c323du);
    s3_instruction(c, 0x007c323du, 1u, 0x50ull, 0x0ull);
    {   /* 007c323d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c323eu, 5u, 0xffca796fe8ull, 0x0ull);
    {   /* 007c323e CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c3243u);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x007c3243u);
    s3_instruction(c, 0x007c3243u, 1u, 0x59ull, 0x0ull);
    {   /* 007c3243 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c3244u, 1u, 0x59ull, 0x0ull);
    {   /* 007c3244 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c3245u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007c3245 MOV ECX,ESP */
    s3_instruction(c, 0x007c3247u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 007c3247 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x007c324au, 1u, 0x50ull, 0x0ull);
    {   /* 007c324a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c324bu, 5u, 0xffc40132e8ull, 0x0ull);
    {   /* 007c324b CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c3250u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x007c3250u);
    s3_instruction(c, 0x007c3250u, 5u, 0xf368ull, 0x0ull);
    {   /* 007c3250 PUSH 0xf3 */
        uint32_t v_ = 0xf3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3255u, 2u, 0x776aull, 0x0ull);
    {   /* 007c3255 PUSH 0x77 */
        uint32_t v_ = 0x77u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3257u, 1u, 0x58ull, 0x0ull);
    {   /* 007c3257 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x007c3258u, 3u, 0xec452bull, 0x0ull);
    {   /* 007c3258 SUB EAX,dword ptr [EBP + -0x14] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffecu));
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
    s3_instruction(c, 0x007c325bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007c325b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c325eu, 1u, 0x50ull, 0x0ull);
    {   /* 007c325e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c325fu, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 007c325f MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x007c3263u, 5u, 0xffc5130ee8ull, 0x0ull);
    {   /* 007c3263 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c3268u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x007c3268u);
    s3_instruction(c, 0x007c3268u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c3268 MOV ECX,EAX */
    s3_instruction(c, 0x007c326au, 5u, 0xffc6453ee8ull, 0x0ull);
    {   /* 007c326a CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x7c326fu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x007c326fu);
    s3_instruction(c, 0x007c326fu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 007c326f LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007c3272u, 1u, 0x50ull, 0x0ull);
    {   /* 007c3272 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3273u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 007c3273 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x007c3277u, 5u, 0xffc3f6a1e8ull, 0x0ull);
    {   /* 007c3277 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7c327cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007c327cu);
    s3_instruction(c, 0x007c327cu, 2u, 0xc33bull, 0x0ull);
    {   /* 007c327c CMP EAX,EBX */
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
    s3_instruction(c, 0x007c327eu, 1u, 0x59ull, 0x0ull);
    {   /* 007c327e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c327fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c3287; }  /* 007c327f JGE 0x7c3287 */
    s3_instruction(c, 0x007c3281u, 1u, 0x50ull, 0x0ull);
    {   /* 007c3281 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3282u, 5u, 0x29cb5de8ull, 0x0ull);
    {   /* 007c3282 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c3287u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c3287u);
L_007c3287: ;
    s3_instruction(c, 0x007c3287u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 007c3287 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007c328au, 1u, 0x50ull, 0x0ull);
    {   /* 007c328a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c328bu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 007c328b MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x007c328fu, 5u, 0xffc3f689e8ull, 0x0ull);
    {   /* 007c328f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7c3294u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007c3294u);
    s3_instruction(c, 0x007c3294u, 2u, 0xc33bull, 0x0ull);
    {   /* 007c3294 CMP EAX,EBX */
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
    s3_instruction(c, 0x007c3296u, 1u, 0x59ull, 0x0ull);
    {   /* 007c3296 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c3297u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c329f; }  /* 007c3297 JGE 0x7c329f */
    s3_instruction(c, 0x007c3299u, 1u, 0x50ull, 0x0ull);
    {   /* 007c3299 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c329au, 5u, 0x29cb45e8ull, 0x0ull);
    {   /* 007c329a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c329fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c329fu);
L_007c329f: ;
    s3_instruction(c, 0x007c329fu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007c329f LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007c32a2u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007c32a2 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007c32a6u, 5u, 0xffc43034e8ull, 0x0ull);
    {   /* 007c32a6 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7c32abu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007c32abu);
L_007c32ab: ;
    s3_instruction(c, 0x007c32abu, 1u, 0x51ull, 0x0ull);
    {   /* 007c32ab PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c32acu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 007c32ac MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c32afu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007c32af MOV EAX,ESP */
    s3_instruction(c, 0x007c32b1u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 007c32b1 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x007c32b3u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007c32b3 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c32b6u, 2u, 0xc33bull, 0x0ull);
    {   /* 007c32b6 CMP EAX,EBX */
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
    s3_instruction(c, 0x007c32b8u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 007c32b8 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x007c32bbu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c32c3; }  /* 007c32bb JE 0x7c32c3 */
    s3_instruction(c, 0x007c32bdu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007c32bd MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007c32bfu, 1u, 0x50ull, 0x0ull);
    {   /* 007c32bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c32c0u, 3u, 0x451ffull, 0x0ull);
    {   /* 007c32c0 CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x7c32c3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c32c3u);
L_007c32c3: ;
    s3_instruction(c, 0x007c32c3u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007c32c3 MOV ECX,EDI */
    s3_instruction(c, 0x007c32c5u, 5u, 0x101e8ull, 0x0ull);
    {   /* 007c32c5 CALL 0x7c33cb */
        c->r[4] -= 4; wr32(c->r[4], 0x7c32cau);
        CALL_FN(007c33cb);
    }
    s3_verify_return(c, 0x007c32cau);
    s3_instruction(c, 0x007c32cau, 6u, 0x1bc9f39ull, 0x0ull);
    {   /* 007c32ca CMP dword ptr [EDI + 0x1bc],EBX */
        uint32_t ad_ = (c->r[7] + 0x1bcu);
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
    s3_instruction(c, 0x007c32d0u, 5u, 0x81beull, 0x0ull);
    c->r[6] = 0x81u;  /* 007c32d0 MOV ESI,0x81 */
    s3_instruction(c, 0x007c32d5u, 2u, 0x4174ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c3318; }  /* 007c32d5 JE 0x7c3318 */
    s3_instruction(c, 0x007c32d7u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007c32d7 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c32dau, 2u, 0xc33bull, 0x0ull);
    {   /* 007c32da CMP EAX,EBX */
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
    s3_instruction(c, 0x007c32dcu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007c32eb; }  /* 007c32dc JNE 0x7c32eb */
    s3_instruction(c, 0x007c32deu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007c32de PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c32e3u, 5u, 0x29cafce8ull, 0x0ull);
    {   /* 007c32e3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c32e8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c32e8u);
    s3_instruction(c, 0x007c32e8u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007c32e8 MOV EAX,dword ptr [EBP + -0x10] */
L_007c32eb: ;
    s3_instruction(c, 0x007c32ebu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007c32eb MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007c32edu, 5u, 0x80ffffff68ull, 0x0ull);
    {   /* 007c32ed PUSH 0x80ffffff */
        uint32_t v_ = 0x80ffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c32f2u, 2u, 0x6d6aull, 0x0ull);
    {   /* 007c32f2 PUSH 0x6d */
        uint32_t v_ = 0x6du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c32f4u, 2u, 0x716aull, 0x0ull);
    {   /* 007c32f4 PUSH 0x71 */
        uint32_t v_ = 0x71u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c32f6u, 1u, 0x56ull, 0x0ull);
    {   /* 007c32f6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c32f7u, 5u, 0xa968ull, 0x0ull);
    {   /* 007c32f7 PUSH 0xa9 */
        uint32_t v_ = 0xa9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c32fcu, 1u, 0x50ull, 0x0ull);
    {   /* 007c32fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c32fdu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 007c32fd MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x007c3300u, 6u, 0x8c91ffull, 0x0ull);
    {   /* 007c3300 CALL dword ptr [ECX + 0x8c] */
        uint32_t t_ = rd32((c->r[1] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x7c3306u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c3306u);
    s3_instruction(c, 0x007c3306u, 2u, 0xc33bull, 0x0ull);
    {   /* 007c3306 CMP EAX,EBX */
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
    s3_instruction(c, 0x007c3308u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c3318; }  /* 007c3308 JGE 0x7c3318 */
    s3_instruction(c, 0x007c330au, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 007c330a PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c330fu, 3u, 0xe075ffull, 0x0ull);
    {   /* 007c330f PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3312u, 1u, 0x50ull, 0x0ull);
    {   /* 007c3312 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3313u, 5u, 0x29cadae8ull, 0x0ull);
    {   /* 007c3313 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c3318u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007c3318u);
L_007c3318: ;
    s3_instruction(c, 0x007c3318u, 6u, 0x1c09f39ull, 0x0ull);
    {   /* 007c3318 CMP dword ptr [EDI + 0x1c0],EBX */
        uint32_t ad_ = (c->r[7] + 0x1c0u);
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
    s3_instruction(c, 0x007c331eu, 2u, 0x3e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c335e; }  /* 007c331e JE 0x7c335e */
    s3_instruction(c, 0x007c3320u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007c3320 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c3323u, 2u, 0xc33bull, 0x0ull);
    {   /* 007c3323 CMP EAX,EBX */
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
    s3_instruction(c, 0x007c3325u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007c3334; }  /* 007c3325 JNE 0x7c3334 */
    s3_instruction(c, 0x007c3327u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007c3327 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c332cu, 5u, 0x29cab3e8ull, 0x0ull);
    {   /* 007c332c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c3331u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c3331u);
    s3_instruction(c, 0x007c3331u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007c3331 MOV EAX,dword ptr [EBP + -0x10] */
L_007c3334: ;
    s3_instruction(c, 0x007c3334u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007c3334 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007c3336u, 5u, 0x80ffffff68ull, 0x0ull);
    {   /* 007c3336 PUSH 0x80ffffff */
        uint32_t v_ = 0x80ffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c333bu, 2u, 0x6d6aull, 0x0ull);
    {   /* 007c333b PUSH 0x6d */
        uint32_t v_ = 0x6du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c333du, 2u, 0x716aull, 0x0ull);
    {   /* 007c333d PUSH 0x71 */
        uint32_t v_ = 0x71u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c333fu, 1u, 0x56ull, 0x0ull);
    {   /* 007c333f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3340u, 2u, 0x66aull, 0x0ull);
    {   /* 007c3340 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3342u, 1u, 0x50ull, 0x0ull);
    {   /* 007c3342 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3343u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 007c3343 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x007c3346u, 6u, 0x8c91ffull, 0x0ull);
    {   /* 007c3346 CALL dword ptr [ECX + 0x8c] */
        uint32_t t_ = rd32((c->r[1] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x7c334cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c334cu);
    s3_instruction(c, 0x007c334cu, 2u, 0xc33bull, 0x0ull);
    {   /* 007c334c CMP EAX,EBX */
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
    s3_instruction(c, 0x007c334eu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c335e; }  /* 007c334e JGE 0x7c335e */
    s3_instruction(c, 0x007c3350u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 007c3350 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3355u, 3u, 0xe075ffull, 0x0ull);
    {   /* 007c3355 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3358u, 1u, 0x50ull, 0x0ull);
    {   /* 007c3358 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3359u, 5u, 0x29ca94e8ull, 0x0ull);
    {   /* 007c3359 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c335eu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007c335eu);
L_007c335e: ;
    s3_instruction(c, 0x007c335eu, 7u, 0x1000000d0bf83ull, 0x0ull);
    {   /* 007c335e CMP dword ptr [EDI + 0xd0],0x1 */
        uint32_t ad_ = (c->r[7] + 0xd0u);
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
    s3_instruction(c, 0x007c3365u, 2u, 0x187eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007c337f; }  /* 007c3365 JLE 0x7c337f */
    s3_instruction(c, 0x007c3367u, 6u, 0x1bc9f39ull, 0x0ull);
    {   /* 007c3367 CMP dword ptr [EDI + 0x1bc],EBX */
        uint32_t ad_ = (c->r[7] + 0x1bcu);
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
    s3_instruction(c, 0x007c336du, 2u, 0x1075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007c337f; }  /* 007c336d JNE 0x7c337f */
    s3_instruction(c, 0x007c336fu, 6u, 0x18cbf8bull, 0x0ull);
    c->r[7] = rd32((c->r[7] + 0x18cu));  /* 007c336f MOV EDI,dword ptr [EDI + 0x18c] */
    s3_instruction(c, 0x007c3375u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 007c3375 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x007c3378u, 3u, 0x44f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x4u);  /* 007c3378 LEA ECX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x007c337bu, 2u, 0x16aull, 0x0ull);
    {   /* 007c337b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c337du, 2u, 0xdebull, 0x0ull);
    goto L_007c338c;  /* 007c337d JMP 0x7c338c */
L_007c337f: ;
    s3_instruction(c, 0x007c337fu, 6u, 0x18cbf8bull, 0x0ull);
    c->r[7] = rd32((c->r[7] + 0x18cu));  /* 007c337f MOV EDI,dword ptr [EDI + 0x18c] */
    s3_instruction(c, 0x007c3385u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 007c3385 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x007c3388u, 3u, 0x44f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x4u);  /* 007c3388 LEA ECX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x007c338bu, 1u, 0x53ull, 0x0ull);
    {   /* 007c338b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_007c338c: ;
    s3_instruction(c, 0x007c338cu, 3u, 0x1c50ffull, 0x0ull);
    {   /* 007c338c CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x7c338fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c338fu);
    s3_instruction(c, 0x007c338fu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 007c338f LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007c3392u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007c3392 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007c3396u, 5u, 0xffc42f44e8ull, 0x0ull);
    {   /* 007c3396 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7c339bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007c339bu);
    s3_instruction(c, 0x007c339bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007c339b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007c339eu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007c339e MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007c33a1u, 5u, 0xffc42f39e8ull, 0x0ull);
    {   /* 007c33a1 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7c33a6u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007c33a6u);
    s3_instruction(c, 0x007c33a6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007c33a6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c33a9u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007c33a9 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c33adu, 2u, 0xc33bull, 0x0ull);
    {   /* 007c33ad CMP EAX,EBX */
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
    s3_instruction(c, 0x007c33afu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c33b7; }  /* 007c33af JE 0x7c33b7 */
    s3_instruction(c, 0x007c33b1u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007c33b1 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007c33b3u, 1u, 0x50ull, 0x0ull);
    {   /* 007c33b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c33b4u, 3u, 0x851ffull, 0x0ull);
    {   /* 007c33b4 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7c33b7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c33b7u);
L_007c33b7: ;
    s3_instruction(c, 0x007c33b7u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007c33b7 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007c33bau, 3u, 0xb4658dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffffb4u);  /* 007c33ba LEA ESP,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x007c33bdu, 1u, 0x5full, 0x0ull);
    {   /* 007c33bd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007c33beu, 1u, 0x5eull, 0x0ull);
    {   /* 007c33be POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007c33bfu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007c33bf MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007c33c6u, 1u, 0x5bull, 0x0ull);
    {   /* 007c33c6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007c33c7u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007c33c7 LEAVE */
    s3_instruction(c, 0x007c33c8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007c33c8 RET 0x4 */
}
void fn_007c33cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c33cbu, 5u, 0xab8d28b8ull, 0x0ull);
    c->r[0] = 0xab8d28u;  /* 007c33cb MOV EAX,0xab8d28 */
    s3_instruction(c, 0x007c33d0u, 5u, 0x29d7c3e8ull, 0x0ull);
    {   /* 007c33d0 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c33d5u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007c33d5u);
    s3_instruction(c, 0x007c33d5u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 007c33d5 SUB ESP,0x18 */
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
    s3_instruction(c, 0x007c33d8u, 1u, 0x53ull, 0x0ull);
    {   /* 007c33d8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c33d9u, 1u, 0x56ull, 0x0ull);
    {   /* 007c33d9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c33dau, 1u, 0x57ull, 0x0ull);
    {   /* 007c33da PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c33dbu, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 007c33db MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x007c33deu, 2u, 0xc033ull, 0x0ull);
    {   /* 007c33de XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c33e0u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 007c33e0 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x007c33e3u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 007c33e3 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x007c33e6u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 007c33e6 MOV dword ptr [EBP + -0x14],EAX */
L_007c33e9: ;
    s3_instruction(c, 0x007c33e9u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007c33e9 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c33ecu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 007c33ec CDQ */
    s3_instruction(c, 0x007c33edu, 2u, 0x36aull, 0x0ull);
    {   /* 007c33ed PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c33efu, 1u, 0x59ull, 0x0ull);
    {   /* 007c33ef POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c33f0u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x7c33f0u);  /* 007c33f0 IDIV ECX */
    s3_instruction(c, 0x007c33f2u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007c33f2 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c33f5u, 2u, 0xfa8bull, 0x0ull);
    c->r[7] = c->r[2];  /* 007c33f5 MOV EDI,EDX */
    s3_instruction(c, 0x007c33f7u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 007c33f7 CDQ */
    s3_instruction(c, 0x007c33f8u, 3u, 0x27ff6bull, 0x0ull);
    c->r[7] = imul2_32_f(c, c->r[7], 0x27u);  /* 007c33f8 IMUL EDI,EDI,0x27 */
    s3_instruction(c, 0x007c33fbu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x7c33fbu);  /* 007c33fb IDIV ECX */
    s3_instruction(c, 0x007c33fdu, 6u, 0xabc781ull, 0x0ull);
    {   /* 007c33fd ADD EDI,0xab */
        uint32_t a_ = c->r[7], b_ = 0xabu;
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
    s3_instruction(c, 0x007c3403u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 007c3403 MOV ESI,EAX */
    s3_instruction(c, 0x007c3405u, 3u, 0x25f66bull, 0x0ull);
    c->r[6] = imul2_32_f(c, c->r[6], 0x25u);  /* 007c3405 IMUL ESI,ESI,0x25 */
    s3_instruction(c, 0x007c3408u, 6u, 0xa1c681ull, 0x0ull);
    {   /* 007c3408 ADD ESI,0xa1 */
        uint32_t a_ = c->r[6], b_ = 0xa1u;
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
    s3_instruction(c, 0x007c340eu, 4u, 0xe86583ull, 0x0ull);
    {   /* 007c340e AND dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c3412u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 007c3412 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007c3415u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007c3415 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007c3419u, 6u, 0x1c4988dull, 0x0ull);
    c->r[3] = (c->r[0] + 0x1c4u);  /* 007c3419 LEA EBX,dword ptr [EAX + 0x1c4] */
    s3_instruction(c, 0x007c341fu, 7u, 0x2e045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x2u));  /* 007c341f MOV dword ptr [EBP + -0x20],0x2 */
L_007c3426: ;
    s3_instruction(c, 0x007c3426u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 007c3426 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x007c3428u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 007c3428 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007c342bu, 4u, 0x80174ffull, 0x0ull);
    {   /* 007c342b PUSH dword ptr [ECX + EAX*0x1 + 0x8] */
        uint32_t v_ = rd32((c->r[1] + c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c342fu, 4u, 0x801448dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] + 0x8u);  /* 007c342f LEA EAX,dword ptr [ECX + EAX*0x1 + 0x8] */
    s3_instruction(c, 0x007c3433u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 007c3433 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007c3436u, 5u, 0xffc41daae8ull, 0x0ull);
    {   /* 007c3436 CALL 0x4051e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c343bu);
        recomp_call(c, 0x4051e5u);
    }
    s3_verify_return(c, 0x007c343bu);
    s3_instruction(c, 0x007c343bu, 4u, 0xe87d83ull, 0x0ull);
    {   /* 007c343b CMP dword ptr [EBP + -0x18],0x0 */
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
    s3_instruction(c, 0x007c343fu, 6u, 0x101840full, 0x0ull);
    if (c->eflags_zf) { goto L_007c3546; }  /* 007c343f JE 0x7c3546 */
    s3_instruction(c, 0x007c3445u, 3u, 0xf075ffull, 0x0ull);
    {   /* 007c3445 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3448u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007c3448 MOV ECX,EBX */
    s3_instruction(c, 0x007c344au, 5u, 0x87ce8ull, 0x0ull);
    {   /* 007c344a CALL 0x7c3ccb */
        c->r[4] -= 4; wr32(c->r[4], 0x7c344fu);
        CALL_FN(007c3ccb);
    }
    s3_verify_return(c, 0x007c344fu);
    s3_instruction(c, 0x007c344fu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 007c344f MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007c3452u, 2u, 0xc085ull, 0x0ull);
    {   /* 007c3452 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c3454u, 1u, 0x51ull, 0x0ull);
    {   /* 007c3454 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3455u, 1u, 0x51ull, 0x0ull);
    {   /* 007c3455 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3456u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007c3456 MOV ECX,ESP */
    s3_instruction(c, 0x007c3458u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 007c3458 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x007c345bu, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 007c345b MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x007c345eu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c346a; }  /* 007c345e JE 0x7c346a */
    s3_instruction(c, 0x007c3460u, 3u, 0x4c083ull, 0x0ull);
    {   /* 007c3460 ADD EAX,0x4 */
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
    s3_instruction(c, 0x007c3463u, 1u, 0x50ull, 0x0ull);
    {   /* 007c3463 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3464u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 007c3464 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x7c346au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c346au);
L_007c346a: ;
    s3_instruction(c, 0x007c346au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007c346a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007c346eu, 5u, 0xffc64f85e8ull, 0x0ull);
    {   /* 007c346e CALL 0x4283f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c3473u);
        recomp_call(c, 0x4283f8u);
    }
    s3_verify_return(c, 0x007c3473u);
    s3_instruction(c, 0x007c3473u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c3473 MOV ECX,EAX */
    s3_instruction(c, 0x007c3475u, 5u, 0xffe06d3ee8ull, 0x0ull);
    {   /* 007c3475 CALL 0x5ca1b8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c347au);
        recomp_call(c, 0x5ca1b8u);
    }
    s3_verify_return(c, 0x007c347au);
    s3_instruction(c, 0x007c347au, 2u, 0xc933ull, 0x0ull);
    {   /* 007c347a XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c347cu, 1u, 0x51ull, 0x0ull);
    {   /* 007c347c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c347du, 1u, 0x50ull, 0x0ull);
    {   /* 007c347d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c347eu, 1u, 0x51ull, 0x0ull);
    {   /* 007c347e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c347fu, 1u, 0x51ull, 0x0ull);
    {   /* 007c347f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3480u, 1u, 0x51ull, 0x0ull);
    {   /* 007c3480 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3481u, 3u, 0xf075ffull, 0x0ull);
    {   /* 007c3481 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3484u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007c3484 MOV ECX,EBX */
    s3_instruction(c, 0x007c3486u, 5u, 0x840e8ull, 0x0ull);
    {   /* 007c3486 CALL 0x7c3ccb */
        c->r[4] -= 4; wr32(c->r[4], 0x7c348bu);
        CALL_FN(007c3ccb);
    }
    s3_verify_return(c, 0x007c348bu);
    s3_instruction(c, 0x007c348bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c348b MOV ECX,EAX */
    s3_instruction(c, 0x007c348du, 5u, 0xffc64db2e8ull, 0x0ull);
    {   /* 007c348d CALL 0x428244 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c3492u);
        recomp_call(c, 0x428244u);
    }
    s3_verify_return(c, 0x007c3492u);
    s3_instruction(c, 0x007c3492u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 007c3492 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x007c3494u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c3494 MOV ECX,EAX */
    s3_instruction(c, 0x007c3496u, 3u, 0x452ffull, 0x0ull);
    {   /* 007c3496 CALL dword ptr [EDX + 0x4] */
        uint32_t t_ = rd32((c->r[2] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x7c3499u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c3499u);
    s3_instruction(c, 0x007c3499u, 1u, 0x50ull, 0x0ull);
    {   /* 007c3499 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c349au, 1u, 0x56ull, 0x0ull);
    {   /* 007c349a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c349bu, 1u, 0x57ull, 0x0ull);
    {   /* 007c349b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c349cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 007c349c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c349fu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007c349f MOV ECX,EBX */
    s3_instruction(c, 0x007c34a1u, 5u, 0x825e8ull, 0x0ull);
    {   /* 007c34a1 CALL 0x7c3ccb */
        c->r[4] -= 4; wr32(c->r[4], 0x7c34a6u);
        CALL_FN(007c3ccb);
    }
    s3_verify_return(c, 0x007c34a6u);
    s3_instruction(c, 0x007c34a6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c34a6 MOV ECX,EAX */
    s3_instruction(c, 0x007c34a8u, 5u, 0xffc64d97e8ull, 0x0ull);
    {   /* 007c34a8 CALL 0x428244 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c34adu);
        recomp_call(c, 0x428244u);
    }
    s3_verify_return(c, 0x007c34adu);
    s3_instruction(c, 0x007c34adu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c34ad MOV ECX,EAX */
    s3_instruction(c, 0x007c34afu, 3u, 0xcc183ull, 0x0ull);
    {   /* 007c34af ADD ECX,0xc */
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
    s3_instruction(c, 0x007c34b2u, 5u, 0xffc64d72e8ull, 0x0ull);
    {   /* 007c34b2 CALL 0x428229 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c34b7u);
        recomp_call(c, 0x428229u);
    }
    s3_verify_return(c, 0x007c34b7u);
    s3_instruction(c, 0x007c34b7u, 1u, 0x50ull, 0x0ull);
    {   /* 007c34b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c34b8u, 1u, 0x51ull, 0x0ull);
    {   /* 007c34b8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c34b9u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007c34b9 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007c34bcu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007c34bc MOV ECX,ESP */
    s3_instruction(c, 0x007c34beu, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 007c34be MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x007c34c1u, 1u, 0x50ull, 0x0ull);
    {   /* 007c34c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c34c2u, 5u, 0xffc64d16e8ull, 0x0ull);
    {   /* 007c34c2 CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x7c34c7u);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x007c34c7u);
    s3_instruction(c, 0x007c34c7u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007c34c7 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007c34cbu, 5u, 0xffc64f28e8ull, 0x0ull);
    {   /* 007c34cb CALL 0x4283f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c34d0u);
        recomp_call(c, 0x4283f8u);
    }
    s3_verify_return(c, 0x007c34d0u);
    s3_instruction(c, 0x007c34d0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c34d0 MOV ECX,EAX */
    s3_instruction(c, 0x007c34d2u, 5u, 0xffe12f81e8ull, 0x0ull);
    {   /* 007c34d2 CALL 0x5d6458 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c34d7u);
        recomp_call(c, 0x5d6458u);
    }
    s3_verify_return(c, 0x007c34d7u);
    s3_instruction(c, 0x007c34d7u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 007c34d7 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x007c34d9u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 007c34d9 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007c34dcu, 4u, 0x401448bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + c->r[0] + 0x4u));  /* 007c34dc MOV EAX,dword ptr [ECX + EAX*0x1 + 0x4] */
    s3_instruction(c, 0x007c34e0u, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 007c34e0 LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x007c34e3u, 5u, 0xffc65255e8ull, 0x0ull);
    {   /* 007c34e3 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x7c34e8u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x007c34e8u);
    s3_instruction(c, 0x007c34e8u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 007c34e8 CDQ */
    s3_instruction(c, 0x007c34e9u, 5u, 0xf4240b9ull, 0x0ull);
    c->r[1] = 0xf4240u;  /* 007c34e9 MOV ECX,0xf4240 */
    s3_instruction(c, 0x007c34eeu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x7c34eeu);  /* 007c34ee IDIV ECX */
    s3_instruction(c, 0x007c34f0u, 3u, 0x2f883ull, 0x0ull);
    {   /* 007c34f0 CMP EAX,0x2 */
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
    s3_instruction(c, 0x007c34f3u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c34ff; }  /* 007c34f3 JE 0x7c34ff */
    s3_instruction(c, 0x007c34f5u, 3u, 0x3f883ull, 0x0ull);
    {   /* 007c34f5 CMP EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c34f8u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c34ff; }  /* 007c34f8 JE 0x7c34ff */
    s3_instruction(c, 0x007c34fau, 3u, 0x4f883ull, 0x0ull);
    {   /* 007c34fa CMP EAX,0x4 */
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
    s3_instruction(c, 0x007c34fdu, 2u, 0x4775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007c3546; }  /* 007c34fd JNE 0x7c3546 */
L_007c34ff: ;
    s3_instruction(c, 0x007c34ffu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 007c34ff MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007c3502u, 2u, 0x6aull, 0x0ull);
    {   /* 007c3502 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3504u, 1u, 0x51ull, 0x0ull);
    {   /* 007c3504 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3505u, 5u, 0x1b805ull, 0x0ull);
    {   /* 007c3505 ADD EAX,0x1b8 */
        uint32_t a_ = c->r[0], b_ = 0x1b8u;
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
    s3_instruction(c, 0x007c350au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007c350a MOV ECX,ESP */
    s3_instruction(c, 0x007c350cu, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 007c350c MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x007c350fu, 1u, 0x50ull, 0x0ull);
    {   /* 007c350f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3510u, 5u, 0xffc64cade8ull, 0x0ull);
    {   /* 007c3510 CALL 0x4281c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c3515u);
        recomp_call(c, 0x4281c2u);
    }
    s3_verify_return(c, 0x007c3515u);
    s3_instruction(c, 0x007c3515u, 3u, 0xf075ffull, 0x0ull);
    {   /* 007c3515 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3518u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007c3518 MOV ECX,EBX */
    s3_instruction(c, 0x007c351au, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007c351a MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007c351eu, 5u, 0x7a8e8ull, 0x0ull);
    {   /* 007c351e CALL 0x7c3ccb */
        c->r[4] -= 4; wr32(c->r[4], 0x7c3523u);
        CALL_FN(007c3ccb);
    }
    s3_verify_return(c, 0x007c3523u);
    s3_instruction(c, 0x007c3523u, 3u, 0xc70ffull, 0x0ull);
    {   /* 007c3523 PUSH dword ptr [EAX + 0xc] */
        uint32_t v_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3526u, 3u, 0xf4468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff4u);  /* 007c3526 LEA EAX,dword ptr [ESI + -0xc] */
    s3_instruction(c, 0x007c3529u, 1u, 0x50ull, 0x0ull);
    {   /* 007c3529 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c352au, 1u, 0x57ull, 0x0ull);
    {   /* 007c352a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c352bu, 1u, 0x51ull, 0x0ull);
    {   /* 007c352b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c352cu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007c352c LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007c352fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007c352f MOV ECX,ESP */
    s3_instruction(c, 0x007c3531u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 007c3531 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x007c3534u, 1u, 0x50ull, 0x0ull);
    {   /* 007c3534 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3535u, 5u, 0xffc64ca3e8ull, 0x0ull);
    {   /* 007c3535 CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x7c353au);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x007c353au);
    s3_instruction(c, 0x007c353au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007c353a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007c353eu, 5u, 0x1c4e02e8ull, 0x0ull);
    {   /* 007c353e CALL 0x988345 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c3543u);
        recomp_call(c, 0x988345u);
    }
    s3_verify_return(c, 0x007c3543u);
    s3_instruction(c, 0x007c3543u, 3u, 0x18c483ull, 0x0ull);
    {   /* 007c3543 ADD ESP,0x18 */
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
L_007c3546: ;
    s3_instruction(c, 0x007c3546u, 6u, 0xa2ef81ull, 0x0ull);
    {   /* 007c3546 SUB EDI,0xa2 */
        uint32_t a_ = c->r[7], b_ = 0xa2u;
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
    s3_instruction(c, 0x007c354cu, 3u, 0x4c383ull, 0x0ull);
    {   /* 007c354c ADD EBX,0x4 */
        uint32_t a_ = c->r[3], b_ = 0x4u;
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
    s3_instruction(c, 0x007c354fu, 3u, 0xe04dffull, 0x0ull);
    {   /* 007c354f DEC dword ptr [EBP + -0x20] */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x007c3552u, 6u, 0xfffffece850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_007c3426; }  /* 007c3552 JNE 0x7c3426 */
    s3_instruction(c, 0x007c3558u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 007c3558 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007c355bu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007c355b AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c355fu, 2u, 0xc085ull, 0x0ull);
    {   /* 007c355f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c3561u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c3569; }  /* 007c3561 JE 0x7c3569 */
    s3_instruction(c, 0x007c3563u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007c3563 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007c3565u, 1u, 0x50ull, 0x0ull);
    {   /* 007c3565 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3566u, 3u, 0x851ffull, 0x0ull);
    {   /* 007c3566 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7c3569u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c3569u);
L_007c3569: ;
    s3_instruction(c, 0x007c3569u, 4u, 0x10ec4583ull, 0x0ull);
    {   /* 007c3569 ADD dword ptr [EBP + -0x14],0x10 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = 0x10u;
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
    s3_instruction(c, 0x007c356du, 3u, 0xf045ffull, 0x0ull);
    {   /* 007c356d INC dword ptr [EBP + -0x10] */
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
    s3_instruction(c, 0x007c3570u, 7u, 0x90ec7d81ull, 0x0ull);
    {   /* 007c3570 CMP dword ptr [EBP + -0x14],0x90 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = 0x90u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c3577u, 6u, 0xfffffe6c8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_007c33e9; }  /* 007c3577 JL 0x7c33e9 */
    s3_instruction(c, 0x007c357du, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007c357d MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007c3580u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007c3580 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c3584u, 2u, 0xc085ull, 0x0ull);
    {   /* 007c3584 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c3586u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c358e; }  /* 007c3586 JE 0x7c358e */
    s3_instruction(c, 0x007c3588u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007c3588 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007c358au, 1u, 0x50ull, 0x0ull);
    {   /* 007c358a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c358bu, 3u, 0x851ffull, 0x0ull);
    {   /* 007c358b CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7c358eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c358eu);
L_007c358e: ;
    s3_instruction(c, 0x007c358eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007c358e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007c3591u, 1u, 0x5full, 0x0ull);
    {   /* 007c3591 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007c3592u, 1u, 0x5eull, 0x0ull);
    {   /* 007c3592 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007c3593u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007c3593 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007c359au, 1u, 0x5bull, 0x0ull);
    {   /* 007c359a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007c359bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007c359b LEAVE */
    s3_instruction(c, 0x007c359cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007c359c RET 0x4 */
}
static void body_007c37ca(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x7c3991u: goto L_007c3991;
    default: break;
    }
    s3_instruction(c, 0x007c37cau, 5u, 0xab8d8ab8ull, 0x0ull);
    c->r[0] = 0xab8d8au;  /* 007c37ca MOV EAX,0xab8d8a */
    s3_instruction(c, 0x007c37cfu, 5u, 0x29d3c4e8ull, 0x0ull);
    {   /* 007c37cf CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c37d4u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007c37d4u);
    s3_instruction(c, 0x007c37d4u, 3u, 0x28ec83ull, 0x0ull);
    {   /* 007c37d4 SUB ESP,0x28 */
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
    s3_instruction(c, 0x007c37d7u, 1u, 0x53ull, 0x0ull);
    {   /* 007c37d7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c37d8u, 1u, 0x56ull, 0x0ull);
    {   /* 007c37d8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c37d9u, 1u, 0x57ull, 0x0ull);
    {   /* 007c37d9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c37dau, 2u, 0xff33ull, 0x0ull);
    {   /* 007c37da XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c37dcu, 6u, 0x1bcb939ull, 0x0ull);
    {   /* 007c37dc CMP dword ptr [ECX + 0x1bc],EDI */
        uint32_t ad_ = (c->r[1] + 0x1bcu);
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
    s3_instruction(c, 0x007c37e2u, 6u, 0x1a9850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007c3991; }  /* 007c37e2 JNE 0x7c3991 */
    s3_instruction(c, 0x007c37e8u, 6u, 0xd0898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xd0u));  /* 007c37e8 MOV ECX,dword ptr [ECX + 0xd0] */
    s3_instruction(c, 0x007c37eeu, 2u, 0x16aull, 0x0ull);
    {   /* 007c37ee PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c37f0u, 1u, 0x5bull, 0x0ull);
    {   /* 007c37f0 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007c37f1u, 2u, 0xcb3bull, 0x0ull);
    {   /* 007c37f1 CMP ECX,EBX */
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
    s3_instruction(c, 0x007c37f3u, 6u, 0x1988e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007c3991; }  /* 007c37f3 JLE 0x7c3991 */
    s3_instruction(c, 0x007c37f9u, 6u, 0xbe7918358bull, 0x0ull);
    c->r[6] = rd32(0xbe7918u);  /* 007c37f9 MOV ESI,dword ptr [0xbe7918] */
    s3_instruction(c, 0x007c37ffu, 1u, 0x57ull, 0x0ull);
    {   /* 007c37ff PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3800u, 5u, 0x1f468ull, 0x0ull);
    {   /* 007c3800 PUSH 0x1f4 */
        uint32_t v_ = 0x1f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3805u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007c3805 MOV ECX,ESI */
    s3_instruction(c, 0x007c3807u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 007c3807 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x007c380au, 5u, 0xffcc23e8e8ull, 0x0ull);
    {   /* 007c380a CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c380fu);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x007c380fu);
    s3_instruction(c, 0x007c380fu, 2u, 0xc085ull, 0x0ull);
    {   /* 007c380f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c3811u, 6u, 0x17a840full, 0x0ull);
    if (c->eflags_zf) { goto L_007c3991; }  /* 007c3811 JE 0x7c3991 */
    s3_instruction(c, 0x007c3817u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007c3817 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007c381au, 1u, 0x50ull, 0x0ull);
    {   /* 007c381a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c381bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007c381b MOV ECX,ESI */
    s3_instruction(c, 0x007c381du, 5u, 0xffc624e9e8ull, 0x0ull);
    {   /* 007c381d CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x7c3822u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x007c3822u);
    s3_instruction(c, 0x007c3822u, 3u, 0x4708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 007c3822 MOV ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007c3825u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 007c3825 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007c3828u, 5u, 0xffc6518ae8ull, 0x0ull);
    {   /* 007c3828 CALL 0x4289b7 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c382du);
        recomp_call(c, 0x4289b7u);
    }
    s3_verify_return(c, 0x007c382du);
    s3_instruction(c, 0x007c382du, 5u, 0x6e868ull, 0x0ull);
    {   /* 007c382d PUSH 0x6e8 */
        uint32_t v_ = 0x6e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3832u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007c3832 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007c3837u, 5u, 0xffc3f829e8ull, 0x0ull);
    {   /* 007c3837 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c383cu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007c383cu);
    TAIL_FN2(007c383c); return;
L_007c3991: ;
    s3_instruction(c, 0x007c3991u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007c3991 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007c3994u, 1u, 0x5full, 0x0ull);
    {   /* 007c3994 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007c3995u, 1u, 0x5eull, 0x0ull);
    {   /* 007c3995 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007c3996u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007c3996 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007c399du, 1u, 0x5bull, 0x0ull);
    {   /* 007c399d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007c399eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007c399e LEAVE */
    s3_instruction(c, 0x007c399fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007c399f RET */
}
void fn_007c37ca(X86 *RECOMP_CTX c) { body_007c37ca(c, 0u); }
void fn_007c3991(X86 *RECOMP_CTX c) { body_007c37ca(c, 0x7c3991u); }
void fn_007c383c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c383cu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 007c383c MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x007c383fu, 2u, 0xc73bull, 0x0ull);
    {   /* 007c383f CMP EAX,EDI */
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
    s3_instruction(c, 0x007c3841u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 007c3841 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x007c3844u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c384f; }  /* 007c3844 JE 0x7c384f */
    s3_instruction(c, 0x007c3846u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c3846 MOV ECX,EAX */
    s3_instruction(c, 0x007c3848u, 5u, 0x1df960e8ull, 0x0ull);
    {   /* 007c3848 CALL 0x9a31ad */
        c->r[4] -= 4; wr32(c->r[4], 0x7c384du);
        recomp_call(c, 0x9a31adu);
    }
    s3_verify_return(c, 0x007c384du);
    s3_instruction(c, 0x007c384du, 2u, 0x2ebull, 0x0ull);
    goto L_007c3851;  /* 007c384d JMP 0x7c3851 */
L_007c384f: ;
    s3_instruction(c, 0x007c384fu, 2u, 0xc033ull, 0x0ull);
    {   /* 007c384f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007c3851: ;
    s3_instruction(c, 0x007c3851u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007c3851 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c3855u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 007c3855 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x007c3858u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007c3858 NEG EAX */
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
    s3_instruction(c, 0x007c385au, 2u, 0xc01bull, 0x0ull);
    {   /* 007c385a SBB EAX,EAX */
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
    s3_instruction(c, 0x007c385cu, 2u, 0xc123ull, 0x0ull);
    {   /* 007c385c AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c385eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c385e MOV ECX,EAX */
    s3_instruction(c, 0x007c3860u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 007c3860 ADD EAX,-0x8 */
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
    s3_instruction(c, 0x007c3863u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 007c3863 NEG ECX */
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
    s3_instruction(c, 0x007c3865u, 2u, 0xc91bull, 0x0ull);
    {   /* 007c3865 SBB ECX,ECX */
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
    s3_instruction(c, 0x007c3867u, 2u, 0xc823ull, 0x0ull);
    {   /* 007c3867 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c3869u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 007c3869 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x007c386cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007c386c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007c386fu, 5u, 0xffc65159e8ull, 0x0ull);
    {   /* 007c386f CALL 0x4289cd */
        c->r[4] -= 4; wr32(c->r[4], 0x7c3874u);
        recomp_call(c, 0x4289cdu);
    }
    s3_verify_return(c, 0x007c3874u);
    s3_instruction(c, 0x007c3874u, 1u, 0x57ull, 0x0ull);
    {   /* 007c3874 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3875u, 1u, 0x53ull, 0x0ull);
    {   /* 007c3875 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3876u, 1u, 0x51ull, 0x0ull);
    {   /* 007c3876 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3877u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007c3877 MOV EAX,ESP */
    s3_instruction(c, 0x007c3879u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 007c3879 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x007c387cu, 5u, 0x19c68ull, 0x0ull);
    {   /* 007c387c PUSH 0x19c */
        uint32_t v_ = 0x19cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3881u, 1u, 0x50ull, 0x0ull);
    {   /* 007c3881 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3882u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007c3882 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x007c3885u, 5u, 0xfffdaf7be8ull, 0x0ull);
    {   /* 007c3885 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c388au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007c388au);
    s3_instruction(c, 0x007c388au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c388a MOV ECX,EAX */
    s3_instruction(c, 0x007c388cu, 5u, 0xffc42bc4e8ull, 0x0ull);
    {   /* 007c388c CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c3891u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x007c3891u);
    s3_instruction(c, 0x007c3891u, 1u, 0x57ull, 0x0ull);
    {   /* 007c3891 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3892u, 2u, 0x26aull, 0x0ull);
    {   /* 007c3892 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3894u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007c3894 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007c3897u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007c3897 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007c389au, 5u, 0xffc64de9e8ull, 0x0ull);
    {   /* 007c389a CALL 0x428688 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c389fu);
        recomp_call(c, 0x428688u);
    }
    s3_verify_return(c, 0x007c389fu);
    s3_instruction(c, 0x007c389fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c389f MOV ECX,EAX */
    s3_instruction(c, 0x007c38a1u, 5u, 0x1e8cace8ull, 0x0ull);
    {   /* 007c38a1 CALL 0x9ac552 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c38a6u);
        recomp_call(c, 0x9ac552u);
    }
    s3_verify_return(c, 0x007c38a6u);
    s3_instruction(c, 0x007c38a6u, 6u, 0xadb6ffull, 0x0ull);
    {   /* 007c38a6 PUSH dword ptr [ESI + 0xad] */
        uint32_t v_ = rd32((c->r[6] + 0xadu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c38acu, 6u, 0xa5868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xa5u);  /* 007c38ac LEA EAX,dword ptr [ESI + 0xa5] */
    s3_instruction(c, 0x007c38b2u, 1u, 0x50ull, 0x0ull);
    {   /* 007c38b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c38b3u, 5u, 0xffc52cabe8ull, 0x0ull);
    {   /* 007c38b3 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c38b8u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007c38b8u);
    s3_instruction(c, 0x007c38b8u, 1u, 0x59ull, 0x0ull);
    {   /* 007c38b8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c38b9u, 1u, 0x59ull, 0x0ull);
    {   /* 007c38b9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c38bau, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 007c38ba MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007c38bdu, 1u, 0x57ull, 0x0ull);
    {   /* 007c38bd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c38beu, 2u, 0xa6aull, 0x0ull);
    {   /* 007c38be PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c38c0u, 1u, 0x57ull, 0x0ull);
    {   /* 007c38c0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c38c1u, 1u, 0x50ull, 0x0ull);
    {   /* 007c38c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c38c2u, 1u, 0x53ull, 0x0ull);
    {   /* 007c38c2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c38c3u, 1u, 0x53ull, 0x0ull);
    {   /* 007c38c3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c38c4u, 5u, 0x1e8e69e8ull, 0x0ull);
    {   /* 007c38c4 CALL 0x9ac732 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c38c9u);
        recomp_call(c, 0x9ac732u);
    }
    s3_verify_return(c, 0x007c38c9u);
    s3_instruction(c, 0x007c38c9u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 007c38c9 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007c38ccu, 5u, 0x1e0567e8ull, 0x0ull);
    {   /* 007c38cc CALL 0x9a3e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c38d1u);
        recomp_call(c, 0x9a3e38u);
    }
    s3_verify_return(c, 0x007c38d1u);
    s3_instruction(c, 0x007c38d1u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 007c38d1 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007c38d4u, 5u, 0xffd2a2c8e8ull, 0x0ull);
    {   /* 007c38d4 CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c38d9u);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x007c38d9u);
    s3_instruction(c, 0x007c38d9u, 2u, 0xc33bull, 0x0ull);
    {   /* 007c38d9 CMP EAX,EBX */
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
    s3_instruction(c, 0x007c38dbu, 6u, 0xa4850full, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(007c3985); return; }  /* 007c38db JNE 0x7c3985 */
    s3_instruction(c, 0x007c38e1u, 3u, 0x3576ffull, 0x0ull);
    {   /* 007c38e1 PUSH dword ptr [ESI + 0x35] */
        uint32_t v_ = rd32((c->r[6] + 0x35u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c38e4u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 007c38e4 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007c38e7u, 6u, 0xd8808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xd8u));  /* 007c38e7 MOV EAX,dword ptr [EAX + 0xd8] */
    s3_instruction(c, 0x007c38edu, 3u, 0x33c683ull, 0x0ull);
    {   /* 007c38ed ADD ESI,0x33 */
        uint32_t a_ = c->r[6], b_ = 0x33u;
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
    s3_instruction(c, 0x007c38f0u, 1u, 0x56ull, 0x0ull);
    {   /* 007c38f0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c38f1u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 007c38f1 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x007c38f4u, 5u, 0xffcb0d64e8ull, 0x0ull);
    {   /* 007c38f4 CALL 0x47465d */
        c->r[4] -= 4; wr32(c->r[4], 0x7c38f9u);
        recomp_call(c, 0x47465du);
    }
    s3_verify_return(c, 0x007c38f9u);
    s3_instruction(c, 0x007c38f9u, 2u, 0xf3cull, 0x0ull);
    {   /* 007c38f9 CMP AL,0xf */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0xfu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c38fbu, 1u, 0x59ull, 0x0ull);
    {   /* 007c38fb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    TAIL_FN(007c38fc); return;
}
static void body_007c38fc(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x7c3985u: goto L_007c3985;
    default: break;
    }
    s3_instruction(c, 0x007c38fcu, 1u, 0x59ull, 0x0ull);
    {   /* 007c38fc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c38fdu, 2u, 0x2f77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_007c392e; }  /* 007c38fd JA 0x7c392e */
    s3_instruction(c, 0x007c38ffu, 7u, 0xf4240f07d81ull, 0x0ull);
    {   /* 007c38ff CMP dword ptr [EBP + -0x10],0xf4240 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 0xf4240u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c3906u, 2u, 0x267eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007c392e; }  /* 007c3906 JLE 0x7c392e */
    s3_instruction(c, 0x007c3908u, 1u, 0x57ull, 0x0ull);
    {   /* 007c3908 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3909u, 1u, 0x57ull, 0x0ull);
    {   /* 007c3909 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c390au, 1u, 0x57ull, 0x0ull);
    {   /* 007c390a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c390bu, 1u, 0x57ull, 0x0ull);
    {   /* 007c390b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c390cu, 1u, 0x51ull, 0x0ull);
    {   /* 007c390c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c390du, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007c390d MOV EAX,ESP */
    s3_instruction(c, 0x007c390fu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 007c390f MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x007c3912u, 5u, 0xf8968ull, 0x0ull);
    {   /* 007c3912 PUSH 0xf89 */
        uint32_t v_ = 0xf89u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3917u, 1u, 0x50ull, 0x0ull);
    {   /* 007c3917 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3918u, 5u, 0xfffdaee8e8ull, 0x0ull);
    {   /* 007c3918 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c391du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007c391du);
    s3_instruction(c, 0x007c391du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c391d MOV ECX,EAX */
    s3_instruction(c, 0x007c391fu, 5u, 0xffc42b31e8ull, 0x0ull);
    {   /* 007c391f CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c3924u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x007c3924u);
    s3_instruction(c, 0x007c3924u, 5u, 0x1cf0b4e8ull, 0x0ull);
    {   /* 007c3924 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x7c3929u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x007c3929u);
    s3_instruction(c, 0x007c3929u, 3u, 0x14c483ull, 0x0ull);
    {   /* 007c3929 ADD ESP,0x14 */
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
    s3_instruction(c, 0x007c392cu, 2u, 0x57ebull, 0x0ull);
    goto L_007c3985;  /* 007c392c JMP 0x7c3985 */
L_007c392e: ;
    s3_instruction(c, 0x007c392eu, 2u, 0x7b6aull, 0x0ull);
    {   /* 007c392e PUSH 0x7b */
        uint32_t v_ = 0x7bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3930u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 007c3930 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007c3933u, 5u, 0xfff29096e8ull, 0x0ull);
    {   /* 007c3933 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x7c3938u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x007c3938u);
    s3_instruction(c, 0x007c3938u, 2u, 0x106aull, 0x0ull);
    {   /* 007c3938 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c393au, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 007c393a LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007c393du, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007c393d MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007c3941u, 5u, 0xffc42c03e8ull, 0x0ull);
    {   /* 007c3941 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c3946u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x007c3946u);
    s3_instruction(c, 0x007c3946u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 007c3946 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007c3949u, 6u, 0xd8b0ffull, 0x0ull);
    {   /* 007c3949 PUSH dword ptr [EAX + 0xd8] */
        uint32_t v_ = rd32((c->r[0] + 0xd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c394fu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 007c394f LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007c3952u, 5u, 0xffc42c4fe8ull, 0x0ull);
    {   /* 007c3952 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c3957u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x007c3957u);
    s3_instruction(c, 0x007c3957u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 007c3957 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x007c395du, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 007c395d LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007c3960u, 1u, 0x50ull, 0x0ull);
    {   /* 007c3960 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3961u, 5u, 0xffcd2a15e8ull, 0x0ull);
    {   /* 007c3961 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x7c3966u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x007c3966u);
    s3_instruction(c, 0x007c3966u, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 007c3966 MOV ESI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007c3969u, 6u, 0x20a49e89ull, 0x0ull);
    wr32((c->r[6] + 0x20a4u), (uint32_t)(c->r[3]));  /* 007c3969 MOV dword ptr [ESI + 0x20a4],EBX */
    s3_instruction(c, 0x007c396fu, 5u, 0x1c38e3e8ull, 0x0ull);
    {   /* 007c396f CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c3974u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x007c3974u);
    s3_instruction(c, 0x007c3974u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 007c3974 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007c3977u, 6u, 0x20a88689ull, 0x0ull);
    wr32((c->r[6] + 0x20a8u), (uint32_t)(c->r[0]));  /* 007c3977 MOV dword ptr [ESI + 0x20a8],EAX */
    s3_instruction(c, 0x007c397du, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007c397d MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007c3980u, 5u, 0xffc6536ce8ull, 0x0ull);
    {   /* 007c3980 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c3985u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x007c3985u);
L_007c3985: ;
    s3_instruction(c, 0x007c3985u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007c3985 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c3989u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007c3989 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007c398cu, 5u, 0xffc65059e8ull, 0x0ull);
    {   /* 007c398c CALL 0x4289ea */
        c->r[4] -= 4; wr32(c->r[4], 0x7c3991u);
        recomp_call(c, 0x4289eau);
    }
    s3_verify_return(c, 0x007c3991u);
    TAIL_FN2(007c3991); return;
}
void fn_007c38fc(X86 *RECOMP_CTX c) { body_007c38fc(c, 0u); }
void fn_007c3985(X86 *RECOMP_CTX c) { body_007c38fc(c, 0x7c3985u); }
void fn_007c39a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c39a0u, 5u, 0xab8da4b8ull, 0x0ull);
    c->r[0] = 0xab8da4u;  /* 007c39a0 MOV EAX,0xab8da4 */
    s3_instruction(c, 0x007c39a5u, 5u, 0x29d1eee8ull, 0x0ull);
    {   /* 007c39a5 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c39aau);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007c39aau);
    s3_instruction(c, 0x007c39aau, 3u, 0x24ec83ull, 0x0ull);
    {   /* 007c39aa SUB ESP,0x24 */
        uint32_t a_ = c->r[4], b_ = 0x24u;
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
    s3_instruction(c, 0x007c39adu, 1u, 0x53ull, 0x0ull);
    {   /* 007c39ad PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c39aeu, 1u, 0x56ull, 0x0ull);
    {   /* 007c39ae PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c39afu, 2u, 0xdb33ull, 0x0ull);
    {   /* 007c39af XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c39b1u, 1u, 0x57ull, 0x0ull);
    {   /* 007c39b1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c39b2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007c39b2 MOV ESI,ECX */
    s3_instruction(c, 0x007c39b4u, 2u, 0xff33ull, 0x0ull);
    {   /* 007c39b4 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c39b6u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 007c39b6 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x007c39b9u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 007c39b9 MOV dword ptr [EBP + -0x18],EBX */
L_007c39bc: ;
    s3_instruction(c, 0x007c39bcu, 6u, 0x1c8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1c8u));  /* 007c39bc MOV EAX,dword ptr [ESI + 0x1c8] */
    s3_instruction(c, 0x007c39c2u, 2u, 0xc33bull, 0x0ull);
    {   /* 007c39c2 CMP EAX,EBX */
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
    s3_instruction(c, 0x007c39c4u, 2u, 0x2874ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c39ee; }  /* 007c39c4 JE 0x7c39ee */
    s3_instruction(c, 0x007c39c6u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 007c39c6 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007c39c9u, 3u, 0xfc483bull, 0x0ull);
    {   /* 007c39c9 CMP ECX,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c39ccu, 2u, 0x2073ull, 0x0ull);
    if (!c->eflags_cf) { goto L_007c39ee; }  /* 007c39cc JAE 0x7c39ee */
    s3_instruction(c, 0x007c39ceu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 007c39ce MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007c39d1u, 4u, 0x4014c8bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + c->r[0] + 0x4u));  /* 007c39d1 MOV ECX,dword ptr [ECX + EAX*0x1 + 0x4] */
    s3_instruction(c, 0x007c39d5u, 2u, 0xcb3bull, 0x0ull);
    {   /* 007c39d5 CMP ECX,EBX */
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
    s3_instruction(c, 0x007c39d7u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c39e2; }  /* 007c39d7 JE 0x7c39e2 */
    s3_instruction(c, 0x007c39d9u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007c39d9 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007c39dbu, 3u, 0x1450ffull, 0x0ull);
    {   /* 007c39db CALL dword ptr [EAX + 0x14] */
        uint32_t t_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x7c39deu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c39deu);
    s3_instruction(c, 0x007c39deu, 2u, 0xc085ull, 0x0ull);
    {   /* 007c39de TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c39e0u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007c39eb; }  /* 007c39e0 JNE 0x7c39eb */
L_007c39e2: ;
    s3_instruction(c, 0x007c39e2u, 3u, 0xec45ffull, 0x0ull);
    {   /* 007c39e2 INC dword ptr [EBP + -0x14] */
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
    s3_instruction(c, 0x007c39e5u, 4u, 0x10e84583ull, 0x0ull);
    {   /* 007c39e5 ADD dword ptr [EBP + -0x18],0x10 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = 0x10u;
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
    s3_instruction(c, 0x007c39e9u, 2u, 0xd1ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007c39bc;  /* 007c39e9 JMP 0x7c39bc */
L_007c39eb: ;
    s3_instruction(c, 0x007c39ebu, 2u, 0x16aull, 0x0ull);
    {   /* 007c39eb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c39edu, 1u, 0x5full, 0x0ull);
    {   /* 007c39ed POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_007c39ee: ;
    s3_instruction(c, 0x007c39eeu, 1u, 0x53ull, 0x0ull);
    {   /* 007c39ee PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c39efu, 1u, 0x53ull, 0x0ull);
    {   /* 007c39ef PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c39f0u, 3u, 0x74468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x74u);  /* 007c39f0 LEA EAX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x007c39f3u, 1u, 0x50ull, 0x0ull);
    {   /* 007c39f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c39f4u, 2u, 0xdff7ull, 0x0ull);
    {   /* 007c39f4 NEG EDI */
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
    s3_instruction(c, 0x007c39f6u, 2u, 0xff1bull, 0x0ull);
    {   /* 007c39f6 SBB EDI,EDI */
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
    s3_instruction(c, 0x007c39f8u, 1u, 0x53ull, 0x0ull);
    {   /* 007c39f8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c39f9u, 1u, 0x51ull, 0x0ull);
    {   /* 007c39f9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c39fau, 6u, 0x1099e781ull, 0x0ull);
    {   /* 007c39fa AND EDI,0x1099 */
        uint32_t r_ = (c->r[7] & 0x1099u) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c3a00u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007c3a00 MOV EAX,ESP */
    s3_instruction(c, 0x007c3a02u, 6u, 0x19dc781ull, 0x0ull);
    {   /* 007c3a02 ADD EDI,0x19d */
        uint32_t a_ = c->r[7], b_ = 0x19du;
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
    s3_instruction(c, 0x007c3a08u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 007c3a08 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x007c3a0bu, 1u, 0x57ull, 0x0ull);
    {   /* 007c3a0b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3a0cu, 1u, 0x50ull, 0x0ull);
    {   /* 007c3a0c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3a0du, 5u, 0xfffdadf3e8ull, 0x0ull);
    {   /* 007c3a0d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c3a12u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007c3a12u);
    s3_instruction(c, 0x007c3a12u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c3a12 MOV ECX,EAX */
    s3_instruction(c, 0x007c3a14u, 5u, 0xffc42a3ce8ull, 0x0ull);
    {   /* 007c3a14 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c3a19u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x007c3a19u);
    s3_instruction(c, 0x007c3a19u, 5u, 0x1cf1dfe8ull, 0x0ull);
    {   /* 007c3a19 CALL 0x992bfd */
        c->r[4] -= 4; wr32(c->r[4], 0x7c3a1eu);
        recomp_call(c, 0x992bfdu);
    }
    s3_verify_return(c, 0x007c3a1eu);
    s3_instruction(c, 0x007c3a1eu, 3u, 0x14c483ull, 0x0ull);
    {   /* 007c3a1e ADD ESP,0x14 */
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
    s3_instruction(c, 0x007c3a21u, 3u, 0x6f883ull, 0x0ull);
    {   /* 007c3a21 CMP EAX,0x6 */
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
    s3_instruction(c, 0x007c3a24u, 6u, 0x119850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007c3b43; }  /* 007c3a24 JNE 0x7c3b43 */
    s3_instruction(c, 0x007c3a2au, 10u, 0x1000001bc86c7ull, 0x0ull);
    wr32((c->r[6] + 0x1bcu), (uint32_t)(0x1u));  /* 007c3a2a MOV dword ptr [ESI + 0x1bc],0x1 */
    s3_instruction(c, 0x007c3a34u, 6u, 0x18c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x18cu));  /* 007c3a34 MOV EAX,dword ptr [ESI + 0x18c] */
    s3_instruction(c, 0x007c3a3au, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 007c3a3a LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007c3a3du, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007c3a3d MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007c3a3fu, 1u, 0x53ull, 0x0ull);
    {   /* 007c3a3f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3a40u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 007c3a40 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x7c3a43u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c3a43u);
    s3_instruction(c, 0x007c3a43u, 6u, 0x194868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x194u));  /* 007c3a43 MOV EAX,dword ptr [ESI + 0x194] */
    s3_instruction(c, 0x007c3a49u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 007c3a49 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007c3a4cu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007c3a4c MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007c3a4eu, 1u, 0x53ull, 0x0ull);
    {   /* 007c3a4e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3a4fu, 3u, 0x1c50ffull, 0x0ull);
    {   /* 007c3a4f CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x7c3a52u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c3a52u);
    s3_instruction(c, 0x007c3a52u, 1u, 0x53ull, 0x0ull);
    {   /* 007c3a52 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3a53u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007c3a53 MOV ECX,ESI */
    s3_instruction(c, 0x007c3a55u, 5u, 0x21ca6fe8ull, 0x0ull);
    {   /* 007c3a55 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c3a5au);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x007c3a5au);
    s3_instruction(c, 0x007c3a5au, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 007c3a5a MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x007c3a5du, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007c3a5d MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x007c3a60u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 007c3a60 MOV dword ptr [EBP + -0x14],EBX */
L_007c3a63: ;
    s3_instruction(c, 0x007c3a63u, 6u, 0x1c4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x1c4u);  /* 007c3a63 LEA EAX,dword ptr [ESI + 0x1c4] */
    s3_instruction(c, 0x007c3a69u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 007c3a69 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x007c3a6cu, 7u, 0x2e445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(0x2u));  /* 007c3a6c MOV dword ptr [EBP + -0x1c],0x2 */
L_007c3a73: ;
    s3_instruction(c, 0x007c3a73u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 007c3a73 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007c3a76u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007c3a76 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007c3a78u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 007c3a78 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007c3a7bu, 2u, 0xc103ull, 0x0ull);
    {   /* 007c3a7b ADD EAX,ECX */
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
    s3_instruction(c, 0x007c3a7du, 3u, 0x45839ull, 0x0ull);
    {   /* 007c3a7d CMP dword ptr [EAX + 0x4],EBX */
        uint32_t ad_ = (c->r[0] + 0x4u);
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
    s3_instruction(c, 0x007c3a80u, 2u, 0x2e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c3ab0; }  /* 007c3a80 JE 0x7c3ab0 */
    s3_instruction(c, 0x007c3a82u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 007c3a82 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007c3a85u, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 007c3a85 LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x007c3a88u, 5u, 0xffc64cb0e8ull, 0x0ull);
    {   /* 007c3a88 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x7c3a8du);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x007c3a8du);
    s3_instruction(c, 0x007c3a8du, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 007c3a8d MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x007c3a93u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 007c3a93 MOV EDI,EAX */
    s3_instruction(c, 0x007c3a95u, 1u, 0x57ull, 0x0ull);
    {   /* 007c3a95 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3a96u, 5u, 0xffe17238e8ull, 0x0ull);
    {   /* 007c3a96 CALL 0x5dacd3 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c3a9bu);
        recomp_call(c, 0x5dacd3u);
    }
    s3_verify_return(c, 0x007c3a9bu);
    s3_instruction(c, 0x007c3a9bu, 2u, 0xff6aull, 0x0ull);
    {   /* 007c3a9b PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3a9du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007c3a9d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c3aa0u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 007c3aa0 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x007c3aa3u, 5u, 0xffcc2f55e8ull, 0x0ull);
    {   /* 007c3aa3 CALL 0x4869fd */
        c->r[4] -= 4; wr32(c->r[4], 0x7c3aa8u);
        recomp_call(c, 0x4869fdu);
    }
    s3_verify_return(c, 0x007c3aa8u);
    s3_instruction(c, 0x007c3aa8u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 007c3aa8 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007c3aabu, 2u, 0x3889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[7]));  /* 007c3aab MOV dword ptr [EAX],EDI */
    s3_instruction(c, 0x007c3aadu, 3u, 0x44889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 007c3aad MOV dword ptr [EAX + 0x4],ECX */
L_007c3ab0: ;
    s3_instruction(c, 0x007c3ab0u, 4u, 0x4e84583ull, 0x0ull);
    {   /* 007c3ab0 ADD dword ptr [EBP + -0x18],0x4 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = 0x4u;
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
    s3_instruction(c, 0x007c3ab4u, 3u, 0xe44dffull, 0x0ull);
    {   /* 007c3ab4 DEC dword ptr [EBP + -0x1c] */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x007c3ab7u, 2u, 0xba75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_007c3a73; }  /* 007c3ab7 JNE 0x7c3a73 */
    s3_instruction(c, 0x007c3ab9u, 4u, 0x10ec4583ull, 0x0ull);
    {   /* 007c3ab9 ADD dword ptr [EBP + -0x14],0x10 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = 0x10u;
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
    s3_instruction(c, 0x007c3abdu, 7u, 0x90ec7d81ull, 0x0ull);
    {   /* 007c3abd CMP dword ptr [EBP + -0x14],0x90 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = 0x90u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c3ac4u, 2u, 0x9d7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_007c3a63; }  /* 007c3ac4 JL 0x7c3a63 */
    s3_instruction(c, 0x007c3ac6u, 2u, 0x7b6aull, 0x0ull);
    {   /* 007c3ac6 PUSH 0x7b */
        uint32_t v_ = 0x7bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3ac8u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 007c3ac8 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007c3acbu, 5u, 0xfff28efee8ull, 0x0ull);
    {   /* 007c3acb CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x7c3ad0u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x007c3ad0u);
    s3_instruction(c, 0x007c3ad0u, 2u, 0x116aull, 0x0ull);
    {   /* 007c3ad0 PUSH 0x11 */
        uint32_t v_ = 0x11u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3ad2u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 007c3ad2 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007c3ad5u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007c3ad5 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007c3ad9u, 5u, 0xffc42a6be8ull, 0x0ull);
    {   /* 007c3ad9 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c3adeu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x007c3adeu);
    s3_instruction(c, 0x007c3adeu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007c3ade MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c3ae1u, 2u, 0xc33bull, 0x0ull);
    {   /* 007c3ae1 CMP EAX,EBX */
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
    s3_instruction(c, 0x007c3ae3u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007c3ae9; }  /* 007c3ae3 JNE 0x7c3ae9 */
    s3_instruction(c, 0x007c3ae5u, 2u, 0xff33ull, 0x0ull);
    {   /* 007c3ae5 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c3ae7u, 2u, 0x3ebull, 0x0ull);
    goto L_007c3aec;  /* 007c3ae7 JMP 0x7c3aec */
L_007c3ae9: ;
    s3_instruction(c, 0x007c3ae9u, 3u, 0xfc788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0xfffffffcu));  /* 007c3ae9 MOV EDI,dword ptr [EAX + -0x4] */
L_007c3aec: ;
    s3_instruction(c, 0x007c3aecu, 1u, 0x57ull, 0x0ull);
    {   /* 007c3aec PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3aedu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 007c3aed LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007c3af0u, 5u, 0xffc42a54e8ull, 0x0ull);
    {   /* 007c3af0 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c3af5u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x007c3af5u);
    s3_instruction(c, 0x007c3af5u, 2u, 0xf633ull, 0x0ull);
    {   /* 007c3af5 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c3af7u, 2u, 0xfb3bull, 0x0ull);
    {   /* 007c3af7 CMP EDI,EBX */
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
    s3_instruction(c, 0x007c3af9u, 2u, 0x227eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007c3b1d; }  /* 007c3af9 JLE 0x7c3b1d */
L_007c3afb: ;
    s3_instruction(c, 0x007c3afbu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007c3afb MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c3afeu, 3u, 0xf034ffull, 0x0ull);
    {   /* 007c3afe PUSH dword ptr [EAX + ESI*0x8] */
        uint32_t v_ = rd32((c->r[0] + c->r[6] * 8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3b01u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 007c3b01 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007c3b04u, 5u, 0xffc42a9de8ull, 0x0ull);
    {   /* 007c3b04 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c3b09u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x007c3b09u);
    s3_instruction(c, 0x007c3b09u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007c3b09 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c3b0cu, 4u, 0x4f074ffull, 0x0ull);
    {   /* 007c3b0c PUSH dword ptr [EAX + ESI*0x8 + 0x4] */
        uint32_t v_ = rd32((c->r[0] + c->r[6] * 8u + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3b10u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 007c3b10 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007c3b13u, 5u, 0xffc42a8ee8ull, 0x0ull);
    {   /* 007c3b13 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c3b18u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x007c3b18u);
    s3_instruction(c, 0x007c3b18u, 1u, 0x46ull, 0x0ull);
    {   /* 007c3b18 INC ESI */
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
    s3_instruction(c, 0x007c3b19u, 2u, 0xf73bull, 0x0ull);
    {   /* 007c3b19 CMP ESI,EDI */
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
    s3_instruction(c, 0x007c3b1bu, 2u, 0xde7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_007c3afb; }  /* 007c3b1b JL 0x7c3afb */
L_007c3b1d: ;
    s3_instruction(c, 0x007c3b1du, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 007c3b1d MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x007c3b23u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 007c3b23 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007c3b26u, 1u, 0x50ull, 0x0ull);
    {   /* 007c3b26 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3b27u, 5u, 0xffcd284fe8ull, 0x0ull);
    {   /* 007c3b27 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x7c3b2cu);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x007c3b2cu);
    s3_instruction(c, 0x007c3b2cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 007c3b2c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007c3b2fu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007c3b2f MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007c3b32u, 5u, 0xffc651bae8ull, 0x0ull);
    {   /* 007c3b32 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c3b37u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x007c3b37u);
    s3_instruction(c, 0x007c3b37u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007c3b37 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c3b3bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007c3b3b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c3b3eu, 5u, 0xffcc2e98e8ull, 0x0ull);
    {   /* 007c3b3e CALL 0x4869db */
        c->r[4] -= 4; wr32(c->r[4], 0x7c3b43u);
        recomp_call(c, 0x4869dbu);
    }
    s3_verify_return(c, 0x007c3b43u);
L_007c3b43: ;
    s3_instruction(c, 0x007c3b43u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007c3b43 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007c3b46u, 1u, 0x5full, 0x0ull);
    {   /* 007c3b46 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007c3b47u, 1u, 0x5eull, 0x0ull);
    {   /* 007c3b47 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007c3b48u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007c3b48 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007c3b4fu, 1u, 0x5bull, 0x0ull);
    {   /* 007c3b4f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007c3b50u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007c3b50 LEAVE */
    s3_instruction(c, 0x007c3b51u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007c3b51 RET */
}
void fn_007c3ccb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c3ccbu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 007c3ccb MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x007c3ccfu, 3u, 0x4e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x4u);  /* 007c3ccf SHL EAX,0x4 */
    s3_instruction(c, 0x007c3cd2u, 2u, 0x103ull, 0x0ull);
    {   /* 007c3cd2 ADD EAX,dword ptr [ECX] */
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
    s3_instruction(c, 0x007c3cd4u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007c3cd4 RET 0x4 */
}
void fn_007c618e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c618eu, 5u, 0xab8fb0b8ull, 0x0ull);
    c->r[0] = 0xab8fb0u;  /* 007c618e MOV EAX,0xab8fb0 */
    s3_instruction(c, 0x007c6193u, 5u, 0x29aa00e8ull, 0x0ull);
    {   /* 007c6193 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6198u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007c6198u);
    s3_instruction(c, 0x007c6198u, 6u, 0xc4ec81ull, 0x0ull);
    {   /* 007c6198 SUB ESP,0xc4 */
        uint32_t a_ = c->r[4], b_ = 0xc4u;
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
    s3_instruction(c, 0x007c619eu, 1u, 0x53ull, 0x0ull);
    {   /* 007c619e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c619fu, 1u, 0x56ull, 0x0ull);
    {   /* 007c619f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c61a0u, 1u, 0x57ull, 0x0ull);
    {   /* 007c61a0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c61a1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007c61a1 MOV ESI,ECX */
    s3_instruction(c, 0x007c61a3u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 007c61a3 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x007c61a8u, 1u, 0x57ull, 0x0ull);
    {   /* 007c61a8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c61a9u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 007c61a9 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007c61acu, 5u, 0xffc3cdd4e8ull, 0x0ull);
    {   /* 007c61ac CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c61b1u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007c61b1u);
    s3_instruction(c, 0x007c61b1u, 2u, 0xdb33ull, 0x0ull);
    {   /* 007c61b1 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c61b3u, 1u, 0x57ull, 0x0ull);
    {   /* 007c61b3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c61b4u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 007c61b4 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x007c61b7u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007c61b7 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x007c61bau, 5u, 0xffc3cdc6e8ull, 0x0ull);
    {   /* 007c61ba CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c61bfu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007c61bfu);
    s3_instruction(c, 0x007c61bfu, 1u, 0x53ull, 0x0ull);
    {   /* 007c61bf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c61c0u, 1u, 0x53ull, 0x0ull);
    {   /* 007c61c0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c61c1u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 007c61c1 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007c61c4u, 1u, 0x50ull, 0x0ull);
    {   /* 007c61c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c61c5u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 007c61c5 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x007c61c8u, 1u, 0x50ull, 0x0ull);
    {   /* 007c61c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c61c9u, 1u, 0x51ull, 0x0ull);
    {   /* 007c61c9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c61cau, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007c61ca MOV EAX,ESP */
    s3_instruction(c, 0x007c61ccu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 007c61cc MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x007c61cfu, 5u, 0xb2668ull, 0x0ull);
    {   /* 007c61cf PUSH 0xb26 */
        uint32_t v_ = 0xb26u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c61d4u, 1u, 0x50ull, 0x0ull);
    {   /* 007c61d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c61d5u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007c61d5 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007c61d9u, 5u, 0xfffd8627e8ull, 0x0ull);
    {   /* 007c61d9 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c61deu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007c61deu);
    s3_instruction(c, 0x007c61deu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c61de MOV ECX,EAX */
    s3_instruction(c, 0x007c61e0u, 5u, 0xffc400ade8ull, 0x0ull);
    {   /* 007c61e0 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c61e5u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007c61e5u);
    s3_instruction(c, 0x007c61e5u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 007c61e5 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x007c61e8u, 1u, 0x50ull, 0x0ull);
    {   /* 007c61e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c61e9u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007c61e9 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007c61edu, 5u, 0xffc40280e8ull, 0x0ull);
    {   /* 007c61ed CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c61f2u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x007c61f2u);
    s3_instruction(c, 0x007c61f2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c61f2 MOV ECX,EAX */
    s3_instruction(c, 0x007c61f4u, 5u, 0xffc3c487e8ull, 0x0ull);
    {   /* 007c61f4 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c61f9u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x007c61f9u);
    s3_instruction(c, 0x007c61f9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c61f9 MOV ECX,EAX */
    s3_instruction(c, 0x007c61fbu, 5u, 0xffc3d893e8ull, 0x0ull);
    {   /* 007c61fb CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6200u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x007c6200u);
    s3_instruction(c, 0x007c6200u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c6200 MOV ECX,EAX */
    s3_instruction(c, 0x007c6202u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007c6202 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007c6206u, 5u, 0xffc3d0a7e8ull, 0x0ull);
    {   /* 007c6206 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c620bu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x007c620bu);
    s3_instruction(c, 0x007c620bu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 007c620b MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x007c620eu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007c620e LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c6211u, 6u, 0xe88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xe8u);  /* 007c6211 LEA ECX,dword ptr [ESI + 0xe8] */
    s3_instruction(c, 0x007c6217u, 1u, 0x50ull, 0x0ull);
    {   /* 007c6217 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6218u, 5u, 0xffc5830ae8ull, 0x0ull);
    {   /* 007c6218 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c621du);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x007c621du);
    s3_instruction(c, 0x007c621du, 2u, 0xc33bull, 0x0ull);
    {   /* 007c621d CMP EAX,EBX */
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
    s3_instruction(c, 0x007c621fu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c622e; }  /* 007c621f JGE 0x7c622e */
    s3_instruction(c, 0x007c6221u, 5u, 0x800040023dull, 0x0ull);
    {   /* 007c6221 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x007c6226u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c622e; }  /* 007c6226 JE 0x7c622e */
    s3_instruction(c, 0x007c6228u, 1u, 0x50ull, 0x0ull);
    {   /* 007c6228 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6229u, 5u, 0x299bb6e8ull, 0x0ull);
    {   /* 007c6229 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c622eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c622eu);
L_007c622e: ;
    s3_instruction(c, 0x007c622eu, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 007c622e LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x007c6231u, 1u, 0x50ull, 0x0ull);
    {   /* 007c6231 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6232u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007c6232 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007c6236u, 5u, 0xffc3c6e2e8ull, 0x0ull);
    {   /* 007c6236 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7c623bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007c623bu);
    s3_instruction(c, 0x007c623bu, 2u, 0xc33bull, 0x0ull);
    {   /* 007c623b CMP EAX,EBX */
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
    s3_instruction(c, 0x007c623du, 1u, 0x59ull, 0x0ull);
    {   /* 007c623d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c623eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c6246; }  /* 007c623e JGE 0x7c6246 */
    s3_instruction(c, 0x007c6240u, 1u, 0x50ull, 0x0ull);
    {   /* 007c6240 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6241u, 5u, 0x299b9ee8ull, 0x0ull);
    {   /* 007c6241 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6246u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c6246u);
L_007c6246: ;
    s3_instruction(c, 0x007c6246u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007c6246 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c624au, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 007c624a LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x007c624du, 1u, 0x50ull, 0x0ull);
    {   /* 007c624d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c624eu, 5u, 0xffc3c6cae8ull, 0x0ull);
    {   /* 007c624e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6253u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007c6253u);
    s3_instruction(c, 0x007c6253u, 2u, 0xc33bull, 0x0ull);
    {   /* 007c6253 CMP EAX,EBX */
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
    s3_instruction(c, 0x007c6255u, 1u, 0x59ull, 0x0ull);
    {   /* 007c6255 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c6256u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c625e; }  /* 007c6256 JGE 0x7c625e */
    s3_instruction(c, 0x007c6258u, 1u, 0x50ull, 0x0ull);
    {   /* 007c6258 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6259u, 5u, 0x299b86e8ull, 0x0ull);
    {   /* 007c6259 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c625eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c625eu);
L_007c625e: ;
    s3_instruction(c, 0x007c625eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007c625e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c6262u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 007c6262 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007c6265u, 1u, 0x50ull, 0x0ull);
    {   /* 007c6265 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6266u, 5u, 0xffc3c6b2e8ull, 0x0ull);
    {   /* 007c6266 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7c626bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007c626bu);
    s3_instruction(c, 0x007c626bu, 2u, 0xc33bull, 0x0ull);
    {   /* 007c626b CMP EAX,EBX */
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
    s3_instruction(c, 0x007c626du, 1u, 0x59ull, 0x0ull);
    {   /* 007c626d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c626eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c6276; }  /* 007c626e JGE 0x7c6276 */
    s3_instruction(c, 0x007c6270u, 1u, 0x50ull, 0x0ull);
    {   /* 007c6270 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6271u, 5u, 0x299b6ee8ull, 0x0ull);
    {   /* 007c6271 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6276u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c6276u);
L_007c6276: ;
    s3_instruction(c, 0x007c6276u, 1u, 0x57ull, 0x0ull);
    {   /* 007c6276 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6277u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 007c6277 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007c627au, 5u, 0xffc3cd06e8ull, 0x0ull);
    {   /* 007c627a CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c627fu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007c627fu);
    s3_instruction(c, 0x007c627fu, 1u, 0x57ull, 0x0ull);
    {   /* 007c627f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6280u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 007c6280 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x007c6283u, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 007c6283 MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007c628au, 5u, 0xffc3ccf6e8ull, 0x0ull);
    {   /* 007c628a CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c628fu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007c628fu);
    s3_instruction(c, 0x007c628fu, 1u, 0x53ull, 0x0ull);
    {   /* 007c628f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6290u, 1u, 0x53ull, 0x0ull);
    {   /* 007c6290 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6291u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 007c6291 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007c6294u, 1u, 0x50ull, 0x0ull);
    {   /* 007c6294 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6295u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 007c6295 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x007c6298u, 1u, 0x50ull, 0x0ull);
    {   /* 007c6298 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6299u, 1u, 0x51ull, 0x0ull);
    {   /* 007c6299 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c629au, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007c629a MOV EAX,ESP */
    s3_instruction(c, 0x007c629cu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 007c629c MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x007c629fu, 5u, 0x71e68ull, 0x0ull);
    {   /* 007c629f PUSH 0x71e */
        uint32_t v_ = 0x71eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c62a4u, 1u, 0x50ull, 0x0ull);
    {   /* 007c62a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c62a5u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007c62a5 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007c62a9u, 5u, 0xfffd8557e8ull, 0x0ull);
    {   /* 007c62a9 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c62aeu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007c62aeu);
    s3_instruction(c, 0x007c62aeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c62ae MOV ECX,EAX */
    s3_instruction(c, 0x007c62b0u, 5u, 0xffc3ffdde8ull, 0x0ull);
    {   /* 007c62b0 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c62b5u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007c62b5u);
    s3_instruction(c, 0x007c62b5u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 007c62b5 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x007c62b8u, 1u, 0x50ull, 0x0ull);
    {   /* 007c62b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c62b9u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007c62b9 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007c62bdu, 5u, 0xffc401b0e8ull, 0x0ull);
    {   /* 007c62bd CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c62c2u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x007c62c2u);
    s3_instruction(c, 0x007c62c2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c62c2 MOV ECX,EAX */
    s3_instruction(c, 0x007c62c4u, 5u, 0xffc3c3b7e8ull, 0x0ull);
    {   /* 007c62c4 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c62c9u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x007c62c9u);
    s3_instruction(c, 0x007c62c9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c62c9 MOV ECX,EAX */
    s3_instruction(c, 0x007c62cbu, 5u, 0xffc3d7c3e8ull, 0x0ull);
    {   /* 007c62cb CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c62d0u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x007c62d0u);
    s3_instruction(c, 0x007c62d0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c62d0 MOV ECX,EAX */
    s3_instruction(c, 0x007c62d2u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 007c62d2 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x007c62d6u, 5u, 0xffc3cfd7e8ull, 0x0ull);
    {   /* 007c62d6 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c62dbu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x007c62dbu);
    s3_instruction(c, 0x007c62dbu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 007c62db MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x007c62deu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007c62de LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c62e1u, 6u, 0xec8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xecu);  /* 007c62e1 LEA ECX,dword ptr [ESI + 0xec] */
    s3_instruction(c, 0x007c62e7u, 1u, 0x50ull, 0x0ull);
    {   /* 007c62e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c62e8u, 5u, 0xffc5823ae8ull, 0x0ull);
    {   /* 007c62e8 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c62edu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x007c62edu);
    s3_instruction(c, 0x007c62edu, 2u, 0xc33bull, 0x0ull);
    {   /* 007c62ed CMP EAX,EBX */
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
    s3_instruction(c, 0x007c62efu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c62fe; }  /* 007c62ef JGE 0x7c62fe */
    s3_instruction(c, 0x007c62f1u, 5u, 0x800040023dull, 0x0ull);
    {   /* 007c62f1 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x007c62f6u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c62fe; }  /* 007c62f6 JE 0x7c62fe */
    s3_instruction(c, 0x007c62f8u, 1u, 0x50ull, 0x0ull);
    {   /* 007c62f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c62f9u, 5u, 0x299ae6e8ull, 0x0ull);
    {   /* 007c62f9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c62feu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c62feu);
L_007c62fe: ;
    s3_instruction(c, 0x007c62feu, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 007c62fe LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x007c6301u, 1u, 0x50ull, 0x0ull);
    {   /* 007c6301 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6302u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007c6302 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007c6306u, 5u, 0xffc3c612e8ull, 0x0ull);
    {   /* 007c6306 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7c630bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007c630bu);
    s3_instruction(c, 0x007c630bu, 2u, 0xc33bull, 0x0ull);
    {   /* 007c630b CMP EAX,EBX */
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
    s3_instruction(c, 0x007c630du, 1u, 0x59ull, 0x0ull);
    {   /* 007c630d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c630eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c6316; }  /* 007c630e JGE 0x7c6316 */
    s3_instruction(c, 0x007c6310u, 1u, 0x50ull, 0x0ull);
    {   /* 007c6310 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6311u, 5u, 0x299acee8ull, 0x0ull);
    {   /* 007c6311 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6316u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c6316u);
L_007c6316: ;
    s3_instruction(c, 0x007c6316u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 007c6316 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x007c6319u, 1u, 0x50ull, 0x0ull);
    {   /* 007c6319 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c631au, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007c631a MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007c631eu, 5u, 0xffc3c5fae8ull, 0x0ull);
    {   /* 007c631e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6323u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007c6323u);
    s3_instruction(c, 0x007c6323u, 2u, 0xc33bull, 0x0ull);
    {   /* 007c6323 CMP EAX,EBX */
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
    s3_instruction(c, 0x007c6325u, 1u, 0x59ull, 0x0ull);
    {   /* 007c6325 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c6326u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c632e; }  /* 007c6326 JGE 0x7c632e */
    s3_instruction(c, 0x007c6328u, 1u, 0x50ull, 0x0ull);
    {   /* 007c6328 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6329u, 5u, 0x299ab6e8ull, 0x0ull);
    {   /* 007c6329 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c632eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c632eu);
L_007c632e: ;
    s3_instruction(c, 0x007c632eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007c632e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c6332u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 007c6332 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007c6335u, 1u, 0x50ull, 0x0ull);
    {   /* 007c6335 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6336u, 5u, 0xffc3c5e2e8ull, 0x0ull);
    {   /* 007c6336 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7c633bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007c633bu);
    s3_instruction(c, 0x007c633bu, 2u, 0xc33bull, 0x0ull);
    {   /* 007c633b CMP EAX,EBX */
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
    s3_instruction(c, 0x007c633du, 1u, 0x59ull, 0x0ull);
    {   /* 007c633d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c633eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c6346; }  /* 007c633e JGE 0x7c6346 */
    s3_instruction(c, 0x007c6340u, 1u, 0x50ull, 0x0ull);
    {   /* 007c6340 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6341u, 5u, 0x299a9ee8ull, 0x0ull);
    {   /* 007c6341 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6346u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c6346u);
L_007c6346: ;
    s3_instruction(c, 0x007c6346u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 007c6346 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x007c6349u, 7u, 0x1dc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x1u));  /* 007c6349 MOV dword ptr [EBP + -0x24],0x1 */
    s3_instruction(c, 0x007c6350u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 007c6350 MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x007c6353u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 007c6353 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x007c6356u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007c6356 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c6359u, 5u, 0xb2768ull, 0x0ull);
    {   /* 007c6359 PUSH 0xb27 */
        uint32_t v_ = 0xb27u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c635eu, 1u, 0x50ull, 0x0ull);
    {   /* 007c635e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c635fu, 7u, 0x8fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x8u));  /* 007c635f MOV dword ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007c6366u, 5u, 0xfffd849ae8ull, 0x0ull);
    {   /* 007c6366 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c636bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007c636bu);
    s3_instruction(c, 0x007c636bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c636b MOV ECX,EAX */
    s3_instruction(c, 0x007c636du, 5u, 0xffc3ff04e8ull, 0x0ull);
    {   /* 007c636d CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6372u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007c6372u);
    s3_instruction(c, 0x007c6372u, 1u, 0x50ull, 0x0ull);
    {   /* 007c6372 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6373u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 007c6373 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007c6376u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 007c6376 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x007c637au, 5u, 0xffc56c14e8ull, 0x0ull);
    {   /* 007c637a CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c637fu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x007c637fu);
    s3_instruction(c, 0x007c637fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007c637f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c6382u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007c6382 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007c6386u, 5u, 0xffc3c2d3e8ull, 0x0ull);
    {   /* 007c6386 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7c638bu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007c638bu);
    s3_instruction(c, 0x007c638bu, 5u, 0x5a4bbull, 0x0ull);
    c->r[3] = 0x5a4u;  /* 007c638b MOV EBX,0x5a4 */
    s3_instruction(c, 0x007c6390u, 5u, 0xbf0b00bfull, 0x0ull);
    c->r[7] = 0xbf0b00u;  /* 007c6390 MOV EDI,0xbf0b00 */
    s3_instruction(c, 0x007c6395u, 1u, 0x53ull, 0x0ull);
    {   /* 007c6395 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6396u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007c6396 MOV ECX,EDI */
    s3_instruction(c, 0x007c6398u, 5u, 0xffc3ccc8e8ull, 0x0ull);
    {   /* 007c6398 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c639du);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007c639du);
    TAIL_FN(007c639d); return;
}
void fn_007c639d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c639du, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 007c639d MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x007c63a0u, 2u, 0xc085ull, 0x0ull);
    {   /* 007c63a0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c63a2u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 007c63a2 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x007c63a6u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c63b1; }  /* 007c63a6 JE 0x7c63b1 */
    s3_instruction(c, 0x007c63a8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c63a8 MOV ECX,EAX */
    s3_instruction(c, 0x007c63aau, 5u, 0xffc5f535e8ull, 0x0ull);
    {   /* 007c63aa CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c63afu);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x007c63afu);
    s3_instruction(c, 0x007c63afu, 2u, 0x2ebull, 0x0ull);
    goto L_007c63b3;  /* 007c63af JMP 0x7c63b3 */
L_007c63b1: ;
    s3_instruction(c, 0x007c63b1u, 2u, 0xc033ull, 0x0ull);
    {   /* 007c63b1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007c63b3: ;
    s3_instruction(c, 0x007c63b3u, 1u, 0x50ull, 0x0ull);
    {   /* 007c63b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c63b4u, 6u, 0x808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80u);  /* 007c63b4 LEA ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x007c63bau, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007c63ba MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007c63beu, 5u, 0xffc6213ce8ull, 0x0ull);
    {   /* 007c63be CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x7c63c3u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x007c63c3u);
    s3_instruction(c, 0x007c63c3u, 6u, 0x848e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x84u));  /* 007c63c3 MOV ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x007c63c9u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007c63c9 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007c63cbu, 3u, 0xdc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 007c63cb LEA EDX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007c63ceu, 1u, 0x52ull, 0x0ull);
    {   /* 007c63ce PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c63cfu, 2u, 0x6aull, 0x0ull);
    {   /* 007c63cf PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c63d1u, 2u, 0xf6aull, 0x0ull);
    {   /* 007c63d1 PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c63d3u, 5u, 0x9a68ull, 0x0ull);
    {   /* 007c63d3 PUSH 0x9a */
        uint32_t v_ = 0x9au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c63d8u, 2u, 0x26aull, 0x0ull);
    {   /* 007c63d8 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c63dau, 1u, 0x56ull, 0x0ull);
    {   /* 007c63da PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c63dbu, 3u, 0x2050ffull, 0x0ull);
    {   /* 007c63db CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x7c63deu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c63deu);
    s3_instruction(c, 0x007c63deu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007c63de LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c63e1u, 5u, 0x71f68ull, 0x0ull);
    {   /* 007c63e1 PUSH 0x71f */
        uint32_t v_ = 0x71fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c63e6u, 1u, 0x50ull, 0x0ull);
    {   /* 007c63e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c63e7u, 5u, 0xfffd8419e8ull, 0x0ull);
    {   /* 007c63e7 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c63ecu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007c63ecu);
    s3_instruction(c, 0x007c63ecu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c63ec MOV ECX,EAX */
    s3_instruction(c, 0x007c63eeu, 5u, 0xffc3fe83e8ull, 0x0ull);
    {   /* 007c63ee CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c63f3u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007c63f3u);
    s3_instruction(c, 0x007c63f3u, 1u, 0x50ull, 0x0ull);
    {   /* 007c63f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c63f4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 007c63f4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007c63f7u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 007c63f7 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x007c63fbu, 5u, 0xffc56b93e8ull, 0x0ull);
    {   /* 007c63fb CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6400u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x007c6400u);
    s3_instruction(c, 0x007c6400u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007c6400 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c6403u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007c6403 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007c6407u, 5u, 0xffc3c252e8ull, 0x0ull);
    {   /* 007c6407 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7c640cu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007c640cu);
    s3_instruction(c, 0x007c640cu, 1u, 0x53ull, 0x0ull);
    {   /* 007c640c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c640du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007c640d MOV ECX,EDI */
    s3_instruction(c, 0x007c640fu, 5u, 0xffc3cc51e8ull, 0x0ull);
    {   /* 007c640f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6414u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007c6414u);
    s3_instruction(c, 0x007c6414u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 007c6414 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x007c6417u, 2u, 0xc085ull, 0x0ull);
    {   /* 007c6417 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c6419u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 007c6419 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x007c641du, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c6428; }  /* 007c641d JE 0x7c6428 */
    s3_instruction(c, 0x007c641fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c641f MOV ECX,EAX */
    s3_instruction(c, 0x007c6421u, 5u, 0xffc5f4bee8ull, 0x0ull);
    {   /* 007c6421 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6426u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x007c6426u);
    s3_instruction(c, 0x007c6426u, 2u, 0x2ebull, 0x0ull);
    goto L_007c642a;  /* 007c6426 JMP 0x7c642a */
L_007c6428: ;
    s3_instruction(c, 0x007c6428u, 2u, 0xc033ull, 0x0ull);
    {   /* 007c6428 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007c642a: ;
    s3_instruction(c, 0x007c642au, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 007c642a LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x007c6430u, 1u, 0x50ull, 0x0ull);
    {   /* 007c6430 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6431u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007c6431 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007c6435u, 5u, 0xffc620c5e8ull, 0x0ull);
    {   /* 007c6435 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x7c643au);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x007c643au);
    s3_instruction(c, 0x007c643au, 6u, 0x8c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x8cu));  /* 007c643a MOV ECX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x007c6440u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007c6440 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007c6442u, 3u, 0xdc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 007c6442 LEA EDX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007c6445u, 1u, 0x52ull, 0x0ull);
    {   /* 007c6445 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6446u, 2u, 0x6aull, 0x0ull);
    {   /* 007c6446 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6448u, 2u, 0x236aull, 0x0ull);
    {   /* 007c6448 PUSH 0x23 */
        uint32_t v_ = 0x23u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c644au, 5u, 0x9a68ull, 0x0ull);
    {   /* 007c644a PUSH 0x9a */
        uint32_t v_ = 0x9au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c644fu, 5u, 0x3e868ull, 0x0ull);
    {   /* 007c644f PUSH 0x3e8 */
        uint32_t v_ = 0x3e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6454u, 1u, 0x56ull, 0x0ull);
    {   /* 007c6454 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6455u, 3u, 0x2050ffull, 0x0ull);
    {   /* 007c6455 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x7c6458u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c6458u);
    s3_instruction(c, 0x007c6458u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007c6458 LEA EAX,dword ptr [EBP + -0x10] */
    TAIL_FN(007c645b); return;
}
void fn_007c645b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c645bu, 5u, 0x72068ull, 0x0ull);
    {   /* 007c645b PUSH 0x720 */
        uint32_t v_ = 0x720u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6460u, 1u, 0x50ull, 0x0ull);
    {   /* 007c6460 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6461u, 5u, 0xfffd839fe8ull, 0x0ull);
    {   /* 007c6461 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6466u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007c6466u);
    s3_instruction(c, 0x007c6466u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c6466 MOV ECX,EAX */
    s3_instruction(c, 0x007c6468u, 5u, 0xffc3fe09e8ull, 0x0ull);
    {   /* 007c6468 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c646du);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007c646du);
    s3_instruction(c, 0x007c646du, 1u, 0x50ull, 0x0ull);
    {   /* 007c646d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c646eu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 007c646e LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007c6471u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 007c6471 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x007c6475u, 5u, 0xffc56b19e8ull, 0x0ull);
    {   /* 007c6475 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c647au);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x007c647au);
    s3_instruction(c, 0x007c647au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007c647a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c647du, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007c647d MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007c6481u, 5u, 0xffc3c1d8e8ull, 0x0ull);
    {   /* 007c6481 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6486u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007c6486u);
    s3_instruction(c, 0x007c6486u, 1u, 0x53ull, 0x0ull);
    {   /* 007c6486 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6487u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007c6487 MOV ECX,EDI */
    s3_instruction(c, 0x007c6489u, 5u, 0xffc3cbd7e8ull, 0x0ull);
    {   /* 007c6489 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c648eu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007c648eu);
    s3_instruction(c, 0x007c648eu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 007c648e MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x007c6491u, 2u, 0xc085ull, 0x0ull);
    {   /* 007c6491 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c6493u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 007c6493 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x007c6497u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c64a2; }  /* 007c6497 JE 0x7c64a2 */
    s3_instruction(c, 0x007c6499u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c6499 MOV ECX,EAX */
    s3_instruction(c, 0x007c649bu, 5u, 0xffc5f444e8ull, 0x0ull);
    {   /* 007c649b CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c64a0u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x007c64a0u);
    s3_instruction(c, 0x007c64a0u, 2u, 0x2ebull, 0x0ull);
    goto L_007c64a4;  /* 007c64a0 JMP 0x7c64a4 */
L_007c64a2: ;
    s3_instruction(c, 0x007c64a2u, 2u, 0xc033ull, 0x0ull);
    {   /* 007c64a2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007c64a4: ;
    s3_instruction(c, 0x007c64a4u, 1u, 0x50ull, 0x0ull);
    {   /* 007c64a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c64a5u, 6u, 0x908e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x90u);  /* 007c64a5 LEA ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x007c64abu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007c64ab MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007c64afu, 5u, 0xffc6204be8ull, 0x0ull);
    {   /* 007c64af CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x7c64b4u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x007c64b4u);
    s3_instruction(c, 0x007c64b4u, 6u, 0x948e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x94u));  /* 007c64b4 MOV ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x007c64bau, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007c64ba MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007c64bcu, 3u, 0xdc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 007c64bc LEA EDX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007c64bfu, 1u, 0x52ull, 0x0ull);
    {   /* 007c64bf PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c64c0u, 2u, 0x6aull, 0x0ull);
    {   /* 007c64c0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c64c2u, 2u, 0xf6aull, 0x0ull);
    {   /* 007c64c2 PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c64c4u, 5u, 0x18068ull, 0x0ull);
    {   /* 007c64c4 PUSH 0x180 */
        uint32_t v_ = 0x180u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c64c9u, 5u, 0x3e968ull, 0x0ull);
    {   /* 007c64c9 PUSH 0x3e9 */
        uint32_t v_ = 0x3e9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c64ceu, 1u, 0x56ull, 0x0ull);
    {   /* 007c64ce PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c64cfu, 3u, 0x2050ffull, 0x0ull);
    {   /* 007c64cf CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x7c64d2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c64d2u);
    s3_instruction(c, 0x007c64d2u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007c64d2 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c64d5u, 5u, 0x72168ull, 0x0ull);
    {   /* 007c64d5 PUSH 0x721 */
        uint32_t v_ = 0x721u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c64dau, 1u, 0x50ull, 0x0ull);
    {   /* 007c64da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c64dbu, 5u, 0xfffd8325e8ull, 0x0ull);
    {   /* 007c64db CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c64e0u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007c64e0u);
    s3_instruction(c, 0x007c64e0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c64e0 MOV ECX,EAX */
    s3_instruction(c, 0x007c64e2u, 5u, 0xffc3fd8fe8ull, 0x0ull);
    {   /* 007c64e2 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c64e7u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007c64e7u);
    s3_instruction(c, 0x007c64e7u, 1u, 0x50ull, 0x0ull);
    {   /* 007c64e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c64e8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 007c64e8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007c64ebu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 007c64eb MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x007c64efu, 5u, 0xffc56a9fe8ull, 0x0ull);
    {   /* 007c64ef CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c64f4u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x007c64f4u);
    s3_instruction(c, 0x007c64f4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007c64f4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c64f7u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007c64f7 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007c64fbu, 5u, 0xffc3c15ee8ull, 0x0ull);
    {   /* 007c64fb CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6500u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007c6500u);
    s3_instruction(c, 0x007c6500u, 1u, 0x53ull, 0x0ull);
    {   /* 007c6500 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6501u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007c6501 MOV ECX,EDI */
    s3_instruction(c, 0x007c6503u, 5u, 0xffc3cb5de8ull, 0x0ull);
    {   /* 007c6503 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6508u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007c6508u);
    s3_instruction(c, 0x007c6508u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 007c6508 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x007c650bu, 2u, 0xc085ull, 0x0ull);
    {   /* 007c650b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c650du, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 007c650d MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x007c6511u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(007c651c); return; }  /* 007c6511 JE 0x7c651c */
    s3_instruction(c, 0x007c6513u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c6513 MOV ECX,EAX */
    s3_instruction(c, 0x007c6515u, 5u, 0xffc5f3cae8ull, 0x0ull);
    {   /* 007c6515 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c651au);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x007c651au);
    TAIL_FN(007c651a); return;
}
static void body_007c651a(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x7c651eu: goto L_007c651e;
    default: break;
    }
    s3_instruction(c, 0x007c651au, 2u, 0x2ebull, 0x0ull);
    goto L_007c651e;  /* 007c651a JMP 0x7c651e */
L_007c651e: ;
    s3_instruction(c, 0x007c651eu, 1u, 0x50ull, 0x0ull);
    {   /* 007c651e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c651fu, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 007c651f LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x007c6525u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007c6525 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007c6529u, 5u, 0xffc61fd1e8ull, 0x0ull);
    {   /* 007c6529 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x7c652eu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x007c652eu);
    s3_instruction(c, 0x007c652eu, 6u, 0x8c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x8cu));  /* 007c652e MOV ECX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x007c6534u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007c6534 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007c6536u, 3u, 0xdc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 007c6536 LEA EDX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007c6539u, 1u, 0x52ull, 0x0ull);
    {   /* 007c6539 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c653au, 2u, 0x6aull, 0x0ull);
    {   /* 007c653a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c653cu, 2u, 0x376aull, 0x0ull);
    {   /* 007c653c PUSH 0x37 */
        uint32_t v_ = 0x37u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c653eu, 5u, 0x9a68ull, 0x0ull);
    {   /* 007c653e PUSH 0x9a */
        uint32_t v_ = 0x9au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6543u, 5u, 0x3ea68ull, 0x0ull);
    {   /* 007c6543 PUSH 0x3ea */
        uint32_t v_ = 0x3eau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6548u, 1u, 0x56ull, 0x0ull);
    {   /* 007c6548 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6549u, 3u, 0x2050ffull, 0x0ull);
    {   /* 007c6549 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x7c654cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c654cu);
    s3_instruction(c, 0x007c654cu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007c654c LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c654fu, 5u, 0xb2868ull, 0x0ull);
    {   /* 007c654f PUSH 0xb28 */
        uint32_t v_ = 0xb28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6554u, 1u, 0x50ull, 0x0ull);
    {   /* 007c6554 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6555u, 5u, 0xfffd82abe8ull, 0x0ull);
    {   /* 007c6555 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c655au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007c655au);
    s3_instruction(c, 0x007c655au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c655a MOV ECX,EAX */
    s3_instruction(c, 0x007c655cu, 5u, 0xffc3fd15e8ull, 0x0ull);
    {   /* 007c655c CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6561u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007c6561u);
    s3_instruction(c, 0x007c6561u, 1u, 0x50ull, 0x0ull);
    {   /* 007c6561 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6562u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 007c6562 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007c6565u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 007c6565 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x007c6569u, 5u, 0xffc56a25e8ull, 0x0ull);
    {   /* 007c6569 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c656eu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x007c656eu);
    s3_instruction(c, 0x007c656eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007c656e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c6571u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007c6571 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007c6575u, 5u, 0xffc3c0e4e8ull, 0x0ull);
    {   /* 007c6575 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7c657au);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007c657au);
    s3_instruction(c, 0x007c657au, 1u, 0x53ull, 0x0ull);
    {   /* 007c657a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c657bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007c657b MOV ECX,EDI */
    s3_instruction(c, 0x007c657du, 5u, 0xffc3cae3e8ull, 0x0ull);
    {   /* 007c657d CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6582u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007c6582u);
    s3_instruction(c, 0x007c6582u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 007c6582 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x007c6585u, 2u, 0xc085ull, 0x0ull);
    {   /* 007c6585 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c6587u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 007c6587 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x007c658bu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c6596; }  /* 007c658b JE 0x7c6596 */
    s3_instruction(c, 0x007c658du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c658d MOV ECX,EAX */
    s3_instruction(c, 0x007c658fu, 5u, 0xffc5f350e8ull, 0x0ull);
    {   /* 007c658f CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6594u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x007c6594u);
    s3_instruction(c, 0x007c6594u, 2u, 0x2ebull, 0x0ull);
    goto L_007c6598;  /* 007c6594 JMP 0x7c6598 */
L_007c6596: ;
    s3_instruction(c, 0x007c6596u, 2u, 0xc033ull, 0x0ull);
    {   /* 007c6596 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007c6598: ;
    s3_instruction(c, 0x007c6598u, 1u, 0x50ull, 0x0ull);
    {   /* 007c6598 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6599u, 6u, 0xa08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa0u);  /* 007c6599 LEA ECX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x007c659fu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007c659f MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007c65a3u, 5u, 0xffc61f57e8ull, 0x0ull);
    {   /* 007c65a3 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x7c65a8u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x007c65a8u);
    s3_instruction(c, 0x007c65a8u, 6u, 0xa48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xa4u));  /* 007c65a8 MOV ECX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x007c65aeu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007c65ae MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007c65b0u, 3u, 0xdc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 007c65b0 LEA EDX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007c65b3u, 1u, 0x52ull, 0x0ull);
    {   /* 007c65b3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c65b4u, 2u, 0x6aull, 0x0ull);
    {   /* 007c65b4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c65b6u, 5u, 0x12668ull, 0x0ull);
    {   /* 007c65b6 PUSH 0x126 */
        uint32_t v_ = 0x126u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c65bbu, 2u, 0x56aull, 0x0ull);
    {   /* 007c65bb PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c65bdu, 5u, 0x3eb68ull, 0x0ull);
    {   /* 007c65bd PUSH 0x3eb */
        uint32_t v_ = 0x3ebu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c65c2u, 1u, 0x56ull, 0x0ull);
    {   /* 007c65c2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c65c3u, 3u, 0x2050ffull, 0x0ull);
    {   /* 007c65c3 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x7c65c6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c65c6u);
    s3_instruction(c, 0x007c65c6u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007c65c6 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c65c9u, 5u, 0xb2968ull, 0x0ull);
    {   /* 007c65c9 PUSH 0xb29 */
        uint32_t v_ = 0xb29u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c65ceu, 1u, 0x50ull, 0x0ull);
    {   /* 007c65ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c65cfu, 5u, 0xfffd8231e8ull, 0x0ull);
    {   /* 007c65cf CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c65d4u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007c65d4u);
    s3_instruction(c, 0x007c65d4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c65d4 MOV ECX,EAX */
    TAIL_FN2(007c65d6); return;
}
void fn_007c651a(X86 *RECOMP_CTX c) { body_007c651a(c, 0u); }
void fn_007c651e(X86 *RECOMP_CTX c) { body_007c651a(c, 0x7c651eu); }
void fn_007c651c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c651cu, 2u, 0xc033ull, 0x0ull);
    {   /* 007c651c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(007c651e); return;
}
void fn_007c65d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c65d6u, 5u, 0xffc3fc9be8ull, 0x0ull);
    {   /* 007c65d6 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c65dbu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007c65dbu);
    s3_instruction(c, 0x007c65dbu, 1u, 0x50ull, 0x0ull);
    {   /* 007c65db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c65dcu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 007c65dc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007c65dfu, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 007c65df MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x007c65e3u, 5u, 0xffc569abe8ull, 0x0ull);
    {   /* 007c65e3 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c65e8u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x007c65e8u);
    s3_instruction(c, 0x007c65e8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007c65e8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c65ebu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007c65eb MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007c65efu, 5u, 0xffc3c06ae8ull, 0x0ull);
    {   /* 007c65ef CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7c65f4u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007c65f4u);
    s3_instruction(c, 0x007c65f4u, 1u, 0x53ull, 0x0ull);
    {   /* 007c65f4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c65f5u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007c65f5 MOV ECX,EDI */
    s3_instruction(c, 0x007c65f7u, 5u, 0xffc3ca69e8ull, 0x0ull);
    {   /* 007c65f7 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c65fcu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007c65fcu);
    s3_instruction(c, 0x007c65fcu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 007c65fc MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x007c65ffu, 2u, 0xdb33ull, 0x0ull);
    {   /* 007c65ff XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c6601u, 2u, 0xc33bull, 0x0ull);
    {   /* 007c6601 CMP EAX,EBX */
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
    s3_instruction(c, 0x007c6603u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 007c6603 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x007c6607u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c6612; }  /* 007c6607 JE 0x7c6612 */
    s3_instruction(c, 0x007c6609u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c6609 MOV ECX,EAX */
    s3_instruction(c, 0x007c660bu, 5u, 0xffc5f2d4e8ull, 0x0ull);
    {   /* 007c660b CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6610u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x007c6610u);
    s3_instruction(c, 0x007c6610u, 2u, 0x2ebull, 0x0ull);
    goto L_007c6614;  /* 007c6610 JMP 0x7c6614 */
L_007c6612: ;
    s3_instruction(c, 0x007c6612u, 2u, 0xc033ull, 0x0ull);
    {   /* 007c6612 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007c6614: ;
    s3_instruction(c, 0x007c6614u, 1u, 0x50ull, 0x0ull);
    {   /* 007c6614 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6615u, 6u, 0xa88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa8u);  /* 007c6615 LEA ECX,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x007c661bu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007c661b MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007c661fu, 5u, 0xffc61edbe8ull, 0x0ull);
    {   /* 007c661f CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6624u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x007c6624u);
    s3_instruction(c, 0x007c6624u, 6u, 0xac8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xacu));  /* 007c6624 MOV ECX,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x007c662au, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007c662a MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007c662cu, 3u, 0xdc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 007c662c LEA EDX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007c662fu, 1u, 0x52ull, 0x0ull);
    {   /* 007c662f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6630u, 1u, 0x53ull, 0x0ull);
    {   /* 007c6630 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6631u, 5u, 0x12668ull, 0x0ull);
    {   /* 007c6631 PUSH 0x126 */
        uint32_t v_ = 0x126u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6636u, 5u, 0xec68ull, 0x0ull);
    {   /* 007c6636 PUSH 0xec */
        uint32_t v_ = 0xecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c663bu, 5u, 0x3ec68ull, 0x0ull);
    {   /* 007c663b PUSH 0x3ec */
        uint32_t v_ = 0x3ecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6640u, 1u, 0x56ull, 0x0ull);
    {   /* 007c6640 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6641u, 3u, 0x2050ffull, 0x0ull);
    {   /* 007c6641 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x7c6644u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c6644u);
    s3_instruction(c, 0x007c6644u, 2u, 0x686aull, 0x0ull);
    {   /* 007c6644 PUSH 0x68 */
        uint32_t v_ = 0x68u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6646u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007c6646 MOV ECX,EDI */
    s3_instruction(c, 0x007c6648u, 5u, 0xffc3ca18e8ull, 0x0ull);
    {   /* 007c6648 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c664du);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007c664du);
    s3_instruction(c, 0x007c664du, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 007c664d MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x007c6650u, 2u, 0xc33bull, 0x0ull);
    {   /* 007c6650 CMP EAX,EBX */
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
    s3_instruction(c, 0x007c6652u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 007c6652 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x007c6656u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c6661; }  /* 007c6656 JE 0x7c6661 */
    s3_instruction(c, 0x007c6658u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c6658 MOV ECX,EAX */
    s3_instruction(c, 0x007c665au, 5u, 0xffd16ea0e8ull, 0x0ull);
    {   /* 007c665a CALL 0x4dd4ff */
        c->r[4] -= 4; wr32(c->r[4], 0x7c665fu);
        recomp_call(c, 0x4dd4ffu);
    }
    s3_verify_return(c, 0x007c665fu);
    s3_instruction(c, 0x007c665fu, 2u, 0x2ebull, 0x0ull);
    goto L_007c6663;  /* 007c665f JMP 0x7c6663 */
L_007c6661: ;
    s3_instruction(c, 0x007c6661u, 2u, 0xc033ull, 0x0ull);
    {   /* 007c6661 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007c6663: ;
    s3_instruction(c, 0x007c6663u, 6u, 0xb08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb0u);  /* 007c6663 LEA ECX,dword ptr [ESI + 0xb0] */
    s3_instruction(c, 0x007c6669u, 1u, 0x50ull, 0x0ull);
    {   /* 007c6669 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c666au, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007c666a MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007c666eu, 5u, 0xffc61edae8ull, 0x0ull);
    {   /* 007c666e CALL 0x42854d */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6673u);
        recomp_call(c, 0x42854du);
    }
    s3_verify_return(c, 0x007c6673u);
    s3_instruction(c, 0x007c6673u, 6u, 0xb48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb4u));  /* 007c6673 MOV ECX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x007c6679u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007c6679 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007c667bu, 1u, 0x53ull, 0x0ull);
    {   /* 007c667b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c667cu, 5u, 0xde68ull, 0x0ull);
    {   /* 007c667c PUSH 0xde */
        uint32_t v_ = 0xdeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6681u, 2u, 0x5c6aull, 0x0ull);
    {   /* 007c6681 PUSH 0x5c */
        uint32_t v_ = 0x5cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6683u, 5u, 0xeb68ull, 0x0ull);
    {   /* 007c6683 PUSH 0xeb */
        uint32_t v_ = 0xebu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6688u, 2u, 0x26aull, 0x0ull);
    {   /* 007c6688 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c668au, 5u, 0x3ed68ull, 0x0ull);
    {   /* 007c668a PUSH 0x3ed */
        uint32_t v_ = 0x3edu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c668fu, 1u, 0x56ull, 0x0ull);
    {   /* 007c668f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6690u, 3u, 0x850ffull, 0x0ull);
    {   /* 007c6690 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7c6693u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c6693u);
    TAIL_FN(007c6693); return;
}
void fn_007c6693(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c6693u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 007c6693 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6698u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 007c6698 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x007c669bu, 5u, 0xffc3c8e5e8ull, 0x0ull);
    {   /* 007c669b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c66a0u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007c66a0u);
    s3_instruction(c, 0x007c66a0u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 007c66a0 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c66a5u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 007c66a5 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x007c66abu, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 007c66ab MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x007c66afu, 5u, 0xffc3c8d1e8ull, 0x0ull);
    {   /* 007c66af CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c66b4u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007c66b4u);
    s3_instruction(c, 0x007c66b4u, 1u, 0x53ull, 0x0ull);
    {   /* 007c66b4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c66b5u, 1u, 0x53ull, 0x0ull);
    {   /* 007c66b5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c66b6u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 007c66b6 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x007c66b9u, 1u, 0x50ull, 0x0ull);
    {   /* 007c66b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c66bau, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 007c66ba LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x007c66c0u, 1u, 0x50ull, 0x0ull);
    {   /* 007c66c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c66c1u, 1u, 0x51ull, 0x0ull);
    {   /* 007c66c1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c66c2u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007c66c2 MOV EAX,ESP */
    s3_instruction(c, 0x007c66c4u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 007c66c4 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x007c66c7u, 5u, 0xb2b68ull, 0x0ull);
    {   /* 007c66c7 PUSH 0xb2b */
        uint32_t v_ = 0xb2bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c66ccu, 1u, 0x50ull, 0x0ull);
    {   /* 007c66cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c66cdu, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 007c66cd MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x007c66d1u, 5u, 0xfffd812fe8ull, 0x0ull);
    {   /* 007c66d1 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c66d6u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007c66d6u);
    s3_instruction(c, 0x007c66d6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c66d6 MOV ECX,EAX */
    s3_instruction(c, 0x007c66d8u, 5u, 0xffc3fbb5e8ull, 0x0ull);
    {   /* 007c66d8 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c66ddu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007c66ddu);
    s3_instruction(c, 0x007c66ddu, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 007c66dd LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x007c66e3u, 1u, 0x50ull, 0x0ull);
    {   /* 007c66e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c66e4u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 007c66e4 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x007c66e8u, 5u, 0xffc3fd85e8ull, 0x0ull);
    {   /* 007c66e8 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c66edu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x007c66edu);
    s3_instruction(c, 0x007c66edu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c66ed MOV ECX,EAX */
    s3_instruction(c, 0x007c66efu, 5u, 0xffc3bf8ce8ull, 0x0ull);
    {   /* 007c66ef CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c66f4u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x007c66f4u);
    s3_instruction(c, 0x007c66f4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c66f4 MOV ECX,EAX */
    s3_instruction(c, 0x007c66f6u, 5u, 0xffc3d398e8ull, 0x0ull);
    {   /* 007c66f6 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c66fbu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x007c66fbu);
    s3_instruction(c, 0x007c66fbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c66fb MOV ECX,EAX */
    s3_instruction(c, 0x007c66fdu, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 007c66fd MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x007c6701u, 5u, 0xffc3cbace8ull, 0x0ull);
    {   /* 007c6701 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6706u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x007c6706u);
    s3_instruction(c, 0x007c6706u, 2u, 0xc33bull, 0x0ull);
    {   /* 007c6706 CMP EAX,EBX */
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
    s3_instruction(c, 0x007c6708u, 3u, 0xa84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[0]));  /* 007c6708 MOV dword ptr [EBP + -0x58],EAX */
    s3_instruction(c, 0x007c670bu, 3u, 0xd05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[3]));  /* 007c670b MOV dword ptr [EBP + -0x30],EBX */
    s3_instruction(c, 0x007c670eu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c672d; }  /* 007c670e JE 0x7c672d */
    s3_instruction(c, 0x007c6710u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 007c6710 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x007c6713u, 1u, 0x50ull, 0x0ull);
    {   /* 007c6713 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6714u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 007c6714 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007c6717u, 5u, 0xffc3eb91e8ull, 0x0ull);
    {   /* 007c6717 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x7c671cu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x007c671cu);
    s3_instruction(c, 0x007c671cu, 2u, 0xc33bull, 0x0ull);
    {   /* 007c671c CMP EAX,EBX */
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
    s3_instruction(c, 0x007c671eu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c672d; }  /* 007c671e JGE 0x7c672d */
    s3_instruction(c, 0x007c6720u, 5u, 0x800040023dull, 0x0ull);
    {   /* 007c6720 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x007c6725u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c672d; }  /* 007c6725 JE 0x7c672d */
    s3_instruction(c, 0x007c6727u, 1u, 0x50ull, 0x0ull);
    {   /* 007c6727 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6728u, 5u, 0x2996b7e8ull, 0x0ull);
    {   /* 007c6728 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c672du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c672du);
L_007c672d: ;
    s3_instruction(c, 0x007c672du, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 007c672d LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x007c6733u, 1u, 0x50ull, 0x0ull);
    {   /* 007c6733 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6734u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 007c6734 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x007c6738u, 5u, 0xffc3c1e0e8ull, 0x0ull);
    {   /* 007c6738 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7c673du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007c673du);
    s3_instruction(c, 0x007c673du, 2u, 0xc33bull, 0x0ull);
    {   /* 007c673d CMP EAX,EBX */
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
    s3_instruction(c, 0x007c673fu, 1u, 0x59ull, 0x0ull);
    {   /* 007c673f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c6740u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c6748; }  /* 007c6740 JGE 0x7c6748 */
    s3_instruction(c, 0x007c6742u, 1u, 0x50ull, 0x0ull);
    {   /* 007c6742 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6743u, 5u, 0x29969ce8ull, 0x0ull);
    {   /* 007c6743 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6748u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c6748u);
L_007c6748: ;
    s3_instruction(c, 0x007c6748u, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 007c6748 LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x007c674eu, 1u, 0x50ull, 0x0ull);
    {   /* 007c674e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c674fu, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 007c674f MOV byte ptr [EBP + -0x4],0x1c */
    TAIL_FN(007c6753); return;
}
void fn_007c6753(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c6753u, 5u, 0xffc3c1c5e8ull, 0x0ull);
    {   /* 007c6753 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6758u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007c6758u);
    s3_instruction(c, 0x007c6758u, 2u, 0xc33bull, 0x0ull);
    {   /* 007c6758 CMP EAX,EBX */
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
    s3_instruction(c, 0x007c675au, 1u, 0x59ull, 0x0ull);
    {   /* 007c675a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c675bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c6763; }  /* 007c675b JGE 0x7c6763 */
    s3_instruction(c, 0x007c675du, 1u, 0x50ull, 0x0ull);
    {   /* 007c675d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c675eu, 5u, 0x299681e8ull, 0x0ull);
    {   /* 007c675e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6763u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c6763u);
L_007c6763: ;
    s3_instruction(c, 0x007c6763u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 007c6763 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x007c6766u, 1u, 0x50ull, 0x0ull);
    {   /* 007c6766 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6767u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 007c6767 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x007c676bu, 5u, 0xffc3c1ade8ull, 0x0ull);
    {   /* 007c676b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6770u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007c6770u);
    s3_instruction(c, 0x007c6770u, 2u, 0xc33bull, 0x0ull);
    {   /* 007c6770 CMP EAX,EBX */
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
    s3_instruction(c, 0x007c6772u, 1u, 0x59ull, 0x0ull);
    {   /* 007c6772 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c6773u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c677b; }  /* 007c6773 JGE 0x7c677b */
    s3_instruction(c, 0x007c6775u, 1u, 0x50ull, 0x0ull);
    {   /* 007c6775 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6776u, 5u, 0x299669e8ull, 0x0ull);
    {   /* 007c6776 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c677bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c677bu);
L_007c677b: ;
    s3_instruction(c, 0x007c677bu, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 007c677b LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x007c677eu, 1u, 0x50ull, 0x0ull);
    {   /* 007c677e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c677fu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 007c677f CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x7c6785u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c6785u);
    s3_instruction(c, 0x007c6785u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 007c6785 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x007c6788u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 007c6788 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c678du, 1u, 0x50ull, 0x0ull);
    {   /* 007c678d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c678eu, 5u, 0xffc3c3f9e8ull, 0x0ull);
    {   /* 007c678e CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6793u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x007c6793u);
    s3_instruction(c, 0x007c6793u, 2u, 0xc33bull, 0x0ull);
    {   /* 007c6793 CMP EAX,EBX */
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
    s3_instruction(c, 0x007c6795u, 1u, 0x59ull, 0x0ull);
    {   /* 007c6795 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c6796u, 1u, 0x59ull, 0x0ull);
    {   /* 007c6796 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c6797u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c679f; }  /* 007c6797 JGE 0x7c679f */
    s3_instruction(c, 0x007c6799u, 1u, 0x50ull, 0x0ull);
    {   /* 007c6799 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c679au, 5u, 0x299645e8ull, 0x0ull);
    {   /* 007c679a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c679fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c679fu);
L_007c679f: ;
    s3_instruction(c, 0x007c679fu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 007c679f LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007c67a2u, 1u, 0x50ull, 0x0ull);
    {   /* 007c67a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c67a3u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 007c67a3 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x007c67a7u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 007c67a7 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x7c67adu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c67adu);
    s3_instruction(c, 0x007c67adu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 007c67ad LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007c67b0u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 007c67b0 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c67b5u, 1u, 0x50ull, 0x0ull);
    {   /* 007c67b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c67b6u, 5u, 0xffc3c3d1e8ull, 0x0ull);
    {   /* 007c67b6 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x7c67bbu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x007c67bbu);
    s3_instruction(c, 0x007c67bbu, 2u, 0xc33bull, 0x0ull);
    {   /* 007c67bb CMP EAX,EBX */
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
    s3_instruction(c, 0x007c67bdu, 1u, 0x59ull, 0x0ull);
    {   /* 007c67bd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c67beu, 1u, 0x59ull, 0x0ull);
    {   /* 007c67be POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c67bfu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c67c7; }  /* 007c67bf JGE 0x7c67c7 */
    s3_instruction(c, 0x007c67c1u, 1u, 0x50ull, 0x0ull);
    {   /* 007c67c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c67c2u, 5u, 0x29961de8ull, 0x0ull);
    {   /* 007c67c2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c67c7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c67c7u);
L_007c67c7: ;
    s3_instruction(c, 0x007c67c7u, 1u, 0x53ull, 0x0ull);
    {   /* 007c67c7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c67c8u, 1u, 0x53ull, 0x0ull);
    {   /* 007c67c8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c67c9u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 007c67c9 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x007c67ccu, 1u, 0x50ull, 0x0ull);
    {   /* 007c67cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c67cdu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 007c67cd LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007c67d0u, 1u, 0x50ull, 0x0ull);
    {   /* 007c67d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c67d1u, 1u, 0x51ull, 0x0ull);
    {   /* 007c67d1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c67d2u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007c67d2 MOV EAX,ESP */
    s3_instruction(c, 0x007c67d4u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 007c67d4 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x007c67d7u, 5u, 0xb2c68ull, 0x0ull);
    {   /* 007c67d7 PUSH 0xb2c */
        uint32_t v_ = 0xb2cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c67dcu, 1u, 0x50ull, 0x0ull);
    {   /* 007c67dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c67ddu, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 007c67dd MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x007c67e1u, 5u, 0xfffd801fe8ull, 0x0ull);
    {   /* 007c67e1 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c67e6u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007c67e6u);
    s3_instruction(c, 0x007c67e6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c67e6 MOV ECX,EAX */
    s3_instruction(c, 0x007c67e8u, 5u, 0xffc3faa5e8ull, 0x0ull);
    {   /* 007c67e8 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c67edu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007c67edu);
    s3_instruction(c, 0x007c67edu, 6u, 0xffffff40858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff40u);  /* 007c67ed LEA EAX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x007c67f3u, 1u, 0x50ull, 0x0ull);
    {   /* 007c67f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c67f4u, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 007c67f4 MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x007c67f8u, 5u, 0xffc3fc75e8ull, 0x0ull);
    {   /* 007c67f8 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c67fdu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x007c67fdu);
    s3_instruction(c, 0x007c67fdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c67fd MOV ECX,EAX */
    s3_instruction(c, 0x007c67ffu, 5u, 0xffc3be7ce8ull, 0x0ull);
    {   /* 007c67ff CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6804u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x007c6804u);
    s3_instruction(c, 0x007c6804u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c6804 MOV ECX,EAX */
    s3_instruction(c, 0x007c6806u, 5u, 0xffc3d288e8ull, 0x0ull);
    {   /* 007c6806 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c680bu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x007c680bu);
    s3_instruction(c, 0x007c680bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c680b MOV ECX,EAX */
    s3_instruction(c, 0x007c680du, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 007c680d MOV byte ptr [EBP + -0x4],0x21 */
    TAIL_FN(007c6811); return;
}
static void body_007c6811(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x7c688bu: goto L_007c688b;
    default: break;
    }
    s3_instruction(c, 0x007c6811u, 5u, 0xffc3ca9ce8ull, 0x0ull);
    {   /* 007c6811 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6816u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x007c6816u);
    s3_instruction(c, 0x007c6816u, 2u, 0xc33bull, 0x0ull);
    {   /* 007c6816 CMP EAX,EBX */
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
    s3_instruction(c, 0x007c6818u, 3u, 0xa04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa0u), (uint32_t)(c->r[0]));  /* 007c6818 MOV dword ptr [EBP + -0x60],EAX */
    s3_instruction(c, 0x007c681bu, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 007c681b MOV dword ptr [EBP + -0x28],EBX */
    s3_instruction(c, 0x007c681eu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c683d; }  /* 007c681e JE 0x7c683d */
    s3_instruction(c, 0x007c6820u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 007c6820 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x007c6823u, 1u, 0x50ull, 0x0ull);
    {   /* 007c6823 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6824u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 007c6824 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007c6827u, 5u, 0xffc3ea81e8ull, 0x0ull);
    {   /* 007c6827 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x7c682cu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x007c682cu);
    s3_instruction(c, 0x007c682cu, 2u, 0xc33bull, 0x0ull);
    {   /* 007c682c CMP EAX,EBX */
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
    s3_instruction(c, 0x007c682eu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c683d; }  /* 007c682e JGE 0x7c683d */
    s3_instruction(c, 0x007c6830u, 5u, 0x800040023dull, 0x0ull);
    {   /* 007c6830 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x007c6835u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c683d; }  /* 007c6835 JE 0x7c683d */
    s3_instruction(c, 0x007c6837u, 1u, 0x50ull, 0x0ull);
    {   /* 007c6837 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6838u, 5u, 0x2995a7e8ull, 0x0ull);
    {   /* 007c6838 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c683du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c683du);
L_007c683d: ;
    s3_instruction(c, 0x007c683du, 6u, 0xffffff40858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff40u);  /* 007c683d LEA EAX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x007c6843u, 1u, 0x50ull, 0x0ull);
    {   /* 007c6843 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6844u, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 007c6844 MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x007c6848u, 5u, 0xffc3c0d0e8ull, 0x0ull);
    {   /* 007c6848 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7c684du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007c684du);
    s3_instruction(c, 0x007c684du, 2u, 0xc33bull, 0x0ull);
    {   /* 007c684d CMP EAX,EBX */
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
    s3_instruction(c, 0x007c684fu, 1u, 0x59ull, 0x0ull);
    {   /* 007c684f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c6850u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c6858; }  /* 007c6850 JGE 0x7c6858 */
    s3_instruction(c, 0x007c6852u, 1u, 0x50ull, 0x0ull);
    {   /* 007c6852 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6853u, 5u, 0x29958ce8ull, 0x0ull);
    {   /* 007c6853 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6858u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c6858u);
L_007c6858: ;
    s3_instruction(c, 0x007c6858u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 007c6858 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007c685bu, 1u, 0x50ull, 0x0ull);
    {   /* 007c685b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c685cu, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 007c685c MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x007c6860u, 5u, 0xffc3c0b8e8ull, 0x0ull);
    {   /* 007c6860 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6865u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007c6865u);
    s3_instruction(c, 0x007c6865u, 2u, 0xc33bull, 0x0ull);
    {   /* 007c6865 CMP EAX,EBX */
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
    s3_instruction(c, 0x007c6867u, 1u, 0x59ull, 0x0ull);
    {   /* 007c6867 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c6868u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c6870; }  /* 007c6868 JGE 0x7c6870 */
    s3_instruction(c, 0x007c686au, 1u, 0x50ull, 0x0ull);
    {   /* 007c686a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c686bu, 5u, 0x299574e8ull, 0x0ull);
    {   /* 007c686b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6870u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c6870u);
L_007c6870: ;
    s3_instruction(c, 0x007c6870u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 007c6870 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x007c6873u, 1u, 0x50ull, 0x0ull);
    {   /* 007c6873 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6874u, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 007c6874 MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x007c6878u, 5u, 0xffc3c0a0e8ull, 0x0ull);
    {   /* 007c6878 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7c687du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007c687du);
    s3_instruction(c, 0x007c687du, 2u, 0xc33bull, 0x0ull);
    {   /* 007c687d CMP EAX,EBX */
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
    s3_instruction(c, 0x007c687fu, 1u, 0x59ull, 0x0ull);
    {   /* 007c687f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c6880u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c6888; }  /* 007c6880 JGE 0x7c6888 */
    s3_instruction(c, 0x007c6882u, 1u, 0x50ull, 0x0ull);
    {   /* 007c6882 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6883u, 5u, 0x29955ce8ull, 0x0ull);
    {   /* 007c6883 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6888u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c6888u);
L_007c6888: ;
    s3_instruction(c, 0x007c6888u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 007c6888 MOV dword ptr [EBP + -0x10],EBX */
L_007c688b: ;
    s3_instruction(c, 0x007c688bu, 2u, 0x206aull, 0x0ull);
    {   /* 007c688b PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c688du, 1u, 0x58ull, 0x0ull);
    {   /* 007c688d POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x007c688eu, 5u, 0x29a8fde8ull, 0x0ull);
    {   /* 007c688e CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6893u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x007c6893u);
    s3_instruction(c, 0x007c6893u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007c6893 MOV EAX,ESP */
    s3_instruction(c, 0x007c6895u, 1u, 0x53ull, 0x0ull);
    {   /* 007c6895 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6896u, 1u, 0x53ull, 0x0ull);
    {   /* 007c6896 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6897u, 1u, 0x50ull, 0x0ull);
    {   /* 007c6897 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6898u, 3u, 0xf075ffull, 0x0ull);
    {   /* 007c6898 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c689bu, 5u, 0xffc61e02e8ull, 0x0ull);
    {   /* 007c689b CALL 0x4286a2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c68a0u);
        recomp_call(c, 0x4286a2u);
    }
    s3_verify_return(c, 0x007c68a0u);
    s3_instruction(c, 0x007c68a0u, 1u, 0x59ull, 0x0ull);
    {   /* 007c68a0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c68a1u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007c68a1 MOV ECX,ESP */
    s3_instruction(c, 0x007c68a3u, 3u, 0xcc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[4]));  /* 007c68a3 MOV dword ptr [EBP + -0x34],ESP */
    s3_instruction(c, 0x007c68a6u, 1u, 0x50ull, 0x0ull);
    {   /* 007c68a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c68a7u, 5u, 0xffc5f231e8ull, 0x0ull);
    {   /* 007c68a7 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x7c68acu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x007c68acu);
    s3_instruction(c, 0x007c68acu, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 007c68ac LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x007c68b2u, 1u, 0x50ull, 0x0ull);
    {   /* 007c68b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c68b3u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 007c68b3 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007c68b6u, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 007c68b6 MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x007c68bau, 5u, 0xffc3bd7ce8ull, 0x0ull);
    {   /* 007c68ba CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x7c68bfu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x007c68bfu);
    s3_instruction(c, 0x007c68bfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c68bf MOV ECX,EAX */
    s3_instruction(c, 0x007c68c1u, 5u, 0xffc3d06fe8ull, 0x0ull);
    {   /* 007c68c1 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c68c6u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x007c68c6u);
    s3_instruction(c, 0x007c68c6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c68c6 MOV ECX,EAX */
    s3_instruction(c, 0x007c68c8u, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 007c68c8 MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x007c68ccu, 5u, 0xffc3c9e1e8ull, 0x0ull);
    {   /* 007c68cc CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c68d1u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x007c68d1u);
    TAIL_FN2(007c68d1); return;
}
void fn_007c6811(X86 *RECOMP_CTX c) { body_007c6811(c, 0u); }
void fn_007c688b(X86 *RECOMP_CTX c) { body_007c6811(c, 0x7c688bu); }
void fn_007c68d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c68d1u, 2u, 0x206aull, 0x0ull);
    {   /* 007c68d1 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c68d3u, 3u, 0xa44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(c->r[0]));  /* 007c68d3 MOV dword ptr [EBP + -0x5c],EAX */
    s3_instruction(c, 0x007c68d6u, 1u, 0x58ull, 0x0ull);
    {   /* 007c68d6 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x007c68d7u, 5u, 0x29a8b4e8ull, 0x0ull);
    {   /* 007c68d7 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c68dcu);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x007c68dcu);
    s3_instruction(c, 0x007c68dcu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007c68dc MOV EAX,ESP */
    s3_instruction(c, 0x007c68deu, 1u, 0x53ull, 0x0ull);
    {   /* 007c68de PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c68dfu, 1u, 0x53ull, 0x0ull);
    {   /* 007c68df PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c68e0u, 1u, 0x50ull, 0x0ull);
    {   /* 007c68e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c68e1u, 3u, 0xf075ffull, 0x0ull);
    {   /* 007c68e1 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c68e4u, 5u, 0xffc61db9e8ull, 0x0ull);
    {   /* 007c68e4 CALL 0x4286a2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c68e9u);
        recomp_call(c, 0x4286a2u);
    }
    s3_verify_return(c, 0x007c68e9u);
    s3_instruction(c, 0x007c68e9u, 1u, 0x59ull, 0x0ull);
    {   /* 007c68e9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c68eau, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007c68ea MOV ECX,ESP */
    s3_instruction(c, 0x007c68ecu, 3u, 0xcc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[4]));  /* 007c68ec MOV dword ptr [EBP + -0x34],ESP */
    s3_instruction(c, 0x007c68efu, 1u, 0x50ull, 0x0ull);
    {   /* 007c68ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c68f0u, 5u, 0xffc5f1e8e8ull, 0x0ull);
    {   /* 007c68f0 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x7c68f5u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x007c68f5u);
    s3_instruction(c, 0x007c68f5u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 007c68f5 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x007c68f8u, 1u, 0x50ull, 0x0ull);
    {   /* 007c68f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c68f9u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 007c68f9 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007c68fcu, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 007c68fc MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x007c6900u, 5u, 0xffc3bd36e8ull, 0x0ull);
    {   /* 007c6900 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6905u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x007c6905u);
    s3_instruction(c, 0x007c6905u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c6905 MOV ECX,EAX */
    s3_instruction(c, 0x007c6907u, 5u, 0xffc3d029e8ull, 0x0ull);
    {   /* 007c6907 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c690cu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x007c690cu);
    s3_instruction(c, 0x007c690cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c690c MOV ECX,EAX */
    s3_instruction(c, 0x007c690eu, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 007c690e MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x007c6912u, 5u, 0xffc3c99be8ull, 0x0ull);
    {   /* 007c6912 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6917u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x007c6917u);
    s3_instruction(c, 0x007c6917u, 2u, 0x16aull, 0x0ull);
    {   /* 007c6917 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6919u, 1u, 0x51ull, 0x0ull);
    {   /* 007c6919 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c691au, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 007c691a MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x007c691du, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 007c691d LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x007c6920u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007c6920 MOV ECX,ESP */
    s3_instruction(c, 0x007c6922u, 3u, 0xcc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[4]));  /* 007c6922 MOV dword ptr [EBP + -0x34],ESP */
    s3_instruction(c, 0x007c6925u, 1u, 0x50ull, 0x0ull);
    {   /* 007c6925 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6926u, 5u, 0xffc624a1e8ull, 0x0ull);
    {   /* 007c6926 CALL 0x428dcc */
        c->r[4] -= 4; wr32(c->r[4], 0x7c692bu);
        recomp_call(c, 0x428dccu);
    }
    s3_verify_return(c, 0x007c692bu);
    s3_instruction(c, 0x007c692bu, 1u, 0x51ull, 0x0ull);
    {   /* 007c692b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c692cu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 007c692c LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007c692fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007c692f MOV ECX,ESP */
    s3_instruction(c, 0x007c6931u, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 007c6931 MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x007c6934u, 1u, 0x50ull, 0x0ull);
    {   /* 007c6934 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6935u, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 007c6935 MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x007c6939u, 5u, 0xffc6248ee8ull, 0x0ull);
    {   /* 007c6939 CALL 0x428dcc */
        c->r[4] -= 4; wr32(c->r[4], 0x7c693eu);
        recomp_call(c, 0x428dccu);
    }
    s3_verify_return(c, 0x007c693eu);
    s3_instruction(c, 0x007c693eu, 6u, 0xb08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb0u);  /* 007c693e LEA ECX,dword ptr [ESI + 0xb0] */
    s3_instruction(c, 0x007c6944u, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 007c6944 MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x007c6948u, 5u, 0xffc61bfce8ull, 0x0ull);
    {   /* 007c6948 CALL 0x428549 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c694du);
        recomp_call(c, 0x428549u);
    }
    s3_verify_return(c, 0x007c694du);
    s3_instruction(c, 0x007c694du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c694d MOV ECX,EAX */
    s3_instruction(c, 0x007c694fu, 5u, 0xffd1778ee8ull, 0x0ull);
    {   /* 007c694f CALL 0x4de0e2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6954u);
        recomp_call(c, 0x4de0e2u);
    }
    s3_verify_return(c, 0x007c6954u);
    s3_instruction(c, 0x007c6954u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 007c6954 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x007c6957u, 1u, 0x50ull, 0x0ull);
    {   /* 007c6957 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6958u, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 007c6958 MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x007c695cu, 5u, 0xffc3bfbce8ull, 0x0ull);
    {   /* 007c695c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6961u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007c6961u);
    s3_instruction(c, 0x007c6961u, 1u, 0x59ull, 0x0ull);
    {   /* 007c6961 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c6962u, 2u, 0xc33bull, 0x0ull);
    {   /* 007c6962 CMP EAX,EBX */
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
    s3_instruction(c, 0x007c6964u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c696c; }  /* 007c6964 JGE 0x7c696c */
    s3_instruction(c, 0x007c6966u, 1u, 0x50ull, 0x0ull);
    {   /* 007c6966 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6967u, 5u, 0x299478e8ull, 0x0ull);
    {   /* 007c6967 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c696cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c696cu);
L_007c696c: ;
    s3_instruction(c, 0x007c696cu, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 007c696c LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x007c6972u, 1u, 0x50ull, 0x0ull);
    {   /* 007c6972 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6973u, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 007c6973 MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x007c6977u, 5u, 0xffc3bfa1e8ull, 0x0ull);
    {   /* 007c6977 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7c697cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007c697cu);
    s3_instruction(c, 0x007c697cu, 2u, 0xc33bull, 0x0ull);
    {   /* 007c697c CMP EAX,EBX */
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
    s3_instruction(c, 0x007c697eu, 1u, 0x59ull, 0x0ull);
    {   /* 007c697e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c697fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c6987; }  /* 007c697f JGE 0x7c6987 */
    s3_instruction(c, 0x007c6981u, 1u, 0x50ull, 0x0ull);
    {   /* 007c6981 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6982u, 5u, 0x29945de8ull, 0x0ull);
    {   /* 007c6982 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6987u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c6987u);
L_007c6987: ;
    s3_instruction(c, 0x007c6987u, 3u, 0xf045ffull, 0x0ull);
    {   /* 007c6987 INC dword ptr [EBP + -0x10] */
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
    s3_instruction(c, 0x007c698au, 4u, 0x5f07d83ull, 0x0ull);
    {   /* 007c698a CMP dword ptr [EBP + -0x10],0x5 */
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
    TAIL_FN(007c698e); return;
}
void fn_007c698e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c698eu, 6u, 0xfffffef78c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { TAIL_FN(007c688b); return; }  /* 007c698e JL 0x7c688b */
    s3_instruction(c, 0x007c6994u, 6u, 0xb4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xb4u));  /* 007c6994 MOV EAX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x007c699au, 2u, 0x746aull, 0x0ull);
    {   /* 007c699a PUSH 0x74 */
        uint32_t v_ = 0x74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c699cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007c699c MOV ECX,EDI */
    s3_instruction(c, 0x007c699eu, 7u, 0x13440c7ull, 0x0ull);
    wr32((c->r[0] + 0x34u), (uint32_t)(0x1u));  /* 007c699e MOV dword ptr [EAX + 0x34],0x1 */
    s3_instruction(c, 0x007c69a5u, 3u, 0x385889ull, 0x0ull);
    wr32((c->r[0] + 0x38u), (uint32_t)(c->r[3]));  /* 007c69a5 MOV dword ptr [EAX + 0x38],EBX */
    s3_instruction(c, 0x007c69a8u, 5u, 0xffc3c6b8e8ull, 0x0ull);
    {   /* 007c69a8 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c69adu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007c69adu);
    s3_instruction(c, 0x007c69adu, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 007c69ad MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x007c69b0u, 2u, 0xc33bull, 0x0ull);
    {   /* 007c69b0 CMP EAX,EBX */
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
    s3_instruction(c, 0x007c69b2u, 4u, 0x2cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2cu));  /* 007c69b2 MOV byte ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x007c69b6u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c69c1; }  /* 007c69b6 JE 0x7c69c1 */
    s3_instruction(c, 0x007c69b8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c69b8 MOV ECX,EAX */
    s3_instruction(c, 0x007c69bau, 5u, 0xffd10314e8ull, 0x0ull);
    {   /* 007c69ba CALL 0x4d6cd3 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c69bfu);
        recomp_call(c, 0x4d6cd3u);
    }
    s3_verify_return(c, 0x007c69bfu);
    s3_instruction(c, 0x007c69bfu, 2u, 0x2ebull, 0x0ull);
    goto L_007c69c3;  /* 007c69bf JMP 0x7c69c3 */
L_007c69c1: ;
    s3_instruction(c, 0x007c69c1u, 2u, 0xc033ull, 0x0ull);
    {   /* 007c69c1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007c69c3: ;
    s3_instruction(c, 0x007c69c3u, 1u, 0x50ull, 0x0ull);
    {   /* 007c69c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c69c4u, 6u, 0xb88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb8u);  /* 007c69c4 LEA ECX,dword ptr [ESI + 0xb8] */
    s3_instruction(c, 0x007c69cau, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 007c69ca MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x007c69ceu, 5u, 0xffc61bc4e8ull, 0x0ull);
    {   /* 007c69ce CALL 0x428597 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c69d3u);
        recomp_call(c, 0x428597u);
    }
    s3_verify_return(c, 0x007c69d3u);
    s3_instruction(c, 0x007c69d3u, 6u, 0xbc8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xbcu));  /* 007c69d3 MOV ECX,dword ptr [ESI + 0xbc] */
    s3_instruction(c, 0x007c69d9u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007c69d9 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007c69dbu, 1u, 0x53ull, 0x0ull);
    {   /* 007c69db PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c69dcu, 5u, 0xc568ull, 0x0ull);
    {   /* 007c69dc PUSH 0xc5 */
        uint32_t v_ = 0xc5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c69e1u, 2u, 0x586aull, 0x0ull);
    {   /* 007c69e1 PUSH 0x58 */
        uint32_t v_ = 0x58u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c69e3u, 5u, 0xd268ull, 0x0ull);
    {   /* 007c69e3 PUSH 0xd2 */
        uint32_t v_ = 0xd2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c69e8u, 2u, 0x36aull, 0x0ull);
    {   /* 007c69e8 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c69eau, 2u, 0x16aull, 0x0ull);
    {   /* 007c69ea PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c69ecu, 5u, 0x3ee68ull, 0x0ull);
    {   /* 007c69ec PUSH 0x3ee */
        uint32_t v_ = 0x3eeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c69f1u, 1u, 0x56ull, 0x0ull);
    {   /* 007c69f1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c69f2u, 3u, 0x2050ffull, 0x0ull);
    {   /* 007c69f2 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x7c69f5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c69f5u);
    s3_instruction(c, 0x007c69f5u, 6u, 0xbc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xbcu));  /* 007c69f5 MOV EAX,dword ptr [ESI + 0xbc] */
    s3_instruction(c, 0x007c69fbu, 2u, 0x746aull, 0x0ull);
    {   /* 007c69fb PUSH 0x74 */
        uint32_t v_ = 0x74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c69fdu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007c69fd MOV ECX,EDI */
    s3_instruction(c, 0x007c69ffu, 7u, 0xb43440c7ull, 0x0ull);
    wr32((c->r[0] + 0x34u), (uint32_t)(0xb4u));  /* 007c69ff MOV dword ptr [EAX + 0x34],0xb4 */
    s3_instruction(c, 0x007c6a06u, 5u, 0xffc3c65ae8ull, 0x0ull);
    {   /* 007c6a06 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6a0bu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007c6a0bu);
    s3_instruction(c, 0x007c6a0bu, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 007c6a0b MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x007c6a0eu, 2u, 0xc33bull, 0x0ull);
    {   /* 007c6a0e CMP EAX,EBX */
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
    s3_instruction(c, 0x007c6a10u, 4u, 0x2dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2du));  /* 007c6a10 MOV byte ptr [EBP + -0x4],0x2d */
    s3_instruction(c, 0x007c6a14u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c6a1f; }  /* 007c6a14 JE 0x7c6a1f */
    s3_instruction(c, 0x007c6a16u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c6a16 MOV ECX,EAX */
    s3_instruction(c, 0x007c6a18u, 5u, 0xffd102b6e8ull, 0x0ull);
    {   /* 007c6a18 CALL 0x4d6cd3 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6a1du);
        recomp_call(c, 0x4d6cd3u);
    }
    s3_verify_return(c, 0x007c6a1du);
    s3_instruction(c, 0x007c6a1du, 2u, 0x2ebull, 0x0ull);
    goto L_007c6a21;  /* 007c6a1d JMP 0x7c6a21 */
L_007c6a1f: ;
    s3_instruction(c, 0x007c6a1fu, 2u, 0xc033ull, 0x0ull);
    {   /* 007c6a1f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007c6a21: ;
    s3_instruction(c, 0x007c6a21u, 1u, 0x50ull, 0x0ull);
    {   /* 007c6a21 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6a22u, 6u, 0xc08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc0u);  /* 007c6a22 LEA ECX,dword ptr [ESI + 0xc0] */
    s3_instruction(c, 0x007c6a28u, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 007c6a28 MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x007c6a2cu, 5u, 0xffc61b66e8ull, 0x0ull);
    {   /* 007c6a2c CALL 0x428597 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6a31u);
        recomp_call(c, 0x428597u);
    }
    s3_verify_return(c, 0x007c6a31u);
    s3_instruction(c, 0x007c6a31u, 6u, 0xc48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xc4u));  /* 007c6a31 MOV ECX,dword ptr [ESI + 0xc4] */
    s3_instruction(c, 0x007c6a37u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007c6a37 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007c6a39u, 1u, 0x53ull, 0x0ull);
    {   /* 007c6a39 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6a3au, 5u, 0x9e68ull, 0x0ull);
    {   /* 007c6a3a PUSH 0x9e */
        uint32_t v_ = 0x9eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6a3fu, 2u, 0x7f6aull, 0x0ull);
    {   /* 007c6a3f PUSH 0x7f */
        uint32_t v_ = 0x7fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6a41u, 5u, 0x1b968ull, 0x0ull);
    {   /* 007c6a41 PUSH 0x1b9 */
        uint32_t v_ = 0x1b9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6a46u, 2u, 0x36aull, 0x0ull);
    {   /* 007c6a46 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6a48u, 2u, 0x16aull, 0x0ull);
    {   /* 007c6a48 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(007c6a4a); return;
}
void fn_007c6a4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c6a4au, 5u, 0x3ef68ull, 0x0ull);
    {   /* 007c6a4a PUSH 0x3ef */
        uint32_t v_ = 0x3efu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6a4fu, 1u, 0x56ull, 0x0ull);
    {   /* 007c6a4f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6a50u, 3u, 0x2050ffull, 0x0ull);
    {   /* 007c6a50 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x7c6a53u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c6a53u);
    s3_instruction(c, 0x007c6a53u, 6u, 0xc4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xc4u));  /* 007c6a53 MOV EAX,dword ptr [ESI + 0xc4] */
    s3_instruction(c, 0x007c6a59u, 7u, 0x923440c7ull, 0x0ull);
    wr32((c->r[0] + 0x34u), (uint32_t)(0x92u));  /* 007c6a59 MOV dword ptr [EAX + 0x34],0x92 */
    s3_instruction(c, 0x007c6a60u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 007c6a60 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007c6a63u, 2u, 0x126aull, 0x0ull);
    {   /* 007c6a63 PUSH 0x12 */
        uint32_t v_ = 0x12u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6a65u, 1u, 0x50ull, 0x0ull);
    {   /* 007c6a65 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6a66u, 5u, 0x1c3c9ce8ull, 0x0ull);
    {   /* 007c6a66 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6a6bu);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x007c6a6bu);
    s3_instruction(c, 0x007c6a6bu, 1u, 0x59ull, 0x0ull);
    {   /* 007c6a6b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c6a6cu, 1u, 0x59ull, 0x0ull);
    {   /* 007c6a6c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c6a6du, 2u, 0x30ffull, 0x0ull);
    {   /* 007c6a6d PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6a6fu, 6u, 0xe08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xe0u);  /* 007c6a6f LEA ECX,dword ptr [ESI + 0xe0] */
    s3_instruction(c, 0x007c6a75u, 5u, 0xffc61e5de8ull, 0x0ull);
    {   /* 007c6a75 CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6a7au);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x007c6a7au);
    s3_instruction(c, 0x007c6a7au, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 007c6a7a MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007c6a7du, 2u, 0xc33bull, 0x0ull);
    {   /* 007c6a7d CMP EAX,EBX */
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
    s3_instruction(c, 0x007c6a7fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c6a87; }  /* 007c6a7f JE 0x7c6a87 */
    s3_instruction(c, 0x007c6a81u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007c6a81 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007c6a83u, 1u, 0x50ull, 0x0ull);
    {   /* 007c6a83 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6a84u, 3u, 0x851ffull, 0x0ull);
    {   /* 007c6a84 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7c6a87u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c6a87u);
L_007c6a87: ;
    s3_instruction(c, 0x007c6a87u, 6u, 0xaf02683d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0268u);  /* 007c6a87 MOV EDI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x007c6a8du, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 007c6a8d LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x007c6a90u, 1u, 0x50ull, 0x0ull);
    {   /* 007c6a90 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6a91u, 2u, 0xd7ffull, 0x0ull);
    {   /* 007c6a91 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x7c6a93u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c6a93u);
    s3_instruction(c, 0x007c6a93u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 007c6a93 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x007c6a96u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 007c6a96 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6a9bu, 1u, 0x50ull, 0x0ull);
    {   /* 007c6a9b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6a9cu, 5u, 0xffc3c0ebe8ull, 0x0ull);
    {   /* 007c6a9c CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6aa1u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x007c6aa1u);
    s3_instruction(c, 0x007c6aa1u, 2u, 0xc33bull, 0x0ull);
    {   /* 007c6aa1 CMP EAX,EBX */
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
    s3_instruction(c, 0x007c6aa3u, 1u, 0x59ull, 0x0ull);
    {   /* 007c6aa3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c6aa4u, 1u, 0x59ull, 0x0ull);
    {   /* 007c6aa4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c6aa5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c6aad; }  /* 007c6aa5 JGE 0x7c6aad */
    s3_instruction(c, 0x007c6aa7u, 1u, 0x50ull, 0x0ull);
    {   /* 007c6aa7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6aa8u, 5u, 0x299337e8ull, 0x0ull);
    {   /* 007c6aa8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6aadu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c6aadu);
L_007c6aad: ;
    s3_instruction(c, 0x007c6aadu, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 007c6aad LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x007c6ab3u, 1u, 0x50ull, 0x0ull);
    {   /* 007c6ab3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6ab4u, 4u, 0x2efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2eu));  /* 007c6ab4 MOV byte ptr [EBP + -0x4],0x2e */
    s3_instruction(c, 0x007c6ab8u, 2u, 0xd7ffull, 0x0ull);
    {   /* 007c6ab8 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x7c6abau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c6abau);
    s3_instruction(c, 0x007c6abau, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 007c6aba LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x007c6ac0u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 007c6ac0 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6ac5u, 1u, 0x50ull, 0x0ull);
    {   /* 007c6ac5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6ac6u, 5u, 0xffc3c0c1e8ull, 0x0ull);
    {   /* 007c6ac6 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6acbu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x007c6acbu);
    s3_instruction(c, 0x007c6acbu, 2u, 0xc33bull, 0x0ull);
    {   /* 007c6acb CMP EAX,EBX */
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
    s3_instruction(c, 0x007c6acdu, 1u, 0x59ull, 0x0ull);
    {   /* 007c6acd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c6aceu, 1u, 0x59ull, 0x0ull);
    {   /* 007c6ace POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c6acfu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c6ad7; }  /* 007c6acf JGE 0x7c6ad7 */
    s3_instruction(c, 0x007c6ad1u, 1u, 0x50ull, 0x0ull);
    {   /* 007c6ad1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6ad2u, 5u, 0x29930de8ull, 0x0ull);
    {   /* 007c6ad2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6ad7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c6ad7u);
L_007c6ad7: ;
    s3_instruction(c, 0x007c6ad7u, 1u, 0x53ull, 0x0ull);
    {   /* 007c6ad7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6ad8u, 1u, 0x53ull, 0x0ull);
    {   /* 007c6ad8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6ad9u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 007c6ad9 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x007c6adcu, 1u, 0x50ull, 0x0ull);
    {   /* 007c6adc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6addu, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 007c6add LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x007c6ae3u, 1u, 0x50ull, 0x0ull);
    {   /* 007c6ae3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6ae4u, 1u, 0x51ull, 0x0ull);
    {   /* 007c6ae4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6ae5u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007c6ae5 MOV EAX,ESP */
    s3_instruction(c, 0x007c6ae7u, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 007c6ae7 MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x007c6aeau, 5u, 0x4e568ull, 0x0ull);
    {   /* 007c6aea PUSH 0x4e5 */
        uint32_t v_ = 0x4e5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6aefu, 1u, 0x50ull, 0x0ull);
    {   /* 007c6aef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6af0u, 4u, 0x2ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2fu));  /* 007c6af0 MOV byte ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x007c6af4u, 5u, 0xfffd7d0ce8ull, 0x0ull);
    {   /* 007c6af4 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6af9u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007c6af9u);
    s3_instruction(c, 0x007c6af9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c6af9 MOV ECX,EAX */
    s3_instruction(c, 0x007c6afbu, 5u, 0xffc3f792e8ull, 0x0ull);
    {   /* 007c6afb CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6b00u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007c6b00u);
    s3_instruction(c, 0x007c6b00u, 6u, 0xffffff30858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff30u);  /* 007c6b00 LEA EAX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x007c6b06u, 1u, 0x50ull, 0x0ull);
    {   /* 007c6b06 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(007c6b07); return;
}
void fn_007c6b07(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c6b07u, 4u, 0x2ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2fu));  /* 007c6b07 MOV byte ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x007c6b0bu, 5u, 0xffc3f962e8ull, 0x0ull);
    {   /* 007c6b0b CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6b10u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x007c6b10u);
    s3_instruction(c, 0x007c6b10u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c6b10 MOV ECX,EAX */
    s3_instruction(c, 0x007c6b12u, 5u, 0xffc3bb69e8ull, 0x0ull);
    {   /* 007c6b12 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6b17u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x007c6b17u);
    s3_instruction(c, 0x007c6b17u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c6b17 MOV ECX,EAX */
    s3_instruction(c, 0x007c6b19u, 5u, 0xffc3cf75e8ull, 0x0ull);
    {   /* 007c6b19 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6b1eu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x007c6b1eu);
    s3_instruction(c, 0x007c6b1eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c6b1e MOV ECX,EAX */
    s3_instruction(c, 0x007c6b20u, 4u, 0x31fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x31u));  /* 007c6b20 MOV byte ptr [EBP + -0x4],0x31 */
    s3_instruction(c, 0x007c6b24u, 5u, 0xffc3c789e8ull, 0x0ull);
    {   /* 007c6b24 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6b29u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x007c6b29u);
    s3_instruction(c, 0x007c6b29u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 007c6b29 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x007c6b2cu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 007c6b2c LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007c6b2fu, 6u, 0xe48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xe4u);  /* 007c6b2f LEA ECX,dword ptr [ESI + 0xe4] */
    s3_instruction(c, 0x007c6b35u, 1u, 0x50ull, 0x0ull);
    {   /* 007c6b35 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6b36u, 5u, 0xffc3e772e8ull, 0x0ull);
    {   /* 007c6b36 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6b3bu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x007c6b3bu);
    s3_instruction(c, 0x007c6b3bu, 2u, 0xc33bull, 0x0ull);
    {   /* 007c6b3b CMP EAX,EBX */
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
    s3_instruction(c, 0x007c6b3du, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c6b4c; }  /* 007c6b3d JGE 0x7c6b4c */
    s3_instruction(c, 0x007c6b3fu, 5u, 0x800040023dull, 0x0ull);
    {   /* 007c6b3f CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x007c6b44u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c6b4c; }  /* 007c6b44 JE 0x7c6b4c */
    s3_instruction(c, 0x007c6b46u, 1u, 0x50ull, 0x0ull);
    {   /* 007c6b46 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6b47u, 5u, 0x299298e8ull, 0x0ull);
    {   /* 007c6b47 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6b4cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c6b4cu);
L_007c6b4c: ;
    s3_instruction(c, 0x007c6b4cu, 6u, 0xffffff30858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff30u);  /* 007c6b4c LEA EAX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x007c6b52u, 1u, 0x50ull, 0x0ull);
    {   /* 007c6b52 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6b53u, 4u, 0x2ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2fu));  /* 007c6b53 MOV byte ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x007c6b57u, 5u, 0xffc3bdc1e8ull, 0x0ull);
    {   /* 007c6b57 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6b5cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007c6b5cu);
    s3_instruction(c, 0x007c6b5cu, 2u, 0xc33bull, 0x0ull);
    {   /* 007c6b5c CMP EAX,EBX */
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
    s3_instruction(c, 0x007c6b5eu, 1u, 0x59ull, 0x0ull);
    {   /* 007c6b5e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c6b5fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c6b67; }  /* 007c6b5f JGE 0x7c6b67 */
    s3_instruction(c, 0x007c6b61u, 1u, 0x50ull, 0x0ull);
    {   /* 007c6b61 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6b62u, 5u, 0x29927de8ull, 0x0ull);
    {   /* 007c6b62 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6b67u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c6b67u);
L_007c6b67: ;
    s3_instruction(c, 0x007c6b67u, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 007c6b67 LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x007c6b6du, 1u, 0x50ull, 0x0ull);
    {   /* 007c6b6d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6b6eu, 4u, 0x2efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2eu));  /* 007c6b6e MOV byte ptr [EBP + -0x4],0x2e */
    s3_instruction(c, 0x007c6b72u, 5u, 0xffc3bda6e8ull, 0x0ull);
    {   /* 007c6b72 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6b77u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007c6b77u);
    s3_instruction(c, 0x007c6b77u, 2u, 0xc33bull, 0x0ull);
    {   /* 007c6b77 CMP EAX,EBX */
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
    s3_instruction(c, 0x007c6b79u, 1u, 0x59ull, 0x0ull);
    {   /* 007c6b79 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c6b7au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c6b82; }  /* 007c6b7a JGE 0x7c6b82 */
    s3_instruction(c, 0x007c6b7cu, 1u, 0x50ull, 0x0ull);
    {   /* 007c6b7c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6b7du, 5u, 0x299262e8ull, 0x0ull);
    {   /* 007c6b7d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6b82u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c6b82u);
L_007c6b82: ;
    s3_instruction(c, 0x007c6b82u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 007c6b82 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x007c6b85u, 1u, 0x50ull, 0x0ull);
    {   /* 007c6b85 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6b86u, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 007c6b86 MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x007c6b8au, 5u, 0xffc3bd8ee8ull, 0x0ull);
    {   /* 007c6b8a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6b8fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007c6b8fu);
    s3_instruction(c, 0x007c6b8fu, 2u, 0xc33bull, 0x0ull);
    {   /* 007c6b8f CMP EAX,EBX */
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
    s3_instruction(c, 0x007c6b91u, 1u, 0x59ull, 0x0ull);
    {   /* 007c6b91 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c6b92u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c6b9a; }  /* 007c6b92 JGE 0x7c6b9a */
    s3_instruction(c, 0x007c6b94u, 1u, 0x50ull, 0x0ull);
    {   /* 007c6b94 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6b95u, 5u, 0x29924ae8ull, 0x0ull);
    {   /* 007c6b95 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6b9au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c6b9au);
L_007c6b9a: ;
    s3_instruction(c, 0x007c6b9au, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 007c6b9a MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007c6b9du, 7u, 0xff000000f48e83ull, 0x0ull);
    {   /* 007c6b9d OR dword ptr [ESI + 0xf4],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0xf4u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c6ba4u, 7u, 0xff000000f08e83ull, 0x0ull);
    {   /* 007c6ba4 OR dword ptr [ESI + 0xf0],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0xf0u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c6babu, 2u, 0xc33bull, 0x0ull);
    {   /* 007c6bab CMP EAX,EBX */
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
    s3_instruction(c, 0x007c6badu, 6u, 0x1049e89ull, 0x0ull);
    wr32((c->r[6] + 0x104u), (uint32_t)(c->r[3]));  /* 007c6bad MOV dword ptr [ESI + 0x104],EBX */
    s3_instruction(c, 0x007c6bb3u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 007c6bb3 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x007c6bb7u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c6bbf; }  /* 007c6bb7 JE 0x7c6bbf */
    s3_instruction(c, 0x007c6bb9u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007c6bb9 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007c6bbbu, 1u, 0x50ull, 0x0ull);
    {   /* 007c6bbb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6bbcu, 3u, 0x851ffull, 0x0ull);
    {   /* 007c6bbc CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7c6bbfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c6bbfu);
L_007c6bbf: ;
    s3_instruction(c, 0x007c6bbfu, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 007c6bbf MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007c6bc2u, 2u, 0xc33bull, 0x0ull);
    {   /* 007c6bc2 CMP EAX,EBX */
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
    TAIL_FN(007c6bc4); return;
}
void fn_007c6bc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c6bc4u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007c6bc4 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007c6bc8u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c6bd0; }  /* 007c6bc8 JE 0x7c6bd0 */
    s3_instruction(c, 0x007c6bcau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007c6bca MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007c6bccu, 1u, 0x50ull, 0x0ull);
    {   /* 007c6bcc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6bcdu, 3u, 0x851ffull, 0x0ull);
    {   /* 007c6bcd CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7c6bd0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c6bd0u);
L_007c6bd0: ;
    s3_instruction(c, 0x007c6bd0u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007c6bd0 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c6bd4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 007c6bd4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007c6bd7u, 5u, 0xffc3ba82e8ull, 0x0ull);
    {   /* 007c6bd7 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6bdcu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007c6bdcu);
    s3_instruction(c, 0x007c6bdcu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007c6bdc MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007c6bdfu, 6u, 0xffffff24a58dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffff24u);  /* 007c6bdf LEA ESP,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x007c6be5u, 1u, 0x5full, 0x0ull);
    {   /* 007c6be5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007c6be6u, 1u, 0x5eull, 0x0ull);
    {   /* 007c6be6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007c6be7u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007c6be7 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007c6beeu, 1u, 0x5bull, 0x0ull);
    {   /* 007c6bee POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007c6befu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007c6bef LEAVE */
    s3_instruction(c, 0x007c6bf0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007c6bf0 RET 0x4 */
}
void fn_007c6bf3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c6bf3u, 6u, 0x10c898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x10cu));  /* 007c6bf3 MOV ECX,dword ptr [ECX + 0x10c] */
    s3_instruction(c, 0x007c6bf9u, 5u, 0xffc8b6a8e9ull, 0x0ull);
    c->eip = 0x7c6bf9u; recomp_jump(c, 0x4522a6u); return;  /* 007c6bf9 JMP 0x4522a6 */
}
void fn_007c6bfe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c6bfeu, 1u, 0x56ull, 0x0ull);
    {   /* 007c6bfe PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6bffu, 4u, 0x1024748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x10u));  /* 007c6bff MOV ESI,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x007c6c03u, 1u, 0x56ull, 0x0ull);
    {   /* 007c6c03 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6c04u, 4u, 0x102474ffull, 0x0ull);
    {   /* 007c6c04 PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6c08u, 4u, 0x102474ffull, 0x0ull);
    {   /* 007c6c08 PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6c0cu, 5u, 0x2195d6e8ull, 0x0ull);
    {   /* 007c6c0c CALL 0x9e01e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6c11u);
        recomp_call(c, 0x9e01e7u);
    }
    s3_verify_return(c, 0x007c6c11u);
    s3_instruction(c, 0x007c6c11u, 2u, 0xc085ull, 0x0ull);
    {   /* 007c6c11 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c6c13u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c6c29; }  /* 007c6c13 JE 0x7c6c29 */
    s3_instruction(c, 0x007c6c15u, 2u, 0xf685ull, 0x0ull);
    {   /* 007c6c15 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c6c17u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c6c1e; }  /* 007c6c17 JE 0x7c6c1e */
    s3_instruction(c, 0x007c6c19u, 3u, 0x3e83ull, 0x0ull);
    {   /* 007c6c19 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x007c6c1cu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007c6c29; }  /* 007c6c1c JNE 0x7c6c29 */
L_007c6c1e: ;
    s3_instruction(c, 0x007c6c1eu, 2u, 0xc033ull, 0x0ull);
    {   /* 007c6c1e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c6c20u, 5u, 0x400c247c83ull, 0x0ull);
    {   /* 007c6c20 CMP dword ptr [ESP + 0xc],0x40 */
        uint32_t ad_ = (c->r[4] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x40u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c6c25u, 3u, 0xc09d0full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_sf == c->eflags_of) ? 1u : 0u) & 0xffu);  /* 007c6c25 SETGE AL */
    s3_instruction(c, 0x007c6c28u, 1u, 0x40ull, 0x0ull);
    {   /* 007c6c28 INC EAX */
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
L_007c6c29: ;
    s3_instruction(c, 0x007c6c29u, 1u, 0x5eull, 0x0ull);
    {   /* 007c6c29 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007c6c2au, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 007c6c2a RET 0xc */
}
void fn_007c6c2d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c6c2du, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 007c6c2d MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x007c6c31u, 5u, 0x3ee3dull, 0x0ull);
    {   /* 007c6c31 CMP EAX,0x3ee */
        uint32_t a_ = c->r[0], b_ = 0x3eeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c6c36u, 4u, 0x824548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x8u));  /* 007c6c36 MOV EDX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x007c6c3au, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c6c5d; }  /* 007c6c3a JE 0x7c6c5d */
    s3_instruction(c, 0x007c6c3cu, 5u, 0x3ef3dull, 0x0ull);
    {   /* 007c6c3c CMP EAX,0x3ef */
        uint32_t a_ = c->r[0], b_ = 0x3efu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c6c41u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c6c5d; }  /* 007c6c41 JE 0x7c6c5d */
    s3_instruction(c, 0x007c6c43u, 5u, 0x3ed3dull, 0x0ull);
    {   /* 007c6c43 CMP EAX,0x3ed */
        uint32_t a_ = c->r[0], b_ = 0x3edu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c6c48u, 2u, 0x2c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007c6c76; }  /* 007c6c48 JNE 0x7c6c76 */
    s3_instruction(c, 0x007c6c4au, 6u, 0x1f4fa81ull, 0x0ull);
    {   /* 007c6c4a CMP EDX,0x1f4 */
        uint32_t a_ = c->r[2], b_ = 0x1f4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c6c50u, 2u, 0x2475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007c6c76; }  /* 007c6c50 JNE 0x7c6c76 */
    s3_instruction(c, 0x007c6c52u, 4u, 0xc2474ffull, 0x0ull);
    {   /* 007c6c52 PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6c56u, 5u, 0x7de8ull, 0x0ull);
    {   /* 007c6c56 CALL 0x7c6cd8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6c5bu);
        CALL_FN(007c6cd8);
    }
    s3_verify_return(c, 0x007c6c5bu);
    s3_instruction(c, 0x007c6c5bu, 2u, 0x24ebull, 0x0ull);
    goto L_007c6c81;  /* 007c6c5b JMP 0x7c6c81 */
L_007c6c5d: ;
    s3_instruction(c, 0x007c6c5du, 6u, 0x12cfa81ull, 0x0ull);
    {   /* 007c6c5d CMP EDX,0x12c */
        uint32_t a_ = c->r[2], b_ = 0x12cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c6c63u, 2u, 0x1172ull, 0x0ull);
    if (c->eflags_cf) { goto L_007c6c76; }  /* 007c6c63 JB 0x7c6c76 */
    s3_instruction(c, 0x007c6c65u, 6u, 0x130fa81ull, 0x0ull);
    {   /* 007c6c65 CMP EDX,0x130 */
        uint32_t a_ = c->r[2], b_ = 0x130u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c6c6bu, 2u, 0x977ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_007c6c76; }  /* 007c6c6b JA 0x7c6c76 */
    s3_instruction(c, 0x007c6c6du, 2u, 0x6aull, 0x0ull);
    {   /* 007c6c6d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6c6fu, 5u, 0x219855e8ull, 0x0ull);
    {   /* 007c6c6f CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6c74u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x007c6c74u);
    s3_instruction(c, 0x007c6c74u, 2u, 0xbebull, 0x0ull);
    goto L_007c6c81;  /* 007c6c74 JMP 0x7c6c81 */
L_007c6c76: ;
    s3_instruction(c, 0x007c6c76u, 3u, 0x64fa83ull, 0x0ull);
    {   /* 007c6c76 CMP EDX,0x64 */
        uint32_t a_ = c->r[2], b_ = 0x64u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c6c79u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007c6c81; }  /* 007c6c79 JNE 0x7c6c81 */
    s3_instruction(c, 0x007c6c7bu, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 007c6c7b MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x007c6c7du, 1u, 0x50ull, 0x0ull);
    {   /* 007c6c7d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6c7eu, 3u, 0x2052ffull, 0x0ull);
    {   /* 007c6c7e CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x7c6c81u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c6c81u);
L_007c6c81: ;
    s3_instruction(c, 0x007c6c81u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 007c6c81 RET 0xc */
}
void fn_007c6c84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c6c84u, 4u, 0x424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x4u));  /* 007c6c84 MOV EDX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x007c6c88u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 007c6c88 MOV EAX,EDX */
    s3_instruction(c, 0x007c6c8au, 5u, 0x3e82dull, 0x0ull);
    {   /* 007c6c8a SUB EAX,0x3e8 */
        uint32_t a_ = c->r[0], b_ = 0x3e8u;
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
    s3_instruction(c, 0x007c6c8fu, 2u, 0x3f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c6cd0; }  /* 007c6c8f JE 0x7c6cd0 */
    s3_instruction(c, 0x007c6c91u, 1u, 0x48ull, 0x0ull);
    {   /* 007c6c91 DEC EAX */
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
    s3_instruction(c, 0x007c6c92u, 2u, 0x3574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c6cc9; }  /* 007c6c92 JE 0x7c6cc9 */
    s3_instruction(c, 0x007c6c94u, 1u, 0x48ull, 0x0ull);
    {   /* 007c6c94 DEC EAX */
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
    s3_instruction(c, 0x007c6c95u, 2u, 0x2b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c6cc2; }  /* 007c6c95 JE 0x7c6cc2 */
    s3_instruction(c, 0x007c6c97u, 1u, 0x48ull, 0x0ull);
    {   /* 007c6c97 DEC EAX */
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
    s3_instruction(c, 0x007c6c98u, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c6cbb; }  /* 007c6c98 JE 0x7c6cbb */
    s3_instruction(c, 0x007c6c9au, 1u, 0x48ull, 0x0ull);
    {   /* 007c6c9a DEC EAX */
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
    s3_instruction(c, 0x007c6c9bu, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c6cb4; }  /* 007c6c9b JE 0x7c6cb4 */
    s3_instruction(c, 0x007c6c9du, 3u, 0x1fa83ull, 0x0ull);
    {   /* 007c6c9d CMP EDX,0x1 */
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
    s3_instruction(c, 0x007c6ca0u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007c6caa; }  /* 007c6ca0 JNE 0x7c6caa */
    s3_instruction(c, 0x007c6ca2u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007c6ca2 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007c6ca4u, 1u, 0x52ull, 0x0ull);
    {   /* 007c6ca4 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_007c6ca5: ;
    s3_instruction(c, 0x007c6ca5u, 3u, 0x3450ffull, 0x0ull);
    {   /* 007c6ca5 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x7c6ca8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c6ca8u);
    s3_instruction(c, 0x007c6ca8u, 2u, 0x2bebull, 0x0ull);
    goto L_007c6cd5;  /* 007c6ca8 JMP 0x7c6cd5 */
L_007c6caa: ;
    s3_instruction(c, 0x007c6caau, 3u, 0x2fa83ull, 0x0ull);
    {   /* 007c6caa CMP EDX,0x2 */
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
    s3_instruction(c, 0x007c6cadu, 2u, 0x2675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007c6cd5; }  /* 007c6cad JNE 0x7c6cd5 */
    s3_instruction(c, 0x007c6cafu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007c6caf MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007c6cb1u, 1u, 0x52ull, 0x0ull);
    {   /* 007c6cb1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6cb2u, 2u, 0xf1ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007c6ca5;  /* 007c6cb2 JMP 0x7c6ca5 */
L_007c6cb4: ;
    s3_instruction(c, 0x007c6cb4u, 5u, 0x1c85e8ull, 0x0ull);
    {   /* 007c6cb4 CALL 0x7c893e */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6cb9u);
        CALL_FN(007c893e);
    }
    s3_verify_return(c, 0x007c6cb9u);
    s3_instruction(c, 0x007c6cb9u, 2u, 0x1aebull, 0x0ull);
    goto L_007c6cd5;  /* 007c6cb9 JMP 0x7c6cd5 */
L_007c6cbb: ;
    s3_instruction(c, 0x007c6cbbu, 5u, 0x1bc7e8ull, 0x0ull);
    {   /* 007c6cbb CALL 0x7c8887 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6cc0u);
        CALL_FN(007c8887);
    }
    s3_verify_return(c, 0x007c6cc0u);
    s3_instruction(c, 0x007c6cc0u, 2u, 0x13ebull, 0x0ull);
    goto L_007c6cd5;  /* 007c6cc0 JMP 0x7c6cd5 */
L_007c6cc2: ;
    s3_instruction(c, 0x007c6cc2u, 5u, 0x1b5de8ull, 0x0ull);
    {   /* 007c6cc2 CALL 0x7c8824 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6cc7u);
        CALL_FN(007c8824);
    }
    s3_verify_return(c, 0x007c6cc7u);
    s3_instruction(c, 0x007c6cc7u, 2u, 0xcebull, 0x0ull);
    goto L_007c6cd5;  /* 007c6cc7 JMP 0x7c6cd5 */
L_007c6cc9: ;
    s3_instruction(c, 0x007c6cc9u, 5u, 0x18bee8ull, 0x0ull);
    {   /* 007c6cc9 CALL 0x7c858c */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6cceu);
        CALL_FN(007c858c);
    }
    s3_verify_return(c, 0x007c6cceu);
    s3_instruction(c, 0x007c6cceu, 2u, 0x5ebull, 0x0ull);
    goto L_007c6cd5;  /* 007c6cce JMP 0x7c6cd5 */
L_007c6cd0: ;
    s3_instruction(c, 0x007c6cd0u, 5u, 0x16dae8ull, 0x0ull);
    {   /* 007c6cd0 CALL 0x7c83af */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6cd5u);
        CALL_FN(007c83af);
    }
    s3_verify_return(c, 0x007c6cd5u);
L_007c6cd5: ;
    s3_instruction(c, 0x007c6cd5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007c6cd5 RET 0x4 */
}
void fn_007c6cd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c6cd8u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007c6cd8 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007c6cdau, 3u, 0x3850ffull, 0x0ull);
    {   /* 007c6cda CALL dword ptr [EAX + 0x38] */
        uint32_t t_ = rd32((c->r[0] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], 0x7c6cddu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c6cddu);
    s3_instruction(c, 0x007c6cddu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007c6cdd RET 0x4 */
}
void fn_007c76fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c76fdu, 5u, 0xab90acb8ull, 0x0ull);
    c->r[0] = 0xab90acu;  /* 007c76fd MOV EAX,0xab90ac */
    s3_instruction(c, 0x007c7702u, 5u, 0x299491e8ull, 0x0ull);
    {   /* 007c7702 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7707u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007c7707u);
    s3_instruction(c, 0x007c7707u, 3u, 0xcec83ull, 0x0ull);
    {   /* 007c7707 SUB ESP,0xc */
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
    s3_instruction(c, 0x007c770au, 1u, 0x53ull, 0x0ull);
    {   /* 007c770a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c770bu, 1u, 0x56ull, 0x0ull);
    {   /* 007c770b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c770cu, 3u, 0x875ffull, 0x0ull);
    {   /* 007c770c PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c770fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007c770f MOV ESI,ECX */
    s3_instruction(c, 0x007c7711u, 5u, 0x218dece8ull, 0x0ull);
    {   /* 007c7711 CALL 0x9e0502 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7716u);
        recomp_call(c, 0x9e0502u);
    }
    s3_verify_return(c, 0x007c7716u);
    s3_instruction(c, 0x007c7716u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 007c7716 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x007c771cu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 007c771c LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007c771fu, 1u, 0x50ull, 0x0ull);
    {   /* 007c771f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7720u, 5u, 0xffc5e5e6e8ull, 0x0ull);
    {   /* 007c7720 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7725u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x007c7725u);
    s3_instruction(c, 0x007c7725u, 4u, 0xec7d83ull, 0x0ull);
    {   /* 007c7725 CMP dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x007c7729u, 3u, 0x4588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0x4u));  /* 007c7729 MOV EBX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007c772cu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c773c; }  /* 007c772c JE 0x7c773c */
    s3_instruction(c, 0x007c772eu, 2u, 0x6aull, 0x0ull);
    {   /* 007c772e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7730u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 007c7730 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007c7733u, 5u, 0xffc6150ce8ull, 0x0ull);
    {   /* 007c7733 CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7738u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x007c7738u);
    s3_instruction(c, 0x007c7738u, 4u, 0xec6583ull, 0x0ull);
    {   /* 007c7738 AND dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007c773c: ;
    s3_instruction(c, 0x007c773cu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007c773c LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007c773fu, 1u, 0x50ull, 0x0ull);
    {   /* 007c773f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7740u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007c7740 MOV ECX,ESI */
    s3_instruction(c, 0x007c7742u, 5u, 0xffc5e505e8ull, 0x0ull);
    {   /* 007c7742 CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7747u);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x007c7747u);
    s3_instruction(c, 0x007c7747u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 007c7747 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c774bu, 1u, 0x51ull, 0x0ull);
    {   /* 007c774b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c774cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 007c774c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007c774fu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007c774f MOV EAX,ESP */
    s3_instruction(c, 0x007c7751u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 007c7751 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x007c7753u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007c7753 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007c7756u, 2u, 0xc085ull, 0x0ull);
    {   /* 007c7756 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c7758u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 007c7758 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x007c775bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c7763; }  /* 007c775b JE 0x7c7763 */
    s3_instruction(c, 0x007c775du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007c775d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007c775fu, 1u, 0x50ull, 0x0ull);
    {   /* 007c775f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7760u, 3u, 0x451ffull, 0x0ull);
    {   /* 007c7760 CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x7c7763u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c7763u);
L_007c7763: ;
    s3_instruction(c, 0x007c7763u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007c7763 MOV ECX,ESI */
    s3_instruction(c, 0x007c7765u, 5u, 0x84e8ull, 0x0ull);
    {   /* 007c7765 CALL 0x7c77ee */
        c->r[4] -= 4; wr32(c->r[4], 0x7c776au);
        CALL_FN(007c77ee);
    }
    s3_verify_return(c, 0x007c776au);
    s3_instruction(c, 0x007c776au, 1u, 0x51ull, 0x0ull);
    {   /* 007c776a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c776bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 007c776b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007c776eu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007c776e MOV EAX,ESP */
    s3_instruction(c, 0x007c7770u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 007c7770 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x007c7772u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007c7772 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007c7775u, 2u, 0xc085ull, 0x0ull);
    {   /* 007c7775 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c7777u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 007c7777 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x007c777au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c7782; }  /* 007c777a JE 0x7c7782 */
    s3_instruction(c, 0x007c777cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007c777c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007c777eu, 1u, 0x50ull, 0x0ull);
    {   /* 007c777e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c777fu, 3u, 0x451ffull, 0x0ull);
    {   /* 007c777f CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x7c7782u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c7782u);
L_007c7782: ;
    s3_instruction(c, 0x007c7782u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007c7782 MOV ECX,ESI */
    s3_instruction(c, 0x007c7784u, 5u, 0x4cde8ull, 0x0ull);
    {   /* 007c7784 CALL 0x7c7c56 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7789u);
        CALL_FN(007c7c56);
    }
    s3_verify_return(c, 0x007c7789u);
    s3_instruction(c, 0x007c7789u, 5u, 0xbe68ull, 0x0ull);
    {   /* 007c7789 PUSH 0xbe */
        uint32_t v_ = 0xbeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c778eu, 6u, 0xfcb6ffull, 0x0ull);
    {   /* 007c778e PUSH dword ptr [ESI + 0xfc] */
        uint32_t v_ = rd32((c->r[6] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7794u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007c7794 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007c7797u, 1u, 0x51ull, 0x0ull);
    {   /* 007c7797 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7798u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007c7798 MOV ECX,ESP */
    s3_instruction(c, 0x007c779au, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 007c779a MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x007c779du, 1u, 0x50ull, 0x0ull);
    {   /* 007c779d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c779eu, 5u, 0xffc60a3ae8ull, 0x0ull);
    {   /* 007c779e CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x7c77a3u);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x007c77a3u);
    s3_instruction(c, 0x007c77a3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007c77a3 MOV ECX,ESI */
    s3_instruction(c, 0x007c77a5u, 5u, 0x8bae8ull, 0x0ull);
    {   /* 007c77a5 CALL 0x7c8064 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c77aau);
        CALL_FN(007c8064);
    }
    s3_verify_return(c, 0x007c77aau);
    s3_instruction(c, 0x007c77aau, 5u, 0x1a268ull, 0x0ull);
    {   /* 007c77aa PUSH 0x1a2 */
        uint32_t v_ = 0x1a2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c77afu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007c77af MOV ECX,EBX */
    s3_instruction(c, 0x007c77b1u, 5u, 0x1957e8ull, 0x0ull);
    {   /* 007c77b1 CALL 0x7c910d */
        c->r[4] -= 4; wr32(c->r[4], 0x7c77b6u);
        CALL_FN(007c910d);
    }
    s3_verify_return(c, 0x007c77b6u);
    s3_instruction(c, 0x007c77b6u, 1u, 0x50ull, 0x0ull);
    {   /* 007c77b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c77b7u, 1u, 0x51ull, 0x0ull);
    {   /* 007c77b7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c77b8u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007c77b8 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007c77bbu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007c77bb MOV ECX,ESP */
    s3_instruction(c, 0x007c77bdu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 007c77bd MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x007c77c0u, 1u, 0x50ull, 0x0ull);
    {   /* 007c77c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c77c1u, 5u, 0xffc60a17e8ull, 0x0ull);
    {   /* 007c77c1 CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x7c77c6u);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x007c77c6u);
    s3_instruction(c, 0x007c77c6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007c77c6 MOV ECX,ESI */
    s3_instruction(c, 0x007c77c8u, 5u, 0x897e8ull, 0x0ull);
    {   /* 007c77c8 CALL 0x7c8064 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c77cdu);
        CALL_FN(007c8064);
    }
    s3_verify_return(c, 0x007c77cdu);
    s3_instruction(c, 0x007c77cdu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007c77cd MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007c77d0u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007c77d0 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c77d4u, 2u, 0xc085ull, 0x0ull);
    {   /* 007c77d4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c77d6u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c77de; }  /* 007c77d6 JE 0x7c77de */
    s3_instruction(c, 0x007c77d8u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007c77d8 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007c77dau, 1u, 0x50ull, 0x0ull);
    {   /* 007c77da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c77dbu, 3u, 0x851ffull, 0x0ull);
    {   /* 007c77db CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7c77deu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c77deu);
L_007c77de: ;
    s3_instruction(c, 0x007c77deu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007c77de MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007c77e1u, 1u, 0x5eull, 0x0ull);
    {   /* 007c77e1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007c77e2u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007c77e2 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007c77e9u, 1u, 0x5bull, 0x0ull);
    {   /* 007c77e9 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007c77eau, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007c77ea LEAVE */
    s3_instruction(c, 0x007c77ebu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007c77eb RET 0x4 */
}
void fn_007c77ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c77eeu, 5u, 0xab912bb8ull, 0x0ull);
    c->r[0] = 0xab912bu;  /* 007c77ee MOV EAX,0xab912b */
    s3_instruction(c, 0x007c77f3u, 5u, 0x2993a0e8ull, 0x0ull);
    {   /* 007c77f3 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c77f8u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007c77f8u);
    s3_instruction(c, 0x007c77f8u, 6u, 0x84ec81ull, 0x0ull);
    {   /* 007c77f8 SUB ESP,0x84 */
        uint32_t a_ = c->r[4], b_ = 0x84u;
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
    s3_instruction(c, 0x007c77feu, 1u, 0x53ull, 0x0ull);
    {   /* 007c77fe PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c77ffu, 1u, 0x56ull, 0x0ull);
    {   /* 007c77ff PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7800u, 1u, 0x57ull, 0x0ull);
    {   /* 007c7800 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7801u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 007c7801 MOV EDI,ECX */
    s3_instruction(c, 0x007c7803u, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 007c7803 MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x007c7806u, 6u, 0xbc878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xbcu));  /* 007c7806 MOV EAX,dword ptr [EDI + 0xbc] */
    s3_instruction(c, 0x007c780cu, 3u, 0x38408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x38u));  /* 007c780c MOV EAX,dword ptr [EAX + 0x38] */
    s3_instruction(c, 0x007c780fu, 2u, 0xdb33ull, 0x0ull);
    {   /* 007c780f XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c7811u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 007c7811 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x007c7814u, 3u, 0x1cc06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x1cu);  /* 007c7814 IMUL EAX,EAX,0x1c */
    s3_instruction(c, 0x007c7817u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007c7817 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x007c781au, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 007c781a MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x007c781du, 7u, 0x6bec45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x6bu));  /* 007c781d MOV dword ptr [EBP + -0x14],0x6b */
L_007c7824: ;
    s3_instruction(c, 0x007c7824u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 007c7824 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007c7827u, 6u, 0xf08739ull, 0x0ull);
    {   /* 007c7827 CMP dword ptr [EDI + 0xf0],EAX */
        uint32_t ad_ = (c->r[7] + 0xf0u);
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
    s3_instruction(c, 0x007c782du, 2u, 0x6e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007c789d; }  /* 007c782d JNE 0x7c789d */
    s3_instruction(c, 0x007c782fu, 2u, 0x36aull, 0x0ull);
    {   /* 007c782f PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7831u, 5u, 0xff68ull, 0x0ull);
    {   /* 007c7831 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7836u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 007c7836 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x007c7839u, 5u, 0xffc3b76de8ull, 0x0ull);
    {   /* 007c7839 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x7c783eu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x007c783eu);
    s3_instruction(c, 0x007c783eu, 6u, 0xe8878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xe8u));  /* 007c783e MOV EAX,dword ptr [EDI + 0xe8] */
    s3_instruction(c, 0x007c7844u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 007c7844 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x007c7847u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007c7847 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007c784au, 2u, 0xc33bull, 0x0ull);
    {   /* 007c784a CMP EAX,EBX */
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
    s3_instruction(c, 0x007c784cu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007c784c MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007c7850u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007c785f; }  /* 007c7850 JNE 0x7c785f */
    s3_instruction(c, 0x007c7852u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007c7852 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7857u, 5u, 0x298588e8ull, 0x0ull);
    {   /* 007c7857 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c785cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c785cu);
    s3_instruction(c, 0x007c785cu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007c785c MOV EAX,dword ptr [EBP + 0x8] */
L_007c785f: ;
    s3_instruction(c, 0x007c785fu, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 007c785f MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007c7862u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007c7862 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007c7864u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007c7864 SUB ESP,0x10 */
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
    s3_instruction(c, 0x007c7867u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007c7867 MOV EDI,ESP */
    s3_instruction(c, 0x007c7869u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 007c7869 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c786cu, 3u, 0x90758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff90u);  /* 007c786c LEA ESI,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x007c786fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007c786f MOVSD */
    s3_instruction(c, 0x007c7870u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007c7870 MOVSD */
    s3_instruction(c, 0x007c7871u, 3u, 0xecc283ull, 0x0ull);
    {   /* 007c7871 ADD EDX,-0x14 */
        uint32_t a_ = c->r[2], b_ = 0xffffffecu;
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
    s3_instruction(c, 0x007c7874u, 1u, 0x52ull, 0x0ull);
    {   /* 007c7874 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7875u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007c7875 MOVSD */
    s3_instruction(c, 0x007c7876u, 2u, 0x2c6aull, 0x0ull);
    {   /* 007c7876 PUSH 0x2c */
        uint32_t v_ = 0x2cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7878u, 1u, 0x50ull, 0x0ull);
    {   /* 007c7878 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7879u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 007c7879 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x007c787cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007c787c MOVSD */
    s3_instruction(c, 0x007c787du, 6u, 0x8091ffull, 0x0ull);
    {   /* 007c787d CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x7c7883u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c7883u);
    s3_instruction(c, 0x007c7883u, 2u, 0xc33bull, 0x0ull);
    {   /* 007c7883 CMP EAX,EBX */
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
    s3_instruction(c, 0x007c7885u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c7895; }  /* 007c7885 JGE 0x7c7895 */
    s3_instruction(c, 0x007c7887u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 007c7887 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c788cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 007c788c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c788fu, 1u, 0x50ull, 0x0ull);
    {   /* 007c788f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7890u, 5u, 0x29855de8ull, 0x0ull);
    {   /* 007c7890 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7895u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007c7895u);
L_007c7895: ;
    s3_instruction(c, 0x007c7895u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007c7895 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007c7898u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 007c7898 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x007c789bu, 2u, 0x7bebull, 0x0ull);
    goto L_007c7918;  /* 007c789b JMP 0x7c7918 */
L_007c789d: ;
    s3_instruction(c, 0x007c789du, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 007c789d MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007c78a0u, 6u, 0xf8873bull, 0x0ull);
    {   /* 007c78a0 CMP EAX,dword ptr [EDI + 0xf8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[7] + 0xf8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c78a6u, 6u, 0x808d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c792c; }  /* 007c78a6 JGE 0x7c792c */
    s3_instruction(c, 0x007c78acu, 2u, 0x36aull, 0x0ull);
    {   /* 007c78ac PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c78aeu, 5u, 0xff68ull, 0x0ull);
    {   /* 007c78ae PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c78b3u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 007c78b3 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x007c78b6u, 5u, 0xffc3b6f0e8ull, 0x0ull);
    {   /* 007c78b6 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x7c78bbu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x007c78bbu);
    s3_instruction(c, 0x007c78bbu, 6u, 0xec878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xecu));  /* 007c78bb MOV EAX,dword ptr [EDI + 0xec] */
    s3_instruction(c, 0x007c78c1u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 007c78c1 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x007c78c4u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007c78c4 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007c78c7u, 2u, 0xc33bull, 0x0ull);
    {   /* 007c78c7 CMP EAX,EBX */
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
    s3_instruction(c, 0x007c78c9u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007c78c9 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007c78cdu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007c78dc; }  /* 007c78cd JNE 0x7c78dc */
    s3_instruction(c, 0x007c78cfu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007c78cf PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c78d4u, 5u, 0x29850be8ull, 0x0ull);
    {   /* 007c78d4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c78d9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c78d9u);
    s3_instruction(c, 0x007c78d9u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007c78d9 MOV EAX,dword ptr [EBP + 0x8] */
L_007c78dc: ;
    s3_instruction(c, 0x007c78dcu, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 007c78dc MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007c78dfu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007c78df MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007c78e1u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007c78e1 SUB ESP,0x10 */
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
    s3_instruction(c, 0x007c78e4u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007c78e4 MOV EDI,ESP */
    s3_instruction(c, 0x007c78e6u, 3u, 0xf075ffull, 0x0ull);
    {   /* 007c78e6 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c78e9u, 3u, 0x80758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff80u);  /* 007c78e9 LEA ESI,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x007c78ecu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007c78ec MOVSD */
    s3_instruction(c, 0x007c78edu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007c78ed MOVSD */
    s3_instruction(c, 0x007c78eeu, 3u, 0xecc283ull, 0x0ull);
    {   /* 007c78ee ADD EDX,-0x14 */
        uint32_t a_ = c->r[2], b_ = 0xffffffecu;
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
    s3_instruction(c, 0x007c78f1u, 1u, 0x52ull, 0x0ull);
    {   /* 007c78f1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c78f2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007c78f2 MOVSD */
    s3_instruction(c, 0x007c78f3u, 2u, 0x66aull, 0x0ull);
    {   /* 007c78f3 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c78f5u, 1u, 0x50ull, 0x0ull);
    {   /* 007c78f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c78f6u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 007c78f6 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x007c78f9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007c78f9 MOVSD */
    s3_instruction(c, 0x007c78fau, 6u, 0x8091ffull, 0x0ull);
    {   /* 007c78fa CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x7c7900u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c7900u);
    s3_instruction(c, 0x007c7900u, 2u, 0xc33bull, 0x0ull);
    {   /* 007c7900 CMP EAX,EBX */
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
    s3_instruction(c, 0x007c7902u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c7912; }  /* 007c7902 JGE 0x7c7912 */
    s3_instruction(c, 0x007c7904u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 007c7904 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7909u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 007c7909 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c790cu, 1u, 0x50ull, 0x0ull);
    {   /* 007c790c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c790du, 5u, 0x2984e0e8ull, 0x0ull);
    {   /* 007c790d CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7912u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007c7912u);
L_007c7912: ;
    s3_instruction(c, 0x007c7912u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007c7912 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007c7915u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 007c7915 LEA EAX,dword ptr [EBP + -0x80] */
L_007c7918: ;
    s3_instruction(c, 0x007c7918u, 1u, 0x50ull, 0x0ull);
    {   /* 007c7918 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7919u, 5u, 0xffc3afffe8ull, 0x0ull);
    {   /* 007c7919 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7c791eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007c791eu);
    s3_instruction(c, 0x007c791eu, 2u, 0xc33bull, 0x0ull);
    {   /* 007c791e CMP EAX,EBX */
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
    s3_instruction(c, 0x007c7920u, 1u, 0x59ull, 0x0ull);
    {   /* 007c7920 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c7921u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c7929; }  /* 007c7921 JGE 0x7c7929 */
    s3_instruction(c, 0x007c7923u, 1u, 0x50ull, 0x0ull);
    {   /* 007c7923 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7924u, 5u, 0x2984bbe8ull, 0x0ull);
    {   /* 007c7924 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7929u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c7929u);
L_007c7929: ;
    s3_instruction(c, 0x007c7929u, 3u, 0xe87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe8u));  /* 007c7929 MOV EDI,dword ptr [EBP + -0x18] */
L_007c792c: ;
    s3_instruction(c, 0x007c792cu, 6u, 0xd4878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xd4u));  /* 007c792c MOV EAX,dword ptr [EDI + 0xd4] */
    s3_instruction(c, 0x007c7932u, 2u, 0xc33bull, 0x0ull);
    {   /* 007c7932 CMP EAX,EBX */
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
    s3_instruction(c, 0x007c7934u, 6u, 0x2e2840full, 0x0ull);
    if (c->eflags_zf) { goto L_007c7c1c; }  /* 007c7934 JE 0x7c7c1c */
    s3_instruction(c, 0x007c793au, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 007c793a MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007c793du, 3u, 0xfc483bull, 0x0ull);
    {   /* 007c793d CMP ECX,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c7940u, 6u, 0x2d6830full, 0x0ull);
    if (!c->eflags_cf) { goto L_007c7c1c; }  /* 007c7940 JAE 0x7c7c1c */
    s3_instruction(c, 0x007c7946u, 3u, 0xd4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffd4u));  /* 007c7946 MOV ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007c7949u, 1u, 0x51ull, 0x0ull);
    {   /* 007c7949 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c794au, 2u, 0xf003ull, 0x0ull);
    {   /* 007c794a ADD ESI,EAX */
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
    s3_instruction(c, 0x007c794cu, 3u, 0x18468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 007c794c MOV EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x007c794fu, 2u, 0xc33bull, 0x0ull);
    {   /* 007c794f CMP EAX,EBX */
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
    s3_instruction(c, 0x007c7951u, 1u, 0x51ull, 0x0ull);
    {   /* 007c7951 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7952u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007c7952 MOV ECX,ESP */
    s3_instruction(c, 0x007c7954u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 007c7954 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x007c7957u, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 007c7957 MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x007c795au, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c7966; }  /* 007c795a JE 0x7c7966 */
    s3_instruction(c, 0x007c795cu, 3u, 0x4c083ull, 0x0ull);
    {   /* 007c795c ADD EAX,0x4 */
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
    s3_instruction(c, 0x007c795fu, 1u, 0x50ull, 0x0ull);
    {   /* 007c795f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7960u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 007c7960 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x7c7966u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c7966u);
L_007c7966: ;
    s3_instruction(c, 0x007c7966u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007c7966 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007c7969u, 5u, 0xffc60a8ae8ull, 0x0ull);
    {   /* 007c7969 CALL 0x4283f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c796eu);
        recomp_call(c, 0x4283f8u);
    }
    s3_verify_return(c, 0x007c796eu);
    s3_instruction(c, 0x007c796eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c796e MOV ECX,EAX */
    s3_instruction(c, 0x007c7970u, 5u, 0xffe02843e8ull, 0x0ull);
    {   /* 007c7970 CALL 0x5ca1b8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7975u);
        recomp_call(c, 0x5ca1b8u);
    }
    s3_verify_return(c, 0x007c7975u);
    s3_instruction(c, 0x007c7975u, 1u, 0x53ull, 0x0ull);
    {   /* 007c7975 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7976u, 1u, 0x50ull, 0x0ull);
    {   /* 007c7976 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7977u, 1u, 0x53ull, 0x0ull);
    {   /* 007c7977 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7978u, 1u, 0x53ull, 0x0ull);
    {   /* 007c7978 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7979u, 1u, 0x53ull, 0x0ull);
    {   /* 007c7979 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c797au, 3u, 0x144e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x14u);  /* 007c797a LEA ECX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x007c797du, 5u, 0xffc608c2e8ull, 0x0ull);
    {   /* 007c797d CALL 0x428244 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7982u);
        recomp_call(c, 0x428244u);
    }
    s3_verify_return(c, 0x007c7982u);
    s3_instruction(c, 0x007c7982u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 007c7982 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x007c7984u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c7984 MOV ECX,EAX */
    s3_instruction(c, 0x007c7986u, 3u, 0x452ffull, 0x0ull);
    {   /* 007c7986 CALL dword ptr [EDX + 0x4] */
        uint32_t t_ = rd32((c->r[2] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x7c7989u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c7989u);
    s3_instruction(c, 0x007c7989u, 1u, 0x50ull, 0x0ull);
    {   /* 007c7989 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c798au, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 007c798a MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007c798du, 3u, 0xec083ull, 0x0ull);
    {   /* 007c798d ADD EAX,0xe */
        uint32_t a_ = c->r[0], b_ = 0xeu;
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
    s3_instruction(c, 0x007c7990u, 1u, 0x50ull, 0x0ull);
    {   /* 007c7990 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7991u, 2u, 0x96aull, 0x0ull);
    {   /* 007c7991 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7993u, 2u, 0x36ffull, 0x0ull);
    {   /* 007c7993 PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7995u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007c7995 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007c7998u, 1u, 0x51ull, 0x0ull);
    {   /* 007c7998 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7999u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007c7999 MOV ECX,ESP */
    s3_instruction(c, 0x007c799bu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 007c799b MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x007c799eu, 1u, 0x50ull, 0x0ull);
    {   /* 007c799e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c799fu, 5u, 0xffc60839e8ull, 0x0ull);
    {   /* 007c799f CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x7c79a4u);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x007c79a4u);
    s3_instruction(c, 0x007c79a4u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007c79a4 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007c79a7u, 5u, 0xffc60a4ce8ull, 0x0ull);
    {   /* 007c79a7 CALL 0x4283f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c79acu);
        recomp_call(c, 0x4283f8u);
    }
    s3_verify_return(c, 0x007c79acu);
    s3_instruction(c, 0x007c79acu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c79ac MOV ECX,EAX */
    s3_instruction(c, 0x007c79aeu, 5u, 0xffe0eaa5e8ull, 0x0ull);
    {   /* 007c79ae CALL 0x5d6458 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c79b3u);
        recomp_call(c, 0x5d6458u);
    }
    s3_verify_return(c, 0x007c79b3u);
    s3_instruction(c, 0x007c79b3u, 3u, 0xc4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xcu));  /* 007c79b3 MOV ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x007c79b6u, 2u, 0xcb3bull, 0x0ull);
    {   /* 007c79b6 CMP ECX,EBX */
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
    s3_instruction(c, 0x007c79b8u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c79c1; }  /* 007c79b8 JE 0x7c79c1 */
    s3_instruction(c, 0x007c79bau, 5u, 0xffc4396ce8ull, 0x0ull);
    {   /* 007c79ba CALL 0x40b32b */
        c->r[4] -= 4; wr32(c->r[4], 0x7c79bfu);
        recomp_call(c, 0x40b32bu);
    }
    s3_verify_return(c, 0x007c79bfu);
    s3_instruction(c, 0x007c79bfu, 2u, 0x2ebull, 0x0ull);
    goto L_007c79c3;  /* 007c79bf JMP 0x7c79c3 */
L_007c79c1: ;
    s3_instruction(c, 0x007c79c1u, 2u, 0xc033ull, 0x0ull);
    {   /* 007c79c1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007c79c3: ;
    s3_instruction(c, 0x007c79c3u, 2u, 0xff6aull, 0x0ull);
    {   /* 007c79c3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c79c5u, 1u, 0x50ull, 0x0ull);
    {   /* 007c79c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c79c6u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 007c79c6 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007c79c9u, 3u, 0xd05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[3]));  /* 007c79c9 MOV dword ptr [EBP + -0x30],EBX */
    s3_instruction(c, 0x007c79ccu, 5u, 0xffc4cc46e8ull, 0x0ull);
    {   /* 007c79cc CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c79d1u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x007c79d1u);
    s3_instruction(c, 0x007c79d1u, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 007c79d1 MOV dword ptr [EBP + -0x28],EBX */
    s3_instruction(c, 0x007c79d4u, 3u, 0xc4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xcu));  /* 007c79d4 MOV ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x007c79d7u, 2u, 0xcb3bull, 0x0ull);
    {   /* 007c79d7 CMP ECX,EBX */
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
    s3_instruction(c, 0x007c79d9u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007c79d9 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007c79ddu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c79e6; }  /* 007c79dd JE 0x7c79e6 */
    s3_instruction(c, 0x007c79dfu, 5u, 0xffc43947e8ull, 0x0ull);
    {   /* 007c79df CALL 0x40b32b */
        c->r[4] -= 4; wr32(c->r[4], 0x7c79e4u);
        recomp_call(c, 0x40b32bu);
    }
    s3_verify_return(c, 0x007c79e4u);
    s3_instruction(c, 0x007c79e4u, 2u, 0x2ebull, 0x0ull);
    goto L_007c79e8;  /* 007c79e4 JMP 0x7c79e8 */
L_007c79e6: ;
    s3_instruction(c, 0x007c79e6u, 2u, 0xc033ull, 0x0ull);
    {   /* 007c79e6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007c79e8: ;
    s3_instruction(c, 0x007c79e8u, 2u, 0xff6aull, 0x0ull);
    {   /* 007c79e8 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c79eau, 1u, 0x50ull, 0x0ull);
    {   /* 007c79ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c79ebu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 007c79eb LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007c79eeu, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 007c79ee MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x007c79f1u, 5u, 0xffc4cc21e8ull, 0x0ull);
    {   /* 007c79f1 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c79f6u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x007c79f6u);
    s3_instruction(c, 0x007c79f6u, 5u, 0x8d68ull, 0x0ull);
    {   /* 007c79f6 PUSH 0x8d */
        uint32_t v_ = 0x8du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c79fbu, 1u, 0x51ull, 0x0ull);
    {   /* 007c79fb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c79fcu, 6u, 0xe0878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xe0u);  /* 007c79fc LEA EAX,dword ptr [EDI + 0xe0] */
    s3_instruction(c, 0x007c7a02u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007c7a02 MOV ECX,ESP */
    s3_instruction(c, 0x007c7a04u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 007c7a04 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x007c7a07u, 1u, 0x50ull, 0x0ull);
    {   /* 007c7a07 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7a08u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 007c7a08 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x007c7a0cu, 5u, 0xffc60a6ce8ull, 0x0ull);
    {   /* 007c7a0c CALL 0x42847d */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7a11u);
        recomp_call(c, 0x42847du);
    }
    s3_verify_return(c, 0x007c7a11u);
    s3_instruction(c, 0x007c7a11u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 007c7a11 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007c7a14u, 1u, 0x50ull, 0x0ull);
    {   /* 007c7a14 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7a15u, 5u, 0x1c12d9e8ull, 0x0ull);
    {   /* 007c7a15 CALL 0x988cf3 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7a1au);
        recomp_call(c, 0x988cf3u);
    }
    s3_verify_return(c, 0x007c7a1au);
    s3_instruction(c, 0x007c7a1au, 3u, 0xcc483ull, 0x0ull);
    {   /* 007c7a1a ADD ESP,0xc */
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
    s3_instruction(c, 0x007c7a1du, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 007c7a1d LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007c7a20u, 1u, 0x50ull, 0x0ull);
    {   /* 007c7a20 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7a21u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 007c7a21 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x7c7a27u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c7a27u);
    s3_instruction(c, 0x007c7a27u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 007c7a27 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x007c7a2cu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 007c7a2c LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007c7a2fu, 1u, 0x57ull, 0x0ull);
    {   /* 007c7a2f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7a30u, 1u, 0x50ull, 0x0ull);
    {   /* 007c7a30 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7a31u, 5u, 0xffc3b156e8ull, 0x0ull);
    {   /* 007c7a31 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7a36u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x007c7a36u);
    s3_instruction(c, 0x007c7a36u, 2u, 0xc33bull, 0x0ull);
    {   /* 007c7a36 CMP EAX,EBX */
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
    s3_instruction(c, 0x007c7a38u, 1u, 0x59ull, 0x0ull);
    {   /* 007c7a38 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c7a39u, 1u, 0x59ull, 0x0ull);
    {   /* 007c7a39 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c7a3au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c7a42; }  /* 007c7a3a JGE 0x7c7a42 */
    s3_instruction(c, 0x007c7a3cu, 1u, 0x50ull, 0x0ull);
    {   /* 007c7a3c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7a3du, 5u, 0x2983a2e8ull, 0x0ull);
    {   /* 007c7a3d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7a42u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c7a42u);
L_007c7a42: ;
    s3_instruction(c, 0x007c7a42u, 1u, 0x57ull, 0x0ull);
    {   /* 007c7a42 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7a43u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 007c7a43 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x007c7a49u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007c7a49 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007c7a4du, 5u, 0xffc3b533e8ull, 0x0ull);
    {   /* 007c7a4d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7a52u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007c7a52u);
    s3_instruction(c, 0x007c7a52u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 007c7a52 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007c7a55u, 1u, 0x50ull, 0x0ull);
    {   /* 007c7a55 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7a56u, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 007c7a56 LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x007c7a5cu, 1u, 0x50ull, 0x0ull);
    {   /* 007c7a5c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7a5du, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007c7a5d LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007c7a60u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 007c7a60 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x007c7a64u, 5u, 0xffc6078fe8ull, 0x0ull);
    {   /* 007c7a64 CALL 0x4281f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7a69u);
        recomp_call(c, 0x4281f8u);
    }
    s3_verify_return(c, 0x007c7a69u);
    s3_instruction(c, 0x007c7a69u, 1u, 0x50ull, 0x0ull);
    {   /* 007c7a69 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7a6au, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 007c7a6a LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007c7a6du, 5u, 0xffc607b4e8ull, 0x0ull);
    {   /* 007c7a6d CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7a72u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x007c7a72u);
    s3_instruction(c, 0x007c7a72u, 1u, 0x51ull, 0x0ull);
    {   /* 007c7a72 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7a73u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007c7a73 MOV ECX,ESP */
    s3_instruction(c, 0x007c7a75u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 007c7a75 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x007c7a78u, 1u, 0x50ull, 0x0ull);
    {   /* 007c7a78 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7a79u, 5u, 0xffc5e05fe8ull, 0x0ull);
    {   /* 007c7a79 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7a7eu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x007c7a7eu);
    s3_instruction(c, 0x007c7a7eu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 007c7a7e MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007c7a81u, 3u, 0xedc083ull, 0x0ull);
    {   /* 007c7a81 ADD EAX,-0x13 */
        uint32_t a_ = c->r[0], b_ = 0xffffffedu;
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
    s3_instruction(c, 0x007c7a84u, 1u, 0x50ull, 0x0ull);
    {   /* 007c7a84 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7a85u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 007c7a85 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007c7a88u, 2u, 0x326aull, 0x0ull);
    {   /* 007c7a88 PUSH 0x32 */
        uint32_t v_ = 0x32u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7a8au, 6u, 0xe0888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xe0u);  /* 007c7a8a LEA ECX,dword ptr [EAX + 0xe0] */
    s3_instruction(c, 0x007c7a90u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 007c7a90 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x007c7a94u, 5u, 0xffc60a0fe8ull, 0x0ull);
    {   /* 007c7a94 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7a99u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x007c7a99u);
    s3_instruction(c, 0x007c7a99u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c7a99 MOV ECX,EAX */
    s3_instruction(c, 0x007c7a9bu, 5u, 0xffc5f698e8ull, 0x0ull);
    {   /* 007c7a9b CALL 0x427138 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7aa0u);
        recomp_call(c, 0x427138u);
    }
    s3_verify_return(c, 0x007c7aa0u);
    s3_instruction(c, 0x007c7aa0u, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 007c7aa0 LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x007c7aa6u, 1u, 0x50ull, 0x0ull);
    {   /* 007c7aa6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7aa7u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007c7aa7 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007c7aabu, 5u, 0xffc3ae6de8ull, 0x0ull);
    {   /* 007c7aab CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7ab0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007c7ab0u);
    s3_instruction(c, 0x007c7ab0u, 2u, 0xc33bull, 0x0ull);
    {   /* 007c7ab0 CMP EAX,EBX */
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
    s3_instruction(c, 0x007c7ab2u, 1u, 0x59ull, 0x0ull);
    {   /* 007c7ab2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c7ab3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c7abb; }  /* 007c7ab3 JGE 0x7c7abb */
    s3_instruction(c, 0x007c7ab5u, 1u, 0x50ull, 0x0ull);
    {   /* 007c7ab5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7ab6u, 5u, 0x298329e8ull, 0x0ull);
    {   /* 007c7ab6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7abbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c7abbu);
L_007c7abb: ;
    s3_instruction(c, 0x007c7abbu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 007c7abb LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007c7abeu, 1u, 0x50ull, 0x0ull);
    {   /* 007c7abe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7abfu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 007c7abf MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x007c7ac3u, 5u, 0xffc3ae55e8ull, 0x0ull);
    {   /* 007c7ac3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7ac8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007c7ac8u);
    s3_instruction(c, 0x007c7ac8u, 2u, 0xc33bull, 0x0ull);
    {   /* 007c7ac8 CMP EAX,EBX */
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
    s3_instruction(c, 0x007c7acau, 1u, 0x59ull, 0x0ull);
    {   /* 007c7aca POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c7acbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c7ad3; }  /* 007c7acb JGE 0x7c7ad3 */
    s3_instruction(c, 0x007c7acdu, 1u, 0x50ull, 0x0ull);
    {   /* 007c7acd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7aceu, 5u, 0x298311e8ull, 0x0ull);
    {   /* 007c7ace CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7ad3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c7ad3u);
L_007c7ad3: ;
    s3_instruction(c, 0x007c7ad3u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 007c7ad3 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007c7ad6u, 2u, 0xc33bull, 0x0ull);
    {   /* 007c7ad6 CMP EAX,EBX */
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
    s3_instruction(c, 0x007c7ad8u, 6u, 0xc3840full, 0x0ull);
    if (c->eflags_zf) { goto L_007c7ba1; }  /* 007c7ad8 JE 0x7c7ba1 */
    s3_instruction(c, 0x007c7adeu, 2u, 0x1838ull, 0x0ull);
    {   /* 007c7ade CMP byte ptr [EAX],BL */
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
    s3_instruction(c, 0x007c7ae0u, 6u, 0xbb840full, 0x0ull);
    if (c->eflags_zf) { goto L_007c7ba1; }  /* 007c7ae0 JE 0x7c7ba1 */
    s3_instruction(c, 0x007c7ae6u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 007c7ae6 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x007c7ae9u, 1u, 0x50ull, 0x0ull);
    {   /* 007c7ae9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7aeau, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 007c7aea CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x7c7af0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c7af0u);
    s3_instruction(c, 0x007c7af0u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 007c7af0 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x007c7af3u, 1u, 0x57ull, 0x0ull);
    {   /* 007c7af3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7af4u, 1u, 0x50ull, 0x0ull);
    {   /* 007c7af4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7af5u, 5u, 0xffc3b092e8ull, 0x0ull);
    {   /* 007c7af5 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7afau);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x007c7afau);
    s3_instruction(c, 0x007c7afau, 2u, 0xc33bull, 0x0ull);
    {   /* 007c7afa CMP EAX,EBX */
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
    s3_instruction(c, 0x007c7afcu, 1u, 0x59ull, 0x0ull);
    {   /* 007c7afc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c7afdu, 1u, 0x59ull, 0x0ull);
    {   /* 007c7afd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c7afeu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c7b06; }  /* 007c7afe JGE 0x7c7b06 */
    s3_instruction(c, 0x007c7b00u, 1u, 0x50ull, 0x0ull);
    {   /* 007c7b00 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7b01u, 5u, 0x2982dee8ull, 0x0ull);
    {   /* 007c7b01 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7b06u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c7b06u);
L_007c7b06: ;
    s3_instruction(c, 0x007c7b06u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 007c7b06 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007c7b09u, 1u, 0x50ull, 0x0ull);
    {   /* 007c7b09 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7b0au, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 007c7b0a MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x007c7b0eu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 007c7b0e CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x7c7b14u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c7b14u);
    s3_instruction(c, 0x007c7b14u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 007c7b14 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007c7b17u, 1u, 0x57ull, 0x0ull);
    {   /* 007c7b17 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7b18u, 1u, 0x50ull, 0x0ull);
    {   /* 007c7b18 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7b19u, 5u, 0xffc3b06ee8ull, 0x0ull);
    {   /* 007c7b19 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7b1eu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x007c7b1eu);
    s3_instruction(c, 0x007c7b1eu, 2u, 0xc33bull, 0x0ull);
    {   /* 007c7b1e CMP EAX,EBX */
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
    s3_instruction(c, 0x007c7b20u, 1u, 0x59ull, 0x0ull);
    {   /* 007c7b20 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c7b21u, 1u, 0x59ull, 0x0ull);
    {   /* 007c7b21 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c7b22u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c7b2a; }  /* 007c7b22 JGE 0x7c7b2a */
    s3_instruction(c, 0x007c7b24u, 1u, 0x50ull, 0x0ull);
    {   /* 007c7b24 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7b25u, 5u, 0x2982bae8ull, 0x0ull);
    {   /* 007c7b25 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7b2au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c7b2au);
L_007c7b2a: ;
    s3_instruction(c, 0x007c7b2au, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 007c7b2a LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x007c7b2du, 1u, 0x50ull, 0x0ull);
    {   /* 007c7b2d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7b2eu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 007c7b2e LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007c7b31u, 1u, 0x50ull, 0x0ull);
    {   /* 007c7b31 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7b32u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007c7b32 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007c7b35u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 007c7b35 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x007c7b39u, 5u, 0xffc606bae8ull, 0x0ull);
    {   /* 007c7b39 CALL 0x4281f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7b3eu);
        recomp_call(c, 0x4281f8u);
    }
    s3_verify_return(c, 0x007c7b3eu);
    s3_instruction(c, 0x007c7b3eu, 1u, 0x50ull, 0x0ull);
    {   /* 007c7b3e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7b3fu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 007c7b3f LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007c7b42u, 5u, 0xffc606dfe8ull, 0x0ull);
    {   /* 007c7b42 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7b47u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x007c7b47u);
    s3_instruction(c, 0x007c7b47u, 1u, 0x51ull, 0x0ull);
    {   /* 007c7b47 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7b48u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007c7b48 MOV ECX,ESP */
    s3_instruction(c, 0x007c7b4au, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 007c7b4a MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x007c7b4du, 1u, 0x50ull, 0x0ull);
    {   /* 007c7b4d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7b4eu, 5u, 0xffc5df8ae8ull, 0x0ull);
    {   /* 007c7b4e CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7b53u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x007c7b53u);
    s3_instruction(c, 0x007c7b53u, 3u, 0xec75ffull, 0x0ull);
    {   /* 007c7b53 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7b56u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 007c7b56 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007c7b59u, 2u, 0x326aull, 0x0ull);
    {   /* 007c7b59 PUSH 0x32 */
        uint32_t v_ = 0x32u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7b5bu, 6u, 0xe0888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xe0u);  /* 007c7b5b LEA ECX,dword ptr [EAX + 0xe0] */
    s3_instruction(c, 0x007c7b61u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 007c7b61 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x007c7b65u, 5u, 0xffc6093ee8ull, 0x0ull);
    {   /* 007c7b65 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7b6au);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x007c7b6au);
    s3_instruction(c, 0x007c7b6au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c7b6a MOV ECX,EAX */
    s3_instruction(c, 0x007c7b6cu, 5u, 0xffc5f5c7e8ull, 0x0ull);
    {   /* 007c7b6c CALL 0x427138 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7b71u);
        recomp_call(c, 0x427138u);
    }
    s3_verify_return(c, 0x007c7b71u);
    s3_instruction(c, 0x007c7b71u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 007c7b71 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007c7b74u, 1u, 0x50ull, 0x0ull);
    {   /* 007c7b74 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7b75u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 007c7b75 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x007c7b79u, 5u, 0xffc3ad9fe8ull, 0x0ull);
    {   /* 007c7b79 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7b7eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007c7b7eu);
    s3_instruction(c, 0x007c7b7eu, 2u, 0xc33bull, 0x0ull);
    {   /* 007c7b7e CMP EAX,EBX */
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
    s3_instruction(c, 0x007c7b80u, 1u, 0x59ull, 0x0ull);
    {   /* 007c7b80 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c7b81u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c7b89; }  /* 007c7b81 JGE 0x7c7b89 */
    s3_instruction(c, 0x007c7b83u, 1u, 0x50ull, 0x0ull);
    {   /* 007c7b83 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7b84u, 5u, 0x29825be8ull, 0x0ull);
    {   /* 007c7b84 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7b89u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c7b89u);
L_007c7b89: ;
    s3_instruction(c, 0x007c7b89u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 007c7b89 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x007c7b8cu, 1u, 0x50ull, 0x0ull);
    {   /* 007c7b8c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7b8du, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 007c7b8d MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x007c7b91u, 5u, 0xffc3ad87e8ull, 0x0ull);
    {   /* 007c7b91 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7b96u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007c7b96u);
    s3_instruction(c, 0x007c7b96u, 2u, 0xc33bull, 0x0ull);
    {   /* 007c7b96 CMP EAX,EBX */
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
    s3_instruction(c, 0x007c7b98u, 1u, 0x59ull, 0x0ull);
    {   /* 007c7b98 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c7b99u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c7ba1; }  /* 007c7b99 JGE 0x7c7ba1 */
    s3_instruction(c, 0x007c7b9bu, 1u, 0x50ull, 0x0ull);
    {   /* 007c7b9b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7b9cu, 5u, 0x298243e8ull, 0x0ull);
    {   /* 007c7b9c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7ba1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c7ba1u);
L_007c7ba1: ;
    s3_instruction(c, 0x007c7ba1u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007c7ba1 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007c7ba3u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 007c7ba3 CDQ */
    s3_instruction(c, 0x007c7ba4u, 5u, 0xf4240b9ull, 0x0ull);
    c->r[1] = 0xf4240u;  /* 007c7ba4 MOV ECX,0xf4240 */
    s3_instruction(c, 0x007c7ba9u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x7c7ba9u);  /* 007c7ba9 IDIV ECX */
    s3_instruction(c, 0x007c7babu, 3u, 0x2f883ull, 0x0ull);
    {   /* 007c7bab CMP EAX,0x2 */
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
    s3_instruction(c, 0x007c7baeu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c7bba; }  /* 007c7bae JE 0x7c7bba */
    s3_instruction(c, 0x007c7bb0u, 3u, 0x3f883ull, 0x0ull);
    {   /* 007c7bb0 CMP EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c7bb3u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c7bba; }  /* 007c7bb3 JE 0x7c7bba */
    s3_instruction(c, 0x007c7bb5u, 3u, 0x4f883ull, 0x0ull);
    {   /* 007c7bb5 CMP EAX,0x4 */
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
    s3_instruction(c, 0x007c7bb8u, 2u, 0x3c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007c7bf6; }  /* 007c7bb8 JNE 0x7c7bf6 */
L_007c7bba: ;
    s3_instruction(c, 0x007c7bbau, 3u, 0x184e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x18u));  /* 007c7bba MOV ECX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x007c7bbdu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007c7bbd MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007c7bbfu, 3u, 0x2050ffull, 0x0ull);
    {   /* 007c7bbf CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x7c7bc2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c7bc2u);
    s3_instruction(c, 0x007c7bc2u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 007c7bc2 MOV ESI,EAX */
    s3_instruction(c, 0x007c7bc4u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 007c7bc4 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007c7bc7u, 1u, 0x53ull, 0x0ull);
    {   /* 007c7bc7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7bc8u, 1u, 0x51ull, 0x0ull);
    {   /* 007c7bc8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7bc9u, 5u, 0xe405ull, 0x0ull);
    {   /* 007c7bc9 ADD EAX,0xe4 */
        uint32_t a_ = c->r[0], b_ = 0xe4u;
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
    s3_instruction(c, 0x007c7bceu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007c7bce MOV ECX,ESP */
    s3_instruction(c, 0x007c7bd0u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 007c7bd0 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x007c7bd3u, 1u, 0x50ull, 0x0ull);
    {   /* 007c7bd3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7bd4u, 5u, 0xffc605e9e8ull, 0x0ull);
    {   /* 007c7bd4 CALL 0x4281c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7bd9u);
        recomp_call(c, 0x4281c2u);
    }
    s3_verify_return(c, 0x007c7bd9u);
    s3_instruction(c, 0x007c7bd9u, 1u, 0x56ull, 0x0ull);
    {   /* 007c7bd9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7bdau, 3u, 0xec75ffull, 0x0ull);
    {   /* 007c7bda PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7bddu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007c7bdd LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007c7be0u, 2u, 0x76aull, 0x0ull);
    {   /* 007c7be0 PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7be2u, 1u, 0x51ull, 0x0ull);
    {   /* 007c7be2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7be3u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007c7be3 MOV ECX,ESP */
    s3_instruction(c, 0x007c7be5u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 007c7be5 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x007c7be8u, 1u, 0x50ull, 0x0ull);
    {   /* 007c7be8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7be9u, 5u, 0xffc605efe8ull, 0x0ull);
    {   /* 007c7be9 CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7beeu);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x007c7beeu);
    s3_instruction(c, 0x007c7beeu, 5u, 0x1c0752e8ull, 0x0ull);
    {   /* 007c7bee CALL 0x988345 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7bf3u);
        recomp_call(c, 0x988345u);
    }
    s3_verify_return(c, 0x007c7bf3u);
    s3_instruction(c, 0x007c7bf3u, 3u, 0x18c483ull, 0x0ull);
    {   /* 007c7bf3 ADD ESP,0x18 */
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
L_007c7bf6: ;
    s3_instruction(c, 0x007c7bf6u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 007c7bf6 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007c7bf9u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007c7bf9 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007c7bfdu, 5u, 0xffc3e6dde8ull, 0x0ull);
    {   /* 007c7bfd CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7c02u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007c7c02u);
    s3_instruction(c, 0x007c7c02u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 007c7c02 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007c7c05u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007c7c05 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007c7c09u, 5u, 0xffc3e6d1e8ull, 0x0ull);
    {   /* 007c7c09 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7c0eu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007c7c0eu);
    s3_instruction(c, 0x007c7c0eu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 007c7c0e LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007c7c11u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007c7c11 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007c7c14u, 5u, 0xffc3e6c6e8ull, 0x0ull);
    {   /* 007c7c14 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7c19u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007c7c19u);
    s3_instruction(c, 0x007c7c19u, 3u, 0xe87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe8u));  /* 007c7c19 MOV EDI,dword ptr [EBP + -0x18] */
L_007c7c1c: ;
    s3_instruction(c, 0x007c7c1cu, 4u, 0x1cd44583ull, 0x0ull);
    {   /* 007c7c1c ADD dword ptr [EBP + -0x2c],0x1c */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
        uint32_t a_ = rd32(ad_), b_ = 0x1cu;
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
    s3_instruction(c, 0x007c7c20u, 4u, 0x28ec4583ull, 0x0ull);
    {   /* 007c7c20 ADD dword ptr [EBP + -0x14],0x28 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = 0x28u;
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
    s3_instruction(c, 0x007c7c24u, 3u, 0xe445ffull, 0x0ull);
    {   /* 007c7c24 INC dword ptr [EBP + -0x1c] */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x007c7c27u, 7u, 0x133ec7d81ull, 0x0ull);
    {   /* 007c7c27 CMP dword ptr [EBP + -0x14],0x133 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = 0x133u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c7c2eu, 6u, 0xfffffbf08c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_007c7824; }  /* 007c7c2e JL 0x7c7824 */
    s3_instruction(c, 0x007c7c34u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007c7c34 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007c7c37u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007c7c37 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c7c3bu, 2u, 0xc33bull, 0x0ull);
    {   /* 007c7c3b CMP EAX,EBX */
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
    s3_instruction(c, 0x007c7c3du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c7c45; }  /* 007c7c3d JE 0x7c7c45 */
    s3_instruction(c, 0x007c7c3fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007c7c3f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007c7c41u, 1u, 0x50ull, 0x0ull);
    {   /* 007c7c41 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7c42u, 3u, 0x851ffull, 0x0ull);
    {   /* 007c7c42 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7c7c45u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c7c45u);
L_007c7c45: ;
    s3_instruction(c, 0x007c7c45u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007c7c45 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007c7c48u, 1u, 0x5full, 0x0ull);
    {   /* 007c7c48 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007c7c49u, 1u, 0x5eull, 0x0ull);
    {   /* 007c7c49 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007c7c4au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007c7c4a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007c7c51u, 1u, 0x5bull, 0x0ull);
    {   /* 007c7c51 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007c7c52u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007c7c52 LEAVE */
    s3_instruction(c, 0x007c7c53u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007c7c53 RET 0x4 */
}
void fn_007c7c56(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c7c56u, 5u, 0xab91abb8ull, 0x0ull);
    c->r[0] = 0xab91abu;  /* 007c7c56 MOV EAX,0xab91ab */
    s3_instruction(c, 0x007c7c5bu, 5u, 0x298f38e8ull, 0x0ull);
    {   /* 007c7c5b CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7c60u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007c7c60u);
    s3_instruction(c, 0x007c7c60u, 3u, 0x78ec83ull, 0x0ull);
    {   /* 007c7c60 SUB ESP,0x78 */
        uint32_t a_ = c->r[4], b_ = 0x78u;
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
    s3_instruction(c, 0x007c7c63u, 1u, 0x53ull, 0x0ull);
    {   /* 007c7c63 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7c64u, 1u, 0x56ull, 0x0ull);
    {   /* 007c7c64 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7c65u, 1u, 0x57ull, 0x0ull);
    {   /* 007c7c65 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7c66u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 007c7c66 MOV EDI,ECX */
    s3_instruction(c, 0x007c7c68u, 3u, 0xdc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[7]));  /* 007c7c68 MOV dword ptr [EBP + -0x24],EDI */
    s3_instruction(c, 0x007c7c6bu, 6u, 0xc4878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xc4u));  /* 007c7c6b MOV EAX,dword ptr [EDI + 0xc4] */
    s3_instruction(c, 0x007c7c71u, 3u, 0x38408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x38u));  /* 007c7c71 MOV EAX,dword ptr [EAX + 0x38] */
    s3_instruction(c, 0x007c7c74u, 2u, 0xf633ull, 0x0ull);
    {   /* 007c7c74 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c7c76u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 007c7c76 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x007c7c79u, 3u, 0x1cc06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x1cu);  /* 007c7c79 IMUL EAX,EAX,0x1c */
    s3_instruction(c, 0x007c7c7cu, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 007c7c7c MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x007c7c7fu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 007c7c7f MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x007c7c82u, 7u, 0x93f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x93u));  /* 007c7c82 MOV dword ptr [EBP + -0x10],0x93 */
L_007c7c89: ;
    s3_instruction(c, 0x007c7c89u, 6u, 0xd8878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xd8u));  /* 007c7c89 MOV EAX,dword ptr [EDI + 0xd8] */
    s3_instruction(c, 0x007c7c8fu, 2u, 0xc63bull, 0x0ull);
    {   /* 007c7c8f CMP EAX,ESI */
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
    s3_instruction(c, 0x007c7c91u, 6u, 0x393840full, 0x0ull);
    if (c->eflags_zf) { goto L_007c802a; }  /* 007c7c91 JE 0x7c802a */
    s3_instruction(c, 0x007c7c97u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 007c7c97 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007c7c9au, 3u, 0xfc483bull, 0x0ull);
    {   /* 007c7c9a CMP ECX,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c7c9du, 6u, 0x387830full, 0x0ull);
    if (!c->eflags_cf) { goto L_007c802a; }  /* 007c7c9d JAE 0x7c802a */
    s3_instruction(c, 0x007c7ca3u, 3u, 0xe05d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffe0u));  /* 007c7ca3 MOV EBX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007c7ca6u, 2u, 0xd803ull, 0x0ull);
    {   /* 007c7ca6 ADD EBX,EAX */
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
    s3_instruction(c, 0x007c7ca8u, 3u, 0xcc7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[6]));  /* 007c7ca8 MOV dword ptr [EBP + -0x34],ESI */
    s3_instruction(c, 0x007c7cabu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 007c7cab MOV EAX,ECX */
    s3_instruction(c, 0x007c7cadu, 6u, 0xf48739ull, 0x0ull);
    {   /* 007c7cad CMP dword ptr [EDI + 0xf4],EAX */
        uint32_t ad_ = (c->r[7] + 0xf4u);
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
    s3_instruction(c, 0x007c7cb3u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007c7cb3 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007c7cb7u, 6u, 0x86850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007c7d43; }  /* 007c7cb7 JNE 0x7c7d43 */
    s3_instruction(c, 0x007c7cbdu, 2u, 0x36aull, 0x0ull);
    {   /* 007c7cbd PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7cbfu, 5u, 0xff68ull, 0x0ull);
    {   /* 007c7cbf PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7cc4u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 007c7cc4 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x007c7cc7u, 5u, 0xffc3b2dfe8ull, 0x0ull);
    {   /* 007c7cc7 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7cccu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x007c7cccu);
    s3_instruction(c, 0x007c7cccu, 6u, 0xe8878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xe8u));  /* 007c7ccc MOV EAX,dword ptr [EDI + 0xe8] */
    s3_instruction(c, 0x007c7cd2u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 007c7cd2 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x007c7cd5u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007c7cd5 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007c7cd8u, 2u, 0xc63bull, 0x0ull);
    {   /* 007c7cd8 CMP EAX,ESI */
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
    s3_instruction(c, 0x007c7cdau, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007c7cda MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007c7cdeu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007c7ced; }  /* 007c7cde JNE 0x7c7ced */
    s3_instruction(c, 0x007c7ce0u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007c7ce0 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7ce5u, 5u, 0x2980fae8ull, 0x0ull);
    {   /* 007c7ce5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7ceau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c7ceau);
    s3_instruction(c, 0x007c7ceau, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007c7cea MOV EAX,dword ptr [EBP + 0x8] */
L_007c7ced: ;
    s3_instruction(c, 0x007c7cedu, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 007c7ced MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c7cf0u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007c7cf0 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007c7cf2u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007c7cf2 SUB ESP,0x10 */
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
    s3_instruction(c, 0x007c7cf5u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007c7cf5 MOV EDI,ESP */
    s3_instruction(c, 0x007c7cf7u, 3u, 0xd475ffull, 0x0ull);
    {   /* 007c7cf7 PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7cfau, 3u, 0x8c758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff8cu);  /* 007c7cfa LEA ESI,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x007c7cfdu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007c7cfd MOVSD */
    s3_instruction(c, 0x007c7cfeu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007c7cfe MOVSD */
    s3_instruction(c, 0x007c7cffu, 3u, 0xecc283ull, 0x0ull);
    {   /* 007c7cff ADD EDX,-0x14 */
        uint32_t a_ = c->r[2], b_ = 0xffffffecu;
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
    s3_instruction(c, 0x007c7d02u, 1u, 0x52ull, 0x0ull);
    {   /* 007c7d02 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7d03u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007c7d03 MOVSD */
    s3_instruction(c, 0x007c7d04u, 5u, 0x11168ull, 0x0ull);
    {   /* 007c7d04 PUSH 0x111 */
        uint32_t v_ = 0x111u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7d09u, 1u, 0x50ull, 0x0ull);
    {   /* 007c7d09 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7d0au, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 007c7d0a MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x007c7d0du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007c7d0d MOVSD */
    s3_instruction(c, 0x007c7d0eu, 6u, 0x8091ffull, 0x0ull);
    {   /* 007c7d0e CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x7c7d14u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c7d14u);
    s3_instruction(c, 0x007c7d14u, 2u, 0xc085ull, 0x0ull);
    {   /* 007c7d14 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c7d16u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c7d26; }  /* 007c7d16 JGE 0x7c7d26 */
    s3_instruction(c, 0x007c7d18u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 007c7d18 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7d1du, 3u, 0xd075ffull, 0x0ull);
    {   /* 007c7d1d PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7d20u, 1u, 0x50ull, 0x0ull);
    {   /* 007c7d20 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7d21u, 5u, 0x2980cce8ull, 0x0ull);
    {   /* 007c7d21 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7d26u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007c7d26u);
L_007c7d26: ;
    s3_instruction(c, 0x007c7d26u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 007c7d26 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x007c7d29u, 1u, 0x50ull, 0x0ull);
    {   /* 007c7d29 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7d2au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007c7d2a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007c7d2eu, 5u, 0xffc3abeae8ull, 0x0ull);
    {   /* 007c7d2e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7d33u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007c7d33u);
    s3_instruction(c, 0x007c7d33u, 2u, 0xc085ull, 0x0ull);
    {   /* 007c7d33 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c7d35u, 1u, 0x59ull, 0x0ull);
    {   /* 007c7d35 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c7d36u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c7d3e; }  /* 007c7d36 JGE 0x7c7d3e */
    s3_instruction(c, 0x007c7d38u, 1u, 0x50ull, 0x0ull);
    {   /* 007c7d38 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7d39u, 5u, 0x2980a6e8ull, 0x0ull);
    {   /* 007c7d39 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7d3eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c7d3eu);
L_007c7d3e: ;
    s3_instruction(c, 0x007c7d3eu, 3u, 0xdc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffdcu));  /* 007c7d3e MOV EDI,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007c7d41u, 2u, 0xf633ull, 0x0ull);
    {   /* 007c7d41 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007c7d43: ;
    s3_instruction(c, 0x007c7d43u, 3u, 0x18438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x18u));  /* 007c7d43 MOV EAX,dword ptr [EBX + 0x18] */
    s3_instruction(c, 0x007c7d46u, 2u, 0xc63bull, 0x0ull);
    {   /* 007c7d46 CMP EAX,ESI */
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
    s3_instruction(c, 0x007c7d48u, 1u, 0x51ull, 0x0ull);
    {   /* 007c7d48 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7d49u, 1u, 0x51ull, 0x0ull);
    {   /* 007c7d49 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7d4au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007c7d4a MOV ECX,ESP */
    s3_instruction(c, 0x007c7d4cu, 3u, 0xd06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[4]));  /* 007c7d4c MOV dword ptr [EBP + -0x30],ESP */
    s3_instruction(c, 0x007c7d4fu, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 007c7d4f MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x007c7d52u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c7d5e; }  /* 007c7d52 JE 0x7c7d5e */
    s3_instruction(c, 0x007c7d54u, 3u, 0x4c083ull, 0x0ull);
    {   /* 007c7d54 ADD EAX,0x4 */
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
    s3_instruction(c, 0x007c7d57u, 1u, 0x50ull, 0x0ull);
    {   /* 007c7d57 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7d58u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 007c7d58 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x7c7d5eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c7d5eu);
L_007c7d5e: ;
    s3_instruction(c, 0x007c7d5eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007c7d5e MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007c7d62u, 5u, 0xffc60691e8ull, 0x0ull);
    {   /* 007c7d62 CALL 0x4283f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7d67u);
        recomp_call(c, 0x4283f8u);
    }
    s3_verify_return(c, 0x007c7d67u);
    s3_instruction(c, 0x007c7d67u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c7d67 MOV ECX,EAX */
    s3_instruction(c, 0x007c7d69u, 5u, 0xffe0244ae8ull, 0x0ull);
    {   /* 007c7d69 CALL 0x5ca1b8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7d6eu);
        recomp_call(c, 0x5ca1b8u);
    }
    s3_verify_return(c, 0x007c7d6eu);
    s3_instruction(c, 0x007c7d6eu, 1u, 0x56ull, 0x0ull);
    {   /* 007c7d6e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7d6fu, 1u, 0x50ull, 0x0ull);
    {   /* 007c7d6f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7d70u, 1u, 0x56ull, 0x0ull);
    {   /* 007c7d70 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7d71u, 1u, 0x56ull, 0x0ull);
    {   /* 007c7d71 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7d72u, 1u, 0x56ull, 0x0ull);
    {   /* 007c7d72 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7d73u, 3u, 0x144b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x14u);  /* 007c7d73 LEA ECX,dword ptr [EBX + 0x14] */
    s3_instruction(c, 0x007c7d76u, 5u, 0xffc604c9e8ull, 0x0ull);
    {   /* 007c7d76 CALL 0x428244 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7d7bu);
        recomp_call(c, 0x428244u);
    }
    s3_verify_return(c, 0x007c7d7bu);
    s3_instruction(c, 0x007c7d7bu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 007c7d7b MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x007c7d7du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c7d7d MOV ECX,EAX */
    s3_instruction(c, 0x007c7d7fu, 3u, 0x452ffull, 0x0ull);
    {   /* 007c7d7f CALL dword ptr [EDX + 0x4] */
        uint32_t t_ = rd32((c->r[2] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x7c7d82u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c7d82u);
    s3_instruction(c, 0x007c7d82u, 1u, 0x50ull, 0x0ull);
    {   /* 007c7d82 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7d83u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007c7d83 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c7d86u, 3u, 0xec083ull, 0x0ull);
    {   /* 007c7d86 ADD EAX,0xe */
        uint32_t a_ = c->r[0], b_ = 0xeu;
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
    s3_instruction(c, 0x007c7d89u, 1u, 0x50ull, 0x0ull);
    {   /* 007c7d89 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7d8au, 5u, 0xee68ull, 0x0ull);
    {   /* 007c7d8a PUSH 0xee */
        uint32_t v_ = 0xeeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7d8fu, 2u, 0x33ffull, 0x0ull);
    {   /* 007c7d8f PUSH dword ptr [EBX] */
        uint32_t v_ = rd32(c->r[3]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7d91u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007c7d91 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007c7d94u, 1u, 0x51ull, 0x0ull);
    {   /* 007c7d94 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7d95u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007c7d95 MOV ECX,ESP */
    s3_instruction(c, 0x007c7d97u, 3u, 0xd06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[4]));  /* 007c7d97 MOV dword ptr [EBP + -0x30],ESP */
    s3_instruction(c, 0x007c7d9au, 1u, 0x50ull, 0x0ull);
    {   /* 007c7d9a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7d9bu, 5u, 0xffc6043de8ull, 0x0ull);
    {   /* 007c7d9b CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7da0u);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x007c7da0u);
    s3_instruction(c, 0x007c7da0u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007c7da0 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007c7da4u, 5u, 0xffc6064fe8ull, 0x0ull);
    {   /* 007c7da4 CALL 0x4283f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7da9u);
        recomp_call(c, 0x4283f8u);
    }
    s3_verify_return(c, 0x007c7da9u);
    s3_instruction(c, 0x007c7da9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c7da9 MOV ECX,EAX */
    s3_instruction(c, 0x007c7dabu, 5u, 0xffe0e6a8e8ull, 0x0ull);
    {   /* 007c7dab CALL 0x5d6458 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7db0u);
        recomp_call(c, 0x5d6458u);
    }
    s3_verify_return(c, 0x007c7db0u);
    s3_instruction(c, 0x007c7db0u, 3u, 0xc4b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xcu));  /* 007c7db0 MOV ECX,dword ptr [EBX + 0xc] */
    s3_instruction(c, 0x007c7db3u, 2u, 0xce3bull, 0x0ull);
    {   /* 007c7db3 CMP ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c7db5u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c7dbe; }  /* 007c7db5 JE 0x7c7dbe */
    s3_instruction(c, 0x007c7db7u, 5u, 0xffc4356fe8ull, 0x0ull);
    {   /* 007c7db7 CALL 0x40b32b */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7dbcu);
        recomp_call(c, 0x40b32bu);
    }
    s3_verify_return(c, 0x007c7dbcu);
    s3_instruction(c, 0x007c7dbcu, 2u, 0x2ebull, 0x0ull);
    goto L_007c7dc0;  /* 007c7dbc JMP 0x7c7dc0 */
L_007c7dbe: ;
    s3_instruction(c, 0x007c7dbeu, 2u, 0xc033ull, 0x0ull);
    {   /* 007c7dbe XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007c7dc0: ;
    s3_instruction(c, 0x007c7dc0u, 2u, 0xff6aull, 0x0ull);
    {   /* 007c7dc0 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7dc2u, 1u, 0x50ull, 0x0ull);
    {   /* 007c7dc2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7dc3u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 007c7dc3 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007c7dc6u, 3u, 0xd87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[6]));  /* 007c7dc6 MOV dword ptr [EBP + -0x28],ESI */
    s3_instruction(c, 0x007c7dc9u, 5u, 0xffc4c849e8ull, 0x0ull);
    {   /* 007c7dc9 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7dceu);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x007c7dceu);
    s3_instruction(c, 0x007c7dceu, 3u, 0xe47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[6]));  /* 007c7dce MOV dword ptr [EBP + -0x1c],ESI */
    s3_instruction(c, 0x007c7dd1u, 3u, 0xc4b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xcu));  /* 007c7dd1 MOV ECX,dword ptr [EBX + 0xc] */
    s3_instruction(c, 0x007c7dd4u, 2u, 0xce3bull, 0x0ull);
    {   /* 007c7dd4 CMP ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c7dd6u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007c7dd6 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007c7ddau, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c7de3; }  /* 007c7dda JE 0x7c7de3 */
    s3_instruction(c, 0x007c7ddcu, 5u, 0xffc4354ae8ull, 0x0ull);
    {   /* 007c7ddc CALL 0x40b32b */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7de1u);
        recomp_call(c, 0x40b32bu);
    }
    s3_verify_return(c, 0x007c7de1u);
    s3_instruction(c, 0x007c7de1u, 2u, 0x2ebull, 0x0ull);
    goto L_007c7de5;  /* 007c7de1 JMP 0x7c7de5 */
L_007c7de3: ;
    s3_instruction(c, 0x007c7de3u, 2u, 0xc033ull, 0x0ull);
    {   /* 007c7de3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007c7de5: ;
    s3_instruction(c, 0x007c7de5u, 2u, 0xff6aull, 0x0ull);
    {   /* 007c7de5 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7de7u, 1u, 0x50ull, 0x0ull);
    {   /* 007c7de7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7de8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007c7de8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007c7debu, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 007c7deb MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x007c7deeu, 5u, 0xffc4c824e8ull, 0x0ull);
    {   /* 007c7dee CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7df3u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x007c7df3u);
    s3_instruction(c, 0x007c7df3u, 5u, 0x8d68ull, 0x0ull);
    {   /* 007c7df3 PUSH 0x8d */
        uint32_t v_ = 0x8du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7df8u, 1u, 0x51ull, 0x0ull);
    {   /* 007c7df8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7df9u, 6u, 0xe0878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xe0u);  /* 007c7df9 LEA EAX,dword ptr [EDI + 0xe0] */
    s3_instruction(c, 0x007c7dffu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007c7dff MOV ECX,ESP */
    s3_instruction(c, 0x007c7e01u, 3u, 0xd06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[4]));  /* 007c7e01 MOV dword ptr [EBP + -0x30],ESP */
    s3_instruction(c, 0x007c7e04u, 1u, 0x50ull, 0x0ull);
    {   /* 007c7e04 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7e05u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 007c7e05 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x007c7e09u, 5u, 0xffc6066fe8ull, 0x0ull);
    {   /* 007c7e09 CALL 0x42847d */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7e0eu);
        recomp_call(c, 0x42847du);
    }
    s3_verify_return(c, 0x007c7e0eu);
    s3_instruction(c, 0x007c7e0eu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 007c7e0e LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007c7e11u, 1u, 0x50ull, 0x0ull);
    {   /* 007c7e11 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7e12u, 5u, 0x1c0edce8ull, 0x0ull);
    {   /* 007c7e12 CALL 0x988cf3 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7e17u);
        recomp_call(c, 0x988cf3u);
    }
    s3_verify_return(c, 0x007c7e17u);
    s3_instruction(c, 0x007c7e17u, 3u, 0xcc483ull, 0x0ull);
    {   /* 007c7e17 ADD ESP,0xc */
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
    s3_instruction(c, 0x007c7e1au, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 007c7e1a LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007c7e1du, 1u, 0x50ull, 0x0ull);
    {   /* 007c7e1d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7e1eu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 007c7e1e CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x7c7e24u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c7e24u);
    s3_instruction(c, 0x007c7e24u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 007c7e24 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x007c7e29u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 007c7e29 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007c7e2cu, 1u, 0x56ull, 0x0ull);
    {   /* 007c7e2c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7e2du, 1u, 0x50ull, 0x0ull);
    {   /* 007c7e2d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7e2eu, 5u, 0xffc3ad59e8ull, 0x0ull);
    {   /* 007c7e2e CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7e33u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x007c7e33u);
    s3_instruction(c, 0x007c7e33u, 2u, 0xc085ull, 0x0ull);
    {   /* 007c7e33 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c7e35u, 1u, 0x59ull, 0x0ull);
    {   /* 007c7e35 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c7e36u, 1u, 0x59ull, 0x0ull);
    {   /* 007c7e36 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c7e37u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c7e3f; }  /* 007c7e37 JGE 0x7c7e3f */
    s3_instruction(c, 0x007c7e39u, 1u, 0x50ull, 0x0ull);
    {   /* 007c7e39 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7e3au, 5u, 0x297fa5e8ull, 0x0ull);
    {   /* 007c7e3a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7e3fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c7e3fu);
L_007c7e3f: ;
    s3_instruction(c, 0x007c7e3fu, 1u, 0x56ull, 0x0ull);
    {   /* 007c7e3f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7e40u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 007c7e40 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x007c7e46u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007c7e46 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007c7e4au, 5u, 0xffc3b136e8ull, 0x0ull);
    {   /* 007c7e4a CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7e4fu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007c7e4fu);
    s3_instruction(c, 0x007c7e4fu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 007c7e4f LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007c7e52u, 1u, 0x50ull, 0x0ull);
    {   /* 007c7e52 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7e53u, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 007c7e53 LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x007c7e59u, 1u, 0x50ull, 0x0ull);
    {   /* 007c7e59 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7e5au, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007c7e5a LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007c7e5du, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 007c7e5d MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x007c7e61u, 5u, 0xffc60392e8ull, 0x0ull);
    {   /* 007c7e61 CALL 0x4281f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7e66u);
        recomp_call(c, 0x4281f8u);
    }
    s3_verify_return(c, 0x007c7e66u);
    s3_instruction(c, 0x007c7e66u, 1u, 0x50ull, 0x0ull);
    {   /* 007c7e66 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7e67u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007c7e67 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007c7e6au, 5u, 0xffc603b7e8ull, 0x0ull);
    {   /* 007c7e6a CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7e6fu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x007c7e6fu);
    s3_instruction(c, 0x007c7e6fu, 1u, 0x51ull, 0x0ull);
    {   /* 007c7e6f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7e70u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007c7e70 MOV ECX,ESP */
    s3_instruction(c, 0x007c7e72u, 3u, 0xd06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[4]));  /* 007c7e72 MOV dword ptr [EBP + -0x30],ESP */
    s3_instruction(c, 0x007c7e75u, 1u, 0x50ull, 0x0ull);
    {   /* 007c7e75 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7e76u, 5u, 0xffc5dc62e8ull, 0x0ull);
    {   /* 007c7e76 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7e7bu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x007c7e7bu);
    s3_instruction(c, 0x007c7e7bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007c7e7b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c7e7eu, 3u, 0xedc083ull, 0x0ull);
    {   /* 007c7e7e ADD EAX,-0x13 */
        uint32_t a_ = c->r[0], b_ = 0xffffffedu;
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
    s3_instruction(c, 0x007c7e81u, 1u, 0x50ull, 0x0ull);
    {   /* 007c7e81 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7e82u, 5u, 0x11768ull, 0x0ull);
    {   /* 007c7e82 PUSH 0x117 */
        uint32_t v_ = 0x117u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7e87u, 6u, 0xe08f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xe0u);  /* 007c7e87 LEA ECX,dword ptr [EDI + 0xe0] */
    s3_instruction(c, 0x007c7e8du, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 007c7e8d MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x007c7e91u, 5u, 0xffc60612e8ull, 0x0ull);
    {   /* 007c7e91 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7e96u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x007c7e96u);
    s3_instruction(c, 0x007c7e96u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c7e96 MOV ECX,EAX */
    s3_instruction(c, 0x007c7e98u, 5u, 0xffc5f29be8ull, 0x0ull);
    {   /* 007c7e98 CALL 0x427138 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7e9du);
        recomp_call(c, 0x427138u);
    }
    s3_verify_return(c, 0x007c7e9du);
    s3_instruction(c, 0x007c7e9du, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 007c7e9d LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x007c7ea3u, 1u, 0x50ull, 0x0ull);
    {   /* 007c7ea3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7ea4u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007c7ea4 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007c7ea8u, 5u, 0xffc3aa70e8ull, 0x0ull);
    {   /* 007c7ea8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7eadu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007c7eadu);
    s3_instruction(c, 0x007c7eadu, 2u, 0xc085ull, 0x0ull);
    {   /* 007c7ead TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c7eafu, 1u, 0x59ull, 0x0ull);
    {   /* 007c7eaf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c7eb0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c7eb8; }  /* 007c7eb0 JGE 0x7c7eb8 */
    s3_instruction(c, 0x007c7eb2u, 1u, 0x50ull, 0x0ull);
    {   /* 007c7eb2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7eb3u, 5u, 0x297f2ce8ull, 0x0ull);
    {   /* 007c7eb3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7eb8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c7eb8u);
L_007c7eb8: ;
    s3_instruction(c, 0x007c7eb8u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 007c7eb8 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007c7ebbu, 1u, 0x50ull, 0x0ull);
    {   /* 007c7ebb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7ebcu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 007c7ebc MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x007c7ec0u, 5u, 0xffc3aa58e8ull, 0x0ull);
    {   /* 007c7ec0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7ec5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007c7ec5u);
    s3_instruction(c, 0x007c7ec5u, 2u, 0xc085ull, 0x0ull);
    {   /* 007c7ec5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c7ec7u, 1u, 0x59ull, 0x0ull);
    {   /* 007c7ec7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c7ec8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c7ed0; }  /* 007c7ec8 JGE 0x7c7ed0 */
    s3_instruction(c, 0x007c7ecau, 1u, 0x50ull, 0x0ull);
    {   /* 007c7eca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7ecbu, 5u, 0x297f14e8ull, 0x0ull);
    {   /* 007c7ecb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7ed0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c7ed0u);
L_007c7ed0: ;
    s3_instruction(c, 0x007c7ed0u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 007c7ed0 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007c7ed3u, 2u, 0xc085ull, 0x0ull);
    {   /* 007c7ed3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c7ed5u, 6u, 0xc4840full, 0x0ull);
    if (c->eflags_zf) { goto L_007c7f9f; }  /* 007c7ed5 JE 0x7c7f9f */
    s3_instruction(c, 0x007c7edbu, 3u, 0x3880ull, 0x0ull);
    {   /* 007c7edb CMP byte ptr [EAX],0x0 */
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
    s3_instruction(c, 0x007c7edeu, 6u, 0xbb840full, 0x0ull);
    if (c->eflags_zf) { goto L_007c7f9f; }  /* 007c7ede JE 0x7c7f9f */
    s3_instruction(c, 0x007c7ee4u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 007c7ee4 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x007c7ee7u, 1u, 0x50ull, 0x0ull);
    {   /* 007c7ee7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7ee8u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 007c7ee8 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x7c7eeeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c7eeeu);
    s3_instruction(c, 0x007c7eeeu, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 007c7eee LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x007c7ef1u, 1u, 0x56ull, 0x0ull);
    {   /* 007c7ef1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7ef2u, 1u, 0x50ull, 0x0ull);
    {   /* 007c7ef2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7ef3u, 5u, 0xffc3ac94e8ull, 0x0ull);
    {   /* 007c7ef3 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7ef8u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x007c7ef8u);
    s3_instruction(c, 0x007c7ef8u, 2u, 0xc085ull, 0x0ull);
    {   /* 007c7ef8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c7efau, 1u, 0x59ull, 0x0ull);
    {   /* 007c7efa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c7efbu, 1u, 0x59ull, 0x0ull);
    {   /* 007c7efb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c7efcu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c7f04; }  /* 007c7efc JGE 0x7c7f04 */
    s3_instruction(c, 0x007c7efeu, 1u, 0x50ull, 0x0ull);
    {   /* 007c7efe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7effu, 5u, 0x297ee0e8ull, 0x0ull);
    {   /* 007c7eff CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7f04u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c7f04u);
L_007c7f04: ;
    s3_instruction(c, 0x007c7f04u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 007c7f04 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x007c7f07u, 1u, 0x50ull, 0x0ull);
    {   /* 007c7f07 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7f08u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 007c7f08 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x007c7f0cu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 007c7f0c CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x7c7f12u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c7f12u);
    s3_instruction(c, 0x007c7f12u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 007c7f12 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x007c7f15u, 1u, 0x56ull, 0x0ull);
    {   /* 007c7f15 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7f16u, 1u, 0x50ull, 0x0ull);
    {   /* 007c7f16 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7f17u, 5u, 0xffc3ac70e8ull, 0x0ull);
    {   /* 007c7f17 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7f1cu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x007c7f1cu);
    s3_instruction(c, 0x007c7f1cu, 2u, 0xc085ull, 0x0ull);
    {   /* 007c7f1c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c7f1eu, 1u, 0x59ull, 0x0ull);
    {   /* 007c7f1e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c7f1fu, 1u, 0x59ull, 0x0ull);
    {   /* 007c7f1f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c7f20u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c7f28; }  /* 007c7f20 JGE 0x7c7f28 */
    s3_instruction(c, 0x007c7f22u, 1u, 0x50ull, 0x0ull);
    {   /* 007c7f22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7f23u, 5u, 0x297ebce8ull, 0x0ull);
    {   /* 007c7f23 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7f28u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c7f28u);
L_007c7f28: ;
    s3_instruction(c, 0x007c7f28u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 007c7f28 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x007c7f2bu, 1u, 0x50ull, 0x0ull);
    {   /* 007c7f2b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7f2cu, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 007c7f2c LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x007c7f2fu, 1u, 0x50ull, 0x0ull);
    {   /* 007c7f2f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7f30u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007c7f30 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007c7f33u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 007c7f33 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x007c7f37u, 5u, 0xffc602bce8ull, 0x0ull);
    {   /* 007c7f37 CALL 0x4281f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7f3cu);
        recomp_call(c, 0x4281f8u);
    }
    s3_verify_return(c, 0x007c7f3cu);
    s3_instruction(c, 0x007c7f3cu, 1u, 0x50ull, 0x0ull);
    {   /* 007c7f3c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7f3du, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007c7f3d LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007c7f40u, 5u, 0xffc602e1e8ull, 0x0ull);
    {   /* 007c7f40 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7f45u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x007c7f45u);
    s3_instruction(c, 0x007c7f45u, 1u, 0x51ull, 0x0ull);
    {   /* 007c7f45 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7f46u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007c7f46 MOV ECX,ESP */
    s3_instruction(c, 0x007c7f48u, 3u, 0xd06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[4]));  /* 007c7f48 MOV dword ptr [EBP + -0x30],ESP */
    s3_instruction(c, 0x007c7f4bu, 1u, 0x50ull, 0x0ull);
    {   /* 007c7f4b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7f4cu, 5u, 0xffc5db8ce8ull, 0x0ull);
    {   /* 007c7f4c CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7f51u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x007c7f51u);
    s3_instruction(c, 0x007c7f51u, 3u, 0xf075ffull, 0x0ull);
    {   /* 007c7f51 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7f54u, 6u, 0xe08f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xe0u);  /* 007c7f54 LEA ECX,dword ptr [EDI + 0xe0] */
    s3_instruction(c, 0x007c7f5au, 5u, 0x11768ull, 0x0ull);
    {   /* 007c7f5a PUSH 0x117 */
        uint32_t v_ = 0x117u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7f5fu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 007c7f5f MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x007c7f63u, 5u, 0xffc60540e8ull, 0x0ull);
    {   /* 007c7f63 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7f68u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x007c7f68u);
    s3_instruction(c, 0x007c7f68u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c7f68 MOV ECX,EAX */
    s3_instruction(c, 0x007c7f6au, 5u, 0xffc5f1c9e8ull, 0x0ull);
    {   /* 007c7f6a CALL 0x427138 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7f6fu);
        recomp_call(c, 0x427138u);
    }
    s3_verify_return(c, 0x007c7f6fu);
    s3_instruction(c, 0x007c7f6fu, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 007c7f6f LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x007c7f72u, 1u, 0x50ull, 0x0ull);
    {   /* 007c7f72 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7f73u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 007c7f73 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x007c7f77u, 5u, 0xffc3a9a1e8ull, 0x0ull);
    {   /* 007c7f77 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7f7cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007c7f7cu);
    s3_instruction(c, 0x007c7f7cu, 2u, 0xc085ull, 0x0ull);
    {   /* 007c7f7c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c7f7eu, 1u, 0x59ull, 0x0ull);
    {   /* 007c7f7e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c7f7fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c7f87; }  /* 007c7f7f JGE 0x7c7f87 */
    s3_instruction(c, 0x007c7f81u, 1u, 0x50ull, 0x0ull);
    {   /* 007c7f81 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7f82u, 5u, 0x297e5de8ull, 0x0ull);
    {   /* 007c7f82 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7f87u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c7f87u);
L_007c7f87: ;
    s3_instruction(c, 0x007c7f87u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 007c7f87 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x007c7f8au, 1u, 0x50ull, 0x0ull);
    {   /* 007c7f8a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7f8bu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 007c7f8b MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x007c7f8fu, 5u, 0xffc3a989e8ull, 0x0ull);
    {   /* 007c7f8f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7f94u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007c7f94u);
    s3_instruction(c, 0x007c7f94u, 2u, 0xc085ull, 0x0ull);
    {   /* 007c7f94 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c7f96u, 1u, 0x59ull, 0x0ull);
    {   /* 007c7f96 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c7f97u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c7f9f; }  /* 007c7f97 JGE 0x7c7f9f */
    s3_instruction(c, 0x007c7f99u, 1u, 0x50ull, 0x0ull);
    {   /* 007c7f99 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7f9au, 5u, 0x297e45e8ull, 0x0ull);
    {   /* 007c7f9a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7f9fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c7f9fu);
L_007c7f9f: ;
    s3_instruction(c, 0x007c7f9fu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 007c7f9f MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x007c7fa1u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 007c7fa1 CDQ */
    s3_instruction(c, 0x007c7fa2u, 5u, 0xf4240b9ull, 0x0ull);
    c->r[1] = 0xf4240u;  /* 007c7fa2 MOV ECX,0xf4240 */
    s3_instruction(c, 0x007c7fa7u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x7c7fa7u);  /* 007c7fa7 IDIV ECX */
    s3_instruction(c, 0x007c7fa9u, 3u, 0x2f883ull, 0x0ull);
    {   /* 007c7fa9 CMP EAX,0x2 */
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
    s3_instruction(c, 0x007c7facu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c7fb8; }  /* 007c7fac JE 0x7c7fb8 */
    s3_instruction(c, 0x007c7faeu, 3u, 0x3f883ull, 0x0ull);
    {   /* 007c7fae CMP EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c7fb1u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c7fb8; }  /* 007c7fb1 JE 0x7c7fb8 */
    s3_instruction(c, 0x007c7fb3u, 3u, 0x4f883ull, 0x0ull);
    {   /* 007c7fb3 CMP EAX,0x4 */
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
    s3_instruction(c, 0x007c7fb6u, 2u, 0x4075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007c7ff8; }  /* 007c7fb6 JNE 0x7c7ff8 */
L_007c7fb8: ;
    s3_instruction(c, 0x007c7fb8u, 3u, 0x185b8bull, 0x0ull);
    c->r[3] = rd32((c->r[3] + 0x18u));  /* 007c7fb8 MOV EBX,dword ptr [EBX + 0x18] */
    s3_instruction(c, 0x007c7fbbu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 007c7fbb MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x007c7fbdu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007c7fbd MOV ECX,EBX */
    s3_instruction(c, 0x007c7fbfu, 3u, 0x2050ffull, 0x0ull);
    {   /* 007c7fbf CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x7c7fc2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c7fc2u);
    s3_instruction(c, 0x007c7fc2u, 2u, 0x6aull, 0x0ull);
    {   /* 007c7fc2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7fc4u, 1u, 0x51ull, 0x0ull);
    {   /* 007c7fc4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7fc5u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 007c7fc5 MOV ESI,EAX */
    s3_instruction(c, 0x007c7fc7u, 6u, 0xe4878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xe4u);  /* 007c7fc7 LEA EAX,dword ptr [EDI + 0xe4] */
    s3_instruction(c, 0x007c7fcdu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007c7fcd MOV ECX,ESP */
    s3_instruction(c, 0x007c7fcfu, 3u, 0xd06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[4]));  /* 007c7fcf MOV dword ptr [EBP + -0x30],ESP */
    s3_instruction(c, 0x007c7fd2u, 1u, 0x50ull, 0x0ull);
    {   /* 007c7fd2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7fd3u, 5u, 0xffc601eae8ull, 0x0ull);
    {   /* 007c7fd3 CALL 0x4281c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7fd8u);
        recomp_call(c, 0x4281c2u);
    }
    s3_verify_return(c, 0x007c7fd8u);
    s3_instruction(c, 0x007c7fd8u, 1u, 0x56ull, 0x0ull);
    {   /* 007c7fd8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7fd9u, 3u, 0xf075ffull, 0x0ull);
    {   /* 007c7fd9 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7fdcu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007c7fdc LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007c7fdfu, 5u, 0xec68ull, 0x0ull);
    {   /* 007c7fdf PUSH 0xec */
        uint32_t v_ = 0xecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7fe4u, 1u, 0x51ull, 0x0ull);
    {   /* 007c7fe4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7fe5u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007c7fe5 MOV ECX,ESP */
    s3_instruction(c, 0x007c7fe7u, 3u, 0xd06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[4]));  /* 007c7fe7 MOV dword ptr [EBP + -0x30],ESP */
    s3_instruction(c, 0x007c7feau, 1u, 0x50ull, 0x0ull);
    {   /* 007c7fea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c7febu, 5u, 0xffc601ede8ull, 0x0ull);
    {   /* 007c7feb CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7ff0u);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x007c7ff0u);
    s3_instruction(c, 0x007c7ff0u, 5u, 0x1c0350e8ull, 0x0ull);
    {   /* 007c7ff0 CALL 0x988345 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c7ff5u);
        recomp_call(c, 0x988345u);
    }
    s3_verify_return(c, 0x007c7ff5u);
    s3_instruction(c, 0x007c7ff5u, 3u, 0x18c483ull, 0x0ull);
    {   /* 007c7ff5 ADD ESP,0x18 */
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
L_007c7ff8: ;
    s3_instruction(c, 0x007c7ff8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007c7ff8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007c7ffbu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007c7ffb MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007c7fffu, 5u, 0xffc3e2dbe8ull, 0x0ull);
    {   /* 007c7fff CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7c8004u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007c8004u);
    s3_instruction(c, 0x007c8004u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007c8004 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007c8007u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007c8007 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007c800bu, 5u, 0xffc3e2cfe8ull, 0x0ull);
    {   /* 007c800b CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7c8010u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007c8010u);
    s3_instruction(c, 0x007c8010u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 007c8010 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007c8013u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007c8013 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007c8017u, 5u, 0xffc3e2c3e8ull, 0x0ull);
    {   /* 007c8017 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7c801cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007c801cu);
    s3_instruction(c, 0x007c801cu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007c801c AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c8020u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 007c8020 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007c8023u, 5u, 0xffc3e2b7e8ull, 0x0ull);
    {   /* 007c8023 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7c8028u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007c8028u);
    s3_instruction(c, 0x007c8028u, 2u, 0xf633ull, 0x0ull);
    {   /* 007c8028 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007c802a: ;
    s3_instruction(c, 0x007c802au, 4u, 0x1ce04583ull, 0x0ull);
    {   /* 007c802a ADD dword ptr [EBP + -0x20],0x1c */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
        uint32_t a_ = rd32(ad_), b_ = 0x1cu;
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
    s3_instruction(c, 0x007c802eu, 4u, 0x28f04583ull, 0x0ull);
    {   /* 007c802e ADD dword ptr [EBP + -0x10],0x28 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 0x28u;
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
    s3_instruction(c, 0x007c8032u, 3u, 0xe845ffull, 0x0ull);
    {   /* 007c8032 INC dword ptr [EBP + -0x18] */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x007c8035u, 7u, 0x133f07d81ull, 0x0ull);
    {   /* 007c8035 CMP dword ptr [EBP + -0x10],0x133 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 0x133u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c803cu, 6u, 0xfffffc478c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_007c7c89; }  /* 007c803c JL 0x7c7c89 */
    s3_instruction(c, 0x007c8042u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007c8042 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007c8045u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007c8045 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c8049u, 2u, 0xc63bull, 0x0ull);
    {   /* 007c8049 CMP EAX,ESI */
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
    s3_instruction(c, 0x007c804bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c8053; }  /* 007c804b JE 0x7c8053 */
    s3_instruction(c, 0x007c804du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007c804d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007c804fu, 1u, 0x50ull, 0x0ull);
    {   /* 007c804f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8050u, 3u, 0x851ffull, 0x0ull);
    {   /* 007c8050 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7c8053u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c8053u);
L_007c8053: ;
    s3_instruction(c, 0x007c8053u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007c8053 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007c8056u, 1u, 0x5full, 0x0ull);
    {   /* 007c8056 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007c8057u, 1u, 0x5eull, 0x0ull);
    {   /* 007c8057 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007c8058u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007c8058 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007c805fu, 1u, 0x5bull, 0x0ull);
    {   /* 007c805f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007c8060u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007c8060 LEAVE */
    s3_instruction(c, 0x007c8061u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007c8061 RET 0x4 */
}
void fn_007c8064(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c8064u, 5u, 0xab9200b8ull, 0x0ull);
    c->r[0] = 0xab9200u;  /* 007c8064 MOV EAX,0xab9200 */
    s3_instruction(c, 0x007c8069u, 5u, 0x298b2ae8ull, 0x0ull);
    {   /* 007c8069 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c806eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007c806eu);
    s3_instruction(c, 0x007c806eu, 3u, 0x28ec83ull, 0x0ull);
    {   /* 007c806e SUB ESP,0x28 */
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
    s3_instruction(c, 0x007c8071u, 1u, 0x56ull, 0x0ull);
    {   /* 007c8071 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8072u, 1u, 0x57ull, 0x0ull);
    {   /* 007c8072 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8073u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 007c8073 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c8077u, 4u, 0xf06583ull, 0x0ull);
    {   /* 007c8077 AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c807bu, 2u, 0x16aull, 0x0ull);
    {   /* 007c807b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c807du, 3u, 0xc75ffull, 0x0ull);
    {   /* 007c807d PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8080u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007c8080 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c8083u, 1u, 0x50ull, 0x0ull);
    {   /* 007c8083 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8084u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007c8084 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007c8088u, 5u, 0x1c0603e8ull, 0x0ull);
    {   /* 007c8088 CALL 0x988690 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c808du);
        recomp_call(c, 0x988690u);
    }
    s3_verify_return(c, 0x007c808du);
    s3_instruction(c, 0x007c808du, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 007c808d MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x007c8093u, 3u, 0xcc483ull, 0x0ull);
    {   /* 007c8093 ADD ESP,0xc */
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
    s3_instruction(c, 0x007c8096u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007c8096 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007c8099u, 1u, 0x50ull, 0x0ull);
    {   /* 007c8099 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c809au, 2u, 0xd6ffull, 0x0ull);
    {   /* 007c809a CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x7c809cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c809cu);
    s3_instruction(c, 0x007c809cu, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 007c809c MOV EDI,0xbf6300 */
    s3_instruction(c, 0x007c80a1u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007c80a1 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007c80a4u, 1u, 0x57ull, 0x0ull);
    {   /* 007c80a4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c80a5u, 1u, 0x50ull, 0x0ull);
    {   /* 007c80a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c80a6u, 5u, 0xffc3aae1e8ull, 0x0ull);
    {   /* 007c80a6 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x7c80abu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x007c80abu);
    s3_instruction(c, 0x007c80abu, 2u, 0xc085ull, 0x0ull);
    {   /* 007c80ab TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c80adu, 1u, 0x59ull, 0x0ull);
    {   /* 007c80ad POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c80aeu, 1u, 0x59ull, 0x0ull);
    {   /* 007c80ae POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c80afu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c80b7; }  /* 007c80af JGE 0x7c80b7 */
    s3_instruction(c, 0x007c80b1u, 1u, 0x50ull, 0x0ull);
    {   /* 007c80b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c80b2u, 5u, 0x297d2de8ull, 0x0ull);
    {   /* 007c80b2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c80b7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c80b7u);
L_007c80b7: ;
    s3_instruction(c, 0x007c80b7u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007c80b7 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007c80bau, 1u, 0x50ull, 0x0ull);
    {   /* 007c80ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c80bbu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007c80bb LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c80beu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007c80be MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007c80c2u, 5u, 0xffc6015fe8ull, 0x0ull);
    {   /* 007c80c2 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c80c7u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x007c80c7u);
    s3_instruction(c, 0x007c80c7u, 1u, 0x51ull, 0x0ull);
    {   /* 007c80c7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c80c8u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007c80c8 MOV ECX,ESP */
    s3_instruction(c, 0x007c80cau, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 007c80ca MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x007c80cdu, 1u, 0x50ull, 0x0ull);
    {   /* 007c80cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c80ceu, 5u, 0xffc5da0ae8ull, 0x0ull);
    {   /* 007c80ce CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x7c80d3u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x007c80d3u);
    s3_instruction(c, 0x007c80d3u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 007c80d3 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007c80d6u, 2u, 0x186aull, 0x0ull);
    {   /* 007c80d6 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c80d8u, 1u, 0x50ull, 0x0ull);
    {   /* 007c80d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c80d9u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007c80d9 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007c80ddu, 5u, 0x1c2625e8ull, 0x0ull);
    {   /* 007c80dd CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c80e2u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x007c80e2u);
    s3_instruction(c, 0x007c80e2u, 1u, 0x59ull, 0x0ull);
    {   /* 007c80e2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c80e3u, 1u, 0x59ull, 0x0ull);
    {   /* 007c80e3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c80e4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c80e4 MOV ECX,EAX */
    s3_instruction(c, 0x007c80e6u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007c80e6 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007c80eau, 5u, 0xffc603b9e8ull, 0x0ull);
    {   /* 007c80ea CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c80efu);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x007c80efu);
    s3_instruction(c, 0x007c80efu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c80ef MOV ECX,EAX */
    s3_instruction(c, 0x007c80f1u, 5u, 0xffc5f738e8ull, 0x0ull);
    {   /* 007c80f1 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x7c80f6u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x007c80f6u);
    s3_instruction(c, 0x007c80f6u, 3u, 0x104529ull, 0x0ull);
    {   /* 007c80f6 SUB dword ptr [EBP + 0x10],EAX */
        uint32_t ad_ = (c->r[5] + 0x10u);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c80f9u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 007c80f9 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007c80fcu, 2u, 0xc085ull, 0x0ull);
    {   /* 007c80fc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c80feu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007c80fe MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007c8102u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c810a; }  /* 007c8102 JE 0x7c810a */
    s3_instruction(c, 0x007c8104u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007c8104 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007c8106u, 1u, 0x50ull, 0x0ull);
    {   /* 007c8106 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8107u, 3u, 0x851ffull, 0x0ull);
    {   /* 007c8107 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7c810au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c810au);
L_007c810a: ;
    s3_instruction(c, 0x007c810au, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007c810a LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007c810du, 1u, 0x50ull, 0x0ull);
    {   /* 007c810d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c810eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007c810e MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007c8112u, 5u, 0xffc3a806e8ull, 0x0ull);
    {   /* 007c8112 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7c8117u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007c8117u);
    s3_instruction(c, 0x007c8117u, 2u, 0xc085ull, 0x0ull);
    {   /* 007c8117 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c8119u, 1u, 0x59ull, 0x0ull);
    {   /* 007c8119 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c811au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c8122; }  /* 007c811a JGE 0x7c8122 */
    s3_instruction(c, 0x007c811cu, 1u, 0x50ull, 0x0ull);
    {   /* 007c811c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c811du, 5u, 0x297cc2e8ull, 0x0ull);
    {   /* 007c811d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c8122u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c8122u);
L_007c8122: ;
    s3_instruction(c, 0x007c8122u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 007c8122 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007c8125u, 1u, 0x50ull, 0x0ull);
    {   /* 007c8125 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8126u, 2u, 0xd6ffull, 0x0ull);
    {   /* 007c8126 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x7c8128u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c8128u);
    s3_instruction(c, 0x007c8128u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 007c8128 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007c812bu, 1u, 0x57ull, 0x0ull);
    {   /* 007c812b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c812cu, 1u, 0x50ull, 0x0ull);
    {   /* 007c812c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c812du, 5u, 0xffc3aa5ae8ull, 0x0ull);
    {   /* 007c812d CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x7c8132u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x007c8132u);
    s3_instruction(c, 0x007c8132u, 2u, 0xc085ull, 0x0ull);
    {   /* 007c8132 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c8134u, 1u, 0x59ull, 0x0ull);
    {   /* 007c8134 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c8135u, 1u, 0x59ull, 0x0ull);
    {   /* 007c8135 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c8136u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c813e; }  /* 007c8136 JGE 0x7c813e */
    s3_instruction(c, 0x007c8138u, 1u, 0x50ull, 0x0ull);
    {   /* 007c8138 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8139u, 5u, 0x297ca6e8ull, 0x0ull);
    {   /* 007c8139 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c813eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c813eu);
L_007c813e: ;
    s3_instruction(c, 0x007c813eu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007c813e LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007c8141u, 1u, 0x50ull, 0x0ull);
    {   /* 007c8141 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8142u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007c8142 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007c8146u, 2u, 0xd6ffull, 0x0ull);
    {   /* 007c8146 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x7c8148u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c8148u);
    s3_instruction(c, 0x007c8148u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007c8148 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007c814bu, 1u, 0x57ull, 0x0ull);
    {   /* 007c814b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c814cu, 1u, 0x50ull, 0x0ull);
    {   /* 007c814c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c814du, 5u, 0xffc3aa3ae8ull, 0x0ull);
    {   /* 007c814d CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x7c8152u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x007c8152u);
    s3_instruction(c, 0x007c8152u, 2u, 0xc085ull, 0x0ull);
    {   /* 007c8152 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c8154u, 1u, 0x59ull, 0x0ull);
    {   /* 007c8154 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c8155u, 1u, 0x59ull, 0x0ull);
    {   /* 007c8155 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c8156u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c815e; }  /* 007c8156 JGE 0x7c815e */
    s3_instruction(c, 0x007c8158u, 1u, 0x50ull, 0x0ull);
    {   /* 007c8158 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8159u, 5u, 0x297c86e8ull, 0x0ull);
    {   /* 007c8159 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c815eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c815eu);
L_007c815e: ;
    s3_instruction(c, 0x007c815eu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 007c815e LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007c8161u, 1u, 0x50ull, 0x0ull);
    {   /* 007c8161 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8162u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007c8162 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007c8165u, 1u, 0x50ull, 0x0ull);
    {   /* 007c8165 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8166u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 007c8166 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007c8169u, 2u, 0x196aull, 0x0ull);
    {   /* 007c8169 PUSH 0x19 */
        uint32_t v_ = 0x19u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c816bu, 1u, 0x50ull, 0x0ull);
    {   /* 007c816b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c816cu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 007c816c MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x007c8170u, 5u, 0x1c2592e8ull, 0x0ull);
    {   /* 007c8170 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c8175u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x007c8175u);
    s3_instruction(c, 0x007c8175u, 1u, 0x59ull, 0x0ull);
    {   /* 007c8175 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c8176u, 1u, 0x59ull, 0x0ull);
    {   /* 007c8176 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c8177u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c8177 MOV ECX,EAX */
    s3_instruction(c, 0x007c8179u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007c8179 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007c817du, 5u, 0xffc60323e8ull, 0x0ull);
    {   /* 007c817d CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c8182u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x007c8182u);
    s3_instruction(c, 0x007c8182u, 1u, 0x50ull, 0x0ull);
    {   /* 007c8182 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8183u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007c8183 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c8186u, 5u, 0xffc6009be8ull, 0x0ull);
    {   /* 007c8186 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c818bu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x007c818bu);
    s3_instruction(c, 0x007c818bu, 1u, 0x51ull, 0x0ull);
    {   /* 007c818b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c818cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007c818c MOV ECX,ESP */
    s3_instruction(c, 0x007c818eu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 007c818e MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x007c8191u, 1u, 0x50ull, 0x0ull);
    {   /* 007c8191 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8192u, 5u, 0xffc5d946e8ull, 0x0ull);
    {   /* 007c8192 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x7c8197u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x007c8197u);
    s3_instruction(c, 0x007c8197u, 5u, 0x12868ull, 0x0ull);
    {   /* 007c8197 PUSH 0x128 */
        uint32_t v_ = 0x128u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c819cu, 3u, 0x1075ffull, 0x0ull);
    {   /* 007c819c PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c819fu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007c819f LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007c81a2u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007c81a2 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007c81a6u, 5u, 0xffc4c3cbe8ull, 0x0ull);
    {   /* 007c81a6 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c81abu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x007c81abu);
    s3_instruction(c, 0x007c81abu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c81ab MOV ECX,EAX */
    s3_instruction(c, 0x007c81adu, 5u, 0xffc5f5fbe8ull, 0x0ull);
    {   /* 007c81ad CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x7c81b2u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x007c81b2u);
    s3_instruction(c, 0x007c81b2u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 007c81b2 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007c81b5u, 2u, 0xc085ull, 0x0ull);
    {   /* 007c81b5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c81b7u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 007c81b7 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x007c81bbu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c81c3; }  /* 007c81bb JE 0x7c81c3 */
    s3_instruction(c, 0x007c81bdu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007c81bd MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007c81bfu, 1u, 0x50ull, 0x0ull);
    {   /* 007c81bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c81c0u, 3u, 0x851ffull, 0x0ull);
    {   /* 007c81c0 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7c81c3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c81c3u);
L_007c81c3: ;
    s3_instruction(c, 0x007c81c3u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007c81c3 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007c81c6u, 1u, 0x50ull, 0x0ull);
    {   /* 007c81c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c81c7u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007c81c7 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007c81cbu, 5u, 0xffc3a74de8ull, 0x0ull);
    {   /* 007c81cb CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7c81d0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007c81d0u);
    s3_instruction(c, 0x007c81d0u, 2u, 0xc085ull, 0x0ull);
    {   /* 007c81d0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c81d2u, 1u, 0x59ull, 0x0ull);
    {   /* 007c81d2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c81d3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c81db; }  /* 007c81d3 JGE 0x7c81db */
    s3_instruction(c, 0x007c81d5u, 1u, 0x50ull, 0x0ull);
    {   /* 007c81d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c81d6u, 5u, 0x297c09e8ull, 0x0ull);
    {   /* 007c81d6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c81dbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c81dbu);
L_007c81db: ;
    s3_instruction(c, 0x007c81dbu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 007c81db LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007c81deu, 1u, 0x50ull, 0x0ull);
    {   /* 007c81de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c81dfu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007c81df MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007c81e3u, 5u, 0xffc3a735e8ull, 0x0ull);
    {   /* 007c81e3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7c81e8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007c81e8u);
    s3_instruction(c, 0x007c81e8u, 2u, 0xc085ull, 0x0ull);
    {   /* 007c81e8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c81eau, 1u, 0x59ull, 0x0ull);
    {   /* 007c81ea POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c81ebu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c81f3; }  /* 007c81eb JGE 0x7c81f3 */
    s3_instruction(c, 0x007c81edu, 1u, 0x50ull, 0x0ull);
    {   /* 007c81ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c81eeu, 5u, 0x297bf1e8ull, 0x0ull);
    {   /* 007c81ee CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c81f3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007c81f3u);
L_007c81f3: ;
    s3_instruction(c, 0x007c81f3u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007c81f3 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c81f7u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007c81f7 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c81fau, 5u, 0xffc3e0e0e8ull, 0x0ull);
    {   /* 007c81fa CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7c81ffu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007c81ffu);
    s3_instruction(c, 0x007c81ffu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007c81ff MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007c8202u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007c8202 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c8206u, 2u, 0xc085ull, 0x0ull);
    {   /* 007c8206 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c8208u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c8210; }  /* 007c8208 JE 0x7c8210 */
    s3_instruction(c, 0x007c820au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007c820a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007c820cu, 1u, 0x50ull, 0x0ull);
    {   /* 007c820c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c820du, 3u, 0x851ffull, 0x0ull);
    {   /* 007c820d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7c8210u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c8210u);
L_007c8210: ;
    s3_instruction(c, 0x007c8210u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007c8210 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007c8213u, 1u, 0x5full, 0x0ull);
    {   /* 007c8213 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007c8214u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007c8214 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007c821bu, 1u, 0x5eull, 0x0ull);
    {   /* 007c821b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007c821cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007c821c LEAVE */
    s3_instruction(c, 0x007c821du, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 007c821d RET 0xc */
}
void fn_007c83af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c83afu, 5u, 0xab9234b8ull, 0x0ull);
    c->r[0] = 0xab9234u;  /* 007c83af MOV EAX,0xab9234 */
    s3_instruction(c, 0x007c83b4u, 5u, 0x2987dfe8ull, 0x0ull);
    {   /* 007c83b4 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c83b9u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007c83b9u);
    s3_instruction(c, 0x007c83b9u, 3u, 0x28ec83ull, 0x0ull);
    {   /* 007c83b9 SUB ESP,0x28 */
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
    s3_instruction(c, 0x007c83bcu, 1u, 0x53ull, 0x0ull);
    {   /* 007c83bc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c83bdu, 1u, 0x56ull, 0x0ull);
    {   /* 007c83bd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c83beu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007c83be MOV ESI,ECX */
    s3_instruction(c, 0x007c83c0u, 6u, 0xf0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xf0u));  /* 007c83c0 MOV EAX,dword ptr [ESI + 0xf0] */
    s3_instruction(c, 0x007c83c6u, 2u, 0xdb33ull, 0x0ull);
    {   /* 007c83c6 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c83c8u, 2u, 0xc33bull, 0x0ull);
    {   /* 007c83c8 CMP EAX,EBX */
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
    s3_instruction(c, 0x007c83cau, 1u, 0x57ull, 0x0ull);
    {   /* 007c83ca PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c83cbu, 6u, 0x1ac8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_007c857d; }  /* 007c83cb JL 0x7c857d */
    s3_instruction(c, 0x007c83d1u, 6u, 0xd48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xd4u));  /* 007c83d1 MOV ECX,dword ptr [ESI + 0xd4] */
    s3_instruction(c, 0x007c83d7u, 2u, 0xcb3bull, 0x0ull);
    {   /* 007c83d7 CMP ECX,EBX */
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
    s3_instruction(c, 0x007c83d9u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007c83df; }  /* 007c83d9 JNE 0x7c83df */
    s3_instruction(c, 0x007c83dbu, 2u, 0xc933ull, 0x0ull);
    {   /* 007c83db XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c83ddu, 2u, 0x3ebull, 0x0ull);
    goto L_007c83e2;  /* 007c83dd JMP 0x7c83e2 */
L_007c83df: ;
    s3_instruction(c, 0x007c83dfu, 3u, 0xfc498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xfffffffcu));  /* 007c83df MOV ECX,dword ptr [ECX + -0x4] */
L_007c83e2: ;
    s3_instruction(c, 0x007c83e2u, 2u, 0xc13bull, 0x0ull);
    {   /* 007c83e2 CMP EAX,ECX */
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
    s3_instruction(c, 0x007c83e4u, 6u, 0x193830full, 0x0ull);
    if (!c->eflags_cf) { goto L_007c857d; }  /* 007c83e4 JAE 0x7c857d */
    s3_instruction(c, 0x007c83eau, 6u, 0x1049e39ull, 0x0ull);
    {   /* 007c83ea CMP dword ptr [ESI + 0x104],EBX */
        uint32_t ad_ = (c->r[6] + 0x104u);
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
    s3_instruction(c, 0x007c83f0u, 6u, 0x187850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007c857d; }  /* 007c83f0 JNE 0x7c857d */
    s3_instruction(c, 0x007c83f6u, 3u, 0x1cc06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x1cu);  /* 007c83f6 IMUL EAX,EAX,0x1c */
    s3_instruction(c, 0x007c83f9u, 6u, 0xd48603ull, 0x0ull);
    {   /* 007c83f9 ADD EAX,dword ptr [ESI + 0xd4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0xd4u));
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
    s3_instruction(c, 0x007c83ffu, 5u, 0xf4240b9ull, 0x0ull);
    c->r[1] = 0xf4240u;  /* 007c83ff MOV ECX,0xf4240 */
    s3_instruction(c, 0x007c8404u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 007c8404 MOV EDI,EAX */
    s3_instruction(c, 0x007c8406u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 007c8406 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x007c8408u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 007c8408 CDQ */
    s3_instruction(c, 0x007c8409u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x7c8409u);  /* 007c8409 IDIV ECX */
    s3_instruction(c, 0x007c840bu, 3u, 0x184f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x18u));  /* 007c840b MOV ECX,dword ptr [EDI + 0x18] */
    s3_instruction(c, 0x007c840eu, 2u, 0xcb3bull, 0x0ull);
    {   /* 007c840e CMP ECX,EBX */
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
    s3_instruction(c, 0x007c8410u, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 007c8410 MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x007c8413u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 007c8413 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x007c8416u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c8425; }  /* 007c8416 JE 0x7c8425 */
    s3_instruction(c, 0x007c8418u, 3u, 0x4c183ull, 0x0ull);
    {   /* 007c8418 ADD ECX,0x4 */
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
    s3_instruction(c, 0x007c841bu, 1u, 0x51ull, 0x0ull);
    {   /* 007c841b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c841cu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 007c841c CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x7c8422u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c8422u);
    s3_instruction(c, 0x007c8422u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 007c8422 MOV ECX,dword ptr [EBP + -0x20] */
L_007c8425: ;
    s3_instruction(c, 0x007c8425u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007c8425 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007c8427u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007c8427 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x007c842au, 3u, 0x1450ffull, 0x0ull);
    {   /* 007c842a CALL dword ptr [EAX + 0x14] */
        uint32_t t_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x7c842du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c842du);
    s3_instruction(c, 0x007c842du, 2u, 0xc085ull, 0x0ull);
    {   /* 007c842d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c842fu, 2u, 0x2d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c845e; }  /* 007c842f JE 0x7c845e */
    s3_instruction(c, 0x007c8431u, 1u, 0x53ull, 0x0ull);
    {   /* 007c8431 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8432u, 1u, 0x53ull, 0x0ull);
    {   /* 007c8432 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8433u, 1u, 0x53ull, 0x0ull);
    {   /* 007c8433 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8434u, 1u, 0x53ull, 0x0ull);
    {   /* 007c8434 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8435u, 1u, 0x51ull, 0x0ull);
    {   /* 007c8435 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8436u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007c8436 MOV EAX,ESP */
    s3_instruction(c, 0x007c8438u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 007c8438 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x007c843bu, 5u, 0x123568ull, 0x0ull);
    {   /* 007c843b PUSH 0x1235 */
        uint32_t v_ = 0x1235u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8440u, 1u, 0x50ull, 0x0ull);
    {   /* 007c8440 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8441u, 5u, 0xfffd63bfe8ull, 0x0ull);
    {   /* 007c8441 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c8446u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007c8446u);
    s3_instruction(c, 0x007c8446u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c8446 MOV ECX,EAX */
    s3_instruction(c, 0x007c8448u, 5u, 0xffc3e008e8ull, 0x0ull);
    {   /* 007c8448 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c844du);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x007c844du);
    s3_instruction(c, 0x007c844du, 5u, 0x1ca7abe8ull, 0x0ull);
    {   /* 007c844d CALL 0x992bfd */
        c->r[4] -= 4; wr32(c->r[4], 0x7c8452u);
        recomp_call(c, 0x992bfdu);
    }
    s3_verify_return(c, 0x007c8452u);
    s3_instruction(c, 0x007c8452u, 3u, 0x14c483ull, 0x0ull);
    {   /* 007c8452 ADD ESP,0x14 */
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
    s3_instruction(c, 0x007c8455u, 3u, 0x6f883ull, 0x0ull);
    {   /* 007c8455 CMP EAX,0x6 */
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
    s3_instruction(c, 0x007c8458u, 6u, 0x10d850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007c856b; }  /* 007c8458 JNE 0x7c856b */
L_007c845e: ;
    s3_instruction(c, 0x007c845eu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 007c845e MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x007c8461u, 6u, 0xcc9e39ull, 0x0ull);
    {   /* 007c8461 CMP dword ptr [ESI + 0xcc],EBX */
        uint32_t ad_ = (c->r[6] + 0xccu);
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
    s3_instruction(c, 0x007c8467u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007c8467 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007c846bu, 2u, 0x377eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007c84a4; }  /* 007c846b JLE 0x7c84a4 */
    s3_instruction(c, 0x007c846du, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 007c846d LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007c8470u, 5u, 0x35b68ull, 0x0ull);
    {   /* 007c8470 PUSH 0x35b */
        uint32_t v_ = 0x35bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8475u, 1u, 0x50ull, 0x0ull);
    {   /* 007c8475 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8476u, 5u, 0xfffd638ae8ull, 0x0ull);
    {   /* 007c8476 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c847bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007c847bu);
    s3_instruction(c, 0x007c847bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c847b MOV ECX,EAX */
    s3_instruction(c, 0x007c847du, 5u, 0xffc3dfd3e8ull, 0x0ull);
    {   /* 007c847d CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c8482u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x007c8482u);
    s3_instruction(c, 0x007c8482u, 6u, 0xccb6ffull, 0x0ull);
    {   /* 007c8482 PUSH dword ptr [ESI + 0xcc] */
        uint32_t v_ = rd32((c->r[6] + 0xccu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8488u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007c8488 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007c848au, 1u, 0x50ull, 0x0ull);
    {   /* 007c848a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c848bu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007c848b LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c848eu, 1u, 0x50ull, 0x0ull);
    {   /* 007c848e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c848fu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007c848f MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007c8493u, 5u, 0xffc7d6b3e8ull, 0x0ull);
    {   /* 007c8493 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x7c8498u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x007c8498u);
    s3_instruction(c, 0x007c8498u, 3u, 0xcc483ull, 0x0ull);
    {   /* 007c8498 ADD ESP,0xc */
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
    s3_instruction(c, 0x007c849bu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007c849b MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007c849fu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 007c849f LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007c84a2u, 2u, 0x29ebull, 0x0ull);
    goto L_007c84cd;  /* 007c84a2 JMP 0x7c84cd */
L_007c84a4: ;
    s3_instruction(c, 0x007c84a4u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 007c84a4 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007c84a7u, 5u, 0x35a68ull, 0x0ull);
    {   /* 007c84a7 PUSH 0x35a */
        uint32_t v_ = 0x35au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c84acu, 1u, 0x50ull, 0x0ull);
    {   /* 007c84ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c84adu, 5u, 0xfffd6353e8ull, 0x0ull);
    {   /* 007c84ad CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c84b2u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007c84b2u);
    s3_instruction(c, 0x007c84b2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c84b2 MOV ECX,EAX */
    s3_instruction(c, 0x007c84b4u, 5u, 0xffc3df9ce8ull, 0x0ull);
    {   /* 007c84b4 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c84b9u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x007c84b9u);
    s3_instruction(c, 0x007c84b9u, 1u, 0x50ull, 0x0ull);
    {   /* 007c84b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c84bau, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007c84ba LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c84bdu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007c84bd MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007c84c1u, 5u, 0xffc4fd03e8ull, 0x0ull);
    {   /* 007c84c1 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c84c6u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007c84c6u);
    s3_instruction(c, 0x007c84c6u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007c84c6 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007c84cau, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 007c84ca LEA ECX,dword ptr [EBP + -0x18] */
L_007c84cd: ;
    s3_instruction(c, 0x007c84cdu, 5u, 0xffc3de0de8ull, 0x0ull);
    {   /* 007c84cd CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7c84d2u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007c84d2u);
    s3_instruction(c, 0x007c84d2u, 1u, 0x53ull, 0x0ull);
    {   /* 007c84d2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c84d3u, 1u, 0x53ull, 0x0ull);
    {   /* 007c84d3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c84d4u, 1u, 0x53ull, 0x0ull);
    {   /* 007c84d4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c84d5u, 1u, 0x53ull, 0x0ull);
    {   /* 007c84d5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c84d6u, 1u, 0x51ull, 0x0ull);
    {   /* 007c84d6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c84d7u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007c84d7 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c84dau, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007c84da MOV ECX,ESP */
    s3_instruction(c, 0x007c84dcu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 007c84dc MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x007c84dfu, 1u, 0x50ull, 0x0ull);
    {   /* 007c84df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c84e0u, 5u, 0xffc5fd2ce8ull, 0x0ull);
    {   /* 007c84e0 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c84e5u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x007c84e5u);
    s3_instruction(c, 0x007c84e5u, 5u, 0x1ca713e8ull, 0x0ull);
    {   /* 007c84e5 CALL 0x992bfd */
        c->r[4] -= 4; wr32(c->r[4], 0x7c84eau);
        recomp_call(c, 0x992bfdu);
    }
    s3_verify_return(c, 0x007c84eau);
    s3_instruction(c, 0x007c84eau, 3u, 0x14c483ull, 0x0ull);
    {   /* 007c84ea ADD ESP,0x14 */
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
    s3_instruction(c, 0x007c84edu, 3u, 0x6f883ull, 0x0ull);
    {   /* 007c84ed CMP EAX,0x6 */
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
    s3_instruction(c, 0x007c84f0u, 2u, 0x6e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007c8560; }  /* 007c84f0 JNE 0x7c8560 */
    s3_instruction(c, 0x007c84f2u, 2u, 0x3e6aull, 0x0ull);
    {   /* 007c84f2 PUSH 0x3e */
        uint32_t v_ = 0x3eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c84f4u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 007c84f4 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007c84f7u, 5u, 0xfff244d2e8ull, 0x0ull);
    {   /* 007c84f7 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x7c84fcu);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x007c84fcu);
    s3_instruction(c, 0x007c84fcu, 2u, 0x46aull, 0x0ull);
    {   /* 007c84fc PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c84feu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 007c84fe LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007c8501u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007c8501 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007c8505u, 5u, 0xffc3e03fe8ull, 0x0ull);
    {   /* 007c8505 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c850au);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x007c850au);
    s3_instruction(c, 0x007c850au, 3u, 0xec75ffull, 0x0ull);
    {   /* 007c850a PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c850du, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 007c850d LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007c8510u, 5u, 0xffc3e034e8ull, 0x0ull);
    {   /* 007c8510 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c8515u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x007c8515u);
    s3_instruction(c, 0x007c8515u, 2u, 0xc033ull, 0x0ull);
    {   /* 007c8515 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c8517u, 3u, 0x8478aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[7] + 0x8u))) & 0xffu);  /* 007c8517 MOV AL,byte ptr [EDI + 0x8] */
    s3_instruction(c, 0x007c851au, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 007c851a LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007c851du, 1u, 0x50ull, 0x0ull);
    {   /* 007c851d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c851eu, 5u, 0xffc3e026e8ull, 0x0ull);
    {   /* 007c851e CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c8523u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x007c8523u);
    s3_instruction(c, 0x007c8523u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 007c8523 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x007c8529u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 007c8529 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007c852cu, 1u, 0x50ull, 0x0ull);
    {   /* 007c852c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c852du, 5u, 0xffccde49e8ull, 0x0ull);
    {   /* 007c852d CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x7c8532u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x007c8532u);
    s3_instruction(c, 0x007c8532u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 007c8532 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007c8535u, 6u, 0xdc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xdcu);  /* 007c8535 LEA ECX,dword ptr [ESI + 0xdc] */
    s3_instruction(c, 0x007c853bu, 1u, 0x51ull, 0x0ull);
    {   /* 007c853b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c853cu, 1u, 0x50ull, 0x0ull);
    {   /* 007c853c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c853du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007c853d MOV ECX,ESI */
    s3_instruction(c, 0x007c853fu, 10u, 0x10000010486c7ull, 0x0ull);
    wr32((c->r[6] + 0x104u), (uint32_t)(0x1u));  /* 007c853f MOV dword ptr [ESI + 0x104],0x1 */
    s3_instruction(c, 0x007c8549u, 6u, 0x1008689ull, 0x0ull);
    wr32((c->r[6] + 0x100u), (uint32_t)(c->r[0]));  /* 007c8549 MOV dword ptr [ESI + 0x100],EAX */
    s3_instruction(c, 0x007c854fu, 5u, 0xffffe8e6e8ull, 0x0ull);
    {   /* 007c854f CALL 0x7c6e3a */
        c->r[4] -= 4; wr32(c->r[4], 0x7c8554u);
        recomp_call(c, 0x7c6e3au);
    }
    s3_verify_return(c, 0x007c8554u);
    s3_instruction(c, 0x007c8554u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 007c8554 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007c8557u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007c8557 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007c855bu, 5u, 0xffc60791e8ull, 0x0ull);
    {   /* 007c855b CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c8560u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x007c8560u);
L_007c8560: ;
    s3_instruction(c, 0x007c8560u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007c8560 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c8563u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007c8563 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007c8566u, 5u, 0xffc3dd74e8ull, 0x0ull);
    {   /* 007c8566 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7c856bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007c856bu);
L_007c856b: ;
    s3_instruction(c, 0x007c856bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007c856b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c856fu, 3u, 0xe05d39ull, 0x0ull);
    {   /* 007c856f CMP dword ptr [EBP + -0x20],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x007c8572u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c857d; }  /* 007c8572 JE 0x7c857d */
    s3_instruction(c, 0x007c8574u, 1u, 0x53ull, 0x0ull);
    {   /* 007c8574 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8575u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 007c8575 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007c8578u, 5u, 0xffc604d3e8ull, 0x0ull);
    {   /* 007c8578 CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c857du);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x007c857du);
L_007c857d: ;
    s3_instruction(c, 0x007c857du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007c857d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007c8580u, 1u, 0x5full, 0x0ull);
    {   /* 007c8580 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007c8581u, 1u, 0x5eull, 0x0ull);
    {   /* 007c8581 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007c8582u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007c8582 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007c8589u, 1u, 0x5bull, 0x0ull);
    {   /* 007c8589 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007c858au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007c858a LEAVE */
    s3_instruction(c, 0x007c858bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007c858b RET */
}
void fn_007c858c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c858cu, 5u, 0xab9270b8ull, 0x0ull);
    c->r[0] = 0xab9270u;  /* 007c858c MOV EAX,0xab9270 */
    s3_instruction(c, 0x007c8591u, 5u, 0x298602e8ull, 0x0ull);
    {   /* 007c8591 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c8596u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007c8596u);
    s3_instruction(c, 0x007c8596u, 3u, 0x3cec83ull, 0x0ull);
    {   /* 007c8596 SUB ESP,0x3c */
        uint32_t a_ = c->r[4], b_ = 0x3cu;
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
    s3_instruction(c, 0x007c8599u, 1u, 0x53ull, 0x0ull);
    {   /* 007c8599 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c859au, 1u, 0x56ull, 0x0ull);
    {   /* 007c859a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c859bu, 1u, 0x57ull, 0x0ull);
    {   /* 007c859b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c859cu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 007c859c MOV EDI,ECX */
    s3_instruction(c, 0x007c859eu, 6u, 0xf4878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xf4u));  /* 007c859e MOV EAX,dword ptr [EDI + 0xf4] */
    s3_instruction(c, 0x007c85a4u, 2u, 0xdb33ull, 0x0ull);
    {   /* 007c85a4 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c85a6u, 2u, 0xc33bull, 0x0ull);
    {   /* 007c85a6 CMP EAX,EBX */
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
    s3_instruction(c, 0x007c85a8u, 6u, 0x2678c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_007c8815; }  /* 007c85a8 JL 0x7c8815 */
    s3_instruction(c, 0x007c85aeu, 6u, 0xd88f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0xd8u));  /* 007c85ae MOV ECX,dword ptr [EDI + 0xd8] */
    s3_instruction(c, 0x007c85b4u, 2u, 0xcb3bull, 0x0ull);
    {   /* 007c85b4 CMP ECX,EBX */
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
    s3_instruction(c, 0x007c85b6u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007c85bc; }  /* 007c85b6 JNE 0x7c85bc */
    s3_instruction(c, 0x007c85b8u, 2u, 0xc933ull, 0x0ull);
    {   /* 007c85b8 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c85bau, 2u, 0x3ebull, 0x0ull);
    goto L_007c85bf;  /* 007c85ba JMP 0x7c85bf */
L_007c85bc: ;
    s3_instruction(c, 0x007c85bcu, 3u, 0xfc498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xfffffffcu));  /* 007c85bc MOV ECX,dword ptr [ECX + -0x4] */
L_007c85bf: ;
    s3_instruction(c, 0x007c85bfu, 2u, 0xc13bull, 0x0ull);
    {   /* 007c85bf CMP EAX,ECX */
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
    s3_instruction(c, 0x007c85c1u, 6u, 0x24e830full, 0x0ull);
    if (!c->eflags_cf) { goto L_007c8815; }  /* 007c85c1 JAE 0x7c8815 */
    s3_instruction(c, 0x007c85c7u, 6u, 0x1049f39ull, 0x0ull);
    {   /* 007c85c7 CMP dword ptr [EDI + 0x104],EBX */
        uint32_t ad_ = (c->r[7] + 0x104u);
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
    s3_instruction(c, 0x007c85cdu, 6u, 0x242850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007c8815; }  /* 007c85cd JNE 0x7c8815 */
    s3_instruction(c, 0x007c85d3u, 3u, 0x1cc06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x1cu);  /* 007c85d3 IMUL EAX,EAX,0x1c */
    s3_instruction(c, 0x007c85d6u, 6u, 0xd88703ull, 0x0ull);
    {   /* 007c85d6 ADD EAX,dword ptr [EDI + 0xd8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[7] + 0xd8u));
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
    s3_instruction(c, 0x007c85dcu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 007c85dc LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007c85dfu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 007c85df MOV ESI,EAX */
    s3_instruction(c, 0x007c85e1u, 3u, 0x18468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 007c85e1 MOV EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x007c85e4u, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 007c85e4 MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x007c85e7u, 5u, 0xffc602c3e8ull, 0x0ull);
    {   /* 007c85e7 CALL 0x4288af */
        c->r[4] -= 4; wr32(c->r[4], 0x7c85ecu);
        recomp_call(c, 0x4288afu);
    }
    s3_verify_return(c, 0x007c85ecu);
    s3_instruction(c, 0x007c85ecu, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 007c85ec MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x007c85efu, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 007c85ef MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x007c85f2u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007c85f2 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007c85f4u, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 007c85f4 MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x007c85f7u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 007c85f7 CDQ */
    s3_instruction(c, 0x007c85f8u, 5u, 0xf4240b9ull, 0x0ull);
    c->r[1] = 0xf4240u;  /* 007c85f8 MOV ECX,0xf4240 */
    s3_instruction(c, 0x007c85fdu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x7c85fdu);  /* 007c85fd IDIV ECX */
    s3_instruction(c, 0x007c85ffu, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 007c85ff MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007c8602u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 007c8602 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x007c8605u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007c8605 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x007c8608u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 007c8608 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x007c860bu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007c860b MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007c860du, 3u, 0x1450ffull, 0x0ull);
    {   /* 007c860d CALL dword ptr [EAX + 0x14] */
        uint32_t t_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x7c8610u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c8610u);
    s3_instruction(c, 0x007c8610u, 2u, 0xc085ull, 0x0ull);
    {   /* 007c8610 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c8612u, 2u, 0x3a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c864e; }  /* 007c8612 JE 0x7c864e */
    s3_instruction(c, 0x007c8614u, 1u, 0x53ull, 0x0ull);
    {   /* 007c8614 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8615u, 1u, 0x53ull, 0x0ull);
    {   /* 007c8615 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8616u, 1u, 0x53ull, 0x0ull);
    {   /* 007c8616 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8617u, 1u, 0x53ull, 0x0ull);
    {   /* 007c8617 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8618u, 1u, 0x51ull, 0x0ull);
    {   /* 007c8618 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8619u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007c8619 MOV EAX,ESP */
    s3_instruction(c, 0x007c861bu, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 007c861b MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x007c861eu, 5u, 0x123468ull, 0x0ull);
    {   /* 007c861e PUSH 0x1234 */
        uint32_t v_ = 0x1234u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8623u, 1u, 0x50ull, 0x0ull);
    {   /* 007c8623 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8624u, 5u, 0xfffd61dce8ull, 0x0ull);
    {   /* 007c8624 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c8629u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007c8629u);
    s3_instruction(c, 0x007c8629u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c8629 MOV ECX,EAX */
    s3_instruction(c, 0x007c862bu, 5u, 0xffc3de25e8ull, 0x0ull);
    {   /* 007c862b CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c8630u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x007c8630u);
    s3_instruction(c, 0x007c8630u, 5u, 0x1ca5c8e8ull, 0x0ull);
    {   /* 007c8630 CALL 0x992bfd */
        c->r[4] -= 4; wr32(c->r[4], 0x7c8635u);
        recomp_call(c, 0x992bfdu);
    }
    s3_verify_return(c, 0x007c8635u);
    s3_instruction(c, 0x007c8635u, 3u, 0x14c483ull, 0x0ull);
    {   /* 007c8635 ADD ESP,0x14 */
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
    s3_instruction(c, 0x007c8638u, 3u, 0x6f883ull, 0x0ull);
    {   /* 007c8638 CMP EAX,0x6 */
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
    s3_instruction(c, 0x007c863bu, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c864e; }  /* 007c863b JE 0x7c864e */
L_007c863d: ;
    s3_instruction(c, 0x007c863du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007c863d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c8641u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 007c8641 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007c8644u, 5u, 0xffc60278e8ull, 0x0ull);
    {   /* 007c8644 CALL 0x4288c1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c8649u);
        recomp_call(c, 0x4288c1u);
    }
    s3_verify_return(c, 0x007c8649u);
    s3_instruction(c, 0x007c8649u, 5u, 0x1c7e9ull, 0x0ull);
    goto L_007c8815;  /* 007c8649 JMP 0x7c8815 */
L_007c864e: ;
    s3_instruction(c, 0x007c864eu, 3u, 0xcc75ffull, 0x0ull);
    {   /* 007c864e PUSH dword ptr [EBP + -0x34] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffccu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8651u, 7u, 0x1e845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0x1u));  /* 007c8651 MOV dword ptr [EBP + -0x18],0x1 */
    s3_instruction(c, 0x007c8658u, 5u, 0xffd2aae7e8ull, 0x0ull);
    {   /* 007c8658 CALL 0x4f3144 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c865du);
        recomp_call(c, 0x4f3144u);
    }
    s3_verify_return(c, 0x007c865du);
    s3_instruction(c, 0x007c865du, 2u, 0xc085ull, 0x0ull);
    {   /* 007c865d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c865fu, 1u, 0x59ull, 0x0ull);
    {   /* 007c865f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c8660u, 2u, 0x4675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007c86a8; }  /* 007c8660 JNE 0x7c86a8 */
    s3_instruction(c, 0x007c8662u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 007c8662 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007c8665u, 5u, 0x35e68ull, 0x0ull);
    {   /* 007c8665 PUSH 0x35e */
        uint32_t v_ = 0x35eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c866au, 1u, 0x50ull, 0x0ull);
    {   /* 007c866a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c866bu, 5u, 0xfffd6195e8ull, 0x0ull);
    {   /* 007c866b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c8670u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007c8670u);
    s3_instruction(c, 0x007c8670u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c8670 MOV ECX,EAX */
    s3_instruction(c, 0x007c8672u, 5u, 0xffc3dddee8ull, 0x0ull);
    {   /* 007c8672 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c8677u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x007c8677u);
    s3_instruction(c, 0x007c8677u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007c8677 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007c8679u, 1u, 0x56ull, 0x0ull);
    {   /* 007c8679 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c867au, 1u, 0x56ull, 0x0ull);
    {   /* 007c867a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c867bu, 1u, 0x50ull, 0x0ull);
    {   /* 007c867b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c867cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007c867c MOV ECX,EDI */
    s3_instruction(c, 0x007c867eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007c867e MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007c8682u, 5u, 0x91ee8ull, 0x0ull);
    {   /* 007c8682 CALL 0x7c8fa5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c8687u);
        CALL_FN(007c8fa5);
    }
    s3_verify_return(c, 0x007c8687u);
    s3_instruction(c, 0x007c8687u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 007c8687 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x007c868au, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 007c868a MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007c868du, 2u, 0xc33bull, 0x0ull);
    {   /* 007c868d CMP EAX,EBX */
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
    s3_instruction(c, 0x007c868fu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007c868f MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007c8692u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c869e; }  /* 007c8692 JE 0x7c869e */
    s3_instruction(c, 0x007c8694u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 007c8694 ADD EAX,-0xc */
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
    s3_instruction(c, 0x007c8697u, 1u, 0x50ull, 0x0ull);
    {   /* 007c8697 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8698u, 5u, 0xffc60676e8ull, 0x0ull);
    {   /* 007c8698 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c869du);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x007c869du);
    s3_instruction(c, 0x007c869du, 1u, 0x59ull, 0x0ull);
    {   /* 007c869d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_007c869e: ;
    s3_instruction(c, 0x007c869eu, 3u, 0xe85d39ull, 0x0ull);
    {   /* 007c869e CMP dword ptr [EBP + -0x18],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x007c86a1u, 2u, 0x9a7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_007c863d; }  /* 007c86a1 JLE 0x7c863d */
    s3_instruction(c, 0x007c86a3u, 3u, 0xe87539ull, 0x0ull);
    {   /* 007c86a3 CMP dword ptr [EBP + -0x18],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x007c86a6u, 2u, 0x957full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_007c863d; }  /* 007c86a6 JG 0x7c863d */
L_007c86a8: ;
    s3_instruction(c, 0x007c86a8u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 007c86a8 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x007c86abu, 6u, 0xd09f39ull, 0x0ull);
    {   /* 007c86ab CMP dword ptr [EDI + 0xd0],EBX */
        uint32_t ad_ = (c->r[7] + 0xd0u);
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
    s3_instruction(c, 0x007c86b1u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007c86b1 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007c86b5u, 2u, 0x377eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007c86ee; }  /* 007c86b5 JLE 0x7c86ee */
    s3_instruction(c, 0x007c86b7u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 007c86b7 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007c86bau, 5u, 0x35d68ull, 0x0ull);
    {   /* 007c86ba PUSH 0x35d */
        uint32_t v_ = 0x35du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c86bfu, 1u, 0x50ull, 0x0ull);
    {   /* 007c86bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c86c0u, 5u, 0xfffd6140e8ull, 0x0ull);
    {   /* 007c86c0 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c86c5u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007c86c5u);
    s3_instruction(c, 0x007c86c5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c86c5 MOV ECX,EAX */
    s3_instruction(c, 0x007c86c7u, 5u, 0xffc3dd89e8ull, 0x0ull);
    {   /* 007c86c7 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c86ccu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x007c86ccu);
    s3_instruction(c, 0x007c86ccu, 6u, 0xd0b7ffull, 0x0ull);
    {   /* 007c86cc PUSH dword ptr [EDI + 0xd0] */
        uint32_t v_ = rd32((c->r[7] + 0xd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c86d2u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007c86d2 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007c86d4u, 1u, 0x50ull, 0x0ull);
    {   /* 007c86d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c86d5u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 007c86d5 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007c86d8u, 1u, 0x50ull, 0x0ull);
    {   /* 007c86d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c86d9u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007c86d9 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007c86ddu, 5u, 0xffc7d469e8ull, 0x0ull);
    {   /* 007c86dd CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x7c86e2u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x007c86e2u);
    s3_instruction(c, 0x007c86e2u, 3u, 0xcc483ull, 0x0ull);
    {   /* 007c86e2 ADD ESP,0xc */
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
    s3_instruction(c, 0x007c86e5u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007c86e5 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007c86e9u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 007c86e9 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007c86ecu, 2u, 0x29ebull, 0x0ull);
    goto L_007c8717;  /* 007c86ec JMP 0x7c8717 */
L_007c86ee: ;
    s3_instruction(c, 0x007c86eeu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 007c86ee LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007c86f1u, 5u, 0x35c68ull, 0x0ull);
    {   /* 007c86f1 PUSH 0x35c */
        uint32_t v_ = 0x35cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c86f6u, 1u, 0x50ull, 0x0ull);
    {   /* 007c86f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c86f7u, 5u, 0xfffd6109e8ull, 0x0ull);
    {   /* 007c86f7 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c86fcu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007c86fcu);
    s3_instruction(c, 0x007c86fcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c86fc MOV ECX,EAX */
    s3_instruction(c, 0x007c86feu, 5u, 0xffc3dd52e8ull, 0x0ull);
    {   /* 007c86fe CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c8703u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x007c8703u);
    s3_instruction(c, 0x007c8703u, 1u, 0x50ull, 0x0ull);
    {   /* 007c8703 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8704u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007c8704 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007c8707u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007c8707 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007c870bu, 5u, 0xffc4fab9e8ull, 0x0ull);
    {   /* 007c870b CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c8710u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007c8710u);
    s3_instruction(c, 0x007c8710u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007c8710 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007c8714u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 007c8714 LEA ECX,dword ptr [EBP + -0x20] */
L_007c8717: ;
    s3_instruction(c, 0x007c8717u, 5u, 0xffc3dbc3e8ull, 0x0ull);
    {   /* 007c8717 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7c871cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007c871cu);
    s3_instruction(c, 0x007c871cu, 1u, 0x53ull, 0x0ull);
    {   /* 007c871c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c871du, 1u, 0x53ull, 0x0ull);
    {   /* 007c871d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c871eu, 1u, 0x53ull, 0x0ull);
    {   /* 007c871e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c871fu, 1u, 0x53ull, 0x0ull);
    {   /* 007c871f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8720u, 1u, 0x51ull, 0x0ull);
    {   /* 007c8720 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8721u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 007c8721 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007c8724u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007c8724 MOV ECX,ESP */
    s3_instruction(c, 0x007c8726u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 007c8726 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x007c8729u, 1u, 0x50ull, 0x0ull);
    {   /* 007c8729 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c872au, 5u, 0xffc5fae2e8ull, 0x0ull);
    {   /* 007c872a CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c872fu);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x007c872fu);
    s3_instruction(c, 0x007c872fu, 5u, 0x1ca4c9e8ull, 0x0ull);
    {   /* 007c872f CALL 0x992bfd */
        c->r[4] -= 4; wr32(c->r[4], 0x7c8734u);
        recomp_call(c, 0x992bfdu);
    }
    s3_verify_return(c, 0x007c8734u);
    s3_instruction(c, 0x007c8734u, 3u, 0x14c483ull, 0x0ull);
    {   /* 007c8734 ADD ESP,0x14 */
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
    s3_instruction(c, 0x007c8737u, 3u, 0x6f883ull, 0x0ull);
    {   /* 007c8737 CMP EAX,0x6 */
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
    s3_instruction(c, 0x007c873au, 6u, 0xb8850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007c87f8; }  /* 007c873a JNE 0x7c87f8 */
    s3_instruction(c, 0x007c8740u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 007c8740 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x007c8746u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007c8746 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007c8749u, 1u, 0x50ull, 0x0ull);
    {   /* 007c8749 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c874au, 5u, 0xffc5d5bce8ull, 0x0ull);
    {   /* 007c874a CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x7c874fu);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x007c874fu);
    s3_instruction(c, 0x007c874fu, 3u, 0xe05d39ull, 0x0ull);
    {   /* 007c874f CMP dword ptr [EBP + -0x20],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x007c8752u, 3u, 0x4708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 007c8752 MOV ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007c8755u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c8760; }  /* 007c8755 JE 0x7c8760 */
    s3_instruction(c, 0x007c8757u, 1u, 0x53ull, 0x0ull);
    {   /* 007c8757 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8758u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 007c8758 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007c875bu, 5u, 0xffc604e4e8ull, 0x0ull);
    {   /* 007c875b CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c8760u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x007c8760u);
L_007c8760: ;
    s3_instruction(c, 0x007c8760u, 3u, 0xcc5d39ull, 0x0ull);
    {   /* 007c8760 CMP dword ptr [EBP + -0x34],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffccu);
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
    s3_instruction(c, 0x007c8763u, 6u, 0x8f840full, 0x0ull);
    if (c->eflags_zf) { goto L_007c87f8; }  /* 007c8763 JE 0x7c87f8 */
    s3_instruction(c, 0x007c8769u, 3u, 0xe475ffull, 0x0ull);
    {   /* 007c8769 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c876cu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 007c876c LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007c876fu, 3u, 0xd875ffull, 0x0ull);
    {   /* 007c876f PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8772u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007c8772 MOV ECX,ESI */
    s3_instruction(c, 0x007c8774u, 1u, 0x50ull, 0x0ull);
    {   /* 007c8774 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8775u, 5u, 0xffc5fb7de8ull, 0x0ull);
    {   /* 007c8775 CALL 0x4282f7 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c877au);
        recomp_call(c, 0x4282f7u);
    }
    s3_verify_return(c, 0x007c877au);
    s3_instruction(c, 0x007c877au, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 007c877a MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007c877du, 3u, 0xcc453bull, 0x0ull);
    {   /* 007c877d CMP EAX,dword ptr [EBP + -0x34] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffccu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c8780u, 4u, 0xf345950full, 0x0ull);
    wr8((c->r[5] + 0xfffffff3u), (uint8_t)((!c->eflags_zf) ? 1u : 0u));  /* 007c8780 SETNE byte ptr [EBP + -0xd] */
    s3_instruction(c, 0x007c8784u, 3u, 0xd85d39ull, 0x0ull);
    {   /* 007c8784 CMP dword ptr [EBP + -0x28],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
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
    s3_instruction(c, 0x007c8787u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c8795; }  /* 007c8787 JE 0x7c8795 */
    s3_instruction(c, 0x007c8789u, 1u, 0x53ull, 0x0ull);
    {   /* 007c8789 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c878au, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 007c878a LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007c878du, 5u, 0xffc602bee8ull, 0x0ull);
    {   /* 007c878d CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c8792u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x007c8792u);
    s3_instruction(c, 0x007c8792u, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 007c8792 MOV dword ptr [EBP + -0x28],EBX */
L_007c8795: ;
    s3_instruction(c, 0x007c8795u, 3u, 0xf35d38ull, 0x0ull);
    {   /* 007c8795 CMP byte ptr [EBP + -0xd],BL */
        uint32_t ad_ = (c->r[5] + 0xfffffff3u);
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
    s3_instruction(c, 0x007c8798u, 2u, 0x5e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007c87f8; }  /* 007c8798 JNE 0x7c87f8 */
    s3_instruction(c, 0x007c879au, 2u, 0x3e6aull, 0x0ull);
    {   /* 007c879a PUSH 0x3e */
        uint32_t v_ = 0x3eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c879cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 007c879c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x007c879fu, 5u, 0xfff2422ae8ull, 0x0ull);
    {   /* 007c879f CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x7c87a4u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x007c87a4u);
    s3_instruction(c, 0x007c87a4u, 2u, 0x56aull, 0x0ull);
    {   /* 007c87a4 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c87a6u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 007c87a6 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x007c87a9u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007c87a9 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007c87adu, 5u, 0xffc3dd97e8ull, 0x0ull);
    {   /* 007c87ad CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c87b2u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x007c87b2u);
    s3_instruction(c, 0x007c87b2u, 3u, 0xe475ffull, 0x0ull);
    {   /* 007c87b2 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c87b5u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 007c87b5 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x007c87b8u, 5u, 0xffc5f7b7e8ull, 0x0ull);
    {   /* 007c87b8 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c87bdu);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x007c87bdu);
    s3_instruction(c, 0x007c87bdu, 3u, 0xd075ffull, 0x0ull);
    {   /* 007c87bd PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c87c0u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 007c87c0 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x007c87c3u, 5u, 0xffc3dddee8ull, 0x0ull);
    {   /* 007c87c3 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c87c8u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x007c87c8u);
    s3_instruction(c, 0x007c87c8u, 3u, 0xe875ffull, 0x0ull);
    {   /* 007c87c8 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c87cbu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 007c87cb LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x007c87ceu, 5u, 0xffc5f7a1e8ull, 0x0ull);
    {   /* 007c87ce CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c87d3u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x007c87d3u);
    s3_instruction(c, 0x007c87d3u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 007c87d3 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x007c87d9u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 007c87d9 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x007c87dcu, 1u, 0x50ull, 0x0ull);
    {   /* 007c87dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c87ddu, 5u, 0xffccdb99e8ull, 0x0ull);
    {   /* 007c87dd CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x7c87e2u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x007c87e2u);
    s3_instruction(c, 0x007c87e2u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 007c87e2 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007c87e5u, 10u, 0x10000010487c7ull, 0x0ull);
    wr32((c->r[7] + 0x104u), (uint32_t)(0x1u));  /* 007c87e5 MOV dword ptr [EDI + 0x104],0x1 */
    s3_instruction(c, 0x007c87efu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007c87ef MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007c87f3u, 5u, 0xffc604f9e8ull, 0x0ull);
    {   /* 007c87f3 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c87f8u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x007c87f8u);
L_007c87f8: ;
    s3_instruction(c, 0x007c87f8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007c87f8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007c87fbu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007c87fb MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007c87feu, 5u, 0xffc3dadce8ull, 0x0ull);
    {   /* 007c87fe CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7c8803u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007c8803u);
    s3_instruction(c, 0x007c8803u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007c8803 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c8807u, 3u, 0xcc5d39ull, 0x0ull);
    {   /* 007c8807 CMP dword ptr [EBP + -0x34],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffccu);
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
    s3_instruction(c, 0x007c880au, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c8815; }  /* 007c880a JE 0x7c8815 */
    s3_instruction(c, 0x007c880cu, 1u, 0x53ull, 0x0ull);
    {   /* 007c880c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c880du, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 007c880d LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007c8810u, 5u, 0xffc6023be8ull, 0x0ull);
    {   /* 007c8810 CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c8815u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x007c8815u);
L_007c8815: ;
    s3_instruction(c, 0x007c8815u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007c8815 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007c8818u, 1u, 0x5full, 0x0ull);
    {   /* 007c8818 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007c8819u, 1u, 0x5eull, 0x0ull);
    {   /* 007c8819 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007c881au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007c881a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007c8821u, 1u, 0x5bull, 0x0ull);
    {   /* 007c8821 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007c8822u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007c8822 LEAVE */
    s3_instruction(c, 0x007c8823u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007c8823 RET */
}
void fn_007c8824(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c8824u, 5u, 0xab9284b8ull, 0x0ull);
    c->r[0] = 0xab9284u;  /* 007c8824 MOV EAX,0xab9284 */
    s3_instruction(c, 0x007c8829u, 5u, 0x29836ae8ull, 0x0ull);
    {   /* 007c8829 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c882eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007c882eu);
    s3_instruction(c, 0x007c882eu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007c882e SUB ESP,0x10 */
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
    s3_instruction(c, 0x007c8831u, 1u, 0x56ull, 0x0ull);
    {   /* 007c8831 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8832u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007c8832 MOV ESI,ECX */
    s3_instruction(c, 0x007c8834u, 7u, 0x104be83ull, 0x0ull);
    {   /* 007c8834 CMP dword ptr [ESI + 0x104],0x0 */
        uint32_t ad_ = (c->r[6] + 0x104u);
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
    s3_instruction(c, 0x007c883bu, 2u, 0x3d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007c887a; }  /* 007c883b JNE 0x7c887a */
    s3_instruction(c, 0x007c883du, 2u, 0x3e6aull, 0x0ull);
    {   /* 007c883d PUSH 0x3e */
        uint32_t v_ = 0x3eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c883fu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007c883f LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007c8842u, 5u, 0xfff24187e8ull, 0x0ull);
    {   /* 007c8842 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x7c8847u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x007c8847u);
    s3_instruction(c, 0x007c8847u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 007c8847 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c884bu, 2u, 0x66aull, 0x0ull);
    {   /* 007c884b PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c884du, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007c884d LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007c8850u, 5u, 0xffc3dcf4e8ull, 0x0ull);
    {   /* 007c8850 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c8855u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x007c8855u);
    s3_instruction(c, 0x007c8855u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 007c8855 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x007c885bu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 007c885b LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007c885eu, 1u, 0x50ull, 0x0ull);
    {   /* 007c885e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c885fu, 5u, 0xffccdb17e8ull, 0x0ull);
    {   /* 007c885f CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x7c8864u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x007c8864u);
    s3_instruction(c, 0x007c8864u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007c8864 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c8868u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 007c8868 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007c886bu, 10u, 0x10000010486c7ull, 0x0ull);
    wr32((c->r[6] + 0x104u), (uint32_t)(0x1u));  /* 007c886b MOV dword ptr [ESI + 0x104],0x1 */
    s3_instruction(c, 0x007c8875u, 5u, 0xffc60477e8ull, 0x0ull);
    {   /* 007c8875 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c887au);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x007c887au);
L_007c887a: ;
    s3_instruction(c, 0x007c887au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007c887a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007c887du, 1u, 0x5eull, 0x0ull);
    {   /* 007c887d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007c887eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007c887e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007c8885u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007c8885 LEAVE */
    s3_instruction(c, 0x007c8886u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007c8886 RET */
}
void fn_007c8887(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c8887u, 5u, 0xab92a0b8ull, 0x0ull);
    c->r[0] = 0xab92a0u;  /* 007c8887 MOV EAX,0xab92a0 */
    s3_instruction(c, 0x007c888cu, 5u, 0x298307e8ull, 0x0ull);
    {   /* 007c888c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c8891u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007c8891u);
    s3_instruction(c, 0x007c8891u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 007c8891 SUB ESP,0x14 */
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
    s3_instruction(c, 0x007c8894u, 1u, 0x56ull, 0x0ull);
    {   /* 007c8894 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8895u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007c8895 MOV ESI,ECX */
    s3_instruction(c, 0x007c8897u, 7u, 0x104be83ull, 0x0ull);
    {   /* 007c8897 CMP dword ptr [ESI + 0x104],0x0 */
        uint32_t ad_ = (c->r[6] + 0x104u);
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
    s3_instruction(c, 0x007c889eu, 1u, 0x57ull, 0x0ull);
    {   /* 007c889e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c889fu, 6u, 0x8b850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007c8930; }  /* 007c889f JNE 0x7c8930 */
    s3_instruction(c, 0x007c88a5u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007c88a5 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c88a8u, 5u, 0x35f68ull, 0x0ull);
    {   /* 007c88a8 PUSH 0x35f */
        uint32_t v_ = 0x35fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c88adu, 1u, 0x50ull, 0x0ull);
    {   /* 007c88ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c88aeu, 5u, 0xfffd5f52e8ull, 0x0ull);
    {   /* 007c88ae CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c88b3u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007c88b3u);
    s3_instruction(c, 0x007c88b3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c88b3 MOV ECX,EAX */
    s3_instruction(c, 0x007c88b5u, 5u, 0xffc3db9be8ull, 0x0ull);
    {   /* 007c88b5 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c88bau);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x007c88bau);
    s3_instruction(c, 0x007c88bau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007c88ba MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007c88bcu, 6u, 0xfc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xfcu));  /* 007c88bc MOV EAX,dword ptr [ESI + 0xfc] */
    s3_instruction(c, 0x007c88c2u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 007c88c2 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c88c6u, 1u, 0x50ull, 0x0ull);
    {   /* 007c88c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c88c7u, 1u, 0x50ull, 0x0ull);
    {   /* 007c88c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c88c8u, 1u, 0x51ull, 0x0ull);
    {   /* 007c88c8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c88c9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007c88c9 MOV ECX,ESI */
    s3_instruction(c, 0x007c88cbu, 5u, 0x6d5e8ull, 0x0ull);
    {   /* 007c88cb CALL 0x7c8fa5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c88d0u);
        CALL_FN(007c8fa5);
    }
    s3_verify_return(c, 0x007c88d0u);
    s3_instruction(c, 0x007c88d0u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007c88d0 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c88d4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007c88d4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c88d7u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 007c88d7 MOV EDI,EAX */
    s3_instruction(c, 0x007c88d9u, 5u, 0xffc3da01e8ull, 0x0ull);
    {   /* 007c88d9 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7c88deu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007c88deu);
    s3_instruction(c, 0x007c88deu, 2u, 0xff85ull, 0x0ull);
    {   /* 007c88de TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c88e0u, 2u, 0x4e7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007c8930; }  /* 007c88e0 JLE 0x7c8930 */
    s3_instruction(c, 0x007c88e2u, 6u, 0xfcbe3bull, 0x0ull);
    {   /* 007c88e2 CMP EDI,dword ptr [ESI + 0xfc] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[6] + 0xfcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c88e8u, 2u, 0x467full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_007c8930; }  /* 007c88e8 JG 0x7c8930 */
    s3_instruction(c, 0x007c88eau, 1u, 0x53ull, 0x0ull);
    {   /* 007c88ea PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c88ebu, 2u, 0x3e6aull, 0x0ull);
    {   /* 007c88eb PUSH 0x3e */
        uint32_t v_ = 0x3eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c88edu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 007c88ed LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007c88f0u, 5u, 0xfff240d9e8ull, 0x0ull);
    {   /* 007c88f0 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x7c88f5u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x007c88f5u);
    s3_instruction(c, 0x007c88f5u, 2u, 0x16aull, 0x0ull);
    {   /* 007c88f5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c88f7u, 1u, 0x5bull, 0x0ull);
    {   /* 007c88f7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007c88f8u, 2u, 0x76aull, 0x0ull);
    {   /* 007c88f8 PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c88fau, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 007c88fa LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007c88fdu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007c88fd MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x007c8900u, 5u, 0xffc3dc44e8ull, 0x0ull);
    {   /* 007c8900 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c8905u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x007c8905u);
    s3_instruction(c, 0x007c8905u, 1u, 0x57ull, 0x0ull);
    {   /* 007c8905 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8906u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 007c8906 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007c8909u, 5u, 0xffc3dc98e8ull, 0x0ull);
    {   /* 007c8909 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c890eu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x007c890eu);
    s3_instruction(c, 0x007c890eu, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 007c890e MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x007c8914u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 007c8914 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007c8917u, 1u, 0x50ull, 0x0ull);
    {   /* 007c8917 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8918u, 5u, 0xffccda5ee8ull, 0x0ull);
    {   /* 007c8918 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x7c891du);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x007c891du);
    s3_instruction(c, 0x007c891du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007c891d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c8921u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007c8921 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007c8924u, 6u, 0x1049e89ull, 0x0ull);
    wr32((c->r[6] + 0x104u), (uint32_t)(c->r[3]));  /* 007c8924 MOV dword ptr [ESI + 0x104],EBX */
    s3_instruction(c, 0x007c892au, 5u, 0xffc603c2e8ull, 0x0ull);
    {   /* 007c892a CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c892fu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x007c892fu);
    s3_instruction(c, 0x007c892fu, 1u, 0x5bull, 0x0ull);
    {   /* 007c892f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_007c8930: ;
    s3_instruction(c, 0x007c8930u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007c8930 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007c8933u, 1u, 0x5full, 0x0ull);
    {   /* 007c8933 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007c8934u, 1u, 0x5eull, 0x0ull);
    {   /* 007c8934 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007c8935u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007c8935 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007c893cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007c893c LEAVE */
    s3_instruction(c, 0x007c893du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007c893d RET */
}
void fn_007c893e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c893eu, 5u, 0xab92bcb8ull, 0x0ull);
    c->r[0] = 0xab92bcu;  /* 007c893e MOV EAX,0xab92bc */
    s3_instruction(c, 0x007c8943u, 5u, 0x298250e8ull, 0x0ull);
    {   /* 007c8943 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c8948u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007c8948u);
    s3_instruction(c, 0x007c8948u, 3u, 0x24ec83ull, 0x0ull);
    {   /* 007c8948 SUB ESP,0x24 */
        uint32_t a_ = c->r[4], b_ = 0x24u;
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
    s3_instruction(c, 0x007c894bu, 1u, 0x53ull, 0x0ull);
    {   /* 007c894b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c894cu, 1u, 0x56ull, 0x0ull);
    {   /* 007c894c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c894du, 1u, 0x57ull, 0x0ull);
    {   /* 007c894d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c894eu, 2u, 0xff33ull, 0x0ull);
    {   /* 007c894e XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c8950u, 6u, 0x104b939ull, 0x0ull);
    {   /* 007c8950 CMP dword ptr [ECX + 0x104],EDI */
        uint32_t ad_ = (c->r[1] + 0x104u);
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
    s3_instruction(c, 0x007c8956u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 007c8956 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x007c8959u, 6u, 0xde850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007c8a3d; }  /* 007c8959 JNE 0x7c8a3d */
    s3_instruction(c, 0x007c895fu, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 007c895f MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x007c8965u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 007c8965 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007c8968u, 1u, 0x50ull, 0x0ull);
    {   /* 007c8968 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8969u, 5u, 0xffc5d39de8ull, 0x0ull);
    {   /* 007c8969 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x7c896eu);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x007c896eu);
    s3_instruction(c, 0x007c896eu, 3u, 0xe47d39ull, 0x0ull);
    {   /* 007c896e CMP dword ptr [EBP + -0x1c],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x007c8971u, 3u, 0x4708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 007c8971 MOV ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007c8974u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c8982; }  /* 007c8974 JE 0x7c8982 */
    s3_instruction(c, 0x007c8976u, 1u, 0x57ull, 0x0ull);
    {   /* 007c8976 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8977u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 007c8977 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007c897au, 5u, 0xffc602c5e8ull, 0x0ull);
    {   /* 007c897a CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c897fu);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x007c897fu);
    s3_instruction(c, 0x007c897fu, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 007c897f MOV dword ptr [EBP + -0x1c],EDI */
L_007c8982: ;
    s3_instruction(c, 0x007c8982u, 6u, 0xadb6ffull, 0x0ull);
    {   /* 007c8982 PUSH dword ptr [ESI + 0xad] */
        uint32_t v_ = rd32((c->r[6] + 0xadu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8988u, 6u, 0xa5be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xa5u);  /* 007c8988 LEA EDI,dword ptr [ESI + 0xa5] */
    s3_instruction(c, 0x007c898eu, 1u, 0x57ull, 0x0ull);
    {   /* 007c898e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c898fu, 5u, 0xffc4dbcfe8ull, 0x0ull);
    {   /* 007c898f CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c8994u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007c8994u);
    s3_instruction(c, 0x007c8994u, 6u, 0xadb6ffull, 0x0ull);
    {   /* 007c8994 PUSH dword ptr [ESI + 0xad] */
        uint32_t v_ = rd32((c->r[6] + 0xadu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c899au, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 007c899a MOV EBX,EAX */
    s3_instruction(c, 0x007c899cu, 1u, 0x57ull, 0x0ull);
    {   /* 007c899c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c899du, 5u, 0xffc4dbc1e8ull, 0x0ull);
    {   /* 007c899d CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c89a2u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007c89a2u);
    s3_instruction(c, 0x007c89a2u, 3u, 0x10c483ull, 0x0ull);
    {   /* 007c89a2 ADD ESP,0x10 */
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
    s3_instruction(c, 0x007c89a5u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 007c89a5 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x007c89a8u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 007c89a8 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007c89abu, 5u, 0x36068ull, 0x0ull);
    {   /* 007c89ab PUSH 0x360 */
        uint32_t v_ = 0x360u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c89b0u, 1u, 0x50ull, 0x0ull);
    {   /* 007c89b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c89b1u, 5u, 0xfffd5e4fe8ull, 0x0ull);
    {   /* 007c89b1 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c89b6u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007c89b6u);
    s3_instruction(c, 0x007c89b6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c89b6 MOV ECX,EAX */
    s3_instruction(c, 0x007c89b8u, 5u, 0xffc3da98e8ull, 0x0ull);
    {   /* 007c89b8 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c89bdu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x007c89bdu);
    s3_instruction(c, 0x007c89bdu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007c89bd MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007c89bfu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 007c89bf MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c89c2u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 007c89c2 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c89c6u, 1u, 0x53ull, 0x0ull);
    {   /* 007c89c6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c89c7u, 3u, 0xec75ffull, 0x0ull);
    {   /* 007c89c7 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c89cau, 1u, 0x50ull, 0x0ull);
    {   /* 007c89ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c89cbu, 5u, 0x5d5e8ull, 0x0ull);
    {   /* 007c89cb CALL 0x7c8fa5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c89d0u);
        CALL_FN(007c8fa5);
    }
    s3_verify_return(c, 0x007c89d0u);
    s3_instruction(c, 0x007c89d0u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007c89d0 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c89d4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 007c89d4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007c89d7u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 007c89d7 MOV EBX,EAX */
    s3_instruction(c, 0x007c89d9u, 5u, 0xffc3d901e8ull, 0x0ull);
    {   /* 007c89d9 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7c89deu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007c89deu);
    s3_instruction(c, 0x007c89deu, 2u, 0xdb85ull, 0x0ull);
    {   /* 007c89de TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c89e0u, 2u, 0x5b7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007c8a3d; }  /* 007c89e0 JLE 0x7c8a3d */
    s3_instruction(c, 0x007c89e2u, 6u, 0xadb6ffull, 0x0ull);
    {   /* 007c89e2 PUSH dword ptr [ESI + 0xad] */
        uint32_t v_ = rd32((c->r[6] + 0xadu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c89e8u, 1u, 0x57ull, 0x0ull);
    {   /* 007c89e8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c89e9u, 5u, 0xffc4db75e8ull, 0x0ull);
    {   /* 007c89e9 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c89eeu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007c89eeu);
    s3_instruction(c, 0x007c89eeu, 2u, 0xd83bull, 0x0ull);
    {   /* 007c89ee CMP EBX,EAX */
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
    s3_instruction(c, 0x007c89f0u, 1u, 0x59ull, 0x0ull);
    {   /* 007c89f0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c89f1u, 1u, 0x59ull, 0x0ull);
    {   /* 007c89f1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c89f2u, 2u, 0x497full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_007c8a3d; }  /* 007c89f2 JG 0x7c8a3d */
    s3_instruction(c, 0x007c89f4u, 2u, 0x3e6aull, 0x0ull);
    {   /* 007c89f4 PUSH 0x3e */
        uint32_t v_ = 0x3eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c89f6u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 007c89f6 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007c89f9u, 5u, 0xfff23fd0e8ull, 0x0ull);
    {   /* 007c89f9 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x7c89feu);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x007c89feu);
    s3_instruction(c, 0x007c89feu, 2u, 0x16aull, 0x0ull);
    {   /* 007c89fe PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8a00u, 1u, 0x5eull, 0x0ull);
    {   /* 007c8a00 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007c8a01u, 2u, 0x76aull, 0x0ull);
    {   /* 007c8a01 PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8a03u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 007c8a03 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007c8a06u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 007c8a06 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x007c8a09u, 5u, 0xffc3db3be8ull, 0x0ull);
    {   /* 007c8a09 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c8a0eu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x007c8a0eu);
    s3_instruction(c, 0x007c8a0eu, 2u, 0xdbf7ull, 0x0ull);
    {   /* 007c8a0e NEG EBX */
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
    s3_instruction(c, 0x007c8a10u, 1u, 0x53ull, 0x0ull);
    {   /* 007c8a10 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8a11u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 007c8a11 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007c8a14u, 5u, 0xffc3db8de8ull, 0x0ull);
    {   /* 007c8a14 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c8a19u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x007c8a19u);
    s3_instruction(c, 0x007c8a19u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 007c8a19 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x007c8a1fu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 007c8a1f LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007c8a22u, 1u, 0x50ull, 0x0ull);
    {   /* 007c8a22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8a23u, 5u, 0xffccd953e8ull, 0x0ull);
    {   /* 007c8a23 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x7c8a28u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x007c8a28u);
    s3_instruction(c, 0x007c8a28u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007c8a28 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c8a2bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007c8a2b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c8a2fu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 007c8a2f LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007c8a32u, 6u, 0x104b089ull, 0x0ull);
    wr32((c->r[0] + 0x104u), (uint32_t)(c->r[6]));  /* 007c8a32 MOV dword ptr [EAX + 0x104],ESI */
    s3_instruction(c, 0x007c8a38u, 5u, 0xffc602b4e8ull, 0x0ull);
    {   /* 007c8a38 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c8a3du);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x007c8a3du);
L_007c8a3d: ;
    s3_instruction(c, 0x007c8a3du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007c8a3d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007c8a40u, 1u, 0x5full, 0x0ull);
    {   /* 007c8a40 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007c8a41u, 1u, 0x5eull, 0x0ull);
    {   /* 007c8a41 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007c8a42u, 1u, 0x5bull, 0x0ull);
    {   /* 007c8a42 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007c8a43u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007c8a43 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007c8a4au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007c8a4a LEAVE */
    s3_instruction(c, 0x007c8a4bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007c8a4b RET */
}
void fn_007c8fa5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c8fa5u, 5u, 0xab9542b8ull, 0x0ull);
    c->r[0] = 0xab9542u;  /* 007c8fa5 MOV EAX,0xab9542 */
    s3_instruction(c, 0x007c8faau, 5u, 0x297be9e8ull, 0x0ull);
    {   /* 007c8faa CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c8fafu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007c8fafu);
    s3_instruction(c, 0x007c8fafu, 3u, 0xcec83ull, 0x0ull);
    {   /* 007c8faf SUB ESP,0xc */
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
    s3_instruction(c, 0x007c8fb2u, 1u, 0x53ull, 0x0ull);
    {   /* 007c8fb2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8fb3u, 1u, 0x56ull, 0x0ull);
    {   /* 007c8fb3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8fb4u, 5u, 0x6e868ull, 0x0ull);
    {   /* 007c8fb4 PUSH 0x6e8 */
        uint32_t v_ = 0x6e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8fb9u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007c8fb9 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007c8fbeu, 5u, 0xffc3a0a2e8ull, 0x0ull);
    {   /* 007c8fbe CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c8fc3u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007c8fc3u);
    TAIL_FN(007c8fc3); return;
}
void fn_007c8fc3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c8fc3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c8fc3 MOV ECX,EAX */
    s3_instruction(c, 0x007c8fc5u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 007c8fc5 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x007c8fc8u, 2u, 0xf633ull, 0x0ull);
    {   /* 007c8fc8 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c8fcau, 2u, 0xce3bull, 0x0ull);
    {   /* 007c8fca CMP ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c8fccu, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 007c8fcc MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x007c8fcfu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c8fd8; }  /* 007c8fcf JE 0x7c8fd8 */
    s3_instruction(c, 0x007c8fd1u, 5u, 0x1da1d7e8ull, 0x0ull);
    {   /* 007c8fd1 CALL 0x9a31ad */
        c->r[4] -= 4; wr32(c->r[4], 0x7c8fd6u);
        recomp_call(c, 0x9a31adu);
    }
    s3_verify_return(c, 0x007c8fd6u);
    s3_instruction(c, 0x007c8fd6u, 2u, 0x2ebull, 0x0ull);
    goto L_007c8fda;  /* 007c8fd6 JMP 0x7c8fda */
L_007c8fd8: ;
    s3_instruction(c, 0x007c8fd8u, 2u, 0xc033ull, 0x0ull);
    {   /* 007c8fd8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007c8fda: ;
    s3_instruction(c, 0x007c8fdau, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007c8fda OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c8fdeu, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 007c8fde LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x007c8fe1u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007c8fe1 NEG EAX */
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
    s3_instruction(c, 0x007c8fe3u, 2u, 0xc01bull, 0x0ull);
    {   /* 007c8fe3 SBB EAX,EAX */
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
    s3_instruction(c, 0x007c8fe5u, 2u, 0xc123ull, 0x0ull);
    {   /* 007c8fe5 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c8fe7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c8fe7 MOV ECX,EAX */
    s3_instruction(c, 0x007c8fe9u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 007c8fe9 ADD EAX,-0x8 */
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
    s3_instruction(c, 0x007c8fecu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 007c8fec NEG ECX */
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
    s3_instruction(c, 0x007c8feeu, 2u, 0xc91bull, 0x0ull);
    {   /* 007c8fee SBB ECX,ECX */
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
    s3_instruction(c, 0x007c8ff0u, 2u, 0xc823ull, 0x0ull);
    {   /* 007c8ff0 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c8ff2u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 007c8ff2 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x007c8ff5u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 007c8ff5 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007c8ff8u, 5u, 0xffc5f9d0e8ull, 0x0ull);
    {   /* 007c8ff8 CALL 0x4289cd */
        c->r[4] -= 4; wr32(c->r[4], 0x7c8ffdu);
        recomp_call(c, 0x4289cdu);
    }
    s3_verify_return(c, 0x007c8ffdu);
    s3_instruction(c, 0x007c8ffdu, 2u, 0x16aull, 0x0ull);
    {   /* 007c8ffd PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8fffu, 1u, 0x5bull, 0x0ull);
    {   /* 007c8fff POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007c9000u, 1u, 0x56ull, 0x0ull);
    {   /* 007c9000 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c9001u, 1u, 0x53ull, 0x0ull);
    {   /* 007c9001 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c9002u, 1u, 0x51ull, 0x0ull);
    {   /* 007c9002 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c9003u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007c9003 MOV ECX,ESP */
    s3_instruction(c, 0x007c9005u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 007c9005 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x007c9008u, 2u, 0xff6aull, 0x0ull);
    {   /* 007c9008 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c900au, 3u, 0x875ffull, 0x0ull);
    {   /* 007c900a PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c900du, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007c900d MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x007c9010u, 5u, 0xffc5fd9ee8ull, 0x0ull);
    {   /* 007c9010 CALL 0x428db3 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c9015u);
        recomp_call(c, 0x428db3u);
    }
    s3_verify_return(c, 0x007c9015u);
    s3_instruction(c, 0x007c9015u, 1u, 0x56ull, 0x0ull);
    {   /* 007c9015 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c9016u, 2u, 0x26aull, 0x0ull);
    {   /* 007c9016 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c9018u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 007c9018 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007c901bu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007c901b MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007c901eu, 5u, 0xffc5f665e8ull, 0x0ull);
    {   /* 007c901e CALL 0x428688 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c9023u);
        recomp_call(c, 0x428688u);
    }
    s3_verify_return(c, 0x007c9023u);
    s3_instruction(c, 0x007c9023u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c9023 MOV ECX,EAX */
    s3_instruction(c, 0x007c9025u, 5u, 0x1e3528e8ull, 0x0ull);
    {   /* 007c9025 CALL 0x9ac552 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c902au);
        recomp_call(c, 0x9ac552u);
    }
    s3_verify_return(c, 0x007c902au);
    s3_instruction(c, 0x007c902au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 007c902a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007c902du, 1u, 0x56ull, 0x0ull);
    {   /* 007c902d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c902eu, 2u, 0xa6aull, 0x0ull);
    {   /* 007c902e PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c9030u, 1u, 0x56ull, 0x0ull);
    {   /* 007c9030 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c9031u, 3u, 0x1075ffull, 0x0ull);
    {   /* 007c9031 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c9034u, 1u, 0x53ull, 0x0ull);
    {   /* 007c9034 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c9035u, 3u, 0xc75ffull, 0x0ull);
    {   /* 007c9035 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c9038u, 5u, 0x1e36f5e8ull, 0x0ull);
    {   /* 007c9038 CALL 0x9ac732 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c903du);
        recomp_call(c, 0x9ac732u);
    }
    s3_verify_return(c, 0x007c903du);
    s3_instruction(c, 0x007c903du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 007c903d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007c9040u, 5u, 0x1dadf3e8ull, 0x0ull);
    {   /* 007c9040 CALL 0x9a3e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c9045u);
        recomp_call(c, 0x9a3e38u);
    }
    s3_verify_return(c, 0x007c9045u);
    s3_instruction(c, 0x007c9045u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 007c9045 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007c9048u, 5u, 0xffd24b54e8ull, 0x0ull);
    {   /* 007c9048 CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c904du);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x007c904du);
    s3_instruction(c, 0x007c904du, 2u, 0xc33bull, 0x0ull);
    {   /* 007c904d CMP EAX,EBX */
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
    s3_instruction(c, 0x007c904fu, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007c905a; }  /* 007c904f JNE 0x7c905a */
    s3_instruction(c, 0x007c9051u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 007c9051 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007c9054u, 6u, 0xd8b08bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0xd8u));  /* 007c9054 MOV ESI,dword ptr [EAX + 0xd8] */
L_007c905a: ;
    s3_instruction(c, 0x007c905au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007c905a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c905eu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 007c905e LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007c9061u, 5u, 0xffc5f984e8ull, 0x0ull);
    {   /* 007c9061 CALL 0x4289ea */
        c->r[4] -= 4; wr32(c->r[4], 0x7c9066u);
        recomp_call(c, 0x4289eau);
    }
    s3_verify_return(c, 0x007c9066u);
    s3_instruction(c, 0x007c9066u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007c9066 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007c9069u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007c9069 MOV EAX,ESI */
    s3_instruction(c, 0x007c906bu, 1u, 0x5eull, 0x0ull);
    {   /* 007c906b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007c906cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007c906c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007c9073u, 1u, 0x5bull, 0x0ull);
    {   /* 007c9073 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007c9074u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007c9074 LEAVE */
    s3_instruction(c, 0x007c9075u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 007c9075 RET 0xc */
}
void fn_007c910d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c910du, 6u, 0xadb1ffull, 0x0ull);
    {   /* 007c910d PUSH dword ptr [ECX + 0xad] */
        uint32_t v_ = rd32((c->r[1] + 0xadu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c9113u, 6u, 0xa5c181ull, 0x0ull);
    {   /* 007c9113 ADD ECX,0xa5 */
        uint32_t a_ = c->r[1], b_ = 0xa5u;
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
    s3_instruction(c, 0x007c9119u, 1u, 0x51ull, 0x0ull);
    {   /* 007c9119 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c911au, 5u, 0xffc4d444e8ull, 0x0ull);
    {   /* 007c911a CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c911fu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007c911fu);
    s3_instruction(c, 0x007c911fu, 1u, 0x59ull, 0x0ull);
    {   /* 007c911f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c9120u, 1u, 0x59ull, 0x0ull);
    {   /* 007c9120 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c9121u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007c9121 RET */
}
