#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_004b043e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004b043eu, 1u, 0x56ull, 0x0ull);
    {   /* 004b043e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b043fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004b043f MOV ESI,ECX */
    s3_instruction(c, 0x004b0441u, 5u, 0x515e8ull, 0x0ull);
    {   /* 004b0441 CALL 0x4b095b */
        c->r[4] -= 4; wr32(c->r[4], 0x4b0446u);
        recomp_call(c, 0x4b095bu);
    }
    s3_verify_return(c, 0x004b0446u);
    s3_instruction(c, 0x004b0446u, 5u, 0x8247c83ull, 0x0ull);
    {   /* 004b0446 CMP dword ptr [ESP + 0x8],0x0 */
        uint32_t ad_ = (c->r[4] + 0x8u);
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
    s3_instruction(c, 0x004b044bu, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004b047a; }  /* 004b044b JNE 0x4b047a */
    s3_instruction(c, 0x004b044du, 6u, 0x598868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x598u));  /* 004b044d MOV EAX,dword ptr [ESI + 0x598] */
    s3_instruction(c, 0x004b0453u, 6u, 0x488888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x488u));  /* 004b0453 MOV ECX,dword ptr [EAX + 0x488] */
    s3_instruction(c, 0x004b0459u, 5u, 0x48805ull, 0x0ull);
    {   /* 004b0459 ADD EAX,0x488 */
        uint32_t a_ = c->r[0], b_ = 0x488u;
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
    s3_instruction(c, 0x004b045eu, 2u, 0xc985ull, 0x0ull);
    {   /* 004b045e TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004b0460u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004b047a; }  /* 004b0460 JE 0x4b047a */
    s3_instruction(c, 0x004b0462u, 4u, 0xfc7983ull, 0x0ull);
    {   /* 004b0462 CMP dword ptr [ECX + -0x4],0x0 */
        uint32_t ad_ = (c->r[1] + 0xfffffffcu);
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
    s3_instruction(c, 0x004b0466u, 2u, 0x1276ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_004b047a; }  /* 004b0466 JBE 0x4b047a */
    s3_instruction(c, 0x004b0468u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 004b0468 MOV EAX,ECX */
    s3_instruction(c, 0x004b046au, 2u, 0xc085ull, 0x0ull);
    {   /* 004b046a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004b046cu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004b0471; }  /* 004b046c JE 0x4b0471 */
    s3_instruction(c, 0x004b046eu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 004b046e MOV EAX,dword ptr [EAX + -0x4] */
L_004b0471: ;
    s3_instruction(c, 0x004b0471u, 1u, 0x48ull, 0x0ull);
    {   /* 004b0471 DEC EAX */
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
    s3_instruction(c, 0x004b0472u, 6u, 0x5948689ull, 0x0ull);
    wr32((c->r[6] + 0x594u), (uint32_t)(c->r[0]));  /* 004b0472 MOV dword ptr [ESI + 0x594],EAX */
    s3_instruction(c, 0x004b0478u, 2u, 0x7ebull, 0x0ull);
    goto L_004b0481;  /* 004b0478 JMP 0x4b0481 */
L_004b047a: ;
    s3_instruction(c, 0x004b047au, 7u, 0xff000005948e83ull, 0x0ull);
    {   /* 004b047a OR dword ptr [ESI + 0x594],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x594u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004b0481: ;
    s3_instruction(c, 0x004b0481u, 3u, 0x784e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x78u));  /* 004b0481 MOV ECX,dword ptr [ESI + 0x78] */
    s3_instruction(c, 0x004b0484u, 3u, 0x3c418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x3cu));  /* 004b0484 MOV EAX,dword ptr [ECX + 0x3c] */
    s3_instruction(c, 0x004b0487u, 3u, 0x1f883ull, 0x0ull);
    {   /* 004b0487 CMP EAX,0x1 */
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
    s3_instruction(c, 0x004b048au, 2u, 0x187eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004b04a4; }  /* 004b048a JLE 0x4b04a4 */
    s3_instruction(c, 0x004b048cu, 1u, 0x48ull, 0x0ull);
    {   /* 004b048c DEC EAX */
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
    s3_instruction(c, 0x004b048du, 1u, 0x50ull, 0x0ull);
    {   /* 004b048d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b048eu, 5u, 0x278ffe8ull, 0x0ull);
    {   /* 004b048e CALL 0x4d7d92 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b0493u);
        recomp_call(c, 0x4d7d92u);
    }
    s3_verify_return(c, 0x004b0493u);
    s3_instruction(c, 0x004b0493u, 3u, 0x7c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7cu);  /* 004b0493 LEA ECX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x004b0496u, 5u, 0x436988e8ull, 0x0ull);
    {   /* 004b0496 CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b049bu);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x004b049bu);
    s3_instruction(c, 0x004b049bu, 2u, 0x6aull, 0x0ull);
    {   /* 004b049b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b049du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004b049d MOV ECX,ESI */
    s3_instruction(c, 0x004b049fu, 5u, 0x530025e8ull, 0x0ull);
    {   /* 004b049f CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b04a4u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x004b04a4u);
L_004b04a4: ;
    s3_instruction(c, 0x004b04a4u, 1u, 0x5eull, 0x0ull);
    {   /* 004b04a4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004b04a5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004b04a5 RET 0x4 */
}
void fn_004b15c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004b15c8u, 1u, 0x56ull, 0x0ull);
    {   /* 004b15c8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b15c9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004b15c9 MOV ESI,ECX */
    s3_instruction(c, 0x004b15cbu, 5u, 0xde8ull, 0x0ull);
    {   /* 004b15cb CALL 0x4b15dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4b15d0u);
        recomp_call(c, 0x4b15ddu);
    }
    s3_verify_return(c, 0x004b15d0u);
    s3_instruction(c, 0x004b15d0u, 3u, 0x704e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x70u));  /* 004b15d0 MOV ECX,dword ptr [ESI + 0x70] */
    s3_instruction(c, 0x004b15d3u, 3u, 0x3c71ffull, 0x0ull);
    {   /* 004b15d3 PUSH dword ptr [ECX + 0x3c] */
        uint32_t v_ = rd32((c->r[1] + 0x3cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b15d6u, 5u, 0x2cec6e8ull, 0x0ull);
    {   /* 004b15d6 CALL 0x4de4a1 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b15dbu);
        recomp_call(c, 0x4de4a1u);
    }
    s3_verify_return(c, 0x004b15dbu);
    s3_instruction(c, 0x004b15dbu, 1u, 0x5eull, 0x0ull);
    {   /* 004b15db POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004b15dcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004b15dc RET */
}
void fn_004b16b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004b16b5u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 004b16b5 MOV EAX,ECX */
    s3_instruction(c, 0x004b16b7u, 6u, 0xa0888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xa0u));  /* 004b16b7 MOV ECX,dword ptr [EAX + 0xa0] */
    s3_instruction(c, 0x004b16bdu, 6u, 0x5c8808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x5c8u));  /* 004b16bd MOV EAX,dword ptr [EAX + 0x5c8] */
    s3_instruction(c, 0x004b16c3u, 6u, 0x48c808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x48cu));  /* 004b16c3 MOV EAX,dword ptr [EAX + 0x48c] */
    s3_instruction(c, 0x004b16c9u, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 004b16c9 MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x004b16ccu, 1u, 0x53ull, 0x0ull);
    {   /* 004b16cc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b16cdu, 3u, 0x4c183ull, 0x0ull);
    {   /* 004b16cd ADD ECX,0x4 */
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
    s3_instruction(c, 0x004b16d0u, 3u, 0x4c083ull, 0x0ull);
    {   /* 004b16d0 ADD EAX,0x4 */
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
    s3_instruction(c, 0x004b16d3u, 2u, 0xdb33ull, 0x0ull);
    {   /* 004b16d3 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004b16d5u, 3u, 0x30f883ull, 0x0ull);
    {   /* 004b16d5 CMP EAX,0x30 */
        uint32_t a_ = c->r[0], b_ = 0x30u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004b16d8u, 3u, 0xc39e0full, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | ((((c->eflags_zf || c->eflags_sf != c->eflags_of)) ? 1u : 0u) & 0xffu);  /* 004b16d8 SETLE BL */
    s3_instruction(c, 0x004b16dbu, 1u, 0x53ull, 0x0ull);
    {   /* 004b16db PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b16dcu, 3u, 0x1c52ffull, 0x0ull);
    {   /* 004b16dc CALL dword ptr [EDX + 0x1c] */
        uint32_t t_ = rd32((c->r[2] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4b16dfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004b16dfu);
    s3_instruction(c, 0x004b16dfu, 1u, 0x5bull, 0x0ull);
    {   /* 004b16df POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004b16e0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004b16e0 RET */
}
void fn_004b23dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004b23ddu, 1u, 0x56ull, 0x0ull);
    {   /* 004b23dd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b23deu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004b23de MOV ESI,ECX */
    s3_instruction(c, 0x004b23e0u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 004b23e0 CALL 0x4b2401 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b23e5u);
        CALL_FN(004b2401);
    }
    s3_verify_return(c, 0x004b23e5u);
    s3_instruction(c, 0x004b23e5u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004b23e5 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004b23eau, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004b23fa; }  /* 004b23ea JE 0x4b23fa */
    s3_instruction(c, 0x004b23ecu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 004b23ec LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x004b23efu, 1u, 0x50ull, 0x0ull);
    {   /* 004b23ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b23f0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004b23f0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004b23f5u, 5u, 0xfff50df3e8ull, 0x0ull);
    {   /* 004b23f5 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4b23fau);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004b23fau);
L_004b23fa: ;
    s3_instruction(c, 0x004b23fau, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 004b23fa LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x004b23fdu, 1u, 0x5eull, 0x0ull);
    {   /* 004b23fd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004b23feu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004b23fe RET 0x4 */
}
void fn_004b2401(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004b2401u, 5u, 0xa8359db8ull, 0x0ull);
    c->r[0] = 0xa8359du;  /* 004b2401 MOV EAX,0xa8359d */
    s3_instruction(c, 0x004b2406u, 5u, 0x5ae78de8ull, 0x0ull);
    {   /* 004b2406 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b240bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004b240bu);
    s3_instruction(c, 0x004b240bu, 1u, 0x51ull, 0x0ull);
    {   /* 004b240b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b240cu, 1u, 0x56ull, 0x0ull);
    {   /* 004b240c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b240du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004b240d MOV ESI,ECX */
    s3_instruction(c, 0x004b240fu, 7u, 0xaf27f0f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xaf27f0u));  /* 004b240f MOV dword ptr [ESI + -0x8],0xaf27f0 */
    s3_instruction(c, 0x004b2416u, 7u, 0xaf27ccfc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xaf27ccu));  /* 004b2416 MOV dword ptr [ESI + -0x4],0xaf27cc */
    s3_instruction(c, 0x004b241du, 6u, 0xaf27c806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf27c8u));  /* 004b241d MOV dword ptr [ESI],0xaf27c8 */
    s3_instruction(c, 0x004b2423u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 004b2423 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x004b2426u, 10u, 0x27b00000008086c7ull, 0xafull);
    wr32((c->r[6] + 0x80u), (uint32_t)(0xaf27b0u));  /* 004b2426 MOV dword ptr [ESI + 0x80],0xaf27b0 */
    s3_instruction(c, 0x004b2430u, 5u, 0x4145c668ull, 0x0ull);
    {   /* 004b2430 PUSH 0x4145c6 */
        uint32_t v_ = 0x4145c6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b2435u, 2u, 0x56aull, 0x0ull);
    {   /* 004b2435 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b2437u, 2u, 0x46aull, 0x0ull);
    {   /* 004b2437 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b2439u, 6u, 0x2b20868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x2b20u);  /* 004b2439 LEA EAX,dword ptr [ESI + 0x2b20] */
    s3_instruction(c, 0x004b243fu, 1u, 0x50ull, 0x0ull);
    {   /* 004b243f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b2440u, 7u, 0x9fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x9u));  /* 004b2440 MOV dword ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x004b2447u, 5u, 0x5aec4ce8ull, 0x0ull);
    {   /* 004b2447 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b244cu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x004b244cu);
    s3_instruction(c, 0x004b244cu, 6u, 0x2b1c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x2b1cu));  /* 004b244c MOV EAX,dword ptr [ESI + 0x2b1c] */
    s3_instruction(c, 0x004b2452u, 2u, 0xc085ull, 0x0ull);
    {   /* 004b2452 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004b2454u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 004b2454 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x004b2458u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004b2460; }  /* 004b2458 JE 0x4b2460 */
    s3_instruction(c, 0x004b245au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004b245a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004b245cu, 1u, 0x50ull, 0x0ull);
    {   /* 004b245c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b245du, 3u, 0x851ffull, 0x0ull);
    {   /* 004b245d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4b2460u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004b2460u);
L_004b2460: ;
    s3_instruction(c, 0x004b2460u, 6u, 0x2b18868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x2b18u));  /* 004b2460 MOV EAX,dword ptr [ESI + 0x2b18] */
    s3_instruction(c, 0x004b2466u, 2u, 0xc085ull, 0x0ull);
    {   /* 004b2466 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004b2468u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 004b2468 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x004b246cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004b2474; }  /* 004b246c JE 0x4b2474 */
    s3_instruction(c, 0x004b246eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004b246e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004b2470u, 1u, 0x50ull, 0x0ull);
    {   /* 004b2470 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b2471u, 3u, 0x851ffull, 0x0ull);
    {   /* 004b2471 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4b2474u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004b2474u);
L_004b2474: ;
    s3_instruction(c, 0x004b2474u, 6u, 0x2b14868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x2b14u));  /* 004b2474 MOV EAX,dword ptr [ESI + 0x2b14] */
    s3_instruction(c, 0x004b247au, 2u, 0xc085ull, 0x0ull);
    {   /* 004b247a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004b247cu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 004b247c MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x004b2480u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004b2488; }  /* 004b2480 JE 0x4b2488 */
    s3_instruction(c, 0x004b2482u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004b2482 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004b2484u, 1u, 0x50ull, 0x0ull);
    {   /* 004b2484 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b2485u, 3u, 0x851ffull, 0x0ull);
    {   /* 004b2485 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4b2488u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004b2488u);
L_004b2488: ;
    s3_instruction(c, 0x004b2488u, 6u, 0x2b10868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x2b10u));  /* 004b2488 MOV EAX,dword ptr [ESI + 0x2b10] */
    s3_instruction(c, 0x004b248eu, 2u, 0xc085ull, 0x0ull);
    {   /* 004b248e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004b2490u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 004b2490 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x004b2494u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004b249c; }  /* 004b2494 JE 0x4b249c */
    s3_instruction(c, 0x004b2496u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004b2496 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004b2498u, 1u, 0x50ull, 0x0ull);
    {   /* 004b2498 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b2499u, 3u, 0x851ffull, 0x0ull);
    {   /* 004b2499 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4b249cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004b249cu);
L_004b249c: ;
    s3_instruction(c, 0x004b249cu, 6u, 0x2b0c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x2b0cu));  /* 004b249c MOV EAX,dword ptr [ESI + 0x2b0c] */
    s3_instruction(c, 0x004b24a2u, 2u, 0xc085ull, 0x0ull);
    {   /* 004b24a2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004b24a4u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 004b24a4 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x004b24a8u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004b24b0; }  /* 004b24a8 JE 0x4b24b0 */
    s3_instruction(c, 0x004b24aau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004b24aa MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004b24acu, 1u, 0x50ull, 0x0ull);
    {   /* 004b24ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b24adu, 3u, 0x851ffull, 0x0ull);
    {   /* 004b24ad CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4b24b0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004b24b0u);
L_004b24b0: ;
    s3_instruction(c, 0x004b24b0u, 6u, 0x2b00868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x2b00u));  /* 004b24b0 MOV EAX,dword ptr [ESI + 0x2b00] */
    s3_instruction(c, 0x004b24b6u, 2u, 0xc085ull, 0x0ull);
    {   /* 004b24b6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004b24b8u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004b24b8 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004b24bcu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004b24c4; }  /* 004b24bc JE 0x4b24c4 */
    s3_instruction(c, 0x004b24beu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004b24be MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004b24c0u, 1u, 0x50ull, 0x0ull);
    {   /* 004b24c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b24c1u, 3u, 0x851ffull, 0x0ull);
    {   /* 004b24c1 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4b24c4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004b24c4u);
L_004b24c4: ;
    s3_instruction(c, 0x004b24c4u, 6u, 0x2af0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x2af0u));  /* 004b24c4 MOV EAX,dword ptr [ESI + 0x2af0] */
    s3_instruction(c, 0x004b24cau, 2u, 0xc085ull, 0x0ull);
    {   /* 004b24ca TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004b24ccu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004b24cc MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004b24d0u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004b24d8; }  /* 004b24d0 JE 0x4b24d8 */
    s3_instruction(c, 0x004b24d2u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004b24d2 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004b24d4u, 1u, 0x50ull, 0x0ull);
    {   /* 004b24d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b24d5u, 3u, 0x851ffull, 0x0ull);
    {   /* 004b24d5 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4b24d8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004b24d8u);
L_004b24d8: ;
    s3_instruction(c, 0x004b24d8u, 6u, 0x2aec868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x2aecu));  /* 004b24d8 MOV EAX,dword ptr [ESI + 0x2aec] */
    s3_instruction(c, 0x004b24deu, 2u, 0xc085ull, 0x0ull);
    {   /* 004b24de TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004b24e0u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004b24e0 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004b24e4u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004b24ec; }  /* 004b24e4 JE 0x4b24ec */
    s3_instruction(c, 0x004b24e6u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004b24e6 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004b24e8u, 1u, 0x50ull, 0x0ull);
    {   /* 004b24e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b24e9u, 3u, 0x851ffull, 0x0ull);
    {   /* 004b24e9 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4b24ecu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004b24ecu);
L_004b24ec: ;
    s3_instruction(c, 0x004b24ecu, 7u, 0xbed5a42583ull, 0x0ull);
    {   /* 004b24ec AND dword ptr [0xbed5a4],0x0 */
        uint32_t ad_ = 0xbed5a4u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004b24f3u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004b24f3 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004b24f7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004b24f7 MOV ECX,ESI */
    s3_instruction(c, 0x004b24f9u, 5u, 0x47bcb5e8ull, 0x0ull);
    {   /* 004b24f9 CALL 0x92e1b3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b24feu);
        CALL_FN(0092e1b3);
    }
    s3_verify_return(c, 0x004b24feu);
    s3_instruction(c, 0x004b24feu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004b24fe MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004b2501u, 1u, 0x5eull, 0x0ull);
    {   /* 004b2501 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004b2502u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004b2502 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004b2509u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004b2509 LEAVE */
    s3_instruction(c, 0x004b250au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004b250a RET */
}
void fn_004b6314(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004b6314u, 1u, 0x56ull, 0x0ull);
    {   /* 004b6314 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b6315u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004b6315 MOV ESI,ECX */
    s3_instruction(c, 0x004b6317u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 004b6317 CALL 0x4b6338 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b631cu);
        CALL_FN(004b6338);
    }
    s3_verify_return(c, 0x004b631cu);
    s3_instruction(c, 0x004b631cu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004b631c TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004b6321u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004b6331; }  /* 004b6321 JE 0x4b6331 */
    s3_instruction(c, 0x004b6323u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 004b6323 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x004b6326u, 1u, 0x50ull, 0x0ull);
    {   /* 004b6326 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b6327u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004b6327 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004b632cu, 5u, 0xfff4cebce8ull, 0x0ull);
    {   /* 004b632c CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4b6331u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004b6331u);
L_004b6331: ;
    s3_instruction(c, 0x004b6331u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 004b6331 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x004b6334u, 1u, 0x5eull, 0x0ull);
    {   /* 004b6334 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004b6335u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004b6335 RET 0x4 */
}
void fn_004b6338(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004b6338u, 5u, 0xa837c4b8ull, 0x0ull);
    c->r[0] = 0xa837c4u;  /* 004b6338 MOV EAX,0xa837c4 */
    s3_instruction(c, 0x004b633du, 5u, 0x5aa856e8ull, 0x0ull);
    {   /* 004b633d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b6342u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004b6342u);
    s3_instruction(c, 0x004b6342u, 1u, 0x51ull, 0x0ull);
    {   /* 004b6342 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b6343u, 1u, 0x56ull, 0x0ull);
    {   /* 004b6343 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b6344u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004b6344 MOV ESI,ECX */
    s3_instruction(c, 0x004b6346u, 7u, 0xaf28f0f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xaf28f0u));  /* 004b6346 MOV dword ptr [ESI + -0x8],0xaf28f0 */
    s3_instruction(c, 0x004b634du, 7u, 0xaf28a4fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xaf28a4u));  /* 004b634d MOV dword ptr [ESI + -0x4],0xaf28a4 */
    s3_instruction(c, 0x004b6354u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 004b6354 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x004b6357u, 6u, 0xaf28a006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf28a0u));  /* 004b6357 MOV dword ptr [ESI],0xaf28a0 */
    s3_instruction(c, 0x004b635du, 6u, 0x8c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8cu);  /* 004b635d LEA ECX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x004b6363u, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 004b6363 MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004b636au, 5u, 0xfffbdaace8ull, 0x0ull);
    {   /* 004b636a CALL 0x473e1b */
        c->r[4] -= 4; wr32(c->r[4], 0x4b636fu);
        recomp_call(c, 0x473e1bu);
    }
    s3_verify_return(c, 0x004b636fu);
    s3_instruction(c, 0x004b636fu, 6u, 0x848e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x84u);  /* 004b636f LEA ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x004b6375u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004b6375 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004b6379u, 5u, 0xfffbda71e8ull, 0x0ull);
    {   /* 004b6379 CALL 0x473def */
        c->r[4] -= 4; wr32(c->r[4], 0x4b637eu);
        recomp_call(c, 0x473defu);
    }
    s3_verify_return(c, 0x004b637eu);
    s3_instruction(c, 0x004b637eu, 3u, 0x7c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7cu);  /* 004b637e LEA ECX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x004b6381u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004b6381 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004b6385u, 5u, 0xfff7259be8ull, 0x0ull);
    {   /* 004b6385 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b638au);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x004b638au);
    s3_instruction(c, 0x004b638au, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004b638a AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004b638eu, 3u, 0x744e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x74u);  /* 004b638e LEA ECX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x004b6391u, 5u, 0xfff7258fe8ull, 0x0ull);
    {   /* 004b6391 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b6396u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x004b6396u);
    s3_instruction(c, 0x004b6396u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004b6396 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004b639au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004b639a MOV ECX,ESI */
    s3_instruction(c, 0x004b639cu, 5u, 0x376aae8ull, 0x0ull);
    {   /* 004b639c CALL 0x4eda4b */
        c->r[4] -= 4; wr32(c->r[4], 0x4b63a1u);
        recomp_call(c, 0x4eda4bu);
    }
    s3_verify_return(c, 0x004b63a1u);
    s3_instruction(c, 0x004b63a1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004b63a1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004b63a4u, 1u, 0x5eull, 0x0ull);
    {   /* 004b63a4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004b63a5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004b63a5 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004b63acu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004b63ac LEAVE */
    s3_instruction(c, 0x004b63adu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004b63ad RET */
}
void fn_004b7a24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004b7a24u, 1u, 0x56ull, 0x0ull);
    {   /* 004b7a24 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b7a25u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004b7a25 MOV ESI,ECX */
    s3_instruction(c, 0x004b7a27u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 004b7a27 CALL 0x4b7a48 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b7a2cu);
        CALL_FN(004b7a48);
    }
    s3_verify_return(c, 0x004b7a2cu);
    s3_instruction(c, 0x004b7a2cu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004b7a2c TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004b7a31u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004b7a41; }  /* 004b7a31 JE 0x4b7a41 */
    s3_instruction(c, 0x004b7a33u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 004b7a33 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x004b7a36u, 1u, 0x50ull, 0x0ull);
    {   /* 004b7a36 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b7a37u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004b7a37 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004b7a3cu, 5u, 0xfff4b7ace8ull, 0x0ull);
    {   /* 004b7a3c CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4b7a41u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004b7a41u);
L_004b7a41: ;
    s3_instruction(c, 0x004b7a41u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 004b7a41 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x004b7a44u, 1u, 0x5eull, 0x0ull);
    {   /* 004b7a44 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004b7a45u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004b7a45 RET 0x4 */
}
void fn_004b7a48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004b7a48u, 5u, 0xa83a5cb8ull, 0x0ull);
    c->r[0] = 0xa83a5cu;  /* 004b7a48 MOV EAX,0xa83a5c */
    s3_instruction(c, 0x004b7a4du, 5u, 0x5a9146e8ull, 0x0ull);
    {   /* 004b7a4d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b7a52u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004b7a52u);
    s3_instruction(c, 0x004b7a52u, 1u, 0x51ull, 0x0ull);
    {   /* 004b7a52 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b7a53u, 1u, 0x56ull, 0x0ull);
    {   /* 004b7a53 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b7a54u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004b7a54 MOV ESI,ECX */
    s3_instruction(c, 0x004b7a56u, 7u, 0xaf29a4f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xaf29a4u));  /* 004b7a56 MOV dword ptr [ESI + -0x8],0xaf29a4 */
    s3_instruction(c, 0x004b7a5du, 7u, 0xaf2958fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xaf2958u));  /* 004b7a5d MOV dword ptr [ESI + -0x4],0xaf2958 */
    s3_instruction(c, 0x004b7a64u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 004b7a64 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x004b7a67u, 6u, 0xaf295406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf2954u));  /* 004b7a67 MOV dword ptr [ESI],0xaf2954 */
    s3_instruction(c, 0x004b7a6du, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004b7a6d AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004b7a71u, 3u, 0x744e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x74u);  /* 004b7a71 LEA ECX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x004b7a74u, 5u, 0xfff70eace8ull, 0x0ull);
    {   /* 004b7a74 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b7a79u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x004b7a79u);
    s3_instruction(c, 0x004b7a79u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004b7a79 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004b7a7du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004b7a7d MOV ECX,ESI */
    s3_instruction(c, 0x004b7a7fu, 5u, 0x35fc7e8ull, 0x0ull);
    {   /* 004b7a7f CALL 0x4eda4b */
        c->r[4] -= 4; wr32(c->r[4], 0x4b7a84u);
        recomp_call(c, 0x4eda4bu);
    }
    s3_verify_return(c, 0x004b7a84u);
    s3_instruction(c, 0x004b7a84u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004b7a84 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004b7a87u, 1u, 0x5eull, 0x0ull);
    {   /* 004b7a87 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004b7a88u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004b7a88 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004b7a8fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004b7a8f LEAVE */
    s3_instruction(c, 0x004b7a90u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004b7a90 RET */
}
void fn_004b95ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004b95edu, 1u, 0x55ull, 0x0ull);
    {   /* 004b95ed PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b95eeu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 004b95ee MOV EBP,ESP */
    s3_instruction(c, 0x004b95f0u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004b95f0 SUB ESP,0x10 */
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
    s3_instruction(c, 0x004b95f3u, 1u, 0x56ull, 0x0ull);
    {   /* 004b95f3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b95f4u, 1u, 0x57ull, 0x0ull);
    {   /* 004b95f4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b95f5u, 3u, 0x875ffull, 0x0ull);
    {   /* 004b95f5 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b95f8u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004b95f8 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004b95fbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004b95fb MOV ESI,ECX */
    s3_instruction(c, 0x004b95fdu, 1u, 0x50ull, 0x0ull);
    {   /* 004b95fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b95feu, 5u, 0x5ce8ull, 0x0ull);
    {   /* 004b95fe CALL 0x4b965f */
        c->r[4] -= 4; wr32(c->r[4], 0x4b9603u);
        recomp_call(c, 0x4b965fu);
    }
    s3_verify_return(c, 0x004b9603u);
    s3_instruction(c, 0x004b9603u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 004b9603 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004b9606u, 3u, 0x4c683ull, 0x0ull);
    {   /* 004b9606 ADD ESI,0x4 */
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
    s3_instruction(c, 0x004b9609u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004b9609 MOV ECX,ESI */
    s3_instruction(c, 0x004b960bu, 3u, 0x2c50ffull, 0x0ull);
    {   /* 004b960b CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4b960eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004b960eu);
    s3_instruction(c, 0x004b960eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004b960e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004b9611u, 4u, 0x22087c8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[1] + 0x22u);  /* 004b9611 LEA EDI,dword ptr [EAX + ECX*0x1 + 0x22] */
    s3_instruction(c, 0x004b9615u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004b9615 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004b9617u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004b9617 MOV ECX,ESI */
    s3_instruction(c, 0x004b9619u, 3u, 0x3050ffull, 0x0ull);
    {   /* 004b9619 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x4b961cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004b961cu);
    s3_instruction(c, 0x004b961cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004b961c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004b961fu, 4u, 0x2208448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x22u);  /* 004b961f LEA EAX,dword ptr [EAX + ECX*0x1 + 0x22] */
    s3_instruction(c, 0x004b9623u, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 004b9623 MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x004b9629u, 2u, 0x6aull, 0x0ull);
    {   /* 004b9629 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b962bu, 1u, 0x50ull, 0x0ull);
    {   /* 004b962b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b962cu, 1u, 0x57ull, 0x0ull);
    {   /* 004b962c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004b962du, 5u, 0x529b4ee8ull, 0x0ull);
    {   /* 004b962d CALL 0x9e3180 */
        c->r[4] -= 4; wr32(c->r[4], 0x4b9632u);
        CALL_FN(009e3180);
    }
    s3_verify_return(c, 0x004b9632u);
    s3_instruction(c, 0x004b9632u, 1u, 0x5full, 0x0ull);
    {   /* 004b9632 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004b9633u, 1u, 0x5eull, 0x0ull);
    {   /* 004b9633 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004b9634u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004b9634 LEAVE */
    s3_instruction(c, 0x004b9635u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004b9635 RET 0x4 */
}
