#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a61355(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a61355u, 1u, 0x51ull, 0x0ull);
    {   /* 00a61355 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a61356u, 1u, 0x53ull, 0x0ull);
    {   /* 00a61356 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a61357u, 1u, 0x55ull, 0x0ull);
    {   /* 00a61357 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a61358u, 1u, 0x56ull, 0x0ull);
    {   /* 00a61358 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a61359u, 1u, 0x57ull, 0x0ull);
    {   /* 00a61359 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6135au, 4u, 0x18247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x18u));  /* 00a6135a MOV EDI,dword ptr [ESP + 0x18] */
L_00a6135e: ;
    s3_instruction(c, 0x00a6135eu, 7u, 0x100be40a43d83ull, 0x0ull);
    {   /* 00a6135e CMP dword ptr [0xbe40a4],0x1 */
        uint32_t ad_ = 0xbe40a4u;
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
    s3_instruction(c, 0x00a61365u, 2u, 0xf7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00a61376; }  /* 00a61365 JLE 0xa61376 */
    s3_instruction(c, 0x00a61367u, 3u, 0x7b60full, 0x0ull);
    c->r[0] = (uint32_t)(rd8(c->r[7]));  /* 00a61367 MOVZX EAX,byte ptr [EDI] */
    s3_instruction(c, 0x00a6136au, 2u, 0x86aull, 0x0ull);
    {   /* 00a6136a PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6136cu, 1u, 0x50ull, 0x0ull);
    {   /* 00a6136c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6136du, 5u, 0x51b3e8ull, 0x0ull);
    {   /* 00a6136d CALL 0xa66525 */
        c->r[4] -= 4; wr32(c->r[4], 0xa61372u);
        recomp_call(c, 0xa66525u);
    }
    s3_verify_return(c, 0x00a61372u);
    s3_instruction(c, 0x00a61372u, 1u, 0x59ull, 0x0ull);
    {   /* 00a61372 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a61373u, 1u, 0x59ull, 0x0ull);
    {   /* 00a61373 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a61374u, 2u, 0xfebull, 0x0ull);
    goto L_00a61385;  /* 00a61374 JMP 0xa61385 */
L_00a61376: ;
    s3_instruction(c, 0x00a61376u, 3u, 0x7b60full, 0x0ull);
    c->r[0] = (uint32_t)(rd8(c->r[7]));  /* 00a61376 MOVZX EAX,byte ptr [EDI] */
    s3_instruction(c, 0x00a61379u, 6u, 0xbe3e980d8bull, 0x0ull);
    c->r[1] = rd32(0xbe3e98u);  /* 00a61379 MOV ECX,dword ptr [0xbe3e98] */
    s3_instruction(c, 0x00a6137fu, 3u, 0x41048aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[1] + c->r[0] * 2u))) & 0xffu);  /* 00a6137f MOV AL,byte ptr [ECX + EAX*0x2] */
    s3_instruction(c, 0x00a61382u, 3u, 0x8e083ull, 0x0ull);
    {   /* 00a61382 AND EAX,0x8 */
        uint32_t r_ = (c->r[0] & 0x8u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a61385: ;
    s3_instruction(c, 0x00a61385u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a61385 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a61387u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a6138c; }  /* 00a61387 JE 0xa6138c */
    s3_instruction(c, 0x00a61389u, 1u, 0x47ull, 0x0ull);
    {   /* 00a61389 INC EDI */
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
    s3_instruction(c, 0x00a6138au, 2u, 0xd2ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a6135e;  /* 00a6138a JMP 0xa6135e */
L_00a6138c: ;
    s3_instruction(c, 0x00a6138cu, 3u, 0x37b60full, 0x0ull);
    c->r[6] = (uint32_t)(rd8(c->r[7]));  /* 00a6138c MOVZX ESI,byte ptr [EDI] */
    s3_instruction(c, 0x00a6138fu, 1u, 0x47ull, 0x0ull);
    {   /* 00a6138f INC EDI */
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
    s3_instruction(c, 0x00a61390u, 3u, 0x2dfe83ull, 0x0ull);
    {   /* 00a61390 CMP ESI,0x2d */
        uint32_t a_ = c->r[6], b_ = 0x2du;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a61393u, 4u, 0x10247489ull, 0x0ull);
    wr32((c->r[4] + 0x10u), (uint32_t)(c->r[6]));  /* 00a61393 MOV dword ptr [ESP + 0x10],ESI */
    s3_instruction(c, 0x00a61397u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a6139e; }  /* 00a61397 JE 0xa6139e */
    s3_instruction(c, 0x00a61399u, 3u, 0x2bfe83ull, 0x0ull);
    {   /* 00a61399 CMP ESI,0x2b */
        uint32_t a_ = c->r[6], b_ = 0x2bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6139cu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a613a2; }  /* 00a6139c JNE 0xa613a2 */
L_00a6139e: ;
    s3_instruction(c, 0x00a6139eu, 3u, 0x37b60full, 0x0ull);
    c->r[6] = (uint32_t)(rd8(c->r[7]));  /* 00a6139e MOVZX ESI,byte ptr [EDI] */
    s3_instruction(c, 0x00a613a1u, 1u, 0x47ull, 0x0ull);
    {   /* 00a613a1 INC EDI */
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
L_00a613a2: ;
    s3_instruction(c, 0x00a613a2u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00a613a2 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a613a4u, 2u, 0xed33ull, 0x0ull);
    {   /* 00a613a4 XOR EBP,EBP */
        uint32_t r_ = (c->r[5] ^ c->r[5]) & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a613a6: ;
    s3_instruction(c, 0x00a613a6u, 7u, 0x100be40a43d83ull, 0x0ull);
    {   /* 00a613a6 CMP dword ptr [0xbe40a4],0x1 */
        uint32_t ad_ = 0xbe40a4u;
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
    s3_instruction(c, 0x00a613adu, 2u, 0xc7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00a613bb; }  /* 00a613ad JLE 0xa613bb */
    s3_instruction(c, 0x00a613afu, 2u, 0x46aull, 0x0ull);
    {   /* 00a613af PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a613b1u, 1u, 0x56ull, 0x0ull);
    {   /* 00a613b1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a613b2u, 5u, 0x516ee8ull, 0x0ull);
    {   /* 00a613b2 CALL 0xa66525 */
        c->r[4] -= 4; wr32(c->r[4], 0xa613b7u);
        recomp_call(c, 0xa66525u);
    }
    s3_verify_return(c, 0x00a613b7u);
    s3_instruction(c, 0x00a613b7u, 1u, 0x59ull, 0x0ull);
    {   /* 00a613b7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a613b8u, 1u, 0x59ull, 0x0ull);
    {   /* 00a613b8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a613b9u, 2u, 0xbebull, 0x0ull);
    goto L_00a613c6;  /* 00a613b9 JMP 0xa613c6 */
L_00a613bb: ;
    s3_instruction(c, 0x00a613bbu, 5u, 0xbe3e98a1ull, 0x0ull);
    c->r[0] = rd32(0xbe3e98u);  /* 00a613bb MOV EAX,dword ptr [0xbe3e98] */
    s3_instruction(c, 0x00a613c0u, 3u, 0x70048aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[0] + c->r[6] * 2u))) & 0xffu);  /* 00a613c0 MOV AL,byte ptr [EAX + ESI*0x2] */
    s3_instruction(c, 0x00a613c3u, 3u, 0x4e083ull, 0x0ull);
    {   /* 00a613c3 AND EAX,0x4 */
        uint32_t r_ = (c->r[0] & 0x4u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a613c6: ;
    s3_instruction(c, 0x00a613c6u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a613c6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a613c8u, 2u, 0x2974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a613f3; }  /* 00a613c8 JE 0xa613f3 */
    s3_instruction(c, 0x00a613cau, 3u, 0xd0468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xffffffd0u);  /* 00a613ca LEA EAX,dword ptr [ESI + -0x30] */
    s3_instruction(c, 0x00a613cdu, 2u, 0x6aull, 0x0ull);
    {   /* 00a613cd PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a613cfu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00a613cf CDQ */
    s3_instruction(c, 0x00a613d0u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00a613d0 MOV ESI,EAX */
    s3_instruction(c, 0x00a613d2u, 2u, 0xa6aull, 0x0ull);
    {   /* 00a613d2 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a613d4u, 1u, 0x55ull, 0x0ull);
    {   /* 00a613d4 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a613d5u, 4u, 0x24247489ull, 0x0ull);
    wr32((c->r[4] + 0x24u), (uint32_t)(c->r[6]));  /* 00a613d5 MOV dword ptr [ESP + 0x24],ESI */
    s3_instruction(c, 0x00a613d9u, 1u, 0x53ull, 0x0ull);
    {   /* 00a613d9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a613dau, 2u, 0xf28bull, 0x0ull);
    c->r[6] = c->r[2];  /* 00a613da MOV ESI,EDX */
    s3_instruction(c, 0x00a613dcu, 5u, 0x154fe8ull, 0x0ull);
    {   /* 00a613dc CALL 0xa62930 */
        c->r[4] -= 4; wr32(c->r[4], 0xa613e1u);
        recomp_call(c, 0xa62930u);
    }
    s3_verify_return(c, 0x00a613e1u);
    s3_instruction(c, 0x00a613e1u, 4u, 0x18244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x18u));  /* 00a613e1 MOV ECX,dword ptr [ESP + 0x18] */
    s3_instruction(c, 0x00a613e5u, 2u, 0xc803ull, 0x0ull);
    {   /* 00a613e5 ADD ECX,EAX */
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
    s3_instruction(c, 0x00a613e7u, 2u, 0xf213ull, 0x0ull);
    {   /* 00a613e7 ADC ESI,EDX */
        uint32_t a_ = c->r[6], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ + b_ + c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a613e9u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00a613e9 MOV EBX,ECX */
    s3_instruction(c, 0x00a613ebu, 2u, 0xee8bull, 0x0ull);
    c->r[5] = c->r[6];  /* 00a613eb MOV EBP,ESI */
    s3_instruction(c, 0x00a613edu, 3u, 0x37b60full, 0x0ull);
    c->r[6] = (uint32_t)(rd8(c->r[7]));  /* 00a613ed MOVZX ESI,byte ptr [EDI] */
    s3_instruction(c, 0x00a613f0u, 1u, 0x47ull, 0x0ull);
    {   /* 00a613f0 INC EDI */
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
    s3_instruction(c, 0x00a613f1u, 2u, 0xb3ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a613a6;  /* 00a613f1 JMP 0xa613a6 */
L_00a613f3: ;
    s3_instruction(c, 0x00a613f3u, 5u, 0x2d10247c83ull, 0x0ull);
    {   /* 00a613f3 CMP dword ptr [ESP + 0x10],0x2d */
        uint32_t ad_ = (c->r[4] + 0x10u);
        uint32_t a_ = rd32(ad_), b_ = 0x2du;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a613f8u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00a613f8 MOV EAX,EBX */
    s3_instruction(c, 0x00a613fau, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a61407; }  /* 00a613fa JNE 0xa61407 */
    s3_instruction(c, 0x00a613fcu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a613fc NEG EAX */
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
    s3_instruction(c, 0x00a613feu, 2u, 0xd58bull, 0x0ull);
    c->r[2] = c->r[5];  /* 00a613fe MOV EDX,EBP */
    s3_instruction(c, 0x00a61400u, 3u, 0xd283ull, 0x0ull);
    {   /* 00a61400 ADC EDX,0x0 */
        uint32_t a_ = c->r[2], b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ + b_ + c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a61403u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00a61403 NEG EDX */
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
    s3_instruction(c, 0x00a61405u, 2u, 0x2ebull, 0x0ull);
    goto L_00a61409;  /* 00a61405 JMP 0xa61409 */
L_00a61407: ;
    s3_instruction(c, 0x00a61407u, 2u, 0xd58bull, 0x0ull);
    c->r[2] = c->r[5];  /* 00a61407 MOV EDX,EBP */
L_00a61409: ;
    s3_instruction(c, 0x00a61409u, 1u, 0x5full, 0x0ull);
    {   /* 00a61409 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a6140au, 1u, 0x5eull, 0x0ull);
    {   /* 00a6140a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a6140bu, 1u, 0x5dull, 0x0ull);
    {   /* 00a6140b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00a6140cu, 1u, 0x5bull, 0x0ull);
    {   /* 00a6140c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a6140du, 1u, 0x59ull, 0x0ull);
    {   /* 00a6140d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a6140eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a6140e RET */
}
