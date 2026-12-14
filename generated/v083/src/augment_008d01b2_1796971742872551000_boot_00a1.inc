#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a12522(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a12522u, 5u, 0xaeb0d0b8ull, 0x0ull);
    c->r[0] = 0xaeb0d0u;  /* 00a12522 MOV EAX,0xaeb0d0 */
    s3_instruction(c, 0x00a12527u, 5u, 0x4e66ce8ull, 0x0ull);
    {   /* 00a12527 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1252cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a1252cu);
    s3_instruction(c, 0x00a1252cu, 3u, 0x18ec83ull, 0x0ull);
    {   /* 00a1252c SUB ESP,0x18 */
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
    s3_instruction(c, 0x00a1252fu, 1u, 0x56ull, 0x0ull);
    {   /* 00a1252f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a12530u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a12530 MOV ESI,ECX */
    s3_instruction(c, 0x00a12532u, 6u, 0x2090868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x2090u));  /* 00a12532 MOV EAX,dword ptr [ESI + 0x2090] */
    s3_instruction(c, 0x00a12538u, 1u, 0x57ull, 0x0ull);
    {   /* 00a12538 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a12539u, 2u, 0xff33ull, 0x0ull);
    {   /* 00a12539 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1253bu, 2u, 0xc73bull, 0x0ull);
    {   /* 00a1253b CMP EAX,EDI */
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
    s3_instruction(c, 0x00a1253du, 2u, 0x2e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1256d; }  /* 00a1253d JE 0xa1256d */
    s3_instruction(c, 0x00a1253fu, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00a1253f MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00a12542u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00a12542 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a12545u, 5u, 0xb3fda068ull, 0x0ull);
    {   /* 00a12545 PUSH 0xb3fda0 */
        uint32_t v_ = 0xb3fda0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1254au, 1u, 0x50ull, 0x0ull);
    {   /* 00a1254a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1254bu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00a1254b MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00a1254eu, 5u, 0xffa335f8e8ull, 0x0ull);
    {   /* 00a1254e CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0xa12553u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00a12553u);
    s3_instruction(c, 0x00a12553u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00a12553 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a12556u, 2u, 0xc6aull, 0x0ull);
    {   /* 00a12556 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a12558u, 1u, 0x50ull, 0x0ull);
    {   /* 00a12558 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a12559u, 5u, 0xffa7e157e8ull, 0x0ull);
    {   /* 00a12559 CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1255eu);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x00a1255eu);
    s3_instruction(c, 0x00a1255eu, 3u, 0x10c483ull, 0x0ull);
    {   /* 00a1255e ADD ESP,0x10 */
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
    s3_instruction(c, 0x00a12561u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a12561 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a12565u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a12565 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a12568u, 5u, 0x80e9ull, 0x0ull);
    goto L_00a125ed;  /* 00a12568 JMP 0xa125ed */
L_00a1256d: ;
    s3_instruction(c, 0x00a1256du, 5u, 0xbebf98a1ull, 0x0ull);
    c->r[0] = rd32(0xbebf98u);  /* 00a1256d MOV EAX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x00a12572u, 2u, 0xc73bull, 0x0ull);
    {   /* 00a12572 CMP EAX,EDI */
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
    s3_instruction(c, 0x00a12574u, 6u, 0xfd840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a12677; }  /* 00a12574 JE 0xa12677 */
    s3_instruction(c, 0x00a1257au, 6u, 0x56cb839ull, 0x0ull);
    {   /* 00a1257a CMP dword ptr [EAX + 0x56c],EDI */
        uint32_t ad_ = (c->r[0] + 0x56cu);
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
    s3_instruction(c, 0x00a12580u, 2u, 0x147eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00a12596; }  /* 00a12580 JLE 0xa12596 */
    s3_instruction(c, 0x00a12582u, 1u, 0x57ull, 0x0ull);
    {   /* 00a12582 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a12583u, 1u, 0x57ull, 0x0ull);
    {   /* 00a12583 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a12584u, 1u, 0x57ull, 0x0ull);
    {   /* 00a12584 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a12585u, 1u, 0x57ull, 0x0ull);
    {   /* 00a12585 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a12586u, 1u, 0x51ull, 0x0ull);
    {   /* 00a12586 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a12587u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00a12587 MOV EAX,ESP */
    s3_instruction(c, 0x00a12589u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00a12589 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00a1258cu, 5u, 0x10a68ull, 0x0ull);
    {   /* 00a1258c PUSH 0x10a */
        uint32_t v_ = 0x10au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a12591u, 5u, 0x86e9ull, 0x0ull);
    goto L_00a1261c;  /* 00a12591 JMP 0xa1261c */
L_00a12596: ;
    s3_instruction(c, 0x00a12596u, 6u, 0x20a4be39ull, 0x0ull);
    {   /* 00a12596 CMP dword ptr [ESI + 0x20a4],EDI */
        uint32_t ad_ = (c->r[6] + 0x20a4u);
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
    s3_instruction(c, 0x00a1259cu, 6u, 0xd5850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00a12677; }  /* 00a1259c JNE 0xa12677 */
    s3_instruction(c, 0x00a125a2u, 5u, 0xfff74cb0e8ull, 0x0ull);
    {   /* 00a125a2 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0xa125a7u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00a125a7u);
    s3_instruction(c, 0x00a125a7u, 6u, 0x20a8862bull, 0x0ull);
    {   /* 00a125a7 SUB EAX,dword ptr [ESI + 0x20a8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x20a8u));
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
    s3_instruction(c, 0x00a125adu, 5u, 0x1f43dull, 0x0ull);
    {   /* 00a125ad CMP EAX,0x1f4 */
        uint32_t a_ = c->r[0], b_ = 0x1f4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a125b2u, 6u, 0xbf8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00a12677; }  /* 00a125b2 JL 0xa12677 */
    s3_instruction(c, 0x00a125b8u, 6u, 0x36fcbe39ull, 0x0ull);
    {   /* 00a125b8 CMP dword ptr [ESI + 0x36fc],EDI */
        uint32_t ad_ = (c->r[6] + 0x36fcu);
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
    s3_instruction(c, 0x00a125beu, 2u, 0x3774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a125f7; }  /* 00a125be JE 0xa125f7 */
    s3_instruction(c, 0x00a125c0u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00a125c0 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a125c3u, 5u, 0xc6468ull, 0x0ull);
    {   /* 00a125c3 PUSH 0xc64 */
        uint32_t v_ = 0xc64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a125c8u, 1u, 0x50ull, 0x0ull);
    {   /* 00a125c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a125c9u, 5u, 0xffd8c237e8ull, 0x0ull);
    {   /* 00a125c9 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa125ceu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a125ceu);
    s3_instruction(c, 0x00a125ceu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a125ce MOV ECX,EAX */
    s3_instruction(c, 0x00a125d0u, 5u, 0xff9f3e80e8ull, 0x0ull);
    {   /* 00a125d0 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa125d5u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a125d5u);
    s3_instruction(c, 0x00a125d5u, 2u, 0xc6aull, 0x0ull);
    {   /* 00a125d5 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a125d7u, 1u, 0x50ull, 0x0ull);
    {   /* 00a125d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a125d8u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00a125d8 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a125dfu, 5u, 0xffa7e0d1e8ull, 0x0ull);
    {   /* 00a125df CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0xa125e4u);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x00a125e4u);
    s3_instruction(c, 0x00a125e4u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a125e4 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a125e8u, 1u, 0x59ull, 0x0ull);
    {   /* 00a125e8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a125e9u, 1u, 0x59ull, 0x0ull);
    {   /* 00a125e9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a125eau, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a125ea LEA ECX,dword ptr [EBP + -0x14] */
L_00a125ed: ;
    s3_instruction(c, 0x00a125edu, 5u, 0xff9f3cede8ull, 0x0ull);
    {   /* 00a125ed CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa125f2u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a125f2u);
    s3_instruction(c, 0x00a125f2u, 5u, 0x80e9ull, 0x0ull);
    goto L_00a12677;  /* 00a125f2 JMP 0xa12677 */
L_00a125f7: ;
    s3_instruction(c, 0x00a125f7u, 5u, 0xffa25410e8ull, 0x0ull);
    {   /* 00a125f7 CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0xa125fcu);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x00a125fcu);
    s3_instruction(c, 0x00a125fcu, 6u, 0x144808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x144u));  /* 00a125fc MOV EAX,dword ptr [EAX + 0x144] */
    s3_instruction(c, 0x00a12602u, 3u, 0x4e8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x4u);  /* 00a12602 SHR EAX,0x4 */
    s3_instruction(c, 0x00a12605u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a12605 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a12608u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00a12608 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00a1260bu, 2u, 0x2674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a12633; }  /* 00a1260b JE 0xa12633 */
    s3_instruction(c, 0x00a1260du, 1u, 0x57ull, 0x0ull);
    {   /* 00a1260d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1260eu, 1u, 0x57ull, 0x0ull);
    {   /* 00a1260e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1260fu, 1u, 0x57ull, 0x0ull);
    {   /* 00a1260f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a12610u, 1u, 0x57ull, 0x0ull);
    {   /* 00a12610 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a12611u, 1u, 0x51ull, 0x0ull);
    {   /* 00a12611 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a12612u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00a12612 MOV EAX,ESP */
    s3_instruction(c, 0x00a12614u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00a12614 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00a12617u, 5u, 0x11568ull, 0x0ull);
    {   /* 00a12617 PUSH 0x115 */
        uint32_t v_ = 0x115u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00a1261c: ;
    s3_instruction(c, 0x00a1261cu, 1u, 0x50ull, 0x0ull);
    {   /* 00a1261c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1261du, 5u, 0xffd8c1e3e8ull, 0x0ull);
    {   /* 00a1261d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa12622u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a12622u);
    s3_instruction(c, 0x00a12622u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a12622 MOV ECX,EAX */
    s3_instruction(c, 0x00a12624u, 5u, 0xff9f3e2ce8ull, 0x0ull);
    {   /* 00a12624 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa12629u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a12629u);
    s3_instruction(c, 0x00a12629u, 5u, 0xfff803afe8ull, 0x0ull);
    {   /* 00a12629 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0xa1262eu);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x00a1262eu);
    s3_instruction(c, 0x00a1262eu, 3u, 0x14c483ull, 0x0ull);
    {   /* 00a1262e ADD ESP,0x14 */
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
    s3_instruction(c, 0x00a12631u, 2u, 0x44ebull, 0x0ull);
    goto L_00a12677;  /* 00a12631 JMP 0xa12677 */
L_00a12633: ;
    s3_instruction(c, 0x00a12633u, 5u, 0x9c68ull, 0x0ull);
    {   /* 00a12633 PUSH 0x9c */
        uint32_t v_ = 0x9cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a12638u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a12638 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a1263bu, 5u, 0xffcda38ee8ull, 0x0ull);
    {   /* 00a1263b CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0xa12640u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00a12640u);
    s3_instruction(c, 0x00a12640u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00a12640 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00a12646u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00a12646 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a12649u, 1u, 0x50ull, 0x0ull);
    {   /* 00a12649 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1264au, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 00a1264a MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a12651u, 5u, 0xffa83d25e8ull, 0x0ull);
    {   /* 00a12651 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0xa12656u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00a12656u);
    s3_instruction(c, 0x00a12656u, 10u, 0x1000020a486c7ull, 0x0ull);
    wr32((c->r[6] + 0x20a4u), (uint32_t)(0x1u));  /* 00a12656 MOV dword ptr [ESI + 0x20a4],0x1 */
    s3_instruction(c, 0x00a12660u, 5u, 0xfff74bf2e8ull, 0x0ull);
    {   /* 00a12660 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0xa12665u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00a12665u);
    s3_instruction(c, 0x00a12665u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a12665 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a12669u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a12669 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a1266cu, 6u, 0x20a88689ull, 0x0ull);
    wr32((c->r[6] + 0x20a8u), (uint32_t)(c->r[0]));  /* 00a1266c MOV dword ptr [ESI + 0x20a8],EAX */
    s3_instruction(c, 0x00a12672u, 5u, 0xffa1667ae8ull, 0x0ull);
    {   /* 00a12672 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa12677u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00a12677u);
L_00a12677: ;
    s3_instruction(c, 0x00a12677u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a12677 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a1267au, 1u, 0x5full, 0x0ull);
    {   /* 00a1267a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a1267bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a1267b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a12682u, 1u, 0x5eull, 0x0ull);
    {   /* 00a12682 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a12683u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a12683 LEAVE */
    s3_instruction(c, 0x00a12684u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a12684 RET */
}
void fn_00a1288f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1288fu, 5u, 0xaeb120b8ull, 0x0ull);
    c->r[0] = 0xaeb120u;  /* 00a1288f MOV EAX,0xaeb120 */
    s3_instruction(c, 0x00a12894u, 5u, 0x4e2ffe8ull, 0x0ull);
    {   /* 00a12894 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa12899u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a12899u);
    s3_instruction(c, 0x00a12899u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 00a12899 SUB ESP,0x18 */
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
    s3_instruction(c, 0x00a1289cu, 1u, 0x56ull, 0x0ull);
    {   /* 00a1289c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1289du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1289d MOV ESI,ECX */
    s3_instruction(c, 0x00a1289fu, 6u, 0xbebf980d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf98u);  /* 00a1289f MOV ECX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x00a128a5u, 6u, 0x544818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x544u));  /* 00a128a5 MOV EAX,dword ptr [ECX + 0x544] */
    s3_instruction(c, 0x00a128abu, 1u, 0x57ull, 0x0ull);
    {   /* 00a128ab PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a128acu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00a128ac CDQ */
    s3_instruction(c, 0x00a128adu, 5u, 0x2710bfull, 0x0ull);
    c->r[7] = 0x2710u;  /* 00a128ad MOV EDI,0x2710 */
    s3_instruction(c, 0x00a128b2u, 2u, 0xfff7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[7]), 0xa128b2u);  /* 00a128b2 IDIV EDI */
    s3_instruction(c, 0x00a128b4u, 5u, 0xbe3dull, 0x0ull);
    {   /* 00a128b4 CMP EAX,0xbe */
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
    s3_instruction(c, 0x00a128b9u, 2u, 0x2c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a128e7; }  /* 00a128b9 JNE 0xa128e7 */
    s3_instruction(c, 0x00a128bbu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00a128bb LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a128beu, 5u, 0xee768ull, 0x0ull);
    {   /* 00a128be PUSH 0xee7 */
        uint32_t v_ = 0xee7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a128c3u, 1u, 0x50ull, 0x0ull);
    {   /* 00a128c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a128c4u, 5u, 0xffd8bf3ce8ull, 0x0ull);
    {   /* 00a128c4 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa128c9u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a128c9u);
    s3_instruction(c, 0x00a128c9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a128c9 MOV ECX,EAX */
    s3_instruction(c, 0x00a128cbu, 5u, 0xff9f3b85e8ull, 0x0ull);
    {   /* 00a128cb CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa128d0u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a128d0u);
    s3_instruction(c, 0x00a128d0u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a128d0 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a128d4u, 2u, 0xc6aull, 0x0ull);
    {   /* 00a128d4 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a128d6u, 1u, 0x50ull, 0x0ull);
    {   /* 00a128d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a128d7u, 5u, 0xffa7ddd9e8ull, 0x0ull);
    {   /* 00a128d7 CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0xa128dcu);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x00a128dcu);
    s3_instruction(c, 0x00a128dcu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a128dc OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a128e0u, 1u, 0x59ull, 0x0ull);
    {   /* 00a128e0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a128e1u, 1u, 0x59ull, 0x0ull);
    {   /* 00a128e1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a128e2u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a128e2 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a128e5u, 2u, 0x6debull, 0x0ull);
    goto L_00a12954;  /* 00a128e5 JMP 0xa12954 */
L_00a128e7: ;
    s3_instruction(c, 0x00a128e7u, 6u, 0x2b7cb1ffull, 0x0ull);
    {   /* 00a128e7 PUSH dword ptr [ECX + 0x2b7c] */
        uint32_t v_ = rd32((c->r[1] + 0x2b7cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a128edu, 6u, 0x2b74c181ull, 0x0ull);
    {   /* 00a128ed ADD ECX,0x2b74 */
        uint32_t a_ = c->r[1], b_ = 0x2b74u;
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
    s3_instruction(c, 0x00a128f3u, 1u, 0x51ull, 0x0ull);
    {   /* 00a128f3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a128f4u, 5u, 0xffaf619ce8ull, 0x0ull);
    {   /* 00a128f4 CALL 0x508a95 */
        c->r[4] -= 4; wr32(c->r[4], 0xa128f9u);
        recomp_call(c, 0x508a95u);
    }
    s3_verify_return(c, 0x00a128f9u);
    s3_instruction(c, 0x00a128f9u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a128f9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a128fbu, 1u, 0x59ull, 0x0ull);
    {   /* 00a128fb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a128fcu, 1u, 0x59ull, 0x0ull);
    {   /* 00a128fc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a128fdu, 6u, 0xdc850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00a129df; }  /* 00a128fd JNE 0xa129df */
    s3_instruction(c, 0x00a12903u, 6u, 0xbe79100539ull, 0x0ull);
    {   /* 00a12903 CMP dword ptr [0xbe7910],EAX */
        uint32_t ad_ = 0xbe7910u;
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
    s3_instruction(c, 0x00a12909u, 6u, 0xd0850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00a129df; }  /* 00a12909 JNE 0xa129df */
    s3_instruction(c, 0x00a1290fu, 6u, 0x20b8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x20b8u));  /* 00a1290f MOV EAX,dword ptr [ESI + 0x20b8] */
    s3_instruction(c, 0x00a12915u, 3u, 0x3570ffull, 0x0ull);
    {   /* 00a12915 PUSH dword ptr [EAX + 0x35] */
        uint32_t v_ = rd32((c->r[0] + 0x35u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a12918u, 3u, 0x33c083ull, 0x0ull);
    {   /* 00a12918 ADD EAX,0x33 */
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
    s3_instruction(c, 0x00a1291bu, 1u, 0x50ull, 0x0ull);
    {   /* 00a1291b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1291cu, 5u, 0xffa61d3ce8ull, 0x0ull);
    {   /* 00a1291c CALL 0x47465d */
        c->r[4] -= 4; wr32(c->r[4], 0xa12921u);
        recomp_call(c, 0x47465du);
    }
    s3_verify_return(c, 0x00a12921u);
    s3_instruction(c, 0x00a12921u, 2u, 0x323cull, 0x0ull);
    {   /* 00a12921 CMP AL,0x32 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x32u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a12923u, 1u, 0x59ull, 0x0ull);
    {   /* 00a12923 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a12924u, 1u, 0x59ull, 0x0ull);
    {   /* 00a12924 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a12925u, 2u, 0x3776ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00a1295e; }  /* 00a12925 JBE 0xa1295e */
    s3_instruction(c, 0x00a12927u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00a12927 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a1292au, 5u, 0xc6968ull, 0x0ull);
    {   /* 00a1292a PUSH 0xc69 */
        uint32_t v_ = 0xc69u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1292fu, 1u, 0x50ull, 0x0ull);
    {   /* 00a1292f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a12930u, 5u, 0xffd8bed0e8ull, 0x0ull);
    {   /* 00a12930 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa12935u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a12935u);
    s3_instruction(c, 0x00a12935u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a12935 MOV ECX,EAX */
    s3_instruction(c, 0x00a12937u, 5u, 0xff9f3b19e8ull, 0x0ull);
    {   /* 00a12937 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1293cu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a1293cu);
    s3_instruction(c, 0x00a1293cu, 2u, 0xc6aull, 0x0ull);
    {   /* 00a1293c PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1293eu, 1u, 0x50ull, 0x0ull);
    {   /* 00a1293e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1293fu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00a1293f MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a12946u, 5u, 0xffa7dd6ae8ull, 0x0ull);
    {   /* 00a12946 CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1294bu);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x00a1294bu);
    s3_instruction(c, 0x00a1294bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a1294b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1294fu, 1u, 0x59ull, 0x0ull);
    {   /* 00a1294f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a12950u, 1u, 0x59ull, 0x0ull);
    {   /* 00a12950 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a12951u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a12951 LEA ECX,dword ptr [EBP + -0x14] */
L_00a12954: ;
    s3_instruction(c, 0x00a12954u, 5u, 0xff9f3986e8ull, 0x0ull);
    {   /* 00a12954 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa12959u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a12959u);
    s3_instruction(c, 0x00a12959u, 5u, 0x81e9ull, 0x0ull);
    goto L_00a129df;  /* 00a12959 JMP 0xa129df */
L_00a1295e: ;
    s3_instruction(c, 0x00a1295eu, 6u, 0xbebf980d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf98u);  /* 00a1295e MOV ECX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x00a12964u, 5u, 0xfff39533e8ull, 0x0ull);
    {   /* 00a12964 CALL 0x94be9c */
        c->r[4] -= 4; wr32(c->r[4], 0xa12969u);
        recomp_call(c, 0x94be9cu);
    }
    s3_verify_return(c, 0x00a12969u);
    s3_instruction(c, 0x00a12969u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a12969 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1296bu, 2u, 0x7275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a129df; }  /* 00a1296b JNE 0xa129df */
    s3_instruction(c, 0x00a1296du, 5u, 0xbebf98a1ull, 0x0ull);
    c->r[0] = rd32(0xbebf98u);  /* 00a1296d MOV EAX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x00a12972u, 7u, 0x3134b883ull, 0x0ull);
    {   /* 00a12972 CMP dword ptr [EAX + 0x3134],0x0 */
        uint32_t ad_ = (c->r[0] + 0x3134u);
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
    s3_instruction(c, 0x00a12979u, 2u, 0x6475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a129df; }  /* 00a12979 JNE 0xa129df */
    s3_instruction(c, 0x00a1297bu, 2u, 0x6aull, 0x0ull);
    {   /* 00a1297b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1297du, 5u, 0x1f468ull, 0x0ull);
    {   /* 00a1297d PUSH 0x1f4 */
        uint32_t v_ = 0x1f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a12982u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a12982 MOV ECX,ESI */
    s3_instruction(c, 0x00a12984u, 5u, 0xffa7326ee8ull, 0x0ull);
    {   /* 00a12984 CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa12989u);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x00a12989u);
    s3_instruction(c, 0x00a12989u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a12989 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1298bu, 2u, 0x5274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a129df; }  /* 00a1298b JE 0xa129df */
    s3_instruction(c, 0x00a1298du, 5u, 0x9e68ull, 0x0ull);
    {   /* 00a1298d PUSH 0x9e */
        uint32_t v_ = 0x9eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a12992u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a12992 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a12995u, 5u, 0xffcda034e8ull, 0x0ull);
    {   /* 00a12995 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0xa1299au);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00a1299au);
    s3_instruction(c, 0x00a1299au, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 00a1299a MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a129a1u, 5u, 0xfff748b1e8ull, 0x0ull);
    {   /* 00a129a1 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0xa129a6u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00a129a6u);
    s3_instruction(c, 0x00a129a6u, 1u, 0x50ull, 0x0ull);
    {   /* 00a129a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a129a7u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a129a7 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a129aau, 5u, 0xff9f3bf7e8ull, 0x0ull);
    {   /* 00a129aa CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa129afu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00a129afu);
    s3_instruction(c, 0x00a129afu, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00a129af MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00a129b5u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00a129b5 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a129b8u, 1u, 0x50ull, 0x0ull);
    {   /* 00a129b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a129b9u, 5u, 0xffa839bde8ull, 0x0ull);
    {   /* 00a129b9 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0xa129beu);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00a129beu);
    s3_instruction(c, 0x00a129beu, 10u, 0x1000020a486c7ull, 0x0ull);
    wr32((c->r[6] + 0x20a4u), (uint32_t)(0x1u));  /* 00a129be MOV dword ptr [ESI + 0x20a4],0x1 */
    s3_instruction(c, 0x00a129c8u, 5u, 0xfff7488ae8ull, 0x0ull);
    {   /* 00a129c8 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0xa129cdu);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00a129cdu);
    s3_instruction(c, 0x00a129cdu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a129cd OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a129d1u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a129d1 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a129d4u, 6u, 0x20a88689ull, 0x0ull);
    wr32((c->r[6] + 0x20a8u), (uint32_t)(c->r[0]));  /* 00a129d4 MOV dword ptr [ESI + 0x20a8],EAX */
    s3_instruction(c, 0x00a129dau, 5u, 0xffa16312e8ull, 0x0ull);
    {   /* 00a129da CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa129dfu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00a129dfu);
L_00a129df: ;
    s3_instruction(c, 0x00a129dfu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a129df MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a129e2u, 1u, 0x5full, 0x0ull);
    {   /* 00a129e2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a129e3u, 1u, 0x5eull, 0x0ull);
    {   /* 00a129e3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a129e4u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a129e4 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a129ebu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a129eb LEAVE */
    s3_instruction(c, 0x00a129ecu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a129ec RET */
}
