#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0071df41(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0071df41u, 5u, 0xaaf974b8ull, 0x0ull);
    c->r[0] = 0xaaf974u;  /* 0071df41 MOV EAX,0xaaf974 */
    s3_instruction(c, 0x0071df46u, 5u, 0x342c4de8ull, 0x0ull);
    {   /* 0071df46 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x71df4bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0071df4bu);
    s3_instruction(c, 0x0071df4bu, 3u, 0x60ec83ull, 0x0ull);
    {   /* 0071df4b SUB ESP,0x60 */
        uint32_t a_ = c->r[4], b_ = 0x60u;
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
    s3_instruction(c, 0x0071df4eu, 1u, 0x56ull, 0x0ull);
    {   /* 0071df4e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071df4fu, 1u, 0x57ull, 0x0ull);
    {   /* 0071df4f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071df50u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0071df50 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x0071df55u, 1u, 0x56ull, 0x0ull);
    {   /* 0071df55 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071df56u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0071df56 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0071df59u, 5u, 0xffce5027e8ull, 0x0ull);
    {   /* 0071df59 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x71df5eu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0071df5eu);
    s3_instruction(c, 0x0071df5eu, 2u, 0xff33ull, 0x0ull);
    {   /* 0071df5e XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0071df60u, 1u, 0x56ull, 0x0ull);
    {   /* 0071df60 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071df61u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0071df61 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0071df64u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0071df64 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0071df67u, 5u, 0xffce5019e8ull, 0x0ull);
    {   /* 0071df67 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x71df6cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0071df6cu);
    s3_instruction(c, 0x0071df6cu, 1u, 0x57ull, 0x0ull);
    {   /* 0071df6c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071df6du, 1u, 0x57ull, 0x0ull);
    {   /* 0071df6d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071df6eu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0071df6e LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0071df71u, 1u, 0x50ull, 0x0ull);
    {   /* 0071df71 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071df72u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0071df72 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0071df75u, 1u, 0x50ull, 0x0ull);
    {   /* 0071df75 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071df76u, 1u, 0x51ull, 0x0ull);
    {   /* 0071df76 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071df77u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0071df77 MOV EAX,ESP */
    s3_instruction(c, 0x0071df79u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0071df79 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0071df7cu, 5u, 0xca068ull, 0x0ull);
    {   /* 0071df7c PUSH 0xca0 */
        uint32_t v_ = 0xca0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071df81u, 1u, 0x50ull, 0x0ull);
    {   /* 0071df81 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071df82u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0071df82 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0071df86u, 5u, 0x8087ae8ull, 0x0ull);
    {   /* 0071df86 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x71df8bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0071df8bu);
    s3_instruction(c, 0x0071df8bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0071df8b MOV ECX,EAX */
    s3_instruction(c, 0x0071df8du, 5u, 0xffce8300e8ull, 0x0ull);
    {   /* 0071df8d CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x71df92u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0071df92u);
    s3_instruction(c, 0x0071df92u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0071df92 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0071df95u, 1u, 0x50ull, 0x0ull);
    {   /* 0071df95 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071df96u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0071df96 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0071df9au, 5u, 0xffce84d3e8ull, 0x0ull);
    {   /* 0071df9a CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x71df9fu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0071df9fu);
    s3_instruction(c, 0x0071df9fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0071df9f MOV ECX,EAX */
    s3_instruction(c, 0x0071dfa1u, 5u, 0xffce46dae8ull, 0x0ull);
    {   /* 0071dfa1 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x71dfa6u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0071dfa6u);
    s3_instruction(c, 0x0071dfa6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0071dfa6 MOV ECX,EAX */
    s3_instruction(c, 0x0071dfa8u, 5u, 0xffce5ae6e8ull, 0x0ull);
    {   /* 0071dfa8 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x71dfadu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0071dfadu);
    s3_instruction(c, 0x0071dfadu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0071dfad MOV ECX,EAX */
    s3_instruction(c, 0x0071dfafu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0071dfaf MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0071dfb3u, 5u, 0xffce52fae8ull, 0x0ull);
    {   /* 0071dfb3 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x71dfb8u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0071dfb8u);
    s3_instruction(c, 0x0071dfb8u, 2u, 0xc73bull, 0x0ull);
    {   /* 0071dfb8 CMP EAX,EDI */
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
    s3_instruction(c, 0x0071dfbau, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0071dfba MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0071dfbdu, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0071dfbd MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x0071dfc0u, 5u, 0x80004002beull, 0x0ull);
    c->r[6] = 0x80004002u;  /* 0071dfc0 MOV ESI,0x80004002 */
    s3_instruction(c, 0x0071dfc5u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0071dfe1; }  /* 0071dfc5 JE 0x71dfe1 */
    s3_instruction(c, 0x0071dfc7u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0071dfc7 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0071dfcau, 1u, 0x50ull, 0x0ull);
    {   /* 0071dfca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071dfcbu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0071dfcb LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0071dfceu, 5u, 0xffce72dae8ull, 0x0ull);
    {   /* 0071dfce CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x71dfd3u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0071dfd3u);
    s3_instruction(c, 0x0071dfd3u, 2u, 0xc73bull, 0x0ull);
    {   /* 0071dfd3 CMP EAX,EDI */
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
    s3_instruction(c, 0x0071dfd5u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0071dfe1; }  /* 0071dfd5 JGE 0x71dfe1 */
    s3_instruction(c, 0x0071dfd7u, 2u, 0xc63bull, 0x0ull);
    {   /* 0071dfd7 CMP EAX,ESI */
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
    s3_instruction(c, 0x0071dfd9u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0071dfe1; }  /* 0071dfd9 JE 0x71dfe1 */
    s3_instruction(c, 0x0071dfdbu, 1u, 0x50ull, 0x0ull);
    {   /* 0071dfdb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071dfdcu, 5u, 0x341e03e8ull, 0x0ull);
    {   /* 0071dfdc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x71dfe1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0071dfe1u);
L_0071dfe1: ;
    s3_instruction(c, 0x0071dfe1u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0071dfe1 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0071dfe4u, 1u, 0x50ull, 0x0ull);
    {   /* 0071dfe4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071dfe5u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0071dfe5 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0071dfe9u, 5u, 0xffce492fe8ull, 0x0ull);
    {   /* 0071dfe9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x71dfeeu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0071dfeeu);
    s3_instruction(c, 0x0071dfeeu, 2u, 0xc73bull, 0x0ull);
    {   /* 0071dfee CMP EAX,EDI */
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
    s3_instruction(c, 0x0071dff0u, 1u, 0x59ull, 0x0ull);
    {   /* 0071dff0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0071dff1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0071dff9; }  /* 0071dff1 JGE 0x71dff9 */
    s3_instruction(c, 0x0071dff3u, 1u, 0x50ull, 0x0ull);
    {   /* 0071dff3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071dff4u, 5u, 0x341debe8ull, 0x0ull);
    {   /* 0071dff4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x71dff9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0071dff9u);
L_0071dff9: ;
    s3_instruction(c, 0x0071dff9u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0071dff9 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0071dffcu, 1u, 0x50ull, 0x0ull);
    {   /* 0071dffc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071dffdu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0071dffd MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0071e001u, 5u, 0xffce4917e8ull, 0x0ull);
    {   /* 0071e001 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x71e006u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0071e006u);
    s3_instruction(c, 0x0071e006u, 2u, 0xc73bull, 0x0ull);
    {   /* 0071e006 CMP EAX,EDI */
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
    s3_instruction(c, 0x0071e008u, 1u, 0x59ull, 0x0ull);
    {   /* 0071e008 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0071e009u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0071e011; }  /* 0071e009 JGE 0x71e011 */
    s3_instruction(c, 0x0071e00bu, 1u, 0x50ull, 0x0ull);
    {   /* 0071e00b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071e00cu, 5u, 0x341dd3e8ull, 0x0ull);
    {   /* 0071e00c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x71e011u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0071e011u);
L_0071e011: ;
    s3_instruction(c, 0x0071e011u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0071e011 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0071e014u, 1u, 0x50ull, 0x0ull);
    {   /* 0071e014 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071e015u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0071e015 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0071e019u, 5u, 0xffce48ffe8ull, 0x0ull);
    {   /* 0071e019 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x71e01eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0071e01eu);
    s3_instruction(c, 0x0071e01eu, 2u, 0xc73bull, 0x0ull);
    {   /* 0071e01e CMP EAX,EDI */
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
    s3_instruction(c, 0x0071e020u, 1u, 0x59ull, 0x0ull);
    {   /* 0071e020 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0071e021u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0071e029; }  /* 0071e021 JGE 0x71e029 */
    s3_instruction(c, 0x0071e023u, 1u, 0x50ull, 0x0ull);
    {   /* 0071e023 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071e024u, 5u, 0x341dbbe8ull, 0x0ull);
    {   /* 0071e024 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x71e029u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0071e029u);
L_0071e029: ;
    s3_instruction(c, 0x0071e029u, 3u, 0xf07d39ull, 0x0ull);
    {   /* 0071e029 CMP dword ptr [EBP + -0x10],EDI */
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
    s3_instruction(c, 0x0071e02cu, 6u, 0xfa840full, 0x0ull);
    if (c->eflags_zf) { goto L_0071e12c; }  /* 0071e02c JE 0x71e12c */
    s3_instruction(c, 0x0071e032u, 2u, 0x206aull, 0x0ull);
    {   /* 0071e032 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071e034u, 1u, 0x58ull, 0x0ull);
    {   /* 0071e034 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0071e035u, 5u, 0x343156e8ull, 0x0ull);
    {   /* 0071e035 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x71e03au);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x0071e03au);
    s3_instruction(c, 0x0071e03au, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0071e03a MOV EAX,ESP */
    s3_instruction(c, 0x0071e03cu, 1u, 0x57ull, 0x0ull);
    {   /* 0071e03c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071e03du, 1u, 0x57ull, 0x0ull);
    {   /* 0071e03d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071e03eu, 1u, 0x50ull, 0x0ull);
    {   /* 0071e03e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071e03fu, 4u, 0x845b70full, 0x0ull);
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x8u)));  /* 0071e03f MOVZX EAX,word ptr [EBP + 0x8] */
    s3_instruction(c, 0x0071e043u, 1u, 0x50ull, 0x0ull);
    {   /* 0071e043 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071e044u, 5u, 0xffcf6a73e8ull, 0x0ull);
    {   /* 0071e044 CALL 0x414abc */
        c->r[4] -= 4; wr32(c->r[4], 0x71e049u);
        recomp_call(c, 0x414abcu);
    }
    s3_verify_return(c, 0x0071e049u);
    s3_instruction(c, 0x0071e049u, 1u, 0x59ull, 0x0ull);
    {   /* 0071e049 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0071e04au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0071e04a MOV ECX,ESP */
    s3_instruction(c, 0x0071e04cu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0071e04c MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0071e04fu, 1u, 0x50ull, 0x0ull);
    {   /* 0071e04f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071e050u, 5u, 0xffce532de8ull, 0x0ull);
    {   /* 0071e050 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x71e055u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0071e055u);
    s3_instruction(c, 0x0071e055u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 0071e055 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0071e058u, 1u, 0x50ull, 0x0ull);
    {   /* 0071e058 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071e059u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0071e059 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0071e05cu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0071e05c MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0071e060u, 5u, 0xffce45d6e8ull, 0x0ull);
    {   /* 0071e060 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x71e065u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0071e065u);
    s3_instruction(c, 0x0071e065u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0071e065 MOV ECX,EAX */
    s3_instruction(c, 0x0071e067u, 5u, 0xffce58c9e8ull, 0x0ull);
    {   /* 0071e067 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x71e06cu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0071e06cu);
    s3_instruction(c, 0x0071e06cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0071e06c MOV ECX,EAX */
    s3_instruction(c, 0x0071e06eu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0071e06e MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0071e072u, 5u, 0xffce523be8ull, 0x0ull);
    {   /* 0071e072 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x71e077u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0071e077u);
    s3_instruction(c, 0x0071e077u, 2u, 0xc73bull, 0x0ull);
    {   /* 0071e077 CMP EAX,EDI */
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
    s3_instruction(c, 0x0071e079u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0071e079 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0071e07cu, 3u, 0x87d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[7]));  /* 0071e07c MOV dword ptr [EBP + 0x8],EDI */
    s3_instruction(c, 0x0071e07fu, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0071e09b; }  /* 0071e07f JE 0x71e09b */
    s3_instruction(c, 0x0071e081u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0071e081 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0071e084u, 1u, 0x50ull, 0x0ull);
    {   /* 0071e084 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071e085u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0071e085 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0071e088u, 5u, 0xffce7220e8ull, 0x0ull);
    {   /* 0071e088 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x71e08du);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0071e08du);
    s3_instruction(c, 0x0071e08du, 2u, 0xc73bull, 0x0ull);
    {   /* 0071e08d CMP EAX,EDI */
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
    s3_instruction(c, 0x0071e08fu, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0071e09b; }  /* 0071e08f JGE 0x71e09b */
    s3_instruction(c, 0x0071e091u, 2u, 0xc63bull, 0x0ull);
    {   /* 0071e091 CMP EAX,ESI */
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
    s3_instruction(c, 0x0071e093u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0071e09b; }  /* 0071e093 JE 0x71e09b */
    s3_instruction(c, 0x0071e095u, 1u, 0x50ull, 0x0ull);
    {   /* 0071e095 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071e096u, 5u, 0x341d49e8ull, 0x0ull);
    {   /* 0071e096 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x71e09bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0071e09bu);
L_0071e09b: ;
    s3_instruction(c, 0x0071e09bu, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 0071e09b LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0071e09eu, 1u, 0x50ull, 0x0ull);
    {   /* 0071e09e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071e09fu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0071e09f MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0071e0a3u, 5u, 0xffce4875e8ull, 0x0ull);
    {   /* 0071e0a3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x71e0a8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0071e0a8u);
    s3_instruction(c, 0x0071e0a8u, 2u, 0xc73bull, 0x0ull);
    {   /* 0071e0a8 CMP EAX,EDI */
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
    s3_instruction(c, 0x0071e0aau, 1u, 0x59ull, 0x0ull);
    {   /* 0071e0aa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0071e0abu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0071e0b3; }  /* 0071e0ab JGE 0x71e0b3 */
    s3_instruction(c, 0x0071e0adu, 1u, 0x50ull, 0x0ull);
    {   /* 0071e0ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071e0aeu, 5u, 0x341d31e8ull, 0x0ull);
    {   /* 0071e0ae CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x71e0b3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0071e0b3u);
L_0071e0b3: ;
    s3_instruction(c, 0x0071e0b3u, 3u, 0x87d39ull, 0x0ull);
    {   /* 0071e0b3 CMP dword ptr [EBP + 0x8],EDI */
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
    s3_instruction(c, 0x0071e0b6u, 2u, 0x7474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0071e12c; }  /* 0071e0b6 JE 0x71e12c */
    s3_instruction(c, 0x0071e0b8u, 1u, 0x57ull, 0x0ull);
    {   /* 0071e0b8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071e0b9u, 1u, 0x51ull, 0x0ull);
    {   /* 0071e0b9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071e0bau, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0071e0ba MOV ECX,ESP */
    s3_instruction(c, 0x0071e0bcu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0071e0bc MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0071e0bfu, 5u, 0xafd71068ull, 0x0ull);
    {   /* 0071e0bf PUSH 0xafd710 */
        uint32_t v_ = 0xafd710u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071e0c4u, 5u, 0xffd07a14e8ull, 0x0ull);
    {   /* 0071e0c4 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x71e0c9u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0071e0c9u);
    s3_instruction(c, 0x0071e0c9u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 0071e0c9 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x0071e0ccu, 1u, 0x50ull, 0x0ull);
    {   /* 0071e0cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071e0cdu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0071e0cd LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0071e0d0u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0071e0d0 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0071e0d4u, 5u, 0xffce4562e8ull, 0x0ull);
    {   /* 0071e0d4 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x71e0d9u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0071e0d9u);
    s3_instruction(c, 0x0071e0d9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0071e0d9 MOV ECX,EAX */
    s3_instruction(c, 0x0071e0dbu, 5u, 0xffce5855e8ull, 0x0ull);
    {   /* 0071e0db CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x71e0e0u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0071e0e0u);
    s3_instruction(c, 0x0071e0e0u, 1u, 0x50ull, 0x0ull);
    {   /* 0071e0e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071e0e1u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0071e0e1 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0071e0e5u, 5u, 0xffcf6c56e8ull, 0x0ull);
    {   /* 0071e0e5 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x71e0eau);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x0071e0eau);
    s3_instruction(c, 0x0071e0eau, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0071e0ea MOV ESI,EAX */
    s3_instruction(c, 0x0071e0ecu, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 0071e0ec LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x0071e0efu, 1u, 0x50ull, 0x0ull);
    {   /* 0071e0ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071e0f0u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0071e0f0 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0071e0f4u, 5u, 0xffce4824e8ull, 0x0ull);
    {   /* 0071e0f4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x71e0f9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0071e0f9u);
    s3_instruction(c, 0x0071e0f9u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0071e0f9 ADD ESP,0xc */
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
    s3_instruction(c, 0x0071e0fcu, 2u, 0xc73bull, 0x0ull);
    {   /* 0071e0fc CMP EAX,EDI */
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
    s3_instruction(c, 0x0071e0feu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0071e106; }  /* 0071e0fe JGE 0x71e106 */
    s3_instruction(c, 0x0071e100u, 1u, 0x50ull, 0x0ull);
    {   /* 0071e100 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071e101u, 5u, 0x341cdee8ull, 0x0ull);
    {   /* 0071e101 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x71e106u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0071e106u);
L_0071e106: ;
    s3_instruction(c, 0x0071e106u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0071e106 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0071e109u, 2u, 0xc73bull, 0x0ull);
    {   /* 0071e109 CMP EAX,EDI */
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
    s3_instruction(c, 0x0071e10bu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0071e10b MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0071e10fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0071e117; }  /* 0071e10f JE 0x71e117 */
    s3_instruction(c, 0x0071e111u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0071e111 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0071e113u, 1u, 0x50ull, 0x0ull);
    {   /* 0071e113 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071e114u, 3u, 0x851ffull, 0x0ull);
    {   /* 0071e114 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x71e117u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0071e117u);
L_0071e117: ;
    s3_instruction(c, 0x0071e117u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0071e117 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0071e11au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0071e11a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0071e11eu, 2u, 0xc73bull, 0x0ull);
    {   /* 0071e11e CMP EAX,EDI */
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
    s3_instruction(c, 0x0071e120u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0071e128; }  /* 0071e120 JE 0x71e128 */
    s3_instruction(c, 0x0071e122u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0071e122 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0071e124u, 1u, 0x50ull, 0x0ull);
    {   /* 0071e124 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071e125u, 3u, 0x851ffull, 0x0ull);
    {   /* 0071e125 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x71e128u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0071e128u);
L_0071e128: ;
    s3_instruction(c, 0x0071e128u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0071e128 MOV EAX,ESI */
    s3_instruction(c, 0x0071e12au, 2u, 0x13ebull, 0x0ull);
    goto L_0071e13f;  /* 0071e12a JMP 0x71e13f */
L_0071e12c: ;
    s3_instruction(c, 0x0071e12cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0071e12c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0071e12fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0071e12f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0071e133u, 2u, 0xc73bull, 0x0ull);
    {   /* 0071e133 CMP EAX,EDI */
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
    s3_instruction(c, 0x0071e135u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0071e13d; }  /* 0071e135 JE 0x71e13d */
    s3_instruction(c, 0x0071e137u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0071e137 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0071e139u, 1u, 0x50ull, 0x0ull);
    {   /* 0071e139 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071e13au, 3u, 0x851ffull, 0x0ull);
    {   /* 0071e13a CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x71e13du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0071e13du);
L_0071e13d: ;
    s3_instruction(c, 0x0071e13du, 2u, 0xc033ull, 0x0ull);
    {   /* 0071e13d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0071e13f: ;
    s3_instruction(c, 0x0071e13fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0071e13f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0071e142u, 3u, 0x8c658dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffff8cu);  /* 0071e142 LEA ESP,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0071e145u, 1u, 0x5full, 0x0ull);
    {   /* 0071e145 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0071e146u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0071e146 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0071e14du, 1u, 0x5eull, 0x0ull);
    {   /* 0071e14d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0071e14eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0071e14e LEAVE */
    s3_instruction(c, 0x0071e14fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0071e14f RET 0x4 */
}
