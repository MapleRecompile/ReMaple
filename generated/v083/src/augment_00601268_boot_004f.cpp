#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_004f3ed4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004f3ed4u, 1u, 0x56ull, 0x0ull);
    {   /* 004f3ed4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f3ed5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004f3ed5 MOV ESI,ECX */
    s3_instruction(c, 0x004f3ed7u, 5u, 0xffffffb5e8ull, 0x0ull);
    {   /* 004f3ed7 CALL 0x4f3e91 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f3edcu);
        recomp_call(c, 0x4f3e91u);
    }
    s3_verify_return(c, 0x004f3edcu);
    s3_instruction(c, 0x004f3edcu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004f3edc TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f3ee1u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f3eee; }  /* 004f3ee1 JE 0x4f3eee */
    s3_instruction(c, 0x004f3ee3u, 1u, 0x56ull, 0x0ull);
    {   /* 004f3ee3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f3ee4u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004f3ee4 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004f3ee9u, 5u, 0xfff0f2ffe8ull, 0x0ull);
    {   /* 004f3ee9 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4f3eeeu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004f3eeeu);
L_004f3eee: ;
    s3_instruction(c, 0x004f3eeeu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004f3eee MOV EAX,ESI */
    s3_instruction(c, 0x004f3ef0u, 1u, 0x5eull, 0x0ull);
    {   /* 004f3ef0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004f3ef1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004f3ef1 RET 0x4 */
}
void fn_004fe383(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004fe383u, 1u, 0x55ull, 0x0ull);
    {   /* 004fe383 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe384u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 004fe384 MOV EBP,ESP */
    s3_instruction(c, 0x004fe386u, 1u, 0x51ull, 0x0ull);
    {   /* 004fe386 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe387u, 6u, 0xe0818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xe0u));  /* 004fe387 MOV EAX,dword ptr [ECX + 0xe0] */
    s3_instruction(c, 0x004fe38du, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004fe38d AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004fe391u, 2u, 0xc085ull, 0x0ull);
    {   /* 004fe391 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004fe393u, 1u, 0x56ull, 0x0ull);
    {   /* 004fe393 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe394u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 004fe394 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004fe397u, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 004fe397 MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x004fe39au, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004fe3a6; }  /* 004fe39a JE 0x4fe3a6 */
    s3_instruction(c, 0x004fe39cu, 3u, 0x4c083ull, 0x0ull);
    {   /* 004fe39c ADD EAX,0x4 */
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
    s3_instruction(c, 0x004fe39fu, 1u, 0x50ull, 0x0ull);
    {   /* 004fe39f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe3a0u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 004fe3a0 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x4fe3a6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004fe3a6u);
L_004fe3a6: ;
    s3_instruction(c, 0x004fe3a6u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004fe3a6 MOV EAX,ESI */
    s3_instruction(c, 0x004fe3a8u, 1u, 0x5eull, 0x0ull);
    {   /* 004fe3a8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004fe3a9u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004fe3a9 LEAVE */
    s3_instruction(c, 0x004fe3aau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004fe3aa RET 0x4 */
}
void fn_004fe3fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004fe3fau, 1u, 0x56ull, 0x0ull);
    {   /* 004fe3fa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe3fbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004fe3fb MOV ESI,ECX */
    s3_instruction(c, 0x004fe3fdu, 5u, 0x1ce8ull, 0x0ull);
    {   /* 004fe3fd CALL 0x4fe41e */
        c->r[4] -= 4; wr32(c->r[4], 0x4fe402u);
        CALL_FN(004fe41e);
    }
    s3_verify_return(c, 0x004fe402u);
    s3_instruction(c, 0x004fe402u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004fe402 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004fe407u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004fe417; }  /* 004fe407 JE 0x4fe417 */
    s3_instruction(c, 0x004fe409u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 004fe409 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x004fe40cu, 1u, 0x50ull, 0x0ull);
    {   /* 004fe40c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe40du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004fe40d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004fe412u, 5u, 0xfff04dd6e8ull, 0x0ull);
    {   /* 004fe412 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4fe417u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004fe417u);
L_004fe417: ;
    s3_instruction(c, 0x004fe417u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 004fe417 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x004fe41au, 1u, 0x5eull, 0x0ull);
    {   /* 004fe41a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004fe41bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004fe41b RET 0x4 */
}
void fn_004fe41e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004fe41eu, 5u, 0xa8769ab8ull, 0x0ull);
    c->r[0] = 0xa8769au;  /* 004fe41e MOV EAX,0xa8769a */
    s3_instruction(c, 0x004fe423u, 5u, 0x562770e8ull, 0x0ull);
    {   /* 004fe423 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4fe428u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004fe428u);
    s3_instruction(c, 0x004fe428u, 1u, 0x51ull, 0x0ull);
    {   /* 004fe428 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe429u, 1u, 0x56ull, 0x0ull);
    {   /* 004fe429 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe42au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004fe42a MOV ESI,ECX */
    s3_instruction(c, 0x004fe42cu, 7u, 0xaf3568f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xaf3568u));  /* 004fe42c MOV dword ptr [ESI + -0x8],0xaf3568 */
    s3_instruction(c, 0x004fe433u, 7u, 0xaf3544fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xaf3544u));  /* 004fe433 MOV dword ptr [ESI + -0x4],0xaf3544 */
    s3_instruction(c, 0x004fe43au, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 004fe43a MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x004fe43du, 6u, 0xaf354006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf3540u));  /* 004fe43d MOV dword ptr [ESI],0xaf3540 */
    s3_instruction(c, 0x004fe443u, 6u, 0x1088e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x108u);  /* 004fe443 LEA ECX,dword ptr [ESI + 0x108] */
    s3_instruction(c, 0x004fe449u, 7u, 0x7fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x7u));  /* 004fe449 MOV dword ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x004fe450u, 5u, 0x2ab3e8ull, 0x0ull);
    {   /* 004fe450 CALL 0x500f08 */
        c->r[4] -= 4; wr32(c->r[4], 0x4fe455u);
        recomp_call(c, 0x500f08u);
    }
    s3_verify_return(c, 0x004fe455u);
    s3_instruction(c, 0x004fe455u, 6u, 0x104868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x104u));  /* 004fe455 MOV EAX,dword ptr [ESI + 0x104] */
    s3_instruction(c, 0x004fe45bu, 2u, 0xc085ull, 0x0ull);
    {   /* 004fe45b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004fe45du, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 004fe45d MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x004fe461u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004fe469; }  /* 004fe461 JE 0x4fe469 */
    s3_instruction(c, 0x004fe463u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004fe463 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004fe465u, 1u, 0x50ull, 0x0ull);
    {   /* 004fe465 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe466u, 3u, 0x851ffull, 0x0ull);
    {   /* 004fe466 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4fe469u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004fe469u);
L_004fe469: ;
    s3_instruction(c, 0x004fe469u, 6u, 0x100868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x100u));  /* 004fe469 MOV EAX,dword ptr [ESI + 0x100] */
    s3_instruction(c, 0x004fe46fu, 2u, 0xc085ull, 0x0ull);
    {   /* 004fe46f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004fe471u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 004fe471 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x004fe475u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004fe47d; }  /* 004fe475 JE 0x4fe47d */
    s3_instruction(c, 0x004fe477u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004fe477 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004fe479u, 1u, 0x50ull, 0x0ull);
    {   /* 004fe479 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe47au, 3u, 0x851ffull, 0x0ull);
    {   /* 004fe47a CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4fe47du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004fe47du);
L_004fe47d: ;
    s3_instruction(c, 0x004fe47du, 1u, 0x57ull, 0x0ull);
    {   /* 004fe47d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe47eu, 6u, 0xf48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xf4u);  /* 004fe47e LEA ECX,dword ptr [ESI + 0xf4] */
    s3_instruction(c, 0x004fe484u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 004fe484 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x004fe488u, 5u, 0x2a59e8ull, 0x0ull);
    {   /* 004fe488 CALL 0x500ee6 */
        c->r[4] -= 4; wr32(c->r[4], 0x4fe48du);
        recomp_call(c, 0x500ee6u);
    }
    s3_verify_return(c, 0x004fe48du);
    s3_instruction(c, 0x004fe48du, 7u, 0xdcbe83ull, 0x0ull);
    {   /* 004fe48d CMP dword ptr [ESI + 0xdc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xdcu);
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
    s3_instruction(c, 0x004fe494u, 6u, 0xd8be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xd8u);  /* 004fe494 LEA EDI,dword ptr [ESI + 0xd8] */
    s3_instruction(c, 0x004fe49au, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004fe49a MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004fe49eu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004fe4ad; }  /* 004fe49e JE 0x4fe4ad */
    s3_instruction(c, 0x004fe4a0u, 2u, 0x6aull, 0x0ull);
    {   /* 004fe4a0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe4a2u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004fe4a2 MOV ECX,EDI */
    s3_instruction(c, 0x004fe4a4u, 5u, 0x2975e8ull, 0x0ull);
    {   /* 004fe4a4 CALL 0x500e1e */
        c->r[4] -= 4; wr32(c->r[4], 0x4fe4a9u);
        recomp_call(c, 0x500e1eu);
    }
    s3_verify_return(c, 0x004fe4a9u);
    s3_instruction(c, 0x004fe4a9u, 4u, 0x46783ull, 0x0ull);
    {   /* 004fe4a9 AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004fe4ad: ;
    s3_instruction(c, 0x004fe4adu, 6u, 0xd4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xd4u));  /* 004fe4ad MOV EAX,dword ptr [ESI + 0xd4] */
    s3_instruction(c, 0x004fe4b3u, 2u, 0xc085ull, 0x0ull);
    {   /* 004fe4b3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004fe4b5u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004fe4b5 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004fe4b9u, 1u, 0x5full, 0x0ull);
    {   /* 004fe4b9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004fe4bau, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004fe4c2; }  /* 004fe4ba JE 0x4fe4c2 */
    s3_instruction(c, 0x004fe4bcu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004fe4bc MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004fe4beu, 1u, 0x50ull, 0x0ull);
    {   /* 004fe4be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe4bfu, 3u, 0x851ffull, 0x0ull);
    {   /* 004fe4bf CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4fe4c2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004fe4c2u);
L_004fe4c2: ;
    s3_instruction(c, 0x004fe4c2u, 6u, 0xc8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xc8u));  /* 004fe4c2 MOV EAX,dword ptr [ESI + 0xc8] */
    s3_instruction(c, 0x004fe4c8u, 2u, 0xc085ull, 0x0ull);
    {   /* 004fe4c8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004fe4cau, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004fe4ca MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004fe4ceu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004fe4d6; }  /* 004fe4ce JE 0x4fe4d6 */
    s3_instruction(c, 0x004fe4d0u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004fe4d0 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004fe4d2u, 1u, 0x50ull, 0x0ull);
    {   /* 004fe4d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe4d3u, 3u, 0x851ffull, 0x0ull);
    {   /* 004fe4d3 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4fe4d6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004fe4d6u);
L_004fe4d6: ;
    s3_instruction(c, 0x004fe4d6u, 6u, 0x80868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x80u));  /* 004fe4d6 MOV EAX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x004fe4dcu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004fe4dc AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004fe4e0u, 2u, 0xc085ull, 0x0ull);
    {   /* 004fe4e0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004fe4e2u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004fe4ea; }  /* 004fe4e2 JE 0x4fe4ea */
    s3_instruction(c, 0x004fe4e4u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004fe4e4 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004fe4e6u, 1u, 0x50ull, 0x0ull);
    {   /* 004fe4e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fe4e7u, 3u, 0x851ffull, 0x0ull);
    {   /* 004fe4e7 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4fe4eau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004fe4eau);
L_004fe4ea: ;
    s3_instruction(c, 0x004fe4eau, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004fe4ea OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004fe4eeu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004fe4ee MOV ECX,ESI */
    s3_instruction(c, 0x004fe4f0u, 5u, 0xf1dd9e8ull, 0x0ull);
    {   /* 004fe4f0 CALL 0x5f02ce */
        c->r[4] -= 4; wr32(c->r[4], 0x4fe4f5u);
        recomp_call(c, 0x5f02ceu);
    }
    s3_verify_return(c, 0x004fe4f5u);
    s3_instruction(c, 0x004fe4f5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004fe4f5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004fe4f8u, 1u, 0x5eull, 0x0ull);
    {   /* 004fe4f8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004fe4f9u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004fe4f9 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004fe500u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004fe500 LEAVE */
    s3_instruction(c, 0x004fe501u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004fe501 RET */
}
void fn_004feaa7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004feaa7u, 1u, 0x56ull, 0x0ull);
    {   /* 004feaa7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004feaa8u, 4u, 0x1024748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x10u));  /* 004feaa8 MOV ESI,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x004feaacu, 1u, 0x57ull, 0x0ull);
    {   /* 004feaac PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004feaadu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004feaad MOV EDI,ECX */
    s3_instruction(c, 0x004feaafu, 2u, 0x6aull, 0x0ull);
    {   /* 004feaaf PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004feab1u, 3u, 0xfc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xfffffffcu);  /* 004feab1 LEA ECX,dword ptr [EDI + -0x4] */
    s3_instruction(c, 0x004feab4u, 3u, 0x1e683ull, 0x0ull);
    {   /* 004feab4 AND ESI,0x1 */
        uint32_t r_ = (c->r[6] & 0x1u) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004feab7u, 5u, 0x67e8ull, 0x0ull);
    {   /* 004feab7 CALL 0x4feb23 */
        c->r[4] -= 4; wr32(c->r[4], 0x4feabcu);
        recomp_call(c, 0x4feb23u);
    }
    s3_verify_return(c, 0x004feabcu);
    s3_instruction(c, 0x004feabcu, 3u, 0x8f883ull, 0x0ull);
    {   /* 004feabc CMP EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004feabfu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004feac6; }  /* 004feabf JE 0x4feac6 */
    s3_instruction(c, 0x004feac1u, 3u, 0x7f883ull, 0x0ull);
    {   /* 004feac1 CMP EAX,0x7 */
        uint32_t a_ = c->r[0], b_ = 0x7u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004feac4u, 2u, 0x3875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004feafe; }  /* 004feac4 JNE 0x4feafe */
L_004feac6: ;
    s3_instruction(c, 0x004feac6u, 6u, 0x84c781ull, 0x0ull);
    {   /* 004feac6 ADD EDI,0x84 */
        uint32_t a_ = c->r[7], b_ = 0x84u;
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
    s3_instruction(c, 0x004feaccu, 3u, 0x3f83ull, 0x0ull);
    {   /* 004feacc CMP dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x004feacfu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004feadb; }  /* 004feacf JNE 0x4feadb */
    s3_instruction(c, 0x004fead1u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004fead1 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004fead6u, 5u, 0x561309e8ull, 0x0ull);
    {   /* 004fead6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4feadbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004feadbu);
L_004feadb: ;
    s3_instruction(c, 0x004feadbu, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 004feadb MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x004feaddu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 004feadd MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x004feadfu, 2u, 0xc933ull, 0x0ull);
    {   /* 004feadf XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004feae1u, 2u, 0xf685ull, 0x0ull);
    {   /* 004feae1 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004feae3u, 3u, 0xc1940full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 004feae3 SETE CL */
    s3_instruction(c, 0x004feae6u, 1u, 0x51ull, 0x0ull);
    {   /* 004feae6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004feae7u, 1u, 0x57ull, 0x0ull);
    {   /* 004feae7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004feae8u, 6u, 0xd890ffull, 0x0ull);
    {   /* 004feae8 CALL dword ptr [EAX + 0xd8] */
        uint32_t t_ = rd32((c->r[0] + 0xd8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4feaeeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004feaeeu);
    s3_instruction(c, 0x004feaeeu, 2u, 0xc085ull, 0x0ull);
    {   /* 004feaee TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004feaf0u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004feafe; }  /* 004feaf0 JGE 0x4feafe */
    s3_instruction(c, 0x004feaf2u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 004feaf2 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004feaf7u, 1u, 0x57ull, 0x0ull);
    {   /* 004feaf7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004feaf8u, 1u, 0x50ull, 0x0ull);
    {   /* 004feaf8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004feaf9u, 5u, 0x5612f4e8ull, 0x0ull);
    {   /* 004feaf9 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4feafeu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004feafeu);
L_004feafe: ;
    s3_instruction(c, 0x004feafeu, 5u, 0xc247c83ull, 0x0ull);
    {   /* 004feafe CMP dword ptr [ESP + 0xc],0x0 */
        uint32_t ad_ = (c->r[4] + 0xcu);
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
    s3_instruction(c, 0x004feb03u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_004feb16; }  /* 004feb03 JE 0x4feb16 */
    s3_instruction(c, 0x004feb05u, 2u, 0xc033ull, 0x0ull);
    {   /* 004feb05 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004feb07u, 4u, 0xc244439ull, 0x0ull);
    {   /* 004feb07 CMP dword ptr [ESP + 0xc],EAX */
        uint32_t ad_ = (c->r[4] + 0xcu);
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
    s3_instruction(c, 0x004feb0bu, 3u, 0xc09c0full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_sf != c->eflags_of) ? 1u : 0u) & 0xffu);  /* 004feb0b SETL AL */
    s3_instruction(c, 0x004feb0eu, 3u, 0x1e083ull, 0x0ull);
    {   /* 004feb0e AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004feb11u, 3u, 0x2c883ull, 0x0ull);
    {   /* 004feb11 OR EAX,0x2 */
        uint32_t r_ = (c->r[0] | 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004feb14u, 2u, 0x8ebull, 0x0ull);
    goto L_004feb1e;  /* 004feb14 JMP 0x4feb1e */
L_004feb16: ;
    s3_instruction(c, 0x004feb16u, 3u, 0x1e683ull, 0x0ull);
    {   /* 004feb16 AND ESI,0x1 */
        uint32_t r_ = (c->r[6] & 0x1u) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004feb19u, 3u, 0x4ce83ull, 0x0ull);
    {   /* 004feb19 OR ESI,0x4 */
        uint32_t r_ = (c->r[6] | 0x4u) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004feb1cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004feb1c MOV EAX,ESI */
L_004feb1e: ;
    s3_instruction(c, 0x004feb1eu, 1u, 0x5full, 0x0ull);
    {   /* 004feb1e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004feb1fu, 1u, 0x5eull, 0x0ull);
    {   /* 004feb1f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004feb20u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 004feb20 RET 0x10 */
}
