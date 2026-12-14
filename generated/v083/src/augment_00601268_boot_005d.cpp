#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_005d4e6f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005d4e6fu, 1u, 0x56ull, 0x0ull);
    {   /* 005d4e6f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d4e70u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005d4e70 MOV ESI,ECX */
    s3_instruction(c, 0x005d4e72u, 5u, 0xcee8ull, 0x0ull);
    {   /* 005d4e72 CALL 0x5d4f45 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d4e77u);
        CALL_FN(005d4f45);
    }
    s3_verify_return(c, 0x005d4e77u);
    s3_instruction(c, 0x005d4e77u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005d4e77 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005d4e7cu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005d4e89; }  /* 005d4e7c JE 0x5d4e89 */
    s3_instruction(c, 0x005d4e7eu, 1u, 0x56ull, 0x0ull);
    {   /* 005d4e7e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d4e7fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005d4e7f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005d4e84u, 5u, 0xffe2e364e8ull, 0x0ull);
    {   /* 005d4e84 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x5d4e89u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x005d4e89u);
L_005d4e89: ;
    s3_instruction(c, 0x005d4e89u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005d4e89 MOV EAX,ESI */
    s3_instruction(c, 0x005d4e8bu, 1u, 0x5eull, 0x0ull);
    {   /* 005d4e8b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005d4e8cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005d4e8c RET 0x4 */
}
void fn_005d4f45(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005d4f45u, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 005d4f45 MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x005d4f4bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005d4f4b RET */
}
void fn_005dc115(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005dc115u, 1u, 0x56ull, 0x0ull);
    {   /* 005dc115 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005dc116u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005dc116 MOV ESI,ECX */
    s3_instruction(c, 0x005dc118u, 6u, 0xaf651406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf6514u));  /* 005dc118 MOV dword ptr [ESI],0xaf6514 */
    s3_instruction(c, 0x005dc11eu, 5u, 0x17f6e8ull, 0x0ull);
    {   /* 005dc11e CALL 0x5dd919 */
        c->r[4] -= 4; wr32(c->r[4], 0x5dc123u);
        recomp_call(c, 0x5dd919u);
    }
    s3_verify_return(c, 0x005dc123u);
    s3_instruction(c, 0x005dc123u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005dc123 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005dc128u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005dc135; }  /* 005dc128 JE 0x5dc135 */
    s3_instruction(c, 0x005dc12au, 1u, 0x56ull, 0x0ull);
    {   /* 005dc12a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005dc12bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005dc12b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005dc130u, 5u, 0xffe270b8e8ull, 0x0ull);
    {   /* 005dc130 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x5dc135u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x005dc135u);
L_005dc135: ;
    s3_instruction(c, 0x005dc135u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005dc135 MOV EAX,ESI */
    s3_instruction(c, 0x005dc137u, 1u, 0x5eull, 0x0ull);
    {   /* 005dc137 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005dc138u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005dc138 RET 0x4 */
}
void fn_005dc9d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005dc9d9u, 1u, 0x56ull, 0x0ull);
    {   /* 005dc9d9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005dc9dau, 3u, 0x4718bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + 0x4u));  /* 005dc9da MOV ESI,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x005dc9ddu, 3u, 0xf0468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff0u);  /* 005dc9dd LEA EAX,dword ptr [ESI + -0x10] */
    s3_instruction(c, 0x005dc9e0u, 2u, 0xdef7ull, 0x0ull);
    {   /* 005dc9e0 NEG ESI */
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
    s3_instruction(c, 0x005dc9e2u, 2u, 0xf61bull, 0x0ull);
    {   /* 005dc9e2 SBB ESI,ESI */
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
    s3_instruction(c, 0x005dc9e4u, 1u, 0x57ull, 0x0ull);
    {   /* 005dc9e4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005dc9e5u, 2u, 0xf023ull, 0x0ull);
    {   /* 005dc9e5 AND ESI,EAX */
        uint32_t r_ = (c->r[6] & c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005dc9e7u, 3u, 0x47e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x4u);  /* 005dc9e7 LEA EDI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x005dc9eau, 1u, 0x57ull, 0x0ull);
    {   /* 005dc9ea PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005dc9ebu, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 005dc9eb CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0x5dc9f1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005dc9f1u);
    s3_instruction(c, 0x005dc9f1u, 2u, 0xc085ull, 0x0ull);
    {   /* 005dc9f1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005dc9f3u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005dca03; }  /* 005dc9f3 JNE 0x5dca03 */
    s3_instruction(c, 0x005dc9f5u, 1u, 0x57ull, 0x0ull);
    {   /* 005dc9f5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005dc9f6u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 005dc9f6 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x5dc9fcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005dc9fcu);
    s3_instruction(c, 0x005dc9fcu, 1u, 0x56ull, 0x0ull);
    {   /* 005dc9fc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005dc9fdu, 5u, 0xffe2632ce8ull, 0x0ull);
    {   /* 005dc9fd CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x5dca02u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x005dca02u);
    s3_instruction(c, 0x005dca02u, 1u, 0x59ull, 0x0ull);
    {   /* 005dca02 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_005dca03: ;
    s3_instruction(c, 0x005dca03u, 1u, 0x5full, 0x0ull);
    {   /* 005dca03 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005dca04u, 1u, 0x5eull, 0x0ull);
    {   /* 005dca04 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005dca05u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005dca05 RET 0x4 */
}
void fn_005dca08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005dca08u, 1u, 0x56ull, 0x0ull);
    {   /* 005dca08 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005dca09u, 3u, 0x4718bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + 0x4u));  /* 005dca09 MOV ESI,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x005dca0cu, 3u, 0xf0468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff0u);  /* 005dca0c LEA EAX,dword ptr [ESI + -0x10] */
    s3_instruction(c, 0x005dca0fu, 2u, 0xdef7ull, 0x0ull);
    {   /* 005dca0f NEG ESI */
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
    s3_instruction(c, 0x005dca11u, 2u, 0xf61bull, 0x0ull);
    {   /* 005dca11 SBB ESI,ESI */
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
    s3_instruction(c, 0x005dca13u, 1u, 0x57ull, 0x0ull);
    {   /* 005dca13 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005dca14u, 2u, 0xf023ull, 0x0ull);
    {   /* 005dca14 AND ESI,EAX */
        uint32_t r_ = (c->r[6] & c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005dca16u, 3u, 0x47e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x4u);  /* 005dca16 LEA EDI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x005dca19u, 1u, 0x57ull, 0x0ull);
    {   /* 005dca19 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005dca1au, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 005dca1a CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0x5dca20u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005dca20u);
    s3_instruction(c, 0x005dca20u, 2u, 0xc085ull, 0x0ull);
    {   /* 005dca20 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005dca22u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005dca32; }  /* 005dca22 JNE 0x5dca32 */
    s3_instruction(c, 0x005dca24u, 1u, 0x57ull, 0x0ull);
    {   /* 005dca24 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005dca25u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 005dca25 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x5dca2bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005dca2bu);
    s3_instruction(c, 0x005dca2bu, 1u, 0x56ull, 0x0ull);
    {   /* 005dca2b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005dca2cu, 5u, 0xffe262fde8ull, 0x0ull);
    {   /* 005dca2c CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x5dca31u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x005dca31u);
    s3_instruction(c, 0x005dca31u, 1u, 0x59ull, 0x0ull);
    {   /* 005dca31 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_005dca32: ;
    s3_instruction(c, 0x005dca32u, 1u, 0x5full, 0x0ull);
    {   /* 005dca32 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005dca33u, 1u, 0x5eull, 0x0ull);
    {   /* 005dca33 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005dca34u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005dca34 RET 0x4 */
}
void fn_005de6bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005de6bfu, 1u, 0x56ull, 0x0ull);
    {   /* 005de6bf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005de6c0u, 1u, 0x57ull, 0x0ull);
    {   /* 005de6c0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005de6c1u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005de6c1 MOV EDI,ECX */
    s3_instruction(c, 0x005de6c3u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 005de6c3 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005de6c6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005de6c6 MOV ECX,ESI */
    s3_instruction(c, 0x005de6c8u, 5u, 0xffe24a99e8ull, 0x0ull);
    {   /* 005de6c8 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x5de6cdu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x005de6cdu);
    s3_instruction(c, 0x005de6cdu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 005de6cd MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x005de6d0u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 005de6d0 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x005de6d4u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 005de6d4 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x005de6d6u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 005de6d6 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x005de6d9u, 3u, 0x44effull, 0x0ull);
    {   /* 005de6d9 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x005de6dcu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005de6e1; }  /* 005de6dc JNE 0x5de6e1 */
    s3_instruction(c, 0x005de6deu, 3u, 0x2683ull, 0x0ull);
    {   /* 005de6de AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005de6e1: ;
    s3_instruction(c, 0x005de6e1u, 1u, 0x5full, 0x0ull);
    {   /* 005de6e1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005de6e2u, 1u, 0x5eull, 0x0ull);
    {   /* 005de6e2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005de6e3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005de6e3 RET 0x4 */
}
void fn_005de6e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005de6e6u, 1u, 0x56ull, 0x0ull);
    {   /* 005de6e6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005de6e7u, 1u, 0x57ull, 0x0ull);
    {   /* 005de6e7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005de6e8u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005de6e8 MOV EDI,ECX */
    s3_instruction(c, 0x005de6eau, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 005de6ea LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005de6edu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005de6ed MOV ECX,ESI */
    s3_instruction(c, 0x005de6efu, 5u, 0xffe24a72e8ull, 0x0ull);
    {   /* 005de6ef CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x5de6f4u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x005de6f4u);
    s3_instruction(c, 0x005de6f4u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 005de6f4 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x005de6f7u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 005de6f7 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x005de6fbu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 005de6fb MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x005de6fdu, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 005de6fd MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x005de700u, 3u, 0x44effull, 0x0ull);
    {   /* 005de700 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x005de703u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005de708; }  /* 005de703 JNE 0x5de708 */
    s3_instruction(c, 0x005de705u, 3u, 0x2683ull, 0x0ull);
    {   /* 005de705 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005de708: ;
    s3_instruction(c, 0x005de708u, 1u, 0x5full, 0x0ull);
    {   /* 005de708 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005de709u, 1u, 0x5eull, 0x0ull);
    {   /* 005de709 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005de70au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005de70a RET 0x4 */
}
void fn_005de70d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005de70du, 1u, 0x56ull, 0x0ull);
    {   /* 005de70d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005de70eu, 1u, 0x57ull, 0x0ull);
    {   /* 005de70e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005de70fu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005de70f MOV EDI,ECX */
    s3_instruction(c, 0x005de711u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 005de711 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005de714u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005de714 MOV ECX,ESI */
    s3_instruction(c, 0x005de716u, 5u, 0xffe24a4be8ull, 0x0ull);
    {   /* 005de716 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x5de71bu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x005de71bu);
    s3_instruction(c, 0x005de71bu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 005de71b MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x005de71eu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 005de71e MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x005de722u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 005de722 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x005de724u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 005de724 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x005de727u, 3u, 0x44effull, 0x0ull);
    {   /* 005de727 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x005de72au, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005de72f; }  /* 005de72a JNE 0x5de72f */
    s3_instruction(c, 0x005de72cu, 3u, 0x2683ull, 0x0ull);
    {   /* 005de72c AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005de72f: ;
    s3_instruction(c, 0x005de72fu, 1u, 0x5full, 0x0ull);
    {   /* 005de72f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005de730u, 1u, 0x5eull, 0x0ull);
    {   /* 005de730 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005de731u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005de731 RET 0x4 */
}
void fn_005de734(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005de734u, 1u, 0x56ull, 0x0ull);
    {   /* 005de734 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005de735u, 1u, 0x57ull, 0x0ull);
    {   /* 005de735 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005de736u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005de736 MOV EDI,ECX */
    s3_instruction(c, 0x005de738u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 005de738 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005de73bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005de73b MOV ECX,ESI */
    s3_instruction(c, 0x005de73du, 5u, 0xffe24a24e8ull, 0x0ull);
    {   /* 005de73d CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x5de742u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x005de742u);
    s3_instruction(c, 0x005de742u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 005de742 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x005de745u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 005de745 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x005de749u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 005de749 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x005de74bu, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 005de74b MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x005de74eu, 3u, 0x44effull, 0x0ull);
    {   /* 005de74e DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x005de751u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005de756; }  /* 005de751 JNE 0x5de756 */
    s3_instruction(c, 0x005de753u, 3u, 0x2683ull, 0x0ull);
    {   /* 005de753 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005de756: ;
    s3_instruction(c, 0x005de756u, 1u, 0x5full, 0x0ull);
    {   /* 005de756 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005de757u, 1u, 0x5eull, 0x0ull);
    {   /* 005de757 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005de758u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005de758 RET 0x4 */
}
void fn_005de782(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005de782u, 1u, 0x56ull, 0x0ull);
    {   /* 005de782 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005de783u, 1u, 0x57ull, 0x0ull);
    {   /* 005de783 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005de784u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005de784 MOV EDI,ECX */
    s3_instruction(c, 0x005de786u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 005de786 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005de789u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005de789 MOV ECX,ESI */
    s3_instruction(c, 0x005de78bu, 5u, 0xffe249d6e8ull, 0x0ull);
    {   /* 005de78b CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x5de790u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x005de790u);
    s3_instruction(c, 0x005de790u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 005de790 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x005de793u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 005de793 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x005de797u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 005de797 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x005de799u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 005de799 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x005de79cu, 3u, 0x44effull, 0x0ull);
    {   /* 005de79c DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x005de79fu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005de7a4; }  /* 005de79f JNE 0x5de7a4 */
    s3_instruction(c, 0x005de7a1u, 3u, 0x2683ull, 0x0ull);
    {   /* 005de7a1 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005de7a4: ;
    s3_instruction(c, 0x005de7a4u, 1u, 0x5full, 0x0ull);
    {   /* 005de7a4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005de7a5u, 1u, 0x5eull, 0x0ull);
    {   /* 005de7a5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005de7a6u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005de7a6 RET 0x4 */
}
void fn_005de7a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005de7a9u, 1u, 0x56ull, 0x0ull);
    {   /* 005de7a9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005de7aau, 1u, 0x57ull, 0x0ull);
    {   /* 005de7aa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005de7abu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005de7ab MOV EDI,ECX */
    s3_instruction(c, 0x005de7adu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 005de7ad LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005de7b0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005de7b0 MOV ECX,ESI */
    s3_instruction(c, 0x005de7b2u, 5u, 0xffe249afe8ull, 0x0ull);
    {   /* 005de7b2 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x5de7b7u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x005de7b7u);
    s3_instruction(c, 0x005de7b7u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 005de7b7 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x005de7bau, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 005de7ba MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x005de7beu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 005de7be MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x005de7c0u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 005de7c0 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x005de7c3u, 3u, 0x44effull, 0x0ull);
    {   /* 005de7c3 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x005de7c6u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005de7cb; }  /* 005de7c6 JNE 0x5de7cb */
    s3_instruction(c, 0x005de7c8u, 3u, 0x2683ull, 0x0ull);
    {   /* 005de7c8 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005de7cb: ;
    s3_instruction(c, 0x005de7cbu, 1u, 0x5full, 0x0ull);
    {   /* 005de7cb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005de7ccu, 1u, 0x5eull, 0x0ull);
    {   /* 005de7cc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005de7cdu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005de7cd RET 0x4 */
}
void fn_005de7d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005de7d0u, 1u, 0x56ull, 0x0ull);
    {   /* 005de7d0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005de7d1u, 1u, 0x57ull, 0x0ull);
    {   /* 005de7d1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005de7d2u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005de7d2 MOV EDI,ECX */
    s3_instruction(c, 0x005de7d4u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 005de7d4 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005de7d7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005de7d7 MOV ECX,ESI */
    s3_instruction(c, 0x005de7d9u, 5u, 0xffe24988e8ull, 0x0ull);
    {   /* 005de7d9 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x5de7deu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x005de7deu);
    s3_instruction(c, 0x005de7deu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 005de7de MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x005de7e1u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 005de7e1 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x005de7e5u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 005de7e5 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x005de7e7u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 005de7e7 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x005de7eau, 3u, 0x44effull, 0x0ull);
    {   /* 005de7ea DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x005de7edu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005de7f2; }  /* 005de7ed JNE 0x5de7f2 */
    s3_instruction(c, 0x005de7efu, 3u, 0x2683ull, 0x0ull);
    {   /* 005de7ef AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005de7f2: ;
    s3_instruction(c, 0x005de7f2u, 1u, 0x5full, 0x0ull);
    {   /* 005de7f2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005de7f3u, 1u, 0x5eull, 0x0ull);
    {   /* 005de7f3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005de7f4u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005de7f4 RET 0x4 */
}
void fn_005de7f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005de7f7u, 1u, 0x56ull, 0x0ull);
    {   /* 005de7f7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005de7f8u, 1u, 0x57ull, 0x0ull);
    {   /* 005de7f8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005de7f9u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005de7f9 MOV EDI,ECX */
    s3_instruction(c, 0x005de7fbu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 005de7fb LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005de7feu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005de7fe MOV ECX,ESI */
    s3_instruction(c, 0x005de800u, 5u, 0xffe24961e8ull, 0x0ull);
    {   /* 005de800 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x5de805u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x005de805u);
    s3_instruction(c, 0x005de805u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 005de805 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x005de808u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 005de808 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x005de80cu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 005de80c MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x005de80eu, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 005de80e MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x005de811u, 3u, 0x44effull, 0x0ull);
    {   /* 005de811 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x005de814u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005de819; }  /* 005de814 JNE 0x5de819 */
    s3_instruction(c, 0x005de816u, 3u, 0x2683ull, 0x0ull);
    {   /* 005de816 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005de819: ;
    s3_instruction(c, 0x005de819u, 1u, 0x5full, 0x0ull);
    {   /* 005de819 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005de81au, 1u, 0x5eull, 0x0ull);
    {   /* 005de81a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005de81bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005de81b RET 0x4 */
}
void fn_005de81e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005de81eu, 1u, 0x56ull, 0x0ull);
    {   /* 005de81e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005de81fu, 1u, 0x57ull, 0x0ull);
    {   /* 005de81f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005de820u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005de820 MOV EDI,ECX */
    s3_instruction(c, 0x005de822u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 005de822 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005de825u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005de825 MOV ECX,ESI */
    s3_instruction(c, 0x005de827u, 5u, 0xffe2493ae8ull, 0x0ull);
    {   /* 005de827 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x5de82cu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x005de82cu);
    s3_instruction(c, 0x005de82cu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 005de82c MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x005de82fu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 005de82f MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x005de833u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 005de833 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x005de835u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 005de835 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x005de838u, 3u, 0x44effull, 0x0ull);
    {   /* 005de838 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x005de83bu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005de840; }  /* 005de83b JNE 0x5de840 */
    s3_instruction(c, 0x005de83du, 3u, 0x2683ull, 0x0ull);
    {   /* 005de83d AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005de840: ;
    s3_instruction(c, 0x005de840u, 1u, 0x5full, 0x0ull);
    {   /* 005de840 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005de841u, 1u, 0x5eull, 0x0ull);
    {   /* 005de841 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005de842u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005de842 RET 0x4 */
}
void fn_005de845(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005de845u, 1u, 0x56ull, 0x0ull);
    {   /* 005de845 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005de846u, 1u, 0x57ull, 0x0ull);
    {   /* 005de846 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005de847u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005de847 MOV EDI,ECX */
    s3_instruction(c, 0x005de849u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 005de849 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005de84cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005de84c MOV ECX,ESI */
    s3_instruction(c, 0x005de84eu, 5u, 0xffe24913e8ull, 0x0ull);
    {   /* 005de84e CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x5de853u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x005de853u);
    s3_instruction(c, 0x005de853u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 005de853 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x005de856u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 005de856 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x005de85au, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 005de85a MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x005de85cu, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 005de85c MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x005de85fu, 3u, 0x44effull, 0x0ull);
    {   /* 005de85f DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x005de862u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005de867; }  /* 005de862 JNE 0x5de867 */
    s3_instruction(c, 0x005de864u, 3u, 0x2683ull, 0x0ull);
    {   /* 005de864 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005de867: ;
    s3_instruction(c, 0x005de867u, 1u, 0x5full, 0x0ull);
    {   /* 005de867 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005de868u, 1u, 0x5eull, 0x0ull);
    {   /* 005de868 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005de869u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005de869 RET 0x4 */
}
void fn_005de86c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005de86cu, 1u, 0x56ull, 0x0ull);
    {   /* 005de86c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005de86du, 1u, 0x57ull, 0x0ull);
    {   /* 005de86d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005de86eu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005de86e MOV EDI,ECX */
    s3_instruction(c, 0x005de870u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 005de870 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005de873u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005de873 MOV ECX,ESI */
    s3_instruction(c, 0x005de875u, 5u, 0xffe248ece8ull, 0x0ull);
    {   /* 005de875 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x5de87au);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x005de87au);
    s3_instruction(c, 0x005de87au, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 005de87a MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x005de87du, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 005de87d MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x005de881u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 005de881 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x005de883u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 005de883 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x005de886u, 3u, 0x44effull, 0x0ull);
    {   /* 005de886 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x005de889u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005de88e; }  /* 005de889 JNE 0x5de88e */
    s3_instruction(c, 0x005de88bu, 3u, 0x2683ull, 0x0ull);
    {   /* 005de88b AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005de88e: ;
    s3_instruction(c, 0x005de88eu, 1u, 0x5full, 0x0ull);
    {   /* 005de88e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005de88fu, 1u, 0x5eull, 0x0ull);
    {   /* 005de88f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005de890u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005de890 RET 0x4 */
}
void fn_005de893(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005de893u, 1u, 0x56ull, 0x0ull);
    {   /* 005de893 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005de894u, 1u, 0x57ull, 0x0ull);
    {   /* 005de894 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005de895u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005de895 MOV EDI,ECX */
    s3_instruction(c, 0x005de897u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 005de897 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005de89au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005de89a MOV ECX,ESI */
    s3_instruction(c, 0x005de89cu, 5u, 0xffe248c5e8ull, 0x0ull);
    {   /* 005de89c CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x5de8a1u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x005de8a1u);
    s3_instruction(c, 0x005de8a1u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 005de8a1 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x005de8a4u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 005de8a4 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x005de8a8u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 005de8a8 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x005de8aau, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 005de8aa MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x005de8adu, 3u, 0x44effull, 0x0ull);
    {   /* 005de8ad DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x005de8b0u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005de8b5; }  /* 005de8b0 JNE 0x5de8b5 */
    s3_instruction(c, 0x005de8b2u, 3u, 0x2683ull, 0x0ull);
    {   /* 005de8b2 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005de8b5: ;
    s3_instruction(c, 0x005de8b5u, 1u, 0x5full, 0x0ull);
    {   /* 005de8b5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005de8b6u, 1u, 0x5eull, 0x0ull);
    {   /* 005de8b6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005de8b7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005de8b7 RET 0x4 */
}
void fn_005de8ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005de8bau, 1u, 0x56ull, 0x0ull);
    {   /* 005de8ba PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005de8bbu, 1u, 0x57ull, 0x0ull);
    {   /* 005de8bb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005de8bcu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005de8bc MOV EDI,ECX */
    s3_instruction(c, 0x005de8beu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 005de8be LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005de8c1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005de8c1 MOV ECX,ESI */
    s3_instruction(c, 0x005de8c3u, 5u, 0xffe2489ee8ull, 0x0ull);
    {   /* 005de8c3 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x5de8c8u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x005de8c8u);
    s3_instruction(c, 0x005de8c8u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 005de8c8 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x005de8cbu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 005de8cb MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x005de8cfu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 005de8cf MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x005de8d1u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 005de8d1 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x005de8d4u, 3u, 0x44effull, 0x0ull);
    {   /* 005de8d4 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x005de8d7u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005de8dc; }  /* 005de8d7 JNE 0x5de8dc */
    s3_instruction(c, 0x005de8d9u, 3u, 0x2683ull, 0x0ull);
    {   /* 005de8d9 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005de8dc: ;
    s3_instruction(c, 0x005de8dcu, 1u, 0x5full, 0x0ull);
    {   /* 005de8dc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005de8ddu, 1u, 0x5eull, 0x0ull);
    {   /* 005de8dd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005de8deu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005de8de RET 0x4 */
}
void fn_005de8e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005de8e1u, 1u, 0x56ull, 0x0ull);
    {   /* 005de8e1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005de8e2u, 1u, 0x57ull, 0x0ull);
    {   /* 005de8e2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005de8e3u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005de8e3 MOV EDI,ECX */
    s3_instruction(c, 0x005de8e5u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 005de8e5 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005de8e8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005de8e8 MOV ECX,ESI */
    s3_instruction(c, 0x005de8eau, 5u, 0xffe24877e8ull, 0x0ull);
    {   /* 005de8ea CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x5de8efu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x005de8efu);
    s3_instruction(c, 0x005de8efu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 005de8ef MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x005de8f2u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 005de8f2 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x005de8f6u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 005de8f6 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x005de8f8u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 005de8f8 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x005de8fbu, 3u, 0x44effull, 0x0ull);
    {   /* 005de8fb DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x005de8feu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005de903; }  /* 005de8fe JNE 0x5de903 */
    s3_instruction(c, 0x005de900u, 3u, 0x2683ull, 0x0ull);
    {   /* 005de900 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005de903: ;
    s3_instruction(c, 0x005de903u, 1u, 0x5full, 0x0ull);
    {   /* 005de903 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005de904u, 1u, 0x5eull, 0x0ull);
    {   /* 005de904 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005de905u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005de905 RET 0x4 */
}
void fn_005de908(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005de908u, 1u, 0x56ull, 0x0ull);
    {   /* 005de908 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005de909u, 1u, 0x57ull, 0x0ull);
    {   /* 005de909 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005de90au, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005de90a MOV EDI,ECX */
    s3_instruction(c, 0x005de90cu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 005de90c LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005de90fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005de90f MOV ECX,ESI */
    s3_instruction(c, 0x005de911u, 5u, 0xffe24850e8ull, 0x0ull);
    {   /* 005de911 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x5de916u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x005de916u);
    s3_instruction(c, 0x005de916u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 005de916 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x005de919u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 005de919 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x005de91du, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 005de91d MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x005de91fu, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 005de91f MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x005de922u, 3u, 0x44effull, 0x0ull);
    {   /* 005de922 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x005de925u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005de92a; }  /* 005de925 JNE 0x5de92a */
    s3_instruction(c, 0x005de927u, 3u, 0x2683ull, 0x0ull);
    {   /* 005de927 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005de92a: ;
    s3_instruction(c, 0x005de92au, 1u, 0x5full, 0x0ull);
    {   /* 005de92a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005de92bu, 1u, 0x5eull, 0x0ull);
    {   /* 005de92b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005de92cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005de92c RET 0x4 */
}
void fn_005df07b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005df07bu, 1u, 0x56ull, 0x0ull);
    {   /* 005df07b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005df07cu, 1u, 0x57ull, 0x0ull);
    {   /* 005df07c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005df07du, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005df07d MOV EDI,ECX */
    s3_instruction(c, 0x005df07fu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 005df07f LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005df082u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005df082 MOV ECX,ESI */
    s3_instruction(c, 0x005df084u, 5u, 0xffe240dde8ull, 0x0ull);
    {   /* 005df084 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x5df089u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x005df089u);
    s3_instruction(c, 0x005df089u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 005df089 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x005df08cu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 005df08c MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x005df090u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 005df090 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x005df092u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 005df092 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x005df095u, 3u, 0x44effull, 0x0ull);
    {   /* 005df095 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x005df098u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005df09d; }  /* 005df098 JNE 0x5df09d */
    s3_instruction(c, 0x005df09au, 3u, 0x2683ull, 0x0ull);
    {   /* 005df09a AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005df09d: ;
    s3_instruction(c, 0x005df09du, 1u, 0x5full, 0x0ull);
    {   /* 005df09d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005df09eu, 1u, 0x5eull, 0x0ull);
    {   /* 005df09e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005df09fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005df09f RET 0x4 */
}
void fn_005df0c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005df0c9u, 1u, 0x56ull, 0x0ull);
    {   /* 005df0c9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005df0cau, 1u, 0x57ull, 0x0ull);
    {   /* 005df0ca PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005df0cbu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005df0cb MOV EDI,ECX */
    s3_instruction(c, 0x005df0cdu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 005df0cd LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005df0d0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005df0d0 MOV ECX,ESI */
    s3_instruction(c, 0x005df0d2u, 5u, 0xffe2408fe8ull, 0x0ull);
    {   /* 005df0d2 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x5df0d7u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x005df0d7u);
    s3_instruction(c, 0x005df0d7u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 005df0d7 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x005df0dau, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 005df0da MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x005df0deu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 005df0de MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x005df0e0u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 005df0e0 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x005df0e3u, 3u, 0x44effull, 0x0ull);
    {   /* 005df0e3 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x005df0e6u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005df0eb; }  /* 005df0e6 JNE 0x5df0eb */
    s3_instruction(c, 0x005df0e8u, 3u, 0x2683ull, 0x0ull);
    {   /* 005df0e8 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005df0eb: ;
    s3_instruction(c, 0x005df0ebu, 1u, 0x5full, 0x0ull);
    {   /* 005df0eb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005df0ecu, 1u, 0x5eull, 0x0ull);
    {   /* 005df0ec POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005df0edu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005df0ed RET 0x4 */
}
void fn_005df0f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005df0f0u, 1u, 0x56ull, 0x0ull);
    {   /* 005df0f0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005df0f1u, 1u, 0x57ull, 0x0ull);
    {   /* 005df0f1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005df0f2u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005df0f2 MOV EDI,ECX */
    s3_instruction(c, 0x005df0f4u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 005df0f4 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005df0f7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005df0f7 MOV ECX,ESI */
    s3_instruction(c, 0x005df0f9u, 5u, 0xffe24068e8ull, 0x0ull);
    {   /* 005df0f9 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x5df0feu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x005df0feu);
    s3_instruction(c, 0x005df0feu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 005df0fe MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x005df101u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 005df101 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x005df105u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 005df105 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x005df107u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 005df107 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x005df10au, 3u, 0x44effull, 0x0ull);
    {   /* 005df10a DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x005df10du, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005df112; }  /* 005df10d JNE 0x5df112 */
    s3_instruction(c, 0x005df10fu, 3u, 0x2683ull, 0x0ull);
    {   /* 005df10f AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005df112: ;
    s3_instruction(c, 0x005df112u, 1u, 0x5full, 0x0ull);
    {   /* 005df112 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005df113u, 1u, 0x5eull, 0x0ull);
    {   /* 005df113 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005df114u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005df114 RET 0x4 */
}
void fn_005df117(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005df117u, 1u, 0x56ull, 0x0ull);
    {   /* 005df117 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005df118u, 1u, 0x57ull, 0x0ull);
    {   /* 005df118 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005df119u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005df119 MOV EDI,ECX */
    s3_instruction(c, 0x005df11bu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 005df11b LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005df11eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005df11e MOV ECX,ESI */
    s3_instruction(c, 0x005df120u, 5u, 0xffe24041e8ull, 0x0ull);
    {   /* 005df120 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x5df125u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x005df125u);
    s3_instruction(c, 0x005df125u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 005df125 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x005df128u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 005df128 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x005df12cu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 005df12c MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x005df12eu, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 005df12e MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x005df131u, 3u, 0x44effull, 0x0ull);
    {   /* 005df131 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x005df134u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005df139; }  /* 005df134 JNE 0x5df139 */
    s3_instruction(c, 0x005df136u, 3u, 0x2683ull, 0x0ull);
    {   /* 005df136 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005df139: ;
    s3_instruction(c, 0x005df139u, 1u, 0x5full, 0x0ull);
    {   /* 005df139 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005df13au, 1u, 0x5eull, 0x0ull);
    {   /* 005df13a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005df13bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005df13b RET 0x4 */
}
void fn_005df13e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005df13eu, 1u, 0x56ull, 0x0ull);
    {   /* 005df13e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005df13fu, 1u, 0x57ull, 0x0ull);
    {   /* 005df13f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005df140u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005df140 MOV EDI,ECX */
    s3_instruction(c, 0x005df142u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 005df142 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005df145u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005df145 MOV ECX,ESI */
    s3_instruction(c, 0x005df147u, 5u, 0xffe2401ae8ull, 0x0ull);
    {   /* 005df147 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x5df14cu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x005df14cu);
    s3_instruction(c, 0x005df14cu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 005df14c MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x005df14fu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 005df14f MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x005df153u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 005df153 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x005df155u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 005df155 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x005df158u, 3u, 0x44effull, 0x0ull);
    {   /* 005df158 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x005df15bu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005df160; }  /* 005df15b JNE 0x5df160 */
    s3_instruction(c, 0x005df15du, 3u, 0x2683ull, 0x0ull);
    {   /* 005df15d AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005df160: ;
    s3_instruction(c, 0x005df160u, 1u, 0x5full, 0x0ull);
    {   /* 005df160 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005df161u, 1u, 0x5eull, 0x0ull);
    {   /* 005df161 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005df162u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005df162 RET 0x4 */
}
void fn_005df165(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005df165u, 1u, 0x56ull, 0x0ull);
    {   /* 005df165 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005df166u, 1u, 0x57ull, 0x0ull);
    {   /* 005df166 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005df167u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005df167 MOV EDI,ECX */
    s3_instruction(c, 0x005df169u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 005df169 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005df16cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005df16c MOV ECX,ESI */
    s3_instruction(c, 0x005df16eu, 5u, 0xffe23ff3e8ull, 0x0ull);
    {   /* 005df16e CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x5df173u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x005df173u);
    s3_instruction(c, 0x005df173u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 005df173 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x005df176u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 005df176 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x005df17au, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 005df17a MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x005df17cu, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 005df17c MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x005df17fu, 3u, 0x44effull, 0x0ull);
    {   /* 005df17f DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x005df182u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005df187; }  /* 005df182 JNE 0x5df187 */
    s3_instruction(c, 0x005df184u, 3u, 0x2683ull, 0x0ull);
    {   /* 005df184 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005df187: ;
    s3_instruction(c, 0x005df187u, 1u, 0x5full, 0x0ull);
    {   /* 005df187 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005df188u, 1u, 0x5eull, 0x0ull);
    {   /* 005df188 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005df189u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005df189 RET 0x4 */
}
void fn_005df18c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005df18cu, 1u, 0x56ull, 0x0ull);
    {   /* 005df18c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005df18du, 1u, 0x57ull, 0x0ull);
    {   /* 005df18d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005df18eu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005df18e MOV EDI,ECX */
    s3_instruction(c, 0x005df190u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 005df190 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005df193u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005df193 MOV ECX,ESI */
    s3_instruction(c, 0x005df195u, 5u, 0xffe23fcce8ull, 0x0ull);
    {   /* 005df195 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x5df19au);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x005df19au);
    s3_instruction(c, 0x005df19au, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 005df19a MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x005df19du, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 005df19d MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x005df1a1u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 005df1a1 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x005df1a3u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 005df1a3 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x005df1a6u, 3u, 0x44effull, 0x0ull);
    {   /* 005df1a6 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x005df1a9u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005df1ae; }  /* 005df1a9 JNE 0x5df1ae */
    s3_instruction(c, 0x005df1abu, 3u, 0x2683ull, 0x0ull);
    {   /* 005df1ab AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005df1ae: ;
    s3_instruction(c, 0x005df1aeu, 1u, 0x5full, 0x0ull);
    {   /* 005df1ae POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005df1afu, 1u, 0x5eull, 0x0ull);
    {   /* 005df1af POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005df1b0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005df1b0 RET 0x4 */
}
void fn_005df1b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005df1b3u, 1u, 0x56ull, 0x0ull);
    {   /* 005df1b3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005df1b4u, 1u, 0x57ull, 0x0ull);
    {   /* 005df1b4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005df1b5u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005df1b5 MOV EDI,ECX */
    s3_instruction(c, 0x005df1b7u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 005df1b7 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005df1bau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005df1ba MOV ECX,ESI */
    s3_instruction(c, 0x005df1bcu, 5u, 0xffe23fa5e8ull, 0x0ull);
    {   /* 005df1bc CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x5df1c1u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x005df1c1u);
    s3_instruction(c, 0x005df1c1u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 005df1c1 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x005df1c4u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 005df1c4 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x005df1c8u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 005df1c8 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x005df1cau, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 005df1ca MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x005df1cdu, 3u, 0x44effull, 0x0ull);
    {   /* 005df1cd DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x005df1d0u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005df1d5; }  /* 005df1d0 JNE 0x5df1d5 */
    s3_instruction(c, 0x005df1d2u, 3u, 0x2683ull, 0x0ull);
    {   /* 005df1d2 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005df1d5: ;
    s3_instruction(c, 0x005df1d5u, 1u, 0x5full, 0x0ull);
    {   /* 005df1d5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005df1d6u, 1u, 0x5eull, 0x0ull);
    {   /* 005df1d6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005df1d7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005df1d7 RET 0x4 */
}
void fn_005df1da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005df1dau, 1u, 0x56ull, 0x0ull);
    {   /* 005df1da PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005df1dbu, 1u, 0x57ull, 0x0ull);
    {   /* 005df1db PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005df1dcu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005df1dc MOV EDI,ECX */
    s3_instruction(c, 0x005df1deu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 005df1de LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005df1e1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005df1e1 MOV ECX,ESI */
    s3_instruction(c, 0x005df1e3u, 5u, 0xffe23f7ee8ull, 0x0ull);
    {   /* 005df1e3 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x5df1e8u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x005df1e8u);
    s3_instruction(c, 0x005df1e8u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 005df1e8 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x005df1ebu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 005df1eb MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x005df1efu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 005df1ef MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x005df1f1u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 005df1f1 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x005df1f4u, 3u, 0x44effull, 0x0ull);
    {   /* 005df1f4 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x005df1f7u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005df1fc; }  /* 005df1f7 JNE 0x5df1fc */
    s3_instruction(c, 0x005df1f9u, 3u, 0x2683ull, 0x0ull);
    {   /* 005df1f9 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005df1fc: ;
    s3_instruction(c, 0x005df1fcu, 1u, 0x5full, 0x0ull);
    {   /* 005df1fc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005df1fdu, 1u, 0x5eull, 0x0ull);
    {   /* 005df1fd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005df1feu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005df1fe RET 0x4 */
}
void fn_005df201(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005df201u, 1u, 0x56ull, 0x0ull);
    {   /* 005df201 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005df202u, 1u, 0x57ull, 0x0ull);
    {   /* 005df202 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005df203u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005df203 MOV EDI,ECX */
    s3_instruction(c, 0x005df205u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 005df205 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005df208u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005df208 MOV ECX,ESI */
    s3_instruction(c, 0x005df20au, 5u, 0xffe23f57e8ull, 0x0ull);
    {   /* 005df20a CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x5df20fu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x005df20fu);
    s3_instruction(c, 0x005df20fu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 005df20f MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x005df212u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 005df212 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x005df216u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 005df216 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x005df218u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 005df218 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x005df21bu, 3u, 0x44effull, 0x0ull);
    {   /* 005df21b DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x005df21eu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005df223; }  /* 005df21e JNE 0x5df223 */
    s3_instruction(c, 0x005df220u, 3u, 0x2683ull, 0x0ull);
    {   /* 005df220 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005df223: ;
    s3_instruction(c, 0x005df223u, 1u, 0x5full, 0x0ull);
    {   /* 005df223 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005df224u, 1u, 0x5eull, 0x0ull);
    {   /* 005df224 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005df225u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005df225 RET 0x4 */
}
void fn_005df228(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005df228u, 1u, 0x56ull, 0x0ull);
    {   /* 005df228 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005df229u, 1u, 0x57ull, 0x0ull);
    {   /* 005df229 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005df22au, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005df22a MOV EDI,ECX */
    s3_instruction(c, 0x005df22cu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 005df22c LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005df22fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005df22f MOV ECX,ESI */
    s3_instruction(c, 0x005df231u, 5u, 0xffe23f30e8ull, 0x0ull);
    {   /* 005df231 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x5df236u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x005df236u);
    s3_instruction(c, 0x005df236u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 005df236 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x005df239u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 005df239 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x005df23du, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 005df23d MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x005df23fu, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 005df23f MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x005df242u, 3u, 0x44effull, 0x0ull);
    {   /* 005df242 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x005df245u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005df24a; }  /* 005df245 JNE 0x5df24a */
    s3_instruction(c, 0x005df247u, 3u, 0x2683ull, 0x0ull);
    {   /* 005df247 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005df24a: ;
    s3_instruction(c, 0x005df24au, 1u, 0x5full, 0x0ull);
    {   /* 005df24a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005df24bu, 1u, 0x5eull, 0x0ull);
    {   /* 005df24b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005df24cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005df24c RET 0x4 */
}
void fn_005df24f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005df24fu, 1u, 0x56ull, 0x0ull);
    {   /* 005df24f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005df250u, 1u, 0x57ull, 0x0ull);
    {   /* 005df250 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005df251u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005df251 MOV EDI,ECX */
    s3_instruction(c, 0x005df253u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 005df253 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005df256u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005df256 MOV ECX,ESI */
    s3_instruction(c, 0x005df258u, 5u, 0xffe23f09e8ull, 0x0ull);
    {   /* 005df258 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x5df25du);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x005df25du);
    s3_instruction(c, 0x005df25du, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 005df25d MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x005df260u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 005df260 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x005df264u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 005df264 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x005df266u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 005df266 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x005df269u, 3u, 0x44effull, 0x0ull);
    {   /* 005df269 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x005df26cu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005df271; }  /* 005df26c JNE 0x5df271 */
    s3_instruction(c, 0x005df26eu, 3u, 0x2683ull, 0x0ull);
    {   /* 005df26e AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005df271: ;
    s3_instruction(c, 0x005df271u, 1u, 0x5full, 0x0ull);
    {   /* 005df271 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005df272u, 1u, 0x5eull, 0x0ull);
    {   /* 005df272 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005df273u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005df273 RET 0x4 */
}
void fn_005df276(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005df276u, 1u, 0x56ull, 0x0ull);
    {   /* 005df276 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005df277u, 1u, 0x57ull, 0x0ull);
    {   /* 005df277 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005df278u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005df278 MOV EDI,ECX */
    s3_instruction(c, 0x005df27au, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 005df27a LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005df27du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005df27d MOV ECX,ESI */
    s3_instruction(c, 0x005df27fu, 5u, 0xffe23ee2e8ull, 0x0ull);
    {   /* 005df27f CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x5df284u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x005df284u);
    s3_instruction(c, 0x005df284u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 005df284 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x005df287u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 005df287 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x005df28bu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 005df28b MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x005df28du, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 005df28d MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x005df290u, 3u, 0x44effull, 0x0ull);
    {   /* 005df290 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x005df293u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005df298; }  /* 005df293 JNE 0x5df298 */
    s3_instruction(c, 0x005df295u, 3u, 0x2683ull, 0x0ull);
    {   /* 005df295 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005df298: ;
    s3_instruction(c, 0x005df298u, 1u, 0x5full, 0x0ull);
    {   /* 005df298 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005df299u, 1u, 0x5eull, 0x0ull);
    {   /* 005df299 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005df29au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005df29a RET 0x4 */
}
void fn_005df29d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005df29du, 1u, 0x56ull, 0x0ull);
    {   /* 005df29d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005df29eu, 1u, 0x57ull, 0x0ull);
    {   /* 005df29e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005df29fu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005df29f MOV EDI,ECX */
    s3_instruction(c, 0x005df2a1u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 005df2a1 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005df2a4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005df2a4 MOV ECX,ESI */
    s3_instruction(c, 0x005df2a6u, 5u, 0xffe23ebbe8ull, 0x0ull);
    {   /* 005df2a6 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x5df2abu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x005df2abu);
    s3_instruction(c, 0x005df2abu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 005df2ab MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x005df2aeu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 005df2ae MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x005df2b2u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 005df2b2 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x005df2b4u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 005df2b4 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x005df2b7u, 3u, 0x44effull, 0x0ull);
    {   /* 005df2b7 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x005df2bau, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005df2bf; }  /* 005df2ba JNE 0x5df2bf */
    s3_instruction(c, 0x005df2bcu, 3u, 0x2683ull, 0x0ull);
    {   /* 005df2bc AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005df2bf: ;
    s3_instruction(c, 0x005df2bfu, 1u, 0x5full, 0x0ull);
    {   /* 005df2bf POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005df2c0u, 1u, 0x5eull, 0x0ull);
    {   /* 005df2c0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005df2c1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005df2c1 RET 0x4 */
}
void fn_005df2c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005df2c4u, 1u, 0x56ull, 0x0ull);
    {   /* 005df2c4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005df2c5u, 1u, 0x57ull, 0x0ull);
    {   /* 005df2c5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005df2c6u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005df2c6 MOV EDI,ECX */
    s3_instruction(c, 0x005df2c8u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 005df2c8 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005df2cbu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005df2cb MOV ECX,ESI */
    s3_instruction(c, 0x005df2cdu, 5u, 0xffe23e94e8ull, 0x0ull);
    {   /* 005df2cd CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x5df2d2u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x005df2d2u);
    s3_instruction(c, 0x005df2d2u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 005df2d2 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x005df2d5u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 005df2d5 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x005df2d9u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 005df2d9 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x005df2dbu, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 005df2db MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x005df2deu, 3u, 0x44effull, 0x0ull);
    {   /* 005df2de DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x005df2e1u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005df2e6; }  /* 005df2e1 JNE 0x5df2e6 */
    s3_instruction(c, 0x005df2e3u, 3u, 0x2683ull, 0x0ull);
    {   /* 005df2e3 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005df2e6: ;
    s3_instruction(c, 0x005df2e6u, 1u, 0x5full, 0x0ull);
    {   /* 005df2e6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005df2e7u, 1u, 0x5eull, 0x0ull);
    {   /* 005df2e7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005df2e8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005df2e8 RET 0x4 */
}
