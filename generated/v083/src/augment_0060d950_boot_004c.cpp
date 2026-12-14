#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_004c0554(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c0554u, 1u, 0x56ull, 0x0ull);
    {   /* 004c0554 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0555u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004c0555 MOV ESI,ECX */
    s3_instruction(c, 0x004c0557u, 6u, 0xbed5d8353bull, 0x0ull);
    {   /* 004c0557 CMP ESI,dword ptr [0xbed5d8] */
        uint32_t a_ = c->r[6], b_ = rd32(0xbed5d8u);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c055du, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c0566; }  /* 004c055d JNE 0x4c0566 */
    s3_instruction(c, 0x004c055fu, 7u, 0xbed5d82583ull, 0x0ull);
    {   /* 004c055f AND dword ptr [0xbed5d8],0x0 */
        uint32_t ad_ = 0xbed5d8u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004c0566: ;
    s3_instruction(c, 0x004c0566u, 2u, 0x6aull, 0x0ull);
    {   /* 004c0566 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0568u, 3u, 0x684e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x68u);  /* 004c0568 LEA ECX,dword ptr [ESI + 0x68] */
    s3_instruction(c, 0x004c056bu, 5u, 0xfff681a2e8ull, 0x0ull);
    {   /* 004c056b CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0570u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x004c0570u);
    s3_instruction(c, 0x004c0570u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004c0570 MOV ECX,ESI */
    s3_instruction(c, 0x004c0572u, 5u, 0x1f8f4e8ull, 0x0ull);
    {   /* 004c0572 CALL 0x4dfe6b */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0577u);
        CALL_FN(004dfe6b);
    }
    s3_verify_return(c, 0x004c0577u);
    s3_instruction(c, 0x004c0577u, 1u, 0x5eull, 0x0ull);
    {   /* 004c0577 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c0578u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004c0578 RET */
}
void fn_004c0579(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c0579u, 5u, 0xa843f8b8ull, 0x0ull);
    c->r[0] = 0xa843f8u;  /* 004c0579 MOV EAX,0xa843f8 */
    s3_instruction(c, 0x004c057eu, 5u, 0x5a0615e8ull, 0x0ull);
    {   /* 004c057e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0583u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004c0583u);
    s3_instruction(c, 0x004c0583u, 3u, 0x1cec83ull, 0x0ull);
    {   /* 004c0583 SUB ESP,0x1c */
        uint32_t a_ = c->r[4], b_ = 0x1cu;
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
    s3_instruction(c, 0x004c0586u, 1u, 0x53ull, 0x0ull);
    {   /* 004c0586 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0587u, 1u, 0x56ull, 0x0ull);
    {   /* 004c0587 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0588u, 1u, 0x57ull, 0x0ull);
    {   /* 004c0588 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0589u, 2u, 0xdb33ull, 0x0ull);
    {   /* 004c0589 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c058bu, 1u, 0x53ull, 0x0ull);
    {   /* 004c058b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c058cu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004c058c LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004c058fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004c058f MOV ESI,ECX */
    s3_instruction(c, 0x004c0591u, 1u, 0x50ull, 0x0ull);
    {   /* 004c0591 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0592u, 5u, 0xf9e8ull, 0x0ull);
    {   /* 004c0592 CALL 0x4c0690 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0597u);
        recomp_call(c, 0x4c0690u);
    }
    s3_verify_return(c, 0x004c0597u);
    s3_instruction(c, 0x004c0597u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 004c0597 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004c059au, 1u, 0x50ull, 0x0ull);
    {   /* 004c059a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c059bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004c059b MOV ECX,ESI */
    s3_instruction(c, 0x004c059du, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 004c059d MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x004c05a0u, 5u, 0x22be8ull, 0x0ull);
    {   /* 004c05a0 CALL 0x4c07d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c05a5u);
        recomp_call(c, 0x4c07d0u);
    }
    s3_verify_return(c, 0x004c05a5u);
    s3_instruction(c, 0x004c05a5u, 3u, 0x5c5e39ull, 0x0ull);
    {   /* 004c05a5 CMP dword ptr [ESI + 0x5c],EBX */
        uint32_t ad_ = (c->r[6] + 0x5cu);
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
    s3_instruction(c, 0x004c05a8u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004c05a8 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004c05acu, 2u, 0x3e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c05ec; }  /* 004c05ac JE 0x4c05ec */
    s3_instruction(c, 0x004c05aeu, 3u, 0xf05d39ull, 0x0ull);
    {   /* 004c05ae CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x004c05b1u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c05bd; }  /* 004c05b1 JNE 0x4c05bd */
    s3_instruction(c, 0x004c05b3u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c05b3 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c05b8u, 5u, 0x59f827e8ull, 0x0ull);
    {   /* 004c05b8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c05bdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c05bdu);
L_004c05bd: ;
    s3_instruction(c, 0x004c05bdu, 3u, 0x20468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x20u));  /* 004c05bd MOV EAX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x004c05c0u, 3u, 0x1c768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x1cu));  /* 004c05c0 MOV ESI,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x004c05c3u, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 004c05c3 MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004c05c6u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 004c05c6 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x004c05c8u, 5u, 0xffffff68ull, 0x0ull);
    {   /* 004c05c8 PUSH 0xffffff */
        uint32_t v_ = 0xffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c05cdu, 1u, 0x50ull, 0x0ull);
    {   /* 004c05cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c05ceu, 1u, 0x56ull, 0x0ull);
    {   /* 004c05ce PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c05cfu, 3u, 0xc75ffull, 0x0ull);
    {   /* 004c05cf PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c05d2u, 3u, 0x875ffull, 0x0ull);
    {   /* 004c05d2 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c05d5u, 1u, 0x57ull, 0x0ull);
    {   /* 004c05d5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c05d6u, 6u, 0x8c91ffull, 0x0ull);
    {   /* 004c05d6 CALL dword ptr [ECX + 0x8c] */
        uint32_t t_ = rd32((c->r[1] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4c05dcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c05dcu);
    s3_instruction(c, 0x004c05dcu, 2u, 0xc33bull, 0x0ull);
    {   /* 004c05dc CMP EAX,EBX */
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
    s3_instruction(c, 0x004c05deu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c05ec; }  /* 004c05de JGE 0x4c05ec */
    s3_instruction(c, 0x004c05e0u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 004c05e0 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c05e5u, 1u, 0x57ull, 0x0ull);
    {   /* 004c05e5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c05e6u, 1u, 0x50ull, 0x0ull);
    {   /* 004c05e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c05e7u, 5u, 0x59f806e8ull, 0x0ull);
    {   /* 004c05e7 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c05ecu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004c05ecu);
L_004c05ec: ;
    s3_instruction(c, 0x004c05ecu, 2u, 0x36aull, 0x0ull);
    {   /* 004c05ec PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c05eeu, 5u, 0xff68ull, 0x0ull);
    {   /* 004c05ee PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c05f3u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 004c05f3 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x004c05f6u, 5u, 0xfff429b0e8ull, 0x0ull);
    {   /* 004c05f6 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x4c05fbu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x004c05fbu);
    s3_instruction(c, 0x004c05fbu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004c05fb MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004c05feu, 2u, 0xc33bull, 0x0ull);
    {   /* 004c05fe CMP EAX,EBX */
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
    s3_instruction(c, 0x004c0600u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004c0600 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004c0604u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c0613; }  /* 004c0604 JNE 0x4c0613 */
    s3_instruction(c, 0x004c0606u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c0606 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c060bu, 5u, 0x59f7d4e8ull, 0x0ull);
    {   /* 004c060b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0610u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c0610u);
    s3_instruction(c, 0x004c0610u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004c0610 MOV EAX,dword ptr [EBP + -0x10] */
L_004c0613: ;
    s3_instruction(c, 0x004c0613u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004c0613 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004c0615u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004c0615 SUB ESP,0x10 */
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
    s3_instruction(c, 0x004c0618u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 004c0618 MOV EDI,ESP */
    s3_instruction(c, 0x004c061au, 3u, 0xec75ffull, 0x0ull);
    {   /* 004c061a PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c061du, 3u, 0xd8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd8u);  /* 004c061d LEA ESI,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x004c0620u, 3u, 0xc75ffull, 0x0ull);
    {   /* 004c0620 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0623u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004c0623 MOVSD */
    s3_instruction(c, 0x004c0624u, 3u, 0x875ffull, 0x0ull);
    {   /* 004c0624 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0627u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004c0627 MOVSD */
    s3_instruction(c, 0x004c0628u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004c0628 MOVSD */
    s3_instruction(c, 0x004c0629u, 1u, 0x50ull, 0x0ull);
    {   /* 004c0629 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c062au, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 004c062a MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x004c062du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004c062d MOVSD */
    s3_instruction(c, 0x004c062eu, 6u, 0x8091ffull, 0x0ull);
    {   /* 004c062e CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c0634u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c0634u);
    s3_instruction(c, 0x004c0634u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c0634 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c0636u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c0646; }  /* 004c0636 JGE 0x4c0646 */
    s3_instruction(c, 0x004c0638u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 004c0638 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c063du, 3u, 0xe875ffull, 0x0ull);
    {   /* 004c063d PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0640u, 1u, 0x50ull, 0x0ull);
    {   /* 004c0640 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0641u, 5u, 0x59f7ace8ull, 0x0ull);
    {   /* 004c0641 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0646u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004c0646u);
L_004c0646: ;
    s3_instruction(c, 0x004c0646u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 004c0646 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x004c0649u, 1u, 0x50ull, 0x0ull);
    {   /* 004c0649 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c064au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004c064a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004c064eu, 5u, 0xfff422cae8ull, 0x0ull);
    {   /* 004c064e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0653u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c0653u);
    s3_instruction(c, 0x004c0653u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c0653 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c0655u, 1u, 0x59ull, 0x0ull);
    {   /* 004c0655 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c0656u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c065e; }  /* 004c0656 JGE 0x4c065e */
    s3_instruction(c, 0x004c0658u, 1u, 0x50ull, 0x0ull);
    {   /* 004c0658 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0659u, 5u, 0x59f786e8ull, 0x0ull);
    {   /* 004c0659 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c065eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c065eu);
L_004c065e: ;
    s3_instruction(c, 0x004c065eu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 004c065e MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004c0661u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c0661 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c0663u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 004c0663 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x004c0666u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c066e; }  /* 004c0666 JE 0x4c066e */
    s3_instruction(c, 0x004c0668u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004c0668 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004c066au, 1u, 0x50ull, 0x0ull);
    {   /* 004c066a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c066bu, 3u, 0x851ffull, 0x0ull);
    {   /* 004c066b CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c066eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c066eu);
L_004c066e: ;
    s3_instruction(c, 0x004c066eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004c066e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004c0671u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004c0671 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c0675u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c0675 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c0677u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c067f; }  /* 004c0677 JE 0x4c067f */
    s3_instruction(c, 0x004c0679u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004c0679 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004c067bu, 1u, 0x50ull, 0x0ull);
    {   /* 004c067b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c067cu, 3u, 0x851ffull, 0x0ull);
    {   /* 004c067c CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c067fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c067fu);
L_004c067f: ;
    s3_instruction(c, 0x004c067fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004c067f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004c0682u, 1u, 0x5full, 0x0ull);
    {   /* 004c0682 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004c0683u, 1u, 0x5eull, 0x0ull);
    {   /* 004c0683 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c0684u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004c0684 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004c068bu, 1u, 0x5bull, 0x0ull);
    {   /* 004c068b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004c068cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004c068c LEAVE */
    s3_instruction(c, 0x004c068du, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 004c068d RET 0xc */
}
void fn_004c08d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c08d8u, 1u, 0x56ull, 0x0ull);
    {   /* 004c08d8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c08d9u, 1u, 0x57ull, 0x0ull);
    {   /* 004c08d9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c08dau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004c08da MOV ESI,ECX */
    s3_instruction(c, 0x004c08dcu, 2u, 0xff33ull, 0x0ull);
    {   /* 004c08dc XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c08deu, 6u, 0xbed5d8353bull, 0x0ull);
    {   /* 004c08de CMP ESI,dword ptr [0xbed5d8] */
        uint32_t a_ = c->r[6], b_ = rd32(0xbed5d8u);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c08e4u, 2u, 0x2674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c090c; }  /* 004c08e4 JE 0x4c090c */
    s3_instruction(c, 0x004c08e6u, 3u, 0x507e39ull, 0x0ull);
    {   /* 004c08e6 CMP dword ptr [ESI + 0x50],EDI */
        uint32_t ad_ = (c->r[6] + 0x50u);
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
    s3_instruction(c, 0x004c08e9u, 2u, 0x2b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c0916; }  /* 004c08e9 JE 0x4c0916 */
    s3_instruction(c, 0x004c08ebu, 6u, 0xbec33c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec33cu);  /* 004c08eb MOV ECX,dword ptr [0xbec33c] */
    s3_instruction(c, 0x004c08f1u, 2u, 0x16aull, 0x0ull);
    {   /* 004c08f1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c08f3u, 5u, 0xd9962e8ull, 0x0ull);
    {   /* 004c08f3 CALL 0x59a25a */
        c->r[4] -= 4; wr32(c->r[4], 0x4c08f8u);
        recomp_call(c, 0x59a25au);
    }
    s3_verify_return(c, 0x004c08f8u);
    s3_instruction(c, 0x004c08f8u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c08f8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c08fau, 2u, 0x1075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c090c; }  /* 004c08fa JNE 0x4c090c */
    s3_instruction(c, 0x004c08fcu, 1u, 0x57ull, 0x0ull);
    {   /* 004c08fc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c08fdu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004c08fd MOV ECX,ESI */
    s3_instruction(c, 0x004c08ffu, 3u, 0x507e89ull, 0x0ull);
    wr32((c->r[6] + 0x50u), (uint32_t)(c->r[7]));  /* 004c08ff MOV dword ptr [ESI + 0x50],EDI */
    s3_instruction(c, 0x004c0902u, 3u, 0x547e89ull, 0x0ull);
    wr32((c->r[6] + 0x54u), (uint32_t)(c->r[7]));  /* 004c0902 MOV dword ptr [ESI + 0x54],EDI */
    s3_instruction(c, 0x004c0905u, 5u, 0x2e3e8ull, 0x0ull);
    {   /* 004c0905 CALL 0x4c0bed */
        c->r[4] -= 4; wr32(c->r[4], 0x4c090au);
        recomp_call(c, 0x4c0bedu);
    }
    s3_verify_return(c, 0x004c090au);
    s3_instruction(c, 0x004c090au, 2u, 0x24ebull, 0x0ull);
    goto L_004c0930;  /* 004c090a JMP 0x4c0930 */
L_004c090c: ;
    s3_instruction(c, 0x004c090cu, 3u, 0x507e39ull, 0x0ull);
    {   /* 004c090c CMP dword ptr [ESI + 0x50],EDI */
        uint32_t ad_ = (c->r[6] + 0x50u);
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
    s3_instruction(c, 0x004c090fu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c0916; }  /* 004c090f JE 0x4c0916 */
    s3_instruction(c, 0x004c0911u, 3u, 0x347e39ull, 0x0ull);
    {   /* 004c0911 CMP dword ptr [ESI + 0x34],EDI */
        uint32_t ad_ = (c->r[6] + 0x34u);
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
    s3_instruction(c, 0x004c0914u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c0930; }  /* 004c0914 JE 0x4c0930 */
L_004c0916: ;
    s3_instruction(c, 0x004c0916u, 4u, 0x13c7e83ull, 0x0ull);
    {   /* 004c0916 CMP dword ptr [ESI + 0x3c],0x1 */
        uint32_t ad_ = (c->r[6] + 0x3cu);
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
    s3_instruction(c, 0x004c091au, 2u, 0x147eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004c0930; }  /* 004c091a JLE 0x4c0930 */
    s3_instruction(c, 0x004c091cu, 5u, 0x4c6936e8ull, 0x0ull);
    {   /* 004c091c CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0921u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x004c0921u);
    s3_instruction(c, 0x004c0921u, 3u, 0x44462bull, 0x0ull);
    {   /* 004c0921 SUB EAX,dword ptr [ESI + 0x44] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x44u));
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
    s3_instruction(c, 0x004c0924u, 3u, 0x40463bull, 0x0ull);
    {   /* 004c0924 CMP EAX,dword ptr [ESI + 0x40] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x40u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c0927u, 2u, 0x776ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_004c0930; }  /* 004c0927 JBE 0x4c0930 */
    s3_instruction(c, 0x004c0929u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004c0929 MOV ECX,ESI */
    s3_instruction(c, 0x004c092bu, 5u, 0x3efe8ull, 0x0ull);
    {   /* 004c092b CALL 0x4c0d1f */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0930u);
        CALL_FN(004c0d1f);
    }
    s3_verify_return(c, 0x004c0930u);
L_004c0930: ;
    s3_instruction(c, 0x004c0930u, 1u, 0x5full, 0x0ull);
    {   /* 004c0930 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004c0931u, 1u, 0x5eull, 0x0ull);
    {   /* 004c0931 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c0932u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004c0932 RET */
}
void fn_004c0d1f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c0d1fu, 5u, 0xa84500b8ull, 0x0ull);
    c->r[0] = 0xa84500u;  /* 004c0d1f MOV EAX,0xa84500 */
    s3_instruction(c, 0x004c0d24u, 5u, 0x59fe6fe8ull, 0x0ull);
    {   /* 004c0d24 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0d29u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004c0d29u);
    s3_instruction(c, 0x004c0d29u, 3u, 0x1cec83ull, 0x0ull);
    {   /* 004c0d29 SUB ESP,0x1c */
        uint32_t a_ = c->r[4], b_ = 0x1cu;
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
    s3_instruction(c, 0x004c0d2cu, 1u, 0x56ull, 0x0ull);
    {   /* 004c0d2c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0d2du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004c0d2d MOV ESI,ECX */
    s3_instruction(c, 0x004c0d2fu, 3u, 0x38468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x38u));  /* 004c0d2f MOV EAX,dword ptr [ESI + 0x38] */
    s3_instruction(c, 0x004c0d32u, 3u, 0x3c4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x3cu));  /* 004c0d32 MOV ECX,dword ptr [ESI + 0x3c] */
    s3_instruction(c, 0x004c0d35u, 1u, 0x40ull, 0x0ull);
    {   /* 004c0d35 INC EAX */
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
    s3_instruction(c, 0x004c0d36u, 2u, 0xc13bull, 0x0ull);
    {   /* 004c0d36 CMP EAX,ECX */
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
    s3_instruction(c, 0x004c0d38u, 2u, 0xa7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_004c0d44; }  /* 004c0d38 JL 0x4c0d44 */
    s3_instruction(c, 0x004c0d3au, 4u, 0x607e83ull, 0x0ull);
    {   /* 004c0d3a CMP dword ptr [ESI + 0x60],0x0 */
        uint32_t ad_ = (c->r[6] + 0x60u);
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
    s3_instruction(c, 0x004c0d3eu, 6u, 0xb4850full, 0x0ull);
    if (!c->eflags_zf) { goto L_004c0df8; }  /* 004c0d3e JNE 0x4c0df8 */
L_004c0d44: ;
    s3_instruction(c, 0x004c0d44u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004c0d44 CDQ */
    s3_instruction(c, 0x004c0d45u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x4c0d45u);  /* 004c0d45 IDIV ECX */
    s3_instruction(c, 0x004c0d47u, 3u, 0x385689ull, 0x0ull);
    wr32((c->r[6] + 0x38u), (uint32_t)(c->r[2]));  /* 004c0d47 MOV dword ptr [ESI + 0x38],EDX */
    s3_instruction(c, 0x004c0d4au, 5u, 0x4c6508e8ull, 0x0ull);
    {   /* 004c0d4a CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0d4fu);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x004c0d4fu);
    s3_instruction(c, 0x004c0d4fu, 3u, 0x444689ull, 0x0ull);
    wr32((c->r[6] + 0x44u), (uint32_t)(c->r[0]));  /* 004c0d4f MOV dword ptr [ESI + 0x44],EAX */
    s3_instruction(c, 0x004c0d52u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004c0d52 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004c0d55u, 1u, 0x50ull, 0x0ull);
    {   /* 004c0d55 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0d56u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004c0d56 MOV ECX,ESI */
    s3_instruction(c, 0x004c0d58u, 5u, 0xfffffa73e8ull, 0x0ull);
    {   /* 004c0d58 CALL 0x4c07d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0d5du);
        recomp_call(c, 0x4c07d0u);
    }
    s3_verify_return(c, 0x004c0d5du);
    s3_instruction(c, 0x004c0d5du, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004c0d5d AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c0d61u, 2u, 0x786aull, 0x0ull);
    {   /* 004c0d61 PUSH 0x78 */
        uint32_t v_ = 0x78u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0d63u, 1u, 0x51ull, 0x0ull);
    {   /* 004c0d63 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0d64u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 004c0d64 MOV EAX,ESP */
    s3_instruction(c, 0x004c0d66u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 004c0d66 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x004c0d69u, 5u, 0x15f868ull, 0x0ull);
    {   /* 004c0d69 PUSH 0x15f8 */
        uint32_t v_ = 0x15f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0d6eu, 1u, 0x50ull, 0x0ull);
    {   /* 004c0d6e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0d6fu, 5u, 0x2dda91e8ull, 0x0ull);
    {   /* 004c0d6f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0d74u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004c0d74u);
    s3_instruction(c, 0x004c0d74u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c0d74 MOV ECX,EAX */
    s3_instruction(c, 0x004c0d76u, 5u, 0xfff45517e8ull, 0x0ull);
    {   /* 004c0d76 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0d7bu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x004c0d7bu);
    s3_instruction(c, 0x004c0d7bu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 004c0d7b LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004c0d7eu, 1u, 0x50ull, 0x0ull);
    {   /* 004c0d7e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0d7fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004c0d7f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004c0d82u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004c0d82 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004c0d86u, 5u, 0xfff537ebe8ull, 0x0ull);
    {   /* 004c0d86 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0d8bu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x004c0d8bu);
    s3_instruction(c, 0x004c0d8bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c0d8b MOV ECX,EAX */
    s3_instruction(c, 0x004c0d8du, 5u, 0xfff43d45e8ull, 0x0ull);
    {   /* 004c0d8d CALL 0x404ad7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0d92u);
        recomp_call(c, 0x404ad7u);
    }
    s3_verify_return(c, 0x004c0d92u);
    s3_instruction(c, 0x004c0d92u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 004c0d92 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x004c0d95u, 1u, 0x51ull, 0x0ull);
    {   /* 004c0d95 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0d96u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c0d96 MOV ECX,EAX */
    s3_instruction(c, 0x004c0d98u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004c0d98 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004c0d9cu, 5u, 0xfff4189ae8ull, 0x0ull);
    {   /* 004c0d9c CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0da1u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x004c0da1u);
    s3_instruction(c, 0x004c0da1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c0da1 MOV ECX,EAX */
    s3_instruction(c, 0x004c0da3u, 5u, 0xfff42b8de8ull, 0x0ull);
    {   /* 004c0da3 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0da8u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x004c0da8u);
    s3_instruction(c, 0x004c0da8u, 1u, 0x50ull, 0x0ull);
    {   /* 004c0da8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0da9u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 004c0da9 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x004c0dadu, 5u, 0xfff53f8ee8ull, 0x0ull);
    {   /* 004c0dad CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0db2u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x004c0db2u);
    s3_instruction(c, 0x004c0db2u, 3u, 0x404689ull, 0x0ull);
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[0]));  /* 004c0db2 MOV dword ptr [ESI + 0x40],EAX */
    s3_instruction(c, 0x004c0db5u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 004c0db5 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x004c0db8u, 1u, 0x50ull, 0x0ull);
    {   /* 004c0db8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0db9u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004c0db9 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004c0dbdu, 5u, 0xfff41b5be8ull, 0x0ull);
    {   /* 004c0dbd CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0dc2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c0dc2u);
    s3_instruction(c, 0x004c0dc2u, 3u, 0xcc483ull, 0x0ull);
    {   /* 004c0dc2 ADD ESP,0xc */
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
    s3_instruction(c, 0x004c0dc5u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c0dc5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c0dc7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c0dcf; }  /* 004c0dc7 JGE 0x4c0dcf */
    s3_instruction(c, 0x004c0dc9u, 1u, 0x50ull, 0x0ull);
    {   /* 004c0dc9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0dcau, 5u, 0x59f015e8ull, 0x0ull);
    {   /* 004c0dca CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0dcfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c0dcfu);
L_004c0dcf: ;
    s3_instruction(c, 0x004c0dcfu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 004c0dcf MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004c0dd2u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004c0dd2 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c0dd6u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c0dd6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c0dd8u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c0de0; }  /* 004c0dd8 JE 0x4c0de0 */
    s3_instruction(c, 0x004c0ddau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004c0dda MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004c0ddcu, 1u, 0x50ull, 0x0ull);
    {   /* 004c0ddc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0dddu, 3u, 0x851ffull, 0x0ull);
    {   /* 004c0ddd CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c0de0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c0de0u);
L_004c0de0: ;
    s3_instruction(c, 0x004c0de0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004c0de0 MOV ECX,ESI */
    s3_instruction(c, 0x004c0de2u, 5u, 0x1f339e8ull, 0x0ull);
    {   /* 004c0de2 CALL 0x4e0120 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0de7u);
        recomp_call(c, 0x4e0120u);
    }
    s3_verify_return(c, 0x004c0de7u);
    s3_instruction(c, 0x004c0de7u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004c0de7 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004c0deau, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004c0dea OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c0deeu, 2u, 0xc085ull, 0x0ull);
    {   /* 004c0dee TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c0df0u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c0df8; }  /* 004c0df0 JE 0x4c0df8 */
    s3_instruction(c, 0x004c0df2u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004c0df2 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004c0df4u, 1u, 0x50ull, 0x0ull);
    {   /* 004c0df4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0df5u, 3u, 0x851ffull, 0x0ull);
    {   /* 004c0df5 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c0df8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c0df8u);
L_004c0df8: ;
    s3_instruction(c, 0x004c0df8u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004c0df8 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004c0dfbu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004c0dfb MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004c0e02u, 1u, 0x5eull, 0x0ull);
    {   /* 004c0e02 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c0e03u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004c0e03 LEAVE */
    s3_instruction(c, 0x004c0e04u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004c0e04 RET */
}
void fn_004c0e05(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c0e05u, 1u, 0x56ull, 0x0ull);
    {   /* 004c0e05 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0e06u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004c0e06 MOV ESI,ECX */
    s3_instruction(c, 0x004c0e08u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004c0e08 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004c0e0au, 1u, 0x57ull, 0x0ull);
    {   /* 004c0e0a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0e0bu, 3u, 0x2050ffull, 0x0ull);
    {   /* 004c0e0b CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c0e0eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c0e0eu);
    s3_instruction(c, 0x004c0e0eu, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 004c0e0e MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x004c0e12u, 2u, 0xc73bull, 0x0ull);
    {   /* 004c0e12 CMP EAX,EDI */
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
    s3_instruction(c, 0x004c0e14u, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c0e32; }  /* 004c0e14 JE 0x4c0e32 */
    s3_instruction(c, 0x004c0e16u, 4u, 0x4c6683ull, 0x0ull);
    {   /* 004c0e16 AND dword ptr [ESI + 0x4c],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4cu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c0e1au, 4u, 0x506683ull, 0x0ull);
    {   /* 004c0e1a AND dword ptr [ESI + 0x50],0x0 */
        uint32_t ad_ = (c->r[6] + 0x50u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c0e1eu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 004c0e1e MOV EAX,EDI */
    s3_instruction(c, 0x004c0e20u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004c0e20 NEG EAX */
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
    s3_instruction(c, 0x004c0e22u, 2u, 0xc01bull, 0x0ull);
    {   /* 004c0e22 SBB EAX,EAX */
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
    s3_instruction(c, 0x004c0e24u, 3u, 0xfee083ull, 0x0ull);
    {   /* 004c0e24 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c0e27u, 1u, 0x40ull, 0x0ull);
    {   /* 004c0e27 INC EAX */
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
    s3_instruction(c, 0x004c0e28u, 1u, 0x40ull, 0x0ull);
    {   /* 004c0e28 INC EAX */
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
    s3_instruction(c, 0x004c0e29u, 1u, 0x50ull, 0x0ull);
    {   /* 004c0e29 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0e2au, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 004c0e2a LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x004c0e2du, 5u, 0xfffffdbbe8ull, 0x0ull);
    {   /* 004c0e2d CALL 0x4c0bed */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0e32u);
        recomp_call(c, 0x4c0bedu);
    }
    s3_verify_return(c, 0x004c0e32u);
L_004c0e32: ;
    s3_instruction(c, 0x004c0e32u, 1u, 0x57ull, 0x0ull);
    {   /* 004c0e32 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c0e33u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004c0e33 MOV ECX,ESI */
    s3_instruction(c, 0x004c0e35u, 5u, 0x1f3bce8ull, 0x0ull);
    {   /* 004c0e35 CALL 0x4e01f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c0e3au);
        CALL_FN(004e01f6);
    }
    s3_verify_return(c, 0x004c0e3au);
    s3_instruction(c, 0x004c0e3au, 1u, 0x5full, 0x0ull);
    {   /* 004c0e3a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004c0e3bu, 1u, 0x5eull, 0x0ull);
    {   /* 004c0e3b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c0e3cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004c0e3c RET 0x4 */
}
