#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00711570(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00711570u, 1u, 0x56ull, 0x0ull);
    {   /* 00711570 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711571u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00711571 MOV ESI,ECX */
    s3_instruction(c, 0x00711573u, 5u, 0x18e8ull, 0x0ull);
    {   /* 00711573 CALL 0x711590 */
        c->r[4] -= 4; wr32(c->r[4], 0x711578u);
        CALL_FN(00711590);
    }
    s3_verify_return(c, 0x00711578u);
    s3_instruction(c, 0x00711578u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00711578 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0071157du, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0071158a; }  /* 0071157d JE 0x71158a */
    s3_instruction(c, 0x0071157fu, 1u, 0x56ull, 0x0ull);
    {   /* 0071157f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711580u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00711580 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00711585u, 5u, 0xffcf1c63e8ull, 0x0ull);
    {   /* 00711585 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x71158au);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0071158au);
L_0071158a: ;
    s3_instruction(c, 0x0071158au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0071158a MOV EAX,ESI */
    s3_instruction(c, 0x0071158cu, 1u, 0x5eull, 0x0ull);
    {   /* 0071158c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0071158du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0071158d RET 0x4 */
}
void fn_00711590(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00711590u, 5u, 0xaae79bb8ull, 0x0ull);
    c->r[0] = 0xaae79bu;  /* 00711590 MOV EAX,0xaae79b */
    s3_instruction(c, 0x00711595u, 5u, 0x34f5fee8ull, 0x0ull);
    {   /* 00711595 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x71159au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0071159au);
    s3_instruction(c, 0x0071159au, 1u, 0x51ull, 0x0ull);
    {   /* 0071159a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071159bu, 1u, 0x56ull, 0x0ull);
    {   /* 0071159b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071159cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0071159c MOV ESI,ECX */
    s3_instruction(c, 0x0071159eu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0071159e MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x007115a1u, 6u, 0xafd64006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafd640u));  /* 007115a1 MOV dword ptr [ESI],0xafd640 */
    s3_instruction(c, 0x007115a7u, 3u, 0x3c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x3cu));  /* 007115a7 MOV EAX,dword ptr [ESI + 0x3c] */
    s3_instruction(c, 0x007115aau, 2u, 0xc085ull, 0x0ull);
    {   /* 007115aa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007115acu, 7u, 0x9fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x9u));  /* 007115ac MOV dword ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x007115b3u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007115bb; }  /* 007115b3 JE 0x7115bb */
    s3_instruction(c, 0x007115b5u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007115b5 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007115b7u, 1u, 0x50ull, 0x0ull);
    {   /* 007115b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007115b8u, 3u, 0x851ffull, 0x0ull);
    {   /* 007115b8 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7115bbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007115bbu);
L_007115bb: ;
    s3_instruction(c, 0x007115bbu, 3u, 0x38468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x38u));  /* 007115bb MOV EAX,dword ptr [ESI + 0x38] */
    s3_instruction(c, 0x007115beu, 2u, 0xc085ull, 0x0ull);
    {   /* 007115be TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007115c0u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007115c0 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007115c4u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007115cc; }  /* 007115c4 JE 0x7115cc */
    s3_instruction(c, 0x007115c6u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007115c6 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007115c8u, 1u, 0x50ull, 0x0ull);
    {   /* 007115c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007115c9u, 3u, 0x851ffull, 0x0ull);
    {   /* 007115c9 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7115ccu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007115ccu);
L_007115cc: ;
    s3_instruction(c, 0x007115ccu, 3u, 0x34468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x34u));  /* 007115cc MOV EAX,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x007115cfu, 2u, 0xc085ull, 0x0ull);
    {   /* 007115cf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007115d1u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 007115d1 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x007115d5u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007115dd; }  /* 007115d5 JE 0x7115dd */
    s3_instruction(c, 0x007115d7u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007115d7 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007115d9u, 1u, 0x50ull, 0x0ull);
    {   /* 007115d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007115dau, 3u, 0x851ffull, 0x0ull);
    {   /* 007115da CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7115ddu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007115ddu);
L_007115dd: ;
    s3_instruction(c, 0x007115ddu, 3u, 0x2c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x2cu));  /* 007115dd MOV EAX,dword ptr [ESI + 0x2c] */
    s3_instruction(c, 0x007115e0u, 2u, 0xc085ull, 0x0ull);
    {   /* 007115e0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007115e2u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007115e2 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007115e6u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007115ee; }  /* 007115e6 JE 0x7115ee */
    s3_instruction(c, 0x007115e8u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007115e8 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007115eau, 1u, 0x50ull, 0x0ull);
    {   /* 007115ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007115ebu, 3u, 0x851ffull, 0x0ull);
    {   /* 007115eb CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7115eeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007115eeu);
L_007115ee: ;
    s3_instruction(c, 0x007115eeu, 3u, 0x28468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x28u));  /* 007115ee MOV EAX,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x007115f1u, 2u, 0xc085ull, 0x0ull);
    {   /* 007115f1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007115f3u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007115f3 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007115f7u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007115ff; }  /* 007115f7 JE 0x7115ff */
    s3_instruction(c, 0x007115f9u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007115f9 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007115fbu, 1u, 0x50ull, 0x0ull);
    {   /* 007115fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007115fcu, 3u, 0x851ffull, 0x0ull);
    {   /* 007115fc CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7115ffu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007115ffu);
L_007115ff: ;
    s3_instruction(c, 0x007115ffu, 3u, 0x24468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x24u));  /* 007115ff MOV EAX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x00711602u, 2u, 0xc085ull, 0x0ull);
    {   /* 00711602 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00711604u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00711604 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00711608u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00711610; }  /* 00711608 JE 0x711610 */
    s3_instruction(c, 0x0071160au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0071160a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0071160cu, 1u, 0x50ull, 0x0ull);
    {   /* 0071160c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071160du, 3u, 0x851ffull, 0x0ull);
    {   /* 0071160d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x711610u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00711610u);
L_00711610: ;
    s3_instruction(c, 0x00711610u, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 00711610 LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00711613u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00711613 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00711617u, 6u, 0xaf19c001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf19c0u));  /* 00711617 MOV dword ptr [ECX],0xaf19c0 */
    s3_instruction(c, 0x0071161du, 5u, 0xffd63a63e8ull, 0x0ull);
    {   /* 0071161d CALL 0x475085 */
        c->r[4] -= 4; wr32(c->r[4], 0x711622u);
        recomp_call(c, 0x475085u);
    }
    s3_verify_return(c, 0x00711622u);
    s3_instruction(c, 0x00711622u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 00711622 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00711625u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00711625 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00711629u, 5u, 0x20b2e8ull, 0x0ull);
    {   /* 00711629 CALL 0x7136e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x71162eu);
        CALL_FN(007136e0);
    }
    s3_verify_return(c, 0x0071162eu);
    s3_instruction(c, 0x0071162eu, 3u, 0x84e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8u);  /* 0071162e LEA ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00711631u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00711631 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00711635u, 5u, 0x20a6e8ull, 0x0ull);
    {   /* 00711635 CALL 0x7136e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x71163au);
        CALL_FN(007136e0);
    }
    s3_verify_return(c, 0x0071163au);
    s3_instruction(c, 0x0071163au, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0071163a AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0071163eu, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 0071163e LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00711641u, 5u, 0x209ae8ull, 0x0ull);
    {   /* 00711641 CALL 0x7136e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x711646u);
        CALL_FN(007136e0);
    }
    s3_verify_return(c, 0x00711646u);
    s3_instruction(c, 0x00711646u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00711646 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00711649u, 7u, 0xbed7682583ull, 0x0ull);
    {   /* 00711649 AND dword ptr [0xbed768],0x0 */
        uint32_t ad_ = 0xbed768u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00711650u, 1u, 0x5eull, 0x0ull);
    {   /* 00711650 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00711651u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00711651 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00711658u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00711658 LEAVE */
    s3_instruction(c, 0x00711659u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00711659 RET */
}
void fn_007136e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007136e0u, 1u, 0x57ull, 0x0ull);
    {   /* 007136e0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007136e1u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 007136e1 MOV EDI,ECX */
    s3_instruction(c, 0x007136e3u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 007136e3 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x007136e5u, 2u, 0xc085ull, 0x0ull);
    {   /* 007136e5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007136e7u, 2u, 0x3174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0071371a; }  /* 007136e7 JE 0x71371a */
    s3_instruction(c, 0x007136e9u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 007136e9 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x007136ecu, 1u, 0x53ull, 0x0ull);
    {   /* 007136ec PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007136edu, 1u, 0x56ull, 0x0ull);
    {   /* 007136ed PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007136eeu, 3u, 0xc81c8dull, 0x0ull);
    c->r[3] = (c->r[0] + c->r[1] * 8u);  /* 007136ee LEA EBX,dword ptr [EAX + ECX*0x8] */
    s3_instruction(c, 0x007136f1u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 007136f1 MOV ESI,EAX */
L_007136f3: ;
    s3_instruction(c, 0x007136f3u, 2u, 0xf33bull, 0x0ull);
    {   /* 007136f3 CMP ESI,EBX */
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
    s3_instruction(c, 0x007136f5u, 2u, 0xe73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00713705; }  /* 007136f5 JAE 0x713705 */
    s3_instruction(c, 0x007136f7u, 2u, 0x6aull, 0x0ull);
    {   /* 007136f7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007136f9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007136f9 MOV ECX,ESI */
    s3_instruction(c, 0x007136fbu, 5u, 0x1620e8ull, 0x0ull);
    {   /* 007136fb CALL 0x714d20 */
        c->r[4] -= 4; wr32(c->r[4], 0x713700u);
        CALL_FN(00714d20);
    }
    s3_verify_return(c, 0x00713700u);
    s3_instruction(c, 0x00713700u, 3u, 0x8c683ull, 0x0ull);
    {   /* 00713700 ADD ESI,0x8 */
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
    s3_instruction(c, 0x00713703u, 2u, 0xeeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007136f3;  /* 00713703 JMP 0x7136f3 */
L_00713705: ;
    s3_instruction(c, 0x00713705u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00713705 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00713707u, 3u, 0x4e883ull, 0x0ull);
    {   /* 00713707 SUB EAX,0x4 */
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
    s3_instruction(c, 0x0071370au, 1u, 0x50ull, 0x0ull);
    {   /* 0071370a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071370bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0071370b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00713710u, 5u, 0xffcefad8e8ull, 0x0ull);
    {   /* 00713710 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x713715u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00713715u);
    s3_instruction(c, 0x00713715u, 3u, 0x2783ull, 0x0ull);
    {   /* 00713715 AND dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00713718u, 1u, 0x5eull, 0x0ull);
    {   /* 00713718 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00713719u, 1u, 0x5bull, 0x0ull);
    {   /* 00713719 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_0071371a: ;
    s3_instruction(c, 0x0071371au, 1u, 0x5full, 0x0ull);
    {   /* 0071371a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0071371bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0071371b RET */
}
void fn_007137f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007137f1u, 1u, 0x56ull, 0x0ull);
    {   /* 007137f1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007137f2u, 1u, 0x57ull, 0x0ull);
    {   /* 007137f2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007137f3u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 007137f3 MOV EDI,ECX */
    s3_instruction(c, 0x007137f5u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 007137f5 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x007137f8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007137f8 MOV ECX,ESI */
    s3_instruction(c, 0x007137fau, 5u, 0xffcef967e8ull, 0x0ull);
    {   /* 007137fa CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x7137ffu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x007137ffu);
    s3_instruction(c, 0x007137ffu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 007137ff MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00713802u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00713802 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00713806u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00713806 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00713808u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00713808 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0071380bu, 3u, 0x44effull, 0x0ull);
    {   /* 0071380b DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0071380eu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00713813; }  /* 0071380e JNE 0x713813 */
    s3_instruction(c, 0x00713810u, 3u, 0x2683ull, 0x0ull);
    {   /* 00713810 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00713813: ;
    s3_instruction(c, 0x00713813u, 1u, 0x5full, 0x0ull);
    {   /* 00713813 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00713814u, 1u, 0x5eull, 0x0ull);
    {   /* 00713814 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00713815u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00713815 RET 0x4 */
}
void fn_00714c63(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00714c63u, 1u, 0x56ull, 0x0ull);
    {   /* 00714c63 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00714c64u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00714c64 MOV ESI,ECX */
    s3_instruction(c, 0x00714c66u, 5u, 0x19e8ull, 0x0ull);
    {   /* 00714c66 CALL 0x714c84 */
        c->r[4] -= 4; wr32(c->r[4], 0x714c6bu);
        CALL_FN(00714c84);
    }
    s3_verify_return(c, 0x00714c6bu);
    s3_instruction(c, 0x00714c6bu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00714c6b TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00714c70u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00714c7e; }  /* 00714c70 JE 0x714c7e */
    s3_instruction(c, 0x00714c72u, 6u, 0xbf67ac0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf67acu);  /* 00714c72 MOV ECX,dword ptr [0xbf67ac] */
    s3_instruction(c, 0x00714c78u, 1u, 0x56ull, 0x0ull);
    {   /* 00714c78 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00714c79u, 5u, 0xffffeb73e8ull, 0x0ull);
    {   /* 00714c79 CALL 0x7137f1 */
        c->r[4] -= 4; wr32(c->r[4], 0x714c7eu);
        CALL_FN(007137f1);
    }
    s3_verify_return(c, 0x00714c7eu);
L_00714c7e: ;
    s3_instruction(c, 0x00714c7eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00714c7e MOV EAX,ESI */
    s3_instruction(c, 0x00714c80u, 1u, 0x5eull, 0x0ull);
    {   /* 00714c80 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00714c81u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00714c81 RET 0x4 */
}
void fn_00714c84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00714c84u, 5u, 0xaaec2cb8ull, 0x0ull);
    c->r[0] = 0xaaec2cu;  /* 00714c84 MOV EAX,0xaaec2c */
    s3_instruction(c, 0x00714c89u, 5u, 0x34bf0ae8ull, 0x0ull);
    {   /* 00714c89 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x714c8eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00714c8eu);
    s3_instruction(c, 0x00714c8eu, 1u, 0x51ull, 0x0ull);
    {   /* 00714c8e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00714c8fu, 1u, 0x56ull, 0x0ull);
    {   /* 00714c8f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00714c90u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00714c90 MOV ESI,ECX */
    s3_instruction(c, 0x00714c92u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00714c92 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00714c95u, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 00714c95 LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00714c98u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00714c98 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00714c9fu, 5u, 0x2be8ull, 0x0ull);
    {   /* 00714c9f CALL 0x714ccf */
        c->r[4] -= 4; wr32(c->r[4], 0x714ca4u);
        CALL_FN(00714ccf);
    }
    s3_verify_return(c, 0x00714ca4u);
    s3_instruction(c, 0x00714ca4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00714ca4 MOV EAX,ESI */
    s3_instruction(c, 0x00714ca6u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00714ca6 NEG EAX */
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
    s3_instruction(c, 0x00714ca8u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 00714ca8 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00714cabu, 2u, 0xc01bull, 0x0ull);
    {   /* 00714cab SBB EAX,EAX */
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
    s3_instruction(c, 0x00714cadu, 2u, 0xc123ull, 0x0ull);
    {   /* 00714cad AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00714cafu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00714caf MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00714cb2u, 6u, 0xafd65000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xafd650u));  /* 00714cb2 MOV dword ptr [EAX],0xafd650 */
    s3_instruction(c, 0x00714cb8u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00714cb8 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00714cbeu, 1u, 0x5eull, 0x0ull);
    {   /* 00714cbe POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00714cbfu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00714cbf MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00714cc6u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00714cc6 LEAVE */
    s3_instruction(c, 0x00714cc7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00714cc7 RET */
}
void fn_00714ccf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00714ccfu, 5u, 0xaaec59b8ull, 0x0ull);
    c->r[0] = 0xaaec59u;  /* 00714ccf MOV EAX,0xaaec59 */
    s3_instruction(c, 0x00714cd4u, 5u, 0x34bebfe8ull, 0x0ull);
    {   /* 00714cd4 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x714cd9u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00714cd9u);
    s3_instruction(c, 0x00714cd9u, 1u, 0x51ull, 0x0ull);
    {   /* 00714cd9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00714cdau, 1u, 0x56ull, 0x0ull);
    {   /* 00714cda PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00714cdbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00714cdb MOV ESI,ECX */
    s3_instruction(c, 0x00714cddu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00714cdd MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00714ce0u, 3u, 0x3c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3cu);  /* 00714ce0 LEA ECX,dword ptr [ESI + 0x3c] */
    s3_instruction(c, 0x00714ce3u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 00714ce3 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00714ceau, 5u, 0xffcf15f0e8ull, 0x0ull);
    {   /* 00714cea CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x714cefu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00714cefu);
    s3_instruction(c, 0x00714cefu, 3u, 0x304e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x30u);  /* 00714cef LEA ECX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x00714cf2u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00714cf2 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00714cf6u, 5u, 0xffcf15e4e8ull, 0x0ull);
    {   /* 00714cf6 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x714cfbu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00714cfbu);
    s3_instruction(c, 0x00714cfbu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00714cfb AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00714cffu, 3u, 0x204e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x20u);  /* 00714cff LEA ECX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x00714d02u, 5u, 0xffcf15d8e8ull, 0x0ull);
    {   /* 00714d02 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x714d07u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00714d07u);
    s3_instruction(c, 0x00714d07u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00714d07 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00714d0bu, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 00714d0b LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00714d0eu, 5u, 0xffcf15cce8ull, 0x0ull);
    {   /* 00714d0e CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x714d13u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00714d13u);
    s3_instruction(c, 0x00714d13u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00714d13 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00714d16u, 1u, 0x5eull, 0x0ull);
    {   /* 00714d16 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00714d17u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00714d17 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00714d1eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00714d1e LEAVE */
    s3_instruction(c, 0x00714d1fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00714d1f RET */
}
void fn_00714d20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00714d20u, 1u, 0x56ull, 0x0ull);
    {   /* 00714d20 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00714d21u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00714d21 MOV ESI,ECX */
    s3_instruction(c, 0x00714d23u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00714d23 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x00714d27u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00714d34; }  /* 00714d27 JE 0x714d34 */
    s3_instruction(c, 0x00714d29u, 2u, 0x6aull, 0x0ull);
    {   /* 00714d29 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00714d2bu, 5u, 0xffffe981e8ull, 0x0ull);
    {   /* 00714d2b CALL 0x7136b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x714d30u);
        recomp_call(c, 0x7136b1u);
    }
    s3_verify_return(c, 0x00714d30u);
    s3_instruction(c, 0x00714d30u, 4u, 0x46683ull, 0x0ull);
    {   /* 00714d30 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00714d34: ;
    s3_instruction(c, 0x00714d34u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00714d34 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00714d39u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00714d46; }  /* 00714d39 JE 0x714d46 */
    s3_instruction(c, 0x00714d3bu, 1u, 0x56ull, 0x0ull);
    {   /* 00714d3b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00714d3cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00714d3c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00714d41u, 5u, 0xffcee4a7e8ull, 0x0ull);
    {   /* 00714d41 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x714d46u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00714d46u);
L_00714d46: ;
    s3_instruction(c, 0x00714d46u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00714d46 MOV EAX,ESI */
    s3_instruction(c, 0x00714d48u, 1u, 0x5eull, 0x0ull);
    {   /* 00714d48 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00714d49u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00714d49 RET 0x4 */
}
void fn_00714d4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00714d4cu, 1u, 0x56ull, 0x0ull);
    {   /* 00714d4c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00714d4du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00714d4d MOV ESI,ECX */
    s3_instruction(c, 0x00714d4fu, 5u, 0x18e8ull, 0x0ull);
    {   /* 00714d4f CALL 0x714d6c */
        c->r[4] -= 4; wr32(c->r[4], 0x714d54u);
        CALL_FN(00714d6c);
    }
    s3_verify_return(c, 0x00714d54u);
    s3_instruction(c, 0x00714d54u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00714d54 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00714d59u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00714d66; }  /* 00714d59 JE 0x714d66 */
    s3_instruction(c, 0x00714d5bu, 1u, 0x56ull, 0x0ull);
    {   /* 00714d5b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00714d5cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00714d5c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00714d61u, 5u, 0xffcee487e8ull, 0x0ull);
    {   /* 00714d61 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x714d66u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00714d66u);
L_00714d66: ;
    s3_instruction(c, 0x00714d66u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00714d66 MOV EAX,ESI */
    s3_instruction(c, 0x00714d68u, 1u, 0x5eull, 0x0ull);
    {   /* 00714d68 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00714d69u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00714d69 RET 0x4 */
}
void fn_00714d6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00714d6cu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00714d6c MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00714d72u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00714d72 RET */
}
void fn_007164b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007164b3u, 1u, 0x56ull, 0x0ull);
    {   /* 007164b3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007164b4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007164b4 MOV ESI,ECX */
    s3_instruction(c, 0x007164b6u, 5u, 0x18e8ull, 0x0ull);
    {   /* 007164b6 CALL 0x7164d3 */
        c->r[4] -= 4; wr32(c->r[4], 0x7164bbu);
        CALL_FN(007164d3);
    }
    s3_verify_return(c, 0x007164bbu);
    s3_instruction(c, 0x007164bbu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 007164bb TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007164c0u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007164cd; }  /* 007164c0 JE 0x7164cd */
    s3_instruction(c, 0x007164c2u, 1u, 0x56ull, 0x0ull);
    {   /* 007164c2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007164c3u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007164c3 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007164c8u, 5u, 0xffcecd20e8ull, 0x0ull);
    {   /* 007164c8 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x7164cdu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x007164cdu);
L_007164cd: ;
    s3_instruction(c, 0x007164cdu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007164cd MOV EAX,ESI */
    s3_instruction(c, 0x007164cfu, 1u, 0x5eull, 0x0ull);
    {   /* 007164cf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007164d0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007164d0 RET 0x4 */
}
void fn_007164d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007164d3u, 5u, 0xaaecf8b8ull, 0x0ull);
    c->r[0] = 0xaaecf8u;  /* 007164d3 MOV EAX,0xaaecf8 */
    s3_instruction(c, 0x007164d8u, 5u, 0x34a6bbe8ull, 0x0ull);
    {   /* 007164d8 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7164ddu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007164ddu);
    s3_instruction(c, 0x007164ddu, 1u, 0x51ull, 0x0ull);
    {   /* 007164dd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007164deu, 1u, 0x56ull, 0x0ull);
    {   /* 007164de PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007164dfu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007164df MOV ESI,ECX */
    s3_instruction(c, 0x007164e1u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 007164e1 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x007164e4u, 6u, 0xafd66806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafd668u));  /* 007164e4 MOV dword ptr [ESI],0xafd668 */
    s3_instruction(c, 0x007164eau, 3u, 0x284e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x28u);  /* 007164ea LEA ECX,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x007164edu, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 007164ed MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007164f4u, 5u, 0x3b99e8ull, 0x0ull);
    {   /* 007164f4 CALL 0x71a092 */
        c->r[4] -= 4; wr32(c->r[4], 0x7164f9u);
        recomp_call(c, 0x71a092u);
    }
    s3_verify_return(c, 0x007164f9u);
    s3_instruction(c, 0x007164f9u, 3u, 0x244e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x24u);  /* 007164f9 LEA ECX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x007164fcu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007164fc MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00716500u, 5u, 0x3afbe8ull, 0x0ull);
    {   /* 00716500 CALL 0x71a000 */
        c->r[4] -= 4; wr32(c->r[4], 0x716505u);
        recomp_call(c, 0x71a000u);
    }
    s3_verify_return(c, 0x00716505u);
    s3_instruction(c, 0x00716505u, 3u, 0x204e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x20u);  /* 00716505 LEA ECX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x00716508u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00716508 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0071650cu, 5u, 0x3aefe8ull, 0x0ull);
    {   /* 0071650c CALL 0x71a000 */
        c->r[4] -= 4; wr32(c->r[4], 0x716511u);
        recomp_call(c, 0x71a000u);
    }
    s3_verify_return(c, 0x00716511u);
    s3_instruction(c, 0x00716511u, 3u, 0x1c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1cu);  /* 00716511 LEA ECX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x00716514u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00716514 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00716518u, 5u, 0x3ae3e8ull, 0x0ull);
    {   /* 00716518 CALL 0x71a000 */
        c->r[4] -= 4; wr32(c->r[4], 0x71651du);
        recomp_call(c, 0x71a000u);
    }
    s3_verify_return(c, 0x0071651du);
    s3_instruction(c, 0x0071651du, 3u, 0x18468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 0071651d MOV EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x00716520u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00716520 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00716524u, 2u, 0xc085ull, 0x0ull);
    {   /* 00716524 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00716526u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0071652e; }  /* 00716526 JE 0x71652e */
    s3_instruction(c, 0x00716528u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00716528 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0071652au, 1u, 0x50ull, 0x0ull);
    {   /* 0071652a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071652bu, 3u, 0x851ffull, 0x0ull);
    {   /* 0071652b CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x71652eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0071652eu);
L_0071652e: ;
    s3_instruction(c, 0x0071652eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0071652e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00716531u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00716531 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00716537u, 1u, 0x5eull, 0x0ull);
    {   /* 00716537 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00716538u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00716538 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0071653fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0071653f LEAVE */
    s3_instruction(c, 0x00716540u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00716540 RET */
}
void fn_0071d644(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0071d644u, 1u, 0x56ull, 0x0ull);
    {   /* 0071d644 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071d645u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0071d645 MOV ESI,ECX */
    s3_instruction(c, 0x0071d647u, 5u, 0x18e8ull, 0x0ull);
    {   /* 0071d647 CALL 0x71d664 */
        c->r[4] -= 4; wr32(c->r[4], 0x71d64cu);
        CALL_FN(0071d664);
    }
    s3_verify_return(c, 0x0071d64cu);
    s3_instruction(c, 0x0071d64cu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0071d64c TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0071d651u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0071d65e; }  /* 0071d651 JE 0x71d65e */
    s3_instruction(c, 0x0071d653u, 1u, 0x56ull, 0x0ull);
    {   /* 0071d653 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071d654u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0071d654 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0071d659u, 5u, 0xffce5b8fe8ull, 0x0ull);
    {   /* 0071d659 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x71d65eu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0071d65eu);
L_0071d65e: ;
    s3_instruction(c, 0x0071d65eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0071d65e MOV EAX,ESI */
    s3_instruction(c, 0x0071d660u, 1u, 0x5eull, 0x0ull);
    {   /* 0071d660 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0071d661u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0071d661 RET 0x4 */
}
void fn_0071d664(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0071d664u, 5u, 0xaaf85fb8ull, 0x0ull);
    c->r[0] = 0xaaf85fu;  /* 0071d664 MOV EAX,0xaaf85f */
    s3_instruction(c, 0x0071d669u, 5u, 0x34352ae8ull, 0x0ull);
    {   /* 0071d669 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x71d66eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0071d66eu);
    s3_instruction(c, 0x0071d66eu, 1u, 0x51ull, 0x0ull);
    {   /* 0071d66e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071d66fu, 1u, 0x53ull, 0x0ull);
    {   /* 0071d66f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071d670u, 1u, 0x56ull, 0x0ull);
    {   /* 0071d670 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071d671u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0071d671 MOV ESI,ECX */
    s3_instruction(c, 0x0071d673u, 1u, 0x57ull, 0x0ull);
    {   /* 0071d673 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071d674u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0071d674 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0071d677u, 6u, 0xafd6b806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafd6b8u));  /* 0071d677 MOV dword ptr [ESI],0xafd6b8 */
    s3_instruction(c, 0x0071d67du, 6u, 0x2888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x288u);  /* 0071d67d LEA ECX,dword ptr [ESI + 0x288] */
    s3_instruction(c, 0x0071d683u, 7u, 0x1ffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1fu));  /* 0071d683 MOV dword ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x0071d68au, 6u, 0xafd6bc01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafd6bcu));  /* 0071d68a MOV dword ptr [ECX],0xafd6bc */
    s3_instruction(c, 0x0071d690u, 5u, 0x9288e8ull, 0x0ull);
    {   /* 0071d690 CALL 0x72691d */
        c->r[4] -= 4; wr32(c->r[4], 0x71d695u);
        CALL_FN(0072691d);
    }
    s3_verify_return(c, 0x0071d695u);
    s3_instruction(c, 0x0071d695u, 6u, 0x2708e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x270u);  /* 0071d695 LEA ECX,dword ptr [ESI + 0x270] */
    s3_instruction(c, 0x0071d69bu, 5u, 0xafd6c0bbull, 0x0ull);
    c->r[3] = 0xafd6c0u;  /* 0071d69b MOV EBX,0xafd6c0 */
    s3_instruction(c, 0x0071d6a0u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 0071d6a0 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x0071d6a4u, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 0071d6a4 MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x0071d6a6u, 5u, 0x8f9de8ull, 0x0ull);
    {   /* 0071d6a6 CALL 0x726648 */
        c->r[4] -= 4; wr32(c->r[4], 0x71d6abu);
        recomp_call(c, 0x726648u);
    }
    s3_verify_return(c, 0x0071d6abu);
    s3_instruction(c, 0x0071d6abu, 6u, 0x2588e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x258u);  /* 0071d6ab LEA ECX,dword ptr [ESI + 0x258] */
    s3_instruction(c, 0x0071d6b1u, 5u, 0xafd6d0bfull, 0x0ull);
    c->r[7] = 0xafd6d0u;  /* 0071d6b1 MOV EDI,0xafd6d0 */
    s3_instruction(c, 0x0071d6b6u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 0071d6b6 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x0071d6bau, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 0071d6ba MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x0071d6bcu, 5u, 0x8819e8ull, 0x0ull);
    {   /* 0071d6bc CALL 0x725eda */
        c->r[4] -= 4; wr32(c->r[4], 0x71d6c1u);
        recomp_call(c, 0x725edau);
    }
    s3_verify_return(c, 0x0071d6c1u);
    s3_instruction(c, 0x0071d6c1u, 6u, 0x2448e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x244u);  /* 0071d6c1 LEA ECX,dword ptr [ESI + 0x244] */
    s3_instruction(c, 0x0071d6c7u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 0071d6c7 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x0071d6cbu, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 0071d6cb MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x0071d6cdu, 5u, 0x8f76e8ull, 0x0ull);
    {   /* 0071d6cd CALL 0x726648 */
        c->r[4] -= 4; wr32(c->r[4], 0x71d6d2u);
        recomp_call(c, 0x726648u);
    }
    s3_verify_return(c, 0x0071d6d2u);
    s3_instruction(c, 0x0071d6d2u, 6u, 0x2408e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x240u);  /* 0071d6d2 LEA ECX,dword ptr [ESI + 0x240] */
    s3_instruction(c, 0x0071d6d8u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 0071d6d8 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x0071d6dcu, 5u, 0xffde3805e8ull, 0x0ull);
    {   /* 0071d6dc CALL 0x500ee6 */
        c->r[4] -= 4; wr32(c->r[4], 0x71d6e1u);
        recomp_call(c, 0x500ee6u);
    }
    s3_verify_return(c, 0x0071d6e1u);
    s3_instruction(c, 0x0071d6e1u, 6u, 0x2288e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x228u);  /* 0071d6e1 LEA ECX,dword ptr [ESI + 0x228] */
    s3_instruction(c, 0x0071d6e7u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 0071d6e7 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x0071d6ebu, 6u, 0xafca0001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafca00u));  /* 0071d6eb MOV dword ptr [ECX],0xafca00 */
    s3_instruction(c, 0x0071d6f1u, 5u, 0xfffbc6ede8ull, 0x0ull);
    {   /* 0071d6f1 CALL 0x6d9de3 */
        c->r[4] -= 4; wr32(c->r[4], 0x71d6f6u);
        recomp_call(c, 0x6d9de3u);
    }
    s3_verify_return(c, 0x0071d6f6u);
    s3_instruction(c, 0x0071d6f6u, 6u, 0x2108e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x210u);  /* 0071d6f6 LEA ECX,dword ptr [ESI + 0x210] */
    s3_instruction(c, 0x0071d6fcu, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 0071d6fc MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x0071d700u, 6u, 0xaf18b001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf18b0u));  /* 0071d700 MOV dword ptr [ECX],0xaf18b0 */
    s3_instruction(c, 0x0071d706u, 5u, 0xffd57680e8ull, 0x0ull);
    {   /* 0071d706 CALL 0x474d8b */
        c->r[4] -= 4; wr32(c->r[4], 0x71d70bu);
        recomp_call(c, 0x474d8bu);
    }
    s3_verify_return(c, 0x0071d70bu);
    s3_instruction(c, 0x0071d70bu, 6u, 0x1f88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1f8u);  /* 0071d70b LEA ECX,dword ptr [ESI + 0x1f8] */
    s3_instruction(c, 0x0071d711u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 0071d711 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x0071d715u, 6u, 0xafd6d801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafd6d8u));  /* 0071d715 MOV dword ptr [ECX],0xafd6d8 */
    s3_instruction(c, 0x0071d71bu, 5u, 0x846ce8ull, 0x0ull);
    {   /* 0071d71b CALL 0x725b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x71d720u);
        CALL_FN(00725b8c);
    }
    s3_verify_return(c, 0x0071d720u);
    s3_instruction(c, 0x0071d720u, 6u, 0x1e08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1e0u);  /* 0071d720 LEA ECX,dword ptr [ESI + 0x1e0] */
    s3_instruction(c, 0x0071d726u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 0071d726 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x0071d72au, 6u, 0xafd6d401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafd6d4u));  /* 0071d72a MOV dword ptr [ECX],0xafd6d4 */
    s3_instruction(c, 0x0071d730u, 5u, 0x860ae8ull, 0x0ull);
    {   /* 0071d730 CALL 0x725d3f */
        c->r[4] -= 4; wr32(c->r[4], 0x71d735u);
        CALL_FN(00725d3f);
    }
    s3_verify_return(c, 0x0071d735u);
    s3_instruction(c, 0x0071d735u, 6u, 0x1c88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1c8u);  /* 0071d735 LEA ECX,dword ptr [ESI + 0x1c8] */
    s3_instruction(c, 0x0071d73bu, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 0071d73b MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x0071d73fu, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 0071d73f MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x0071d741u, 5u, 0x8794e8ull, 0x0ull);
    {   /* 0071d741 CALL 0x725eda */
        c->r[4] -= 4; wr32(c->r[4], 0x71d746u);
        recomp_call(c, 0x725edau);
    }
    s3_verify_return(c, 0x0071d746u);
    s3_instruction(c, 0x0071d746u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 0071d746 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0071d74au, 6u, 0x1b08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1b0u);  /* 0071d74a LEA ECX,dword ptr [ESI + 0x1b0] */
    s3_instruction(c, 0x0071d750u, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 0071d750 MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x0071d752u, 5u, 0x8783e8ull, 0x0ull);
    {   /* 0071d752 CALL 0x725eda */
        c->r[4] -= 4; wr32(c->r[4], 0x71d757u);
        recomp_call(c, 0x725edau);
    }
    s3_verify_return(c, 0x0071d757u);
    s3_instruction(c, 0x0071d757u, 6u, 0x1988e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x198u);  /* 0071d757 LEA ECX,dword ptr [ESI + 0x198] */
    s3_instruction(c, 0x0071d75du, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 0071d75d MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x0071d761u, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 0071d761 MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x0071d763u, 5u, 0x8772e8ull, 0x0ull);
    {   /* 0071d763 CALL 0x725eda */
        c->r[4] -= 4; wr32(c->r[4], 0x71d768u);
        recomp_call(c, 0x725edau);
    }
    s3_verify_return(c, 0x0071d768u);
    s3_instruction(c, 0x0071d768u, 6u, 0x1808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x180u);  /* 0071d768 LEA ECX,dword ptr [ESI + 0x180] */
    s3_instruction(c, 0x0071d76eu, 5u, 0xafd6c4bbull, 0x0ull);
    c->r[3] = 0xafd6c4u;  /* 0071d76e MOV EBX,0xafd6c4 */
    s3_instruction(c, 0x0071d773u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0071d773 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0071d777u, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 0071d777 MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x0071d779u, 5u, 0x8cc2e8ull, 0x0ull);
    {   /* 0071d779 CALL 0x726440 */
        c->r[4] -= 4; wr32(c->r[4], 0x71d77eu);
        recomp_call(c, 0x726440u);
    }
    s3_verify_return(c, 0x0071d77eu);
    s3_instruction(c, 0x0071d77eu, 6u, 0x1688e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x168u);  /* 0071d77e LEA ECX,dword ptr [ESI + 0x168] */
    s3_instruction(c, 0x0071d784u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 0071d784 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0071d788u, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 0071d788 MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x0071d78au, 5u, 0x8cb1e8ull, 0x0ull);
    {   /* 0071d78a CALL 0x726440 */
        c->r[4] -= 4; wr32(c->r[4], 0x71d78fu);
        recomp_call(c, 0x726440u);
    }
    s3_verify_return(c, 0x0071d78fu);
    s3_instruction(c, 0x0071d78fu, 6u, 0x1508e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x150u);  /* 0071d78f LEA ECX,dword ptr [ESI + 0x150] */
    s3_instruction(c, 0x0071d795u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0071d795 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0071d799u, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 0071d799 MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x0071d79bu, 5u, 0x8ca0e8ull, 0x0ull);
    {   /* 0071d79b CALL 0x726440 */
        c->r[4] -= 4; wr32(c->r[4], 0x71d7a0u);
        recomp_call(c, 0x726440u);
    }
    s3_verify_return(c, 0x0071d7a0u);
    s3_instruction(c, 0x0071d7a0u, 6u, 0x1388e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x138u);  /* 0071d7a0 LEA ECX,dword ptr [ESI + 0x138] */
    s3_instruction(c, 0x0071d7a6u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 0071d7a6 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0071d7aau, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 0071d7aa MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x0071d7acu, 5u, 0x8c8fe8ull, 0x0ull);
    {   /* 0071d7ac CALL 0x726440 */
        c->r[4] -= 4; wr32(c->r[4], 0x71d7b1u);
        recomp_call(c, 0x726440u);
    }
    s3_verify_return(c, 0x0071d7b1u);
    s3_instruction(c, 0x0071d7b1u, 6u, 0x1208e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x120u);  /* 0071d7b1 LEA ECX,dword ptr [ESI + 0x120] */
    s3_instruction(c, 0x0071d7b7u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0071d7b7 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0071d7bbu, 6u, 0xafd6c801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafd6c8u));  /* 0071d7bb MOV dword ptr [ECX],0xafd6c8 */
    s3_instruction(c, 0x0071d7c1u, 5u, 0x8adfe8ull, 0x0ull);
    {   /* 0071d7c1 CALL 0x7262a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x71d7c6u);
        CALL_FN(007262a5);
    }
    s3_verify_return(c, 0x0071d7c6u);
    s3_instruction(c, 0x0071d7c6u, 6u, 0x11c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x11cu);  /* 0071d7c6 LEA ECX,dword ptr [ESI + 0x11c] */
    s3_instruction(c, 0x0071d7ccu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0071d7cc MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0071d7d0u, 5u, 0xffe1c23ee8ull, 0x0ull);
    {   /* 0071d7d0 CALL 0x539a13 */
        c->r[4] -= 4; wr32(c->r[4], 0x71d7d5u);
        recomp_call(c, 0x539a13u);
    }
    s3_verify_return(c, 0x0071d7d5u);
    s3_instruction(c, 0x0071d7d5u, 6u, 0x1048e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x104u);  /* 0071d7d5 LEA ECX,dword ptr [ESI + 0x104] */
    s3_instruction(c, 0x0071d7dbu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0071d7db MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0071d7dfu, 6u, 0xafd6cc01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafd6ccu));  /* 0071d7df MOV dword ptr [ECX],0xafd6cc */
    s3_instruction(c, 0x0071d7e5u, 5u, 0x8895e8ull, 0x0ull);
    {   /* 0071d7e5 CALL 0x72607f */
        c->r[4] -= 4; wr32(c->r[4], 0x71d7eau);
        CALL_FN(0072607f);
    }
    s3_verify_return(c, 0x0071d7eau);
    s3_instruction(c, 0x0071d7eau, 6u, 0xec8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xecu);  /* 0071d7ea LEA ECX,dword ptr [ESI + 0xec] */
    s3_instruction(c, 0x0071d7f0u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0071d7f0 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0071d7f4u, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 0071d7f4 MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x0071d7f6u, 5u, 0x86dfe8ull, 0x0ull);
    {   /* 0071d7f6 CALL 0x725eda */
        c->r[4] -= 4; wr32(c->r[4], 0x71d7fbu);
        recomp_call(c, 0x725edau);
    }
    s3_verify_return(c, 0x0071d7fbu);
    s3_instruction(c, 0x0071d7fbu, 6u, 0xd48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xd4u);  /* 0071d7fb LEA ECX,dword ptr [ESI + 0xd4] */
    s3_instruction(c, 0x0071d801u, 5u, 0xaf204cbfull, 0x0ull);
    c->r[7] = 0xaf204cu;  /* 0071d801 MOV EDI,0xaf204c */
    s3_instruction(c, 0x0071d806u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0071d806 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0071d80au, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 0071d80a MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x0071d80cu, 5u, 0xffd57333e8ull, 0x0ull);
    {   /* 0071d80c CALL 0x474b44 */
        c->r[4] -= 4; wr32(c->r[4], 0x71d811u);
        recomp_call(c, 0x474b44u);
    }
    s3_verify_return(c, 0x0071d811u);
    s3_instruction(c, 0x0071d811u, 6u, 0xd08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xd0u);  /* 0071d811 LEA ECX,dword ptr [ESI + 0xd0] */
    s3_instruction(c, 0x0071d817u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0071d817 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0071d81bu, 5u, 0xffde36c6e8ull, 0x0ull);
    {   /* 0071d81b CALL 0x500ee6 */
        c->r[4] -= 4; wr32(c->r[4], 0x71d820u);
        recomp_call(c, 0x500ee6u);
    }
    s3_verify_return(c, 0x0071d820u);
    s3_instruction(c, 0x0071d820u, 6u, 0xb88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb8u);  /* 0071d820 LEA ECX,dword ptr [ESI + 0xb8] */
    s3_instruction(c, 0x0071d826u, 5u, 0xafd6d4bbull, 0x0ull);
    c->r[3] = 0xafd6d4u;  /* 0071d826 MOV EBX,0xafd6d4 */
    s3_instruction(c, 0x0071d82bu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0071d82b MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0071d82fu, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 0071d82f MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x0071d831u, 5u, 0x8509e8ull, 0x0ull);
    {   /* 0071d831 CALL 0x725d3f */
        c->r[4] -= 4; wr32(c->r[4], 0x71d836u);
        CALL_FN(00725d3f);
    }
    s3_verify_return(c, 0x0071d836u);
    s3_instruction(c, 0x0071d836u, 6u, 0xa08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa0u);  /* 0071d836 LEA ECX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x0071d83cu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0071d83c MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0071d840u, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 0071d840 MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x0071d842u, 5u, 0x84f8e8ull, 0x0ull);
    {   /* 0071d842 CALL 0x725d3f */
        c->r[4] -= 4; wr32(c->r[4], 0x71d847u);
        CALL_FN(00725d3f);
    }
    s3_verify_return(c, 0x0071d847u);
    s3_instruction(c, 0x0071d847u, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 0071d847 LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x0071d84du, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0071d84d MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0071d851u, 6u, 0xafd6d801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafd6d8u));  /* 0071d851 MOV dword ptr [ECX],0xafd6d8 */
    s3_instruction(c, 0x0071d857u, 5u, 0x8330e8ull, 0x0ull);
    {   /* 0071d857 CALL 0x725b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x71d85cu);
        CALL_FN(00725b8c);
    }
    s3_verify_return(c, 0x0071d85cu);
    s3_instruction(c, 0x0071d85cu, 6u, 0x848e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x84u);  /* 0071d85c LEA ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x0071d862u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0071d862 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0071d866u, 5u, 0xffde367be8ull, 0x0ull);
    {   /* 0071d866 CALL 0x500ee6 */
        c->r[4] -= 4; wr32(c->r[4], 0x71d86bu);
        recomp_call(c, 0x500ee6u);
    }
    s3_verify_return(c, 0x0071d86bu);
    s3_instruction(c, 0x0071d86bu, 6u, 0x808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80u);  /* 0071d86b LEA ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x0071d871u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0071d871 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0071d875u, 5u, 0xffd56ed2e8ull, 0x0ull);
    {   /* 0071d875 CALL 0x47474c */
        c->r[4] -= 4; wr32(c->r[4], 0x71d87au);
        recomp_call(c, 0x47474cu);
    }
    s3_verify_return(c, 0x0071d87au);
    s3_instruction(c, 0x0071d87au, 3u, 0x684e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x68u);  /* 0071d87a LEA ECX,dword ptr [ESI + 0x68] */
    s3_instruction(c, 0x0071d87du, 5u, 0xafd6dcbbull, 0x0ull);
    c->r[3] = 0xafd6dcu;  /* 0071d87d MOV EBX,0xafd6dc */
    s3_instruction(c, 0x0071d882u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0071d882 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0071d886u, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 0071d886 MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x0071d888u, 5u, 0x814ce8ull, 0x0ull);
    {   /* 0071d888 CALL 0x7259d9 */
        c->r[4] -= 4; wr32(c->r[4], 0x71d88du);
        CALL_FN(007259d9);
    }
    s3_verify_return(c, 0x0071d88du);
    s3_instruction(c, 0x0071d88du, 3u, 0x504e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x50u);  /* 0071d88d LEA ECX,dword ptr [ESI + 0x50] */
    s3_instruction(c, 0x0071d890u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0071d890 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0071d894u, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 0071d894 MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x0071d896u, 5u, 0x813ee8ull, 0x0ull);
    {   /* 0071d896 CALL 0x7259d9 */
        c->r[4] -= 4; wr32(c->r[4], 0x71d89bu);
        CALL_FN(007259d9);
    }
    s3_verify_return(c, 0x0071d89bu);
    s3_instruction(c, 0x0071d89bu, 3u, 0x344e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x34u);  /* 0071d89b LEA ECX,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x0071d89eu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0071d89e MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0071d8a2u, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 0071d8a2 MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x0071d8a4u, 5u, 0xffd5729be8ull, 0x0ull);
    {   /* 0071d8a4 CALL 0x474b44 */
        c->r[4] -= 4; wr32(c->r[4], 0x71d8a9u);
        recomp_call(c, 0x474b44u);
    }
    s3_verify_return(c, 0x0071d8a9u);
    s3_instruction(c, 0x0071d8a9u, 3u, 0x1c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1cu);  /* 0071d8a9 LEA ECX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x0071d8acu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0071d8ac MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0071d8b0u, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 0071d8b0 MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x0071d8b2u, 5u, 0xffd5728de8ull, 0x0ull);
    {   /* 0071d8b2 CALL 0x474b44 */
        c->r[4] -= 4; wr32(c->r[4], 0x71d8b7u);
        recomp_call(c, 0x474b44u);
    }
    s3_verify_return(c, 0x0071d8b7u);
    s3_instruction(c, 0x0071d8b7u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0071d8b7 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0071d8bbu, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 0071d8bb LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0071d8beu, 6u, 0xafd6e001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafd6e0u));  /* 0071d8be MOV dword ptr [ECX],0xafd6e0 */
    s3_instruction(c, 0x0071d8c4u, 5u, 0x7f48e8ull, 0x0ull);
    {   /* 0071d8c4 CALL 0x725811 */
        c->r[4] -= 4; wr32(c->r[4], 0x71d8c9u);
        CALL_FN(00725811);
    }
    s3_verify_return(c, 0x0071d8c9u);
    s3_instruction(c, 0x0071d8c9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0071d8c9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0071d8ccu, 7u, 0xbed6142583ull, 0x0ull);
    {   /* 0071d8cc AND dword ptr [0xbed614],0x0 */
        uint32_t ad_ = 0xbed614u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0071d8d3u, 1u, 0x5full, 0x0ull);
    {   /* 0071d8d3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0071d8d4u, 1u, 0x5eull, 0x0ull);
    {   /* 0071d8d4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0071d8d5u, 1u, 0x5bull, 0x0ull);
    {   /* 0071d8d5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0071d8d6u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0071d8d6 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0071d8ddu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0071d8dd LEAVE */
    s3_instruction(c, 0x0071d8deu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0071d8de RET */
}
