#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00492682(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00492682u, 1u, 0x56ull, 0x0ull);
    {   /* 00492682 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492683u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00492683 MOV ESI,ECX */
    s3_instruction(c, 0x00492685u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 00492685 CALL 0x4926a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x49268au);
        CALL_FN(004926a6);
    }
    s3_verify_return(c, 0x0049268au);
    s3_instruction(c, 0x0049268au, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0049268a TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049268fu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0049269f; }  /* 0049268f JE 0x49269f */
    s3_instruction(c, 0x00492691u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00492691 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00492694u, 1u, 0x50ull, 0x0ull);
    {   /* 00492694 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492695u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00492695 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0049269au, 5u, 0xfff70b4ee8ull, 0x0ull);
    {   /* 0049269a CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x49269fu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0049269fu);
L_0049269f: ;
    s3_instruction(c, 0x0049269fu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0049269f LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x004926a2u, 1u, 0x5eull, 0x0ull);
    {   /* 004926a2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004926a3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004926a3 RET 0x4 */
}
void fn_004926a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004926a6u, 5u, 0xa80ecfb8ull, 0x0ull);
    c->r[0] = 0xa80ecfu;  /* 004926a6 MOV EAX,0xa80ecf */
    s3_instruction(c, 0x004926abu, 5u, 0x5ce4e8e8ull, 0x0ull);
    {   /* 004926ab CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4926b0u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004926b0u);
    s3_instruction(c, 0x004926b0u, 1u, 0x51ull, 0x0ull);
    {   /* 004926b0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004926b1u, 1u, 0x56ull, 0x0ull);
    {   /* 004926b1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004926b2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004926b2 MOV ESI,ECX */
    s3_instruction(c, 0x004926b4u, 7u, 0xaf25e8f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xaf25e8u));  /* 004926b4 MOV dword ptr [ESI + -0x8],0xaf25e8 */
    s3_instruction(c, 0x004926bbu, 7u, 0xaf259cfc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xaf259cu));  /* 004926bb MOV dword ptr [ESI + -0x4],0xaf259c */
    s3_instruction(c, 0x004926c2u, 6u, 0xaf259806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf2598u));  /* 004926c2 MOV dword ptr [ESI],0xaf2598 */
    s3_instruction(c, 0x004926c8u, 10u, 0x2574000005a886c7ull, 0xafull);
    wr32((c->r[6] + 0x5a8u), (uint32_t)(0xaf2574u));  /* 004926c8 MOV dword ptr [ESI + 0x5a8],0xaf2574 */
    s3_instruction(c, 0x004926d2u, 10u, 0x2538000005ac86c7ull, 0xafull);
    wr32((c->r[6] + 0x5acu), (uint32_t)(0xaf2538u));  /* 004926d2 MOV dword ptr [ESI + 0x5ac],0xaf2538 */
    s3_instruction(c, 0x004926dcu, 10u, 0x24f0000005b086c7ull, 0xafull);
    wr32((c->r[6] + 0x5b0u), (uint32_t)(0xaf24f0u));  /* 004926dc MOV dword ptr [ESI + 0x5b0],0xaf24f0 */
    s3_instruction(c, 0x004926e6u, 10u, 0x24dc000005b486c7ull, 0xafull);
    wr32((c->r[6] + 0x5b4u), (uint32_t)(0xaf24dcu));  /* 004926e6 MOV dword ptr [ESI + 0x5b4],0xaf24dc */
    s3_instruction(c, 0x004926f0u, 10u, 0x24c0000005b886c7ull, 0xafull);
    wr32((c->r[6] + 0x5b8u), (uint32_t)(0xaf24c0u));  /* 004926f0 MOV dword ptr [ESI + 0x5b8],0xaf24c0 */
    s3_instruction(c, 0x004926fau, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 004926fa MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x004926fdu, 10u, 0x24b8000005bc86c7ull, 0xafull);
    wr32((c->r[6] + 0x5bcu), (uint32_t)(0xaf24b8u));  /* 004926fd MOV dword ptr [ESI + 0x5bc],0xaf24b8 */
    s3_instruction(c, 0x00492707u, 6u, 0x63c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x63cu));  /* 00492707 MOV EAX,dword ptr [ESI + 0x63c] */
    s3_instruction(c, 0x0049270du, 2u, 0xc085ull, 0x0ull);
    {   /* 0049270d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049270fu, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 0049270f MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00492716u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0049271e; }  /* 00492716 JE 0x49271e */
    s3_instruction(c, 0x00492718u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00492718 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0049271au, 1u, 0x50ull, 0x0ull);
    {   /* 0049271a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049271bu, 3u, 0x851ffull, 0x0ull);
    {   /* 0049271b CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x49271eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0049271eu);
L_0049271e: ;
    s3_instruction(c, 0x0049271eu, 6u, 0x6308e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x630u);  /* 0049271e LEA ECX,dword ptr [ESI + 0x630] */
    s3_instruction(c, 0x00492724u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00492724 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00492728u, 5u, 0xfff961f8e8ull, 0x0ull);
    {   /* 00492728 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x49272du);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0049272du);
    s3_instruction(c, 0x0049272du, 7u, 0xbec37c2583ull, 0x0ull);
    {   /* 0049272d AND dword ptr [0xbec37c],0x0 */
        uint32_t ad_ = 0xbec37cu;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00492734u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00492734 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00492738u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00492738 MOV ECX,ESI */
    s3_instruction(c, 0x0049273au, 5u, 0x54259ae8ull, 0x0ull);
    {   /* 0049273a CALL 0x9d4cd9 */
        c->r[4] -= 4; wr32(c->r[4], 0x49273fu);
        recomp_call(c, 0x9d4cd9u);
    }
    s3_verify_return(c, 0x0049273fu);
    s3_instruction(c, 0x0049273fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0049273f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00492742u, 1u, 0x5eull, 0x0ull);
    {   /* 00492742 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00492743u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00492743 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0049274au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0049274a LEAVE */
    s3_instruction(c, 0x0049274bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0049274b RET */
}
void fn_0049274c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0049274cu, 5u, 0xa80f26b8ull, 0x0ull);
    c->r[0] = 0xa80f26u;  /* 0049274c MOV EAX,0xa80f26 */
    s3_instruction(c, 0x00492751u, 5u, 0x5ce442e8ull, 0x0ull);
    {   /* 00492751 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x492756u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00492756u);
    s3_instruction(c, 0x00492756u, 3u, 0x40ec83ull, 0x0ull);
    {   /* 00492756 SUB ESP,0x40 */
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
    s3_instruction(c, 0x00492759u, 1u, 0x53ull, 0x0ull);
    {   /* 00492759 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049275au, 1u, 0x56ull, 0x0ull);
    {   /* 0049275a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049275bu, 1u, 0x57ull, 0x0ull);
    {   /* 0049275b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049275cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0049275c MOV ESI,ECX */
    s3_instruction(c, 0x0049275eu, 1u, 0x51ull, 0x0ull);
    {   /* 0049275e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049275fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0049275f MOV ECX,ESP */
    s3_instruction(c, 0x00492761u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00492761 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00492764u, 2u, 0xff6aull, 0x0ull);
    {   /* 00492764 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492766u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00492766 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00492768u, 5u, 0xaf0e0868ull, 0x0ull);
    {   /* 00492768 PUSH 0xaf0e08 */
        uint32_t v_ = 0xaf0e08u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049276du, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 0049276d MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x0049276fu, 5u, 0xfff898f8e8ull, 0x0ull);
    {   /* 0049276f CALL 0x41c06c */
        c->r[4] -= 4; wr32(c->r[4], 0x492774u);
        recomp_call(c, 0x41c06cu);
    }
    s3_verify_return(c, 0x00492774u);
    s3_instruction(c, 0x00492774u, 3u, 0x875ffull, 0x0ull);
    {   /* 00492774 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492777u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00492777 MOV ECX,ESI */
    s3_instruction(c, 0x00492779u, 5u, 0x542681e8ull, 0x0ull);
    {   /* 00492779 CALL 0x9d4dff */
        c->r[4] -= 4; wr32(c->r[4], 0x49277eu);
        CALL_FN(009d4dff);
    }
    s3_verify_return(c, 0x0049277eu);
    s3_instruction(c, 0x0049277eu, 1u, 0x53ull, 0x0ull);
    {   /* 0049277e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049277fu, 1u, 0x53ull, 0x0ull);
    {   /* 0049277f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492780u, 1u, 0x51ull, 0x0ull);
    {   /* 00492780 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492781u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00492781 MOV EAX,ESP */
    s3_instruction(c, 0x00492783u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00492783 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00492786u, 5u, 0x11ca68ull, 0x0ull);
    {   /* 00492786 PUSH 0x11ca */
        uint32_t v_ = 0x11cau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049278bu, 1u, 0x50ull, 0x0ull);
    {   /* 0049278b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049278cu, 5u, 0x30c074e8ull, 0x0ull);
    {   /* 0049278c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x492791u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00492791u);
    s3_instruction(c, 0x00492791u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00492791 MOV ECX,EAX */
    s3_instruction(c, 0x00492793u, 5u, 0xfff73afae8ull, 0x0ull);
    {   /* 00492793 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x492798u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00492798u);
    s3_instruction(c, 0x00492798u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00492798 MOV ECX,ESI */
    s3_instruction(c, 0x0049279au, 5u, 0x54e313e8ull, 0x0ull);
    {   /* 0049279a CALL 0x9e0ab2 */
        c->r[4] -= 4; wr32(c->r[4], 0x49279fu);
        recomp_call(c, 0x9e0ab2u);
    }
    s3_verify_return(c, 0x0049279fu);
    s3_instruction(c, 0x0049279fu, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 0049279f MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x004927a2u, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 004927a2 MOV dword ptr [EBP + -0x28],EBX */
    s3_instruction(c, 0x004927a5u, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 004927a5 MOV dword ptr [EBP + -0x24],EBX */
    s3_instruction(c, 0x004927a8u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 004927a8 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004927abu, 5u, 0x11cd68ull, 0x0ull);
    {   /* 004927ab PUSH 0x11cd */
        uint32_t v_ = 0x11cdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004927b0u, 1u, 0x50ull, 0x0ull);
    {   /* 004927b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004927b1u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 004927b1 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x004927b4u, 3u, 0xd45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[3]));  /* 004927b4 MOV dword ptr [EBP + -0x2c],EBX */
    s3_instruction(c, 0x004927b7u, 5u, 0x30c049e8ull, 0x0ull);
    {   /* 004927b7 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4927bcu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004927bcu);
    s3_instruction(c, 0x004927bcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004927bc MOV ECX,EAX */
    s3_instruction(c, 0x004927beu, 5u, 0xfff73ab3e8ull, 0x0ull);
    {   /* 004927be CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x4927c3u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x004927c3u);
    s3_instruction(c, 0x004927c3u, 1u, 0x50ull, 0x0ull);
    {   /* 004927c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004927c4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004927c4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004927c7u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004927c7 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004927cbu, 5u, 0xfff8a7c3e8ull, 0x0ull);
    {   /* 004927cb CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x4927d0u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x004927d0u);
    s3_instruction(c, 0x004927d0u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004927d0 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004927d3u, 2u, 0xc33bull, 0x0ull);
    {   /* 004927d3 CMP EAX,EBX */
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
    s3_instruction(c, 0x004927d5u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 004927d5 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x004927d8u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004927e4; }  /* 004927d8 JE 0x4927e4 */
    s3_instruction(c, 0x004927dau, 3u, 0xf4c083ull, 0x0ull);
    {   /* 004927da ADD EAX,-0xc */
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
    s3_instruction(c, 0x004927ddu, 1u, 0x50ull, 0x0ull);
    {   /* 004927dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004927deu, 5u, 0xfff70bc4e8ull, 0x0ull);
    {   /* 004927de CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4927e3u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x004927e3u);
    s3_instruction(c, 0x004927e3u, 1u, 0x59ull, 0x0ull);
    {   /* 004927e3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_004927e4: ;
    s3_instruction(c, 0x004927e4u, 5u, 0x5a468ull, 0x0ull);
    {   /* 004927e4 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004927e9u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004927e9 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004927eeu, 5u, 0xfff70872e8ull, 0x0ull);
    {   /* 004927ee CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x4927f3u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x004927f3u);
    TAIL_FN(004927f3); return;
}
void fn_004927f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004927f3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004927f3 MOV ECX,EAX */
    s3_instruction(c, 0x004927f5u, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 004927f5 MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x004927f8u, 2u, 0xcb3bull, 0x0ull);
    {   /* 004927f8 CMP ECX,EBX */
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
    s3_instruction(c, 0x004927fau, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004927fa MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004927feu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00492807; }  /* 004927fe JE 0x492807 */
    s3_instruction(c, 0x00492800u, 5u, 0xfff930dfe8ull, 0x0ull);
    {   /* 00492800 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x492805u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00492805u);
    s3_instruction(c, 0x00492805u, 2u, 0x2ebull, 0x0ull);
    goto L_00492809;  /* 00492805 JMP 0x492809 */
L_00492807: ;
    s3_instruction(c, 0x00492807u, 2u, 0xc033ull, 0x0ull);
    {   /* 00492807 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00492809: ;
    s3_instruction(c, 0x00492809u, 1u, 0x50ull, 0x0ull);
    {   /* 00492809 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049280au, 6u, 0x6388e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x638u);  /* 0049280a LEA ECX,dword ptr [ESI + 0x638] */
    s3_instruction(c, 0x00492810u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00492810 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00492813u, 5u, 0xfff95ce7e8ull, 0x0ull);
    {   /* 00492813 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x492818u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00492818u);
    s3_instruction(c, 0x00492818u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00492818 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0049281bu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 0049281b MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x0049281du, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0049281d LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00492820u, 1u, 0x51ull, 0x0ull);
    {   /* 00492820 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492821u, 2u, 0x16aull, 0x0ull);
    {   /* 00492821 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492823u, 5u, 0x16368ull, 0x0ull);
    {   /* 00492823 PUSH 0x163 */
        uint32_t v_ = 0x163u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492828u, 2u, 0x7c6aull, 0x0ull);
    {   /* 00492828 PUSH 0x7c */
        uint32_t v_ = 0x7cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049282au, 1u, 0x53ull, 0x0ull);
    {   /* 0049282a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049282bu, 1u, 0x56ull, 0x0ull);
    {   /* 0049282b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049282cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0049282c MOV ECX,EAX */
    s3_instruction(c, 0x0049282eu, 3u, 0x2052ffull, 0x0ull);
    {   /* 0049282e CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x492831u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00492831u);
    s3_instruction(c, 0x00492831u, 1u, 0x53ull, 0x0ull);
    {   /* 00492831 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492832u, 5u, 0xff68ull, 0x0ull);
    {   /* 00492832 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492837u, 2u, 0xa6aull, 0x0ull);
    {   /* 00492837 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492839u, 1u, 0x51ull, 0x0ull);
    {   /* 00492839 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049283au, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0049283a MOV EAX,ESP */
    s3_instruction(c, 0x0049283cu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0049283c MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0049283fu, 1u, 0x50ull, 0x0ull);
    {   /* 0049283f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492840u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00492840 MOV ECX,ESI */
    s3_instruction(c, 0x00492842u, 5u, 0xfff93dbde8ull, 0x0ull);
    {   /* 00492842 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x492847u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x00492847u);
    s3_instruction(c, 0x00492847u, 5u, 0xa168ull, 0x0ull);
    {   /* 00492847 PUSH 0xa1 */
        uint32_t v_ = 0xa1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049284cu, 5u, 0x8068ull, 0x0ull);
    {   /* 0049284c PUSH 0x80 */
        uint32_t v_ = 0x80u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492851u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00492851 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00492854u, 1u, 0x50ull, 0x0ull);
    {   /* 00492854 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492855u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00492855 MOV ECX,ESI */
    s3_instruction(c, 0x00492857u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00492857 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0049285bu, 5u, 0xfff93da4e8ull, 0x0ull);
    {   /* 0049285b CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x492860u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x00492860u);
    s3_instruction(c, 0x00492860u, 1u, 0x51ull, 0x0ull);
    {   /* 00492860 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492861u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00492861 MOV ECX,ESP */
    s3_instruction(c, 0x00492863u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00492863 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00492866u, 1u, 0x50ull, 0x0ull);
    {   /* 00492866 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492867u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00492867 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0049286bu, 5u, 0xfff96654e8ull, 0x0ull);
    {   /* 0049286b CALL 0x428ec4 */
        c->r[4] -= 4; wr32(c->r[4], 0x492870u);
        recomp_call(c, 0x428ec4u);
    }
    s3_verify_return(c, 0x00492870u);
    s3_instruction(c, 0x00492870u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00492870 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00492873u, 5u, 0x11cb68ull, 0x0ull);
    {   /* 00492873 PUSH 0x11cb */
        uint32_t v_ = 0x11cbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492878u, 1u, 0x50ull, 0x0ull);
    {   /* 00492878 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492879u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00492879 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0049287du, 5u, 0x30bf83e8ull, 0x0ull);
    {   /* 0049287d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x492882u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00492882u);
    s3_instruction(c, 0x00492882u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00492882 MOV ECX,EAX */
    s3_instruction(c, 0x00492884u, 5u, 0xfff739ede8ull, 0x0ull);
    {   /* 00492884 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x492889u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00492889u);
    s3_instruction(c, 0x00492889u, 1u, 0x53ull, 0x0ull);
    {   /* 00492889 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049288au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0049288a MOV ECX,EAX */
    s3_instruction(c, 0x0049288cu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0049288c MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00492890u, 5u, 0xfff81df7e8ull, 0x0ull);
    {   /* 00492890 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x492895u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x00492895u);
    s3_instruction(c, 0x00492895u, 1u, 0x50ull, 0x0ull);
    {   /* 00492895 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492896u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00492896 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00492899u, 1u, 0x50ull, 0x0ull);
    {   /* 00492899 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049289au, 5u, 0xfffabfd0e8ull, 0x0ull);
    {   /* 0049289a CALL 0x43e86f */
        c->r[4] -= 4; wr32(c->r[4], 0x49289fu);
        recomp_call(c, 0x43e86fu);
    }
    s3_verify_return(c, 0x0049289fu);
    s3_instruction(c, 0x0049289fu, 3u, 0x28c483ull, 0x0ull);
    {   /* 0049289f ADD ESP,0x28 */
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
    s3_instruction(c, 0x004928a2u, 2u, 0x30ffull, 0x0ull);
    {   /* 004928a2 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004928a4u, 6u, 0x644c681ull, 0x0ull);
    {   /* 004928a4 ADD ESI,0x644 */
        uint32_t a_ = c->r[6], b_ = 0x644u;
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
    s3_instruction(c, 0x004928aau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004928aa MOV ECX,ESI */
    s3_instruction(c, 0x004928acu, 5u, 0xfff95e61e8ull, 0x0ull);
    {   /* 004928ac CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x4928b1u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x004928b1u);
    TAIL_FN(004928b1); return;
}
void fn_004928b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004928b1u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004928b1 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004928b4u, 2u, 0xc33bull, 0x0ull);
    {   /* 004928b4 CMP EAX,EBX */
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
    s3_instruction(c, 0x004928b6u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004928be; }  /* 004928b6 JE 0x4928be */
    s3_instruction(c, 0x004928b8u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004928b8 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004928bau, 1u, 0x50ull, 0x0ull);
    {   /* 004928ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004928bbu, 3u, 0x851ffull, 0x0ull);
    {   /* 004928bb CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4928beu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004928beu);
L_004928be: ;
    s3_instruction(c, 0x004928beu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004928be LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004928c1u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 004928c1 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x004928c5u, 5u, 0xfff6fd94e8ull, 0x0ull);
    {   /* 004928c5 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x4928cau);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x004928cau);
    s3_instruction(c, 0x004928cau, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 004928ca MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004928cdu, 2u, 0xc33bull, 0x0ull);
    {   /* 004928cd CMP EAX,EBX */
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
    s3_instruction(c, 0x004928cfu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 004928cf MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x004928d2u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004928da; }  /* 004928d2 JE 0x4928da */
    s3_instruction(c, 0x004928d4u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004928d4 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004928d6u, 1u, 0x50ull, 0x0ull);
    {   /* 004928d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004928d7u, 3u, 0x851ffull, 0x0ull);
    {   /* 004928d7 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4928dau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004928dau);
L_004928da: ;
    s3_instruction(c, 0x004928dau, 6u, 0xaf02683d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0268u);  /* 004928da MOV EDI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x004928e0u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 004928e0 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x004928e3u, 1u, 0x50ull, 0x0ull);
    {   /* 004928e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004928e4u, 2u, 0xd7ffull, 0x0ull);
    {   /* 004928e4 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x4928e6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004928e6u);
    s3_instruction(c, 0x004928e6u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 004928e6 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x004928e9u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 004928e9 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004928eeu, 1u, 0x50ull, 0x0ull);
    {   /* 004928ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004928efu, 5u, 0xfff70298e8ull, 0x0ull);
    {   /* 004928ef CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4928f4u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004928f4u);
    s3_instruction(c, 0x004928f4u, 2u, 0xc33bull, 0x0ull);
    {   /* 004928f4 CMP EAX,EBX */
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
    s3_instruction(c, 0x004928f6u, 1u, 0x59ull, 0x0ull);
    {   /* 004928f6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004928f7u, 1u, 0x59ull, 0x0ull);
    {   /* 004928f7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004928f8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00492900; }  /* 004928f8 JGE 0x492900 */
    s3_instruction(c, 0x004928fau, 1u, 0x50ull, 0x0ull);
    {   /* 004928fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004928fbu, 5u, 0x5cd4e4e8ull, 0x0ull);
    {   /* 004928fb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x492900u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00492900u);
L_00492900: ;
    s3_instruction(c, 0x00492900u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00492900 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00492903u, 1u, 0x50ull, 0x0ull);
    {   /* 00492903 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492904u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00492904 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00492908u, 2u, 0xd7ffull, 0x0ull);
    {   /* 00492908 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x49290au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0049290au);
    s3_instruction(c, 0x0049290au, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0049290a LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0049290du, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0049290d PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492912u, 1u, 0x50ull, 0x0ull);
    {   /* 00492912 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492913u, 5u, 0xfff70274e8ull, 0x0ull);
    {   /* 00492913 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x492918u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00492918u);
    s3_instruction(c, 0x00492918u, 2u, 0xc33bull, 0x0ull);
    {   /* 00492918 CMP EAX,EBX */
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
    s3_instruction(c, 0x0049291au, 1u, 0x59ull, 0x0ull);
    {   /* 0049291a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0049291bu, 1u, 0x59ull, 0x0ull);
    {   /* 0049291b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0049291cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00492924; }  /* 0049291c JGE 0x492924 */
    s3_instruction(c, 0x0049291eu, 1u, 0x50ull, 0x0ull);
    {   /* 0049291e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049291fu, 5u, 0x5cd4c0e8ull, 0x0ull);
    {   /* 0049291f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x492924u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00492924u);
L_00492924: ;
    s3_instruction(c, 0x00492924u, 2u, 0x1e39ull, 0x0ull);
    {   /* 00492924 CMP dword ptr [ESI],EBX */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x00492926u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00492926 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0049292au, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00492936; }  /* 0049292a JNE 0x492936 */
    s3_instruction(c, 0x0049292cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0049292c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492931u, 5u, 0x5cd4aee8ull, 0x0ull);
    {   /* 00492931 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x492936u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00492936u);
L_00492936: ;
    s3_instruction(c, 0x00492936u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00492936 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00492938u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00492938 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0049293bu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0049293b MOV EDI,ESP */
    s3_instruction(c, 0x0049293du, 3u, 0xb4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb4u);  /* 0049293d LEA ESI,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00492940u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00492940 MOVSD */
    s3_instruction(c, 0x00492941u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00492941 MOVSD */
    s3_instruction(c, 0x00492942u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00492942 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00492944u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00492944 MOVSD */
    s3_instruction(c, 0x00492945u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00492945 MOVSD */
    s3_instruction(c, 0x00492946u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00492946 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00492949u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00492949 MOV EDI,ESP */
    s3_instruction(c, 0x0049294bu, 3u, 0xc4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc4u);  /* 0049294b LEA ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0049294eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0049294e MOVSD */
    s3_instruction(c, 0x0049294fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0049294f MOVSD */
    s3_instruction(c, 0x00492950u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00492950 MOVSD */
    s3_instruction(c, 0x00492951u, 2u, 0x206aull, 0x0ull);
    {   /* 00492951 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492953u, 1u, 0x50ull, 0x0ull);
    {   /* 00492953 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492954u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00492954 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00492957u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00492957 MOVSD */
    s3_instruction(c, 0x00492958u, 6u, 0x11091ffull, 0x0ull);
    {   /* 00492958 CALL dword ptr [ECX + 0x110] */
        uint32_t t_ = rd32((c->r[1] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x49295eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0049295eu);
    s3_instruction(c, 0x0049295eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0049295e CMP EAX,EBX */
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
    s3_instruction(c, 0x00492960u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { TAIL_FN(00492970); return; }  /* 00492960 JGE 0x492970 */
    s3_instruction(c, 0x00492962u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00492962 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492967u, 3u, 0x875ffull, 0x0ull);
    {   /* 00492967 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049296au, 1u, 0x50ull, 0x0ull);
    {   /* 0049296a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049296bu, 5u, 0x5cd482e8ull, 0x0ull);
    {   /* 0049296b CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x492970u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00492970u);
    TAIL_FN(00492970); return;
}
void fn_00492970(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00492970u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00492970 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00492973u, 1u, 0x50ull, 0x0ull);
    {   /* 00492973 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492974u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00492974 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00492978u, 5u, 0xfff6ffa0e8ull, 0x0ull);
    {   /* 00492978 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x49297du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0049297du);
    s3_instruction(c, 0x0049297du, 2u, 0xc33bull, 0x0ull);
    {   /* 0049297d CMP EAX,EBX */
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
    s3_instruction(c, 0x0049297fu, 1u, 0x59ull, 0x0ull);
    {   /* 0049297f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00492980u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00492988; }  /* 00492980 JGE 0x492988 */
    s3_instruction(c, 0x00492982u, 1u, 0x50ull, 0x0ull);
    {   /* 00492982 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492983u, 5u, 0x5cd45ce8ull, 0x0ull);
    {   /* 00492983 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x492988u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00492988u);
L_00492988: ;
    s3_instruction(c, 0x00492988u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00492988 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0049298bu, 1u, 0x50ull, 0x0ull);
    {   /* 0049298b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049298cu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0049298c MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0049298fu, 5u, 0xfff6ff89e8ull, 0x0ull);
    {   /* 0049298f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x492994u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00492994u);
    s3_instruction(c, 0x00492994u, 2u, 0xc33bull, 0x0ull);
    {   /* 00492994 CMP EAX,EBX */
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
    s3_instruction(c, 0x00492996u, 1u, 0x59ull, 0x0ull);
    {   /* 00492996 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00492997u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0049299f; }  /* 00492997 JGE 0x49299f */
    s3_instruction(c, 0x00492999u, 1u, 0x50ull, 0x0ull);
    {   /* 00492999 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049299au, 5u, 0x5cd445e8ull, 0x0ull);
    {   /* 0049299a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x49299fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0049299fu);
L_0049299f: ;
    s3_instruction(c, 0x0049299fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0049299f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004929a3u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004929a3 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004929a6u, 5u, 0xfff6fcb3e8ull, 0x0ull);
    {   /* 004929a6 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x4929abu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x004929abu);
    s3_instruction(c, 0x004929abu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004929ab MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004929aeu, 1u, 0x5full, 0x0ull);
    {   /* 004929ae POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004929afu, 1u, 0x5eull, 0x0ull);
    {   /* 004929af POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004929b0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004929b0 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004929b7u, 1u, 0x5bull, 0x0ull);
    {   /* 004929b7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004929b8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004929b8 LEAVE */
    s3_instruction(c, 0x004929b9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004929b9 RET 0x4 */
}
void fn_00492a3a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00492a3au, 5u, 0xa80f64b8ull, 0x0ull);
    c->r[0] = 0xa80f64u;  /* 00492a3a MOV EAX,0xa80f64 */
    s3_instruction(c, 0x00492a3fu, 5u, 0x5ce154e8ull, 0x0ull);
    {   /* 00492a3f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x492a44u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00492a44u);
    s3_instruction(c, 0x00492a44u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 00492a44 SUB ESP,0x14 */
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
    s3_instruction(c, 0x00492a47u, 1u, 0x53ull, 0x0ull);
    {   /* 00492a47 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492a48u, 1u, 0x56ull, 0x0ull);
    {   /* 00492a48 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492a49u, 1u, 0x57ull, 0x0ull);
    {   /* 00492a49 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492a4au, 6u, 0xbe79183d8bull, 0x0ull);
    c->r[7] = rd32(0xbe7918u);  /* 00492a4a MOV EDI,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00492a50u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00492a50 MOV ESI,ECX */
    s3_instruction(c, 0x00492a52u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00492a52 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00492a54u, 6u, 0x61c9e39ull, 0x0ull);
    {   /* 00492a54 CMP dword ptr [ESI + 0x61c],EBX */
        uint32_t ad_ = (c->r[6] + 0x61cu);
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
    s3_instruction(c, 0x00492a5au, 6u, 0xc4840full, 0x0ull);
    if (c->eflags_zf) { goto L_00492b24; }  /* 00492a5a JE 0x492b24 */
    s3_instruction(c, 0x00492a60u, 6u, 0x6409e39ull, 0x0ull);
    {   /* 00492a60 CMP dword ptr [ESI + 0x640],EBX */
        uint32_t ad_ = (c->r[6] + 0x640u);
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
    s3_instruction(c, 0x00492a66u, 6u, 0xb8850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00492b24; }  /* 00492a66 JNE 0x492b24 */
    s3_instruction(c, 0x00492a6cu, 6u, 0x3088878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x3088u));  /* 00492a6c MOV EAX,dword ptr [EDI + 0x3088] */
    s3_instruction(c, 0x00492a72u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00492a72 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00492a75u, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 00492a75 CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x492a7bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00492a7bu);
    s3_instruction(c, 0x00492a7bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00492a7b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00492a7eu, 6u, 0x493e0c181ull, 0x0ull);
    {   /* 00492a7e ADD ECX,0x493e0 */
        uint32_t a_ = c->r[1], b_ = 0x493e0u;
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
    s3_instruction(c, 0x00492a84u, 2u, 0xc13bull, 0x0ull);
    {   /* 00492a84 CMP EAX,ECX */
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
    s3_instruction(c, 0x00492a86u, 6u, 0x98830full, 0x0ull);
    if (!c->eflags_cf) { goto L_00492b24; }  /* 00492a86 JAE 0x492b24 */
    s3_instruction(c, 0x00492a8cu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00492a8c MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x00492a8fu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00492a8f LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00492a92u, 1u, 0x50ull, 0x0ull);
    {   /* 00492a92 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492a93u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00492a93 MOV ECX,EDI */
    s3_instruction(c, 0x00492a95u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00492a95 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00492a98u, 5u, 0xbae8ull, 0x0ull);
    {   /* 00492a98 CALL 0x492b57 */
        c->r[4] -= 4; wr32(c->r[4], 0x492a9du);
        CALL_FN(00492b57);
    }
    s3_verify_return(c, 0x00492a9du);
    s3_instruction(c, 0x00492a9du, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00492a9d MOV EDI,EAX */
    s3_instruction(c, 0x00492a9fu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00492a9f LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00492aa2u, 1u, 0x50ull, 0x0ull);
    {   /* 00492aa2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492aa3u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00492aa3 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00492aa7u, 5u, 0xcfe8ull, 0x0ull);
    {   /* 00492aa7 CALL 0x492b7b */
        c->r[4] -= 4; wr32(c->r[4], 0x492aacu);
        CALL_FN(00492b7b);
    }
    s3_verify_return(c, 0x00492aacu);
    s3_instruction(c, 0x00492aacu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00492aac MOV EBX,EAX */
    s3_instruction(c, 0x00492aaeu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00492aae LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00492ab1u, 7u, 0x11cc2404c7ull, 0x0ull);
    wr32(c->r[4], (uint32_t)(0x11ccu));  /* 00492ab1 MOV dword ptr [ESP],0x11cc */
    s3_instruction(c, 0x00492ab8u, 1u, 0x50ull, 0x0ull);
    {   /* 00492ab8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492ab9u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00492ab9 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00492abdu, 5u, 0x30bd43e8ull, 0x0ull);
    {   /* 00492abd CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x492ac2u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00492ac2u);
    s3_instruction(c, 0x00492ac2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00492ac2 MOV ECX,EAX */
    s3_instruction(c, 0x00492ac4u, 5u, 0xfff737ade8ull, 0x0ull);
    {   /* 00492ac4 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x492ac9u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00492ac9u);
    s3_instruction(c, 0x00492ac9u, 2u, 0x37ffull, 0x0ull);
    {   /* 00492ac9 PUSH dword ptr [EDI] */
        uint32_t v_ = rd32(c->r[7]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492acbu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00492acb MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00492acdu, 2u, 0x33ffull, 0x0ull);
    {   /* 00492acd PUSH dword ptr [EBX] */
        uint32_t v_ = rd32(c->r[3]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492acfu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00492acf MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00492ad3u, 1u, 0x50ull, 0x0ull);
    {   /* 00492ad3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492ad4u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00492ad4 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00492ad7u, 1u, 0x50ull, 0x0ull);
    {   /* 00492ad7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492ad8u, 5u, 0xfff83d44e8ull, 0x0ull);
    {   /* 00492ad8 CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x492addu);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x00492addu);
    s3_instruction(c, 0x00492addu, 3u, 0x10c483ull, 0x0ull);
    {   /* 00492add ADD ESP,0x10 */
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
    s3_instruction(c, 0x00492ae0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00492ae0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00492ae3u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00492ae3 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00492ae7u, 5u, 0xfff6fb72e8ull, 0x0ull);
    {   /* 00492ae7 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x492aecu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00492aecu);
    s3_instruction(c, 0x00492aecu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00492aec LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00492aefu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00492aef MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00492af3u, 5u, 0xfff6fb66e8ull, 0x0ull);
    {   /* 00492af3 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x492af8u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00492af8u);
    s3_instruction(c, 0x00492af8u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00492af8 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00492afcu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00492afc LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00492affu, 5u, 0xfff6fb5ae8ull, 0x0ull);
    {   /* 00492aff CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x492b04u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00492b04u);
    s3_instruction(c, 0x00492b04u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00492b04 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492b07u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00492b07 MOV ECX,ESI */
    s3_instruction(c, 0x00492b09u, 5u, 0x54368ae8ull, 0x0ull);
    {   /* 00492b09 CALL 0x9d6198 */
        c->r[4] -= 4; wr32(c->r[4], 0x492b0eu);
        CALL_FN(009d6198);
    }
    s3_verify_return(c, 0x00492b0eu);
    s3_instruction(c, 0x00492b0eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00492b0e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00492b12u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00492b12 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00492b15u, 10u, 0x10000064086c7ull, 0x0ull);
    wr32((c->r[6] + 0x640u), (uint32_t)(0x1u));  /* 00492b15 MOV dword ptr [ESI + 0x640],0x1 */
    s3_instruction(c, 0x00492b1fu, 5u, 0xfff6fb3ae8ull, 0x0ull);
    {   /* 00492b1f CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x492b24u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00492b24u);
L_00492b24: ;
    s3_instruction(c, 0x00492b24u, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 00492b24 CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x492b2au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00492b2au);
    s3_instruction(c, 0x00492b2au, 6u, 0x6488e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x648u));  /* 00492b2a MOV ECX,dword ptr [ESI + 0x648] */
    s3_instruction(c, 0x00492b30u, 6u, 0x2bf20c181ull, 0x0ull);
    {   /* 00492b30 ADD ECX,0x2bf20 */
        uint32_t a_ = c->r[1], b_ = 0x2bf20u;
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
    s3_instruction(c, 0x00492b36u, 2u, 0xc13bull, 0x0ull);
    {   /* 00492b36 CMP EAX,ECX */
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
    s3_instruction(c, 0x00492b38u, 2u, 0x776ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00492b41; }  /* 00492b38 JBE 0x492b41 */
    s3_instruction(c, 0x00492b3au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00492b3a MOV ECX,ESI */
    s3_instruction(c, 0x00492b3cu, 5u, 0xfffffea4e8ull, 0x0ull);
    {   /* 00492b3c CALL 0x4929e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x492b41u);
        recomp_call(c, 0x4929e5u);
    }
    s3_verify_return(c, 0x00492b41u);
L_00492b41: ;
    s3_instruction(c, 0x00492b41u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00492b41 MOV ECX,ESI */
    s3_instruction(c, 0x00492b43u, 5u, 0x54244ae8ull, 0x0ull);
    {   /* 00492b43 CALL 0x9d4f92 */
        c->r[4] -= 4; wr32(c->r[4], 0x492b48u);
        CALL_FN(009d4f92);
    }
    s3_verify_return(c, 0x00492b48u);
    s3_instruction(c, 0x00492b48u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00492b48 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00492b4bu, 1u, 0x5full, 0x0ull);
    {   /* 00492b4b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00492b4cu, 1u, 0x5eull, 0x0ull);
    {   /* 00492b4c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00492b4du, 1u, 0x5bull, 0x0ull);
    {   /* 00492b4d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00492b4eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00492b4e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00492b55u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00492b55 LEAVE */
    s3_instruction(c, 0x00492b56u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00492b56 RET */
}
void fn_00492b57(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00492b57u, 1u, 0x55ull, 0x0ull);
    {   /* 00492b57 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492b58u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00492b58 MOV EBP,ESP */
    s3_instruction(c, 0x00492b5au, 1u, 0x51ull, 0x0ull);
    {   /* 00492b5a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492b5bu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00492b5b AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00492b5fu, 1u, 0x56ull, 0x0ull);
    {   /* 00492b5f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492b60u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00492b60 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00492b63u, 3u, 0x2683ull, 0x0ull);
    {   /* 00492b63 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00492b66u, 6u, 0x3084c181ull, 0x0ull);
    {   /* 00492b66 ADD ECX,0x3084 */
        uint32_t a_ = c->r[1], b_ = 0x3084u;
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
    s3_instruction(c, 0x00492b6cu, 1u, 0x51ull, 0x0ull);
    {   /* 00492b6c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492b6du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00492b6d MOV ECX,ESI */
    s3_instruction(c, 0x00492b6fu, 5u, 0xfff8a41fe8ull, 0x0ull);
    {   /* 00492b6f CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x492b74u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00492b74u);
    s3_instruction(c, 0x00492b74u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00492b74 MOV EAX,ESI */
    s3_instruction(c, 0x00492b76u, 1u, 0x5eull, 0x0ull);
    {   /* 00492b76 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00492b77u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00492b77 LEAVE */
    s3_instruction(c, 0x00492b78u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00492b78 RET 0x4 */
}
void fn_00492b7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00492b7bu, 1u, 0x55ull, 0x0ull);
    {   /* 00492b7b PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492b7cu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00492b7c MOV EBP,ESP */
    s3_instruction(c, 0x00492b7eu, 1u, 0x51ull, 0x0ull);
    {   /* 00492b7e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492b7fu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00492b7f AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00492b83u, 1u, 0x56ull, 0x0ull);
    {   /* 00492b83 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492b84u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00492b84 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00492b87u, 3u, 0x2683ull, 0x0ull);
    {   /* 00492b87 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00492b8au, 2u, 0xff6aull, 0x0ull);
    {   /* 00492b8a PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492b8cu, 5u, 0xaf262868ull, 0x0ull);
    {   /* 00492b8c PUSH 0xaf2628 */
        uint32_t v_ = 0xaf2628u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492b91u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00492b91 MOV ECX,ESI */
    s3_instruction(c, 0x00492b93u, 5u, 0xfff894d4e8ull, 0x0ull);
    {   /* 00492b93 CALL 0x41c06c */
        c->r[4] -= 4; wr32(c->r[4], 0x492b98u);
        recomp_call(c, 0x41c06cu);
    }
    s3_verify_return(c, 0x00492b98u);
    s3_instruction(c, 0x00492b98u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00492b98 MOV EAX,ESI */
    s3_instruction(c, 0x00492b9au, 1u, 0x5eull, 0x0ull);
    {   /* 00492b9a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00492b9bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00492b9b LEAVE */
    s3_instruction(c, 0x00492b9cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00492b9c RET */
}
void fn_00492b9d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00492b9du, 5u, 0xa80f78b8ull, 0x0ull);
    c->r[0] = 0xa80f78u;  /* 00492b9d MOV EAX,0xa80f78 */
    s3_instruction(c, 0x00492ba2u, 5u, 0x5cdff1e8ull, 0x0ull);
    {   /* 00492ba2 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x492ba7u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00492ba7u);
    s3_instruction(c, 0x00492ba7u, 1u, 0x51ull, 0x0ull);
    {   /* 00492ba7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492ba8u, 1u, 0x53ull, 0x0ull);
    {   /* 00492ba8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492ba9u, 1u, 0x56ull, 0x0ull);
    {   /* 00492ba9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492baau, 1u, 0x57ull, 0x0ull);
    {   /* 00492baa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492babu, 6u, 0x644b18dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x644u);  /* 00492bab LEA ESI,dword ptr [ECX + 0x644] */
    s3_instruction(c, 0x00492bb1u, 2u, 0xff33ull, 0x0ull);
    {   /* 00492bb1 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00492bb3u, 2u, 0x3e39ull, 0x0ull);
    {   /* 00492bb3 CMP dword ptr [ESI],EDI */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x00492bb5u, 5u, 0x80004003bbull, 0x0ull);
    c->r[3] = 0x80004003u;  /* 00492bb5 MOV EBX,0x80004003 */
    s3_instruction(c, 0x00492bbau, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00492bc2; }  /* 00492bba JNE 0x492bc2 */
    s3_instruction(c, 0x00492bbcu, 1u, 0x53ull, 0x0ull);
    {   /* 00492bbc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492bbdu, 5u, 0x5cd222e8ull, 0x0ull);
    {   /* 00492bbd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x492bc2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00492bc2u);
L_00492bc2: ;
    s3_instruction(c, 0x00492bc2u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00492bc2 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00492bc4u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00492bc4 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00492bc7u, 1u, 0x50ull, 0x0ull);
    {   /* 00492bc7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492bc8u, 5u, 0xfff817f9e8ull, 0x0ull);
    {   /* 00492bc8 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x492bcdu);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x00492bcdu);
    s3_instruction(c, 0x00492bcdu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00492bcd MOV ESI,EAX */
    s3_instruction(c, 0x00492bcfu, 2u, 0x3e39ull, 0x0ull);
    {   /* 00492bcf CMP dword ptr [ESI],EDI */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x00492bd1u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00492bd1 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00492bd4u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00492bdc; }  /* 00492bd4 JNE 0x492bdc */
    s3_instruction(c, 0x00492bd6u, 1u, 0x53ull, 0x0ull);
    {   /* 00492bd6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492bd7u, 5u, 0x5cd208e8ull, 0x0ull);
    {   /* 00492bd7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x492bdcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00492bdcu);
L_00492bdc: ;
    s3_instruction(c, 0x00492bdcu, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 00492bdc MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x00492bdeu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00492bde MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00492be0u, 1u, 0x57ull, 0x0ull);
    {   /* 00492be0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492be1u, 1u, 0x57ull, 0x0ull);
    {   /* 00492be1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492be2u, 1u, 0x56ull, 0x0ull);
    {   /* 00492be2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492be3u, 3u, 0x4050ffull, 0x0ull);
    {   /* 00492be3 CALL dword ptr [EAX + 0x40] */
        uint32_t t_ = rd32((c->r[0] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x492be6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00492be6u);
    s3_instruction(c, 0x00492be6u, 2u, 0xc73bull, 0x0ull);
    {   /* 00492be6 CMP EAX,EDI */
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
    s3_instruction(c, 0x00492be8u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00492bf6; }  /* 00492be8 JGE 0x492bf6 */
    s3_instruction(c, 0x00492beau, 5u, 0xbd832868ull, 0x0ull);
    {   /* 00492bea PUSH 0xbd8328 */
        uint32_t v_ = 0xbd8328u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492befu, 1u, 0x56ull, 0x0ull);
    {   /* 00492bef PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492bf0u, 1u, 0x50ull, 0x0ull);
    {   /* 00492bf0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492bf1u, 5u, 0x5cd1fce8ull, 0x0ull);
    {   /* 00492bf1 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x492bf6u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00492bf6u);
L_00492bf6: ;
    s3_instruction(c, 0x00492bf6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00492bf6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00492bf9u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00492bf9 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00492bfdu, 2u, 0xc73bull, 0x0ull);
    {   /* 00492bfd CMP EAX,EDI */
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
    s3_instruction(c, 0x00492bffu, 1u, 0x5full, 0x0ull);
    {   /* 00492bff POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00492c00u, 1u, 0x5eull, 0x0ull);
    {   /* 00492c00 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00492c01u, 1u, 0x5bull, 0x0ull);
    {   /* 00492c01 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00492c02u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00492c0a; }  /* 00492c02 JE 0x492c0a */
    s3_instruction(c, 0x00492c04u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00492c04 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00492c06u, 1u, 0x50ull, 0x0ull);
    {   /* 00492c06 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492c07u, 3u, 0x851ffull, 0x0ull);
    {   /* 00492c07 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x492c0au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00492c0au);
L_00492c0a: ;
    s3_instruction(c, 0x00492c0au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00492c0a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00492c0du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00492c0d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00492c14u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00492c14 LEAVE */
    s3_instruction(c, 0x00492c15u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00492c15 RET 0x4 */
}
void fn_00492c18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00492c18u, 5u, 0xa80f8cb8ull, 0x0ull);
    c->r[0] = 0xa80f8cu;  /* 00492c18 MOV EAX,0xa80f8c */
    s3_instruction(c, 0x00492c1du, 5u, 0x5cdf76e8ull, 0x0ull);
    {   /* 00492c1d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x492c22u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00492c22u);
    s3_instruction(c, 0x00492c22u, 1u, 0x51ull, 0x0ull);
    {   /* 00492c22 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492c23u, 7u, 0x644b983ull, 0x0ull);
    {   /* 00492c23 CMP dword ptr [ECX + 0x644],0x0 */
        uint32_t ad_ = (c->r[1] + 0x644u);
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
    s3_instruction(c, 0x00492c2au, 1u, 0x53ull, 0x0ull);
    {   /* 00492c2a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492c2bu, 1u, 0x56ull, 0x0ull);
    {   /* 00492c2b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492c2cu, 6u, 0x644b18dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x644u);  /* 00492c2c LEA ESI,dword ptr [ECX + 0x644] */
    s3_instruction(c, 0x00492c32u, 5u, 0x80004003bbull, 0x0ull);
    c->r[3] = 0x80004003u;  /* 00492c32 MOV EBX,0x80004003 */
    s3_instruction(c, 0x00492c37u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00492c3f; }  /* 00492c37 JNE 0x492c3f */
    s3_instruction(c, 0x00492c39u, 1u, 0x53ull, 0x0ull);
    {   /* 00492c39 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492c3au, 5u, 0x5cd1a5e8ull, 0x0ull);
    {   /* 00492c3a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x492c3fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00492c3fu);
L_00492c3f: ;
    s3_instruction(c, 0x00492c3fu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00492c3f MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00492c41u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00492c41 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00492c44u, 1u, 0x50ull, 0x0ull);
    {   /* 00492c44 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492c45u, 5u, 0xfff8177ce8ull, 0x0ull);
    {   /* 00492c45 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x492c4au);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x00492c4au);
    s3_instruction(c, 0x00492c4au, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00492c4a MOV ESI,EAX */
    s3_instruction(c, 0x00492c4cu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00492c4c AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00492c50u, 3u, 0x3e83ull, 0x0ull);
    {   /* 00492c50 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x00492c53u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00492c5b; }  /* 00492c53 JNE 0x492c5b */
    s3_instruction(c, 0x00492c55u, 1u, 0x53ull, 0x0ull);
    {   /* 00492c55 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492c56u, 5u, 0x5cd189e8ull, 0x0ull);
    {   /* 00492c56 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x492c5bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00492c5bu);
L_00492c5b: ;
    s3_instruction(c, 0x00492c5bu, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 00492c5b MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x00492c5du, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00492c5d MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00492c5fu, 5u, 0xffb8ull, 0x0ull);
    c->r[0] = 0xffu;  /* 00492c5f MOV EAX,0xff */
    s3_instruction(c, 0x00492c64u, 1u, 0x50ull, 0x0ull);
    {   /* 00492c64 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492c65u, 1u, 0x50ull, 0x0ull);
    {   /* 00492c65 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492c66u, 1u, 0x56ull, 0x0ull);
    {   /* 00492c66 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492c67u, 3u, 0x4051ffull, 0x0ull);
    {   /* 00492c67 CALL dword ptr [ECX + 0x40] */
        uint32_t t_ = rd32((c->r[1] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x492c6au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00492c6au);
    s3_instruction(c, 0x00492c6au, 2u, 0xc085ull, 0x0ull);
    {   /* 00492c6a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00492c6cu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00492c7a; }  /* 00492c6c JGE 0x492c7a */
    s3_instruction(c, 0x00492c6eu, 5u, 0xbd832868ull, 0x0ull);
    {   /* 00492c6e PUSH 0xbd8328 */
        uint32_t v_ = 0xbd8328u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492c73u, 1u, 0x56ull, 0x0ull);
    {   /* 00492c73 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492c74u, 1u, 0x50ull, 0x0ull);
    {   /* 00492c74 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492c75u, 5u, 0x5cd178e8ull, 0x0ull);
    {   /* 00492c75 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x492c7au);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00492c7au);
L_00492c7a: ;
    s3_instruction(c, 0x00492c7au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00492c7a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00492c7du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00492c7d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00492c81u, 2u, 0xc085ull, 0x0ull);
    {   /* 00492c81 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00492c83u, 1u, 0x5eull, 0x0ull);
    {   /* 00492c83 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00492c84u, 1u, 0x5bull, 0x0ull);
    {   /* 00492c84 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00492c85u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00492c8d; }  /* 00492c85 JE 0x492c8d */
    s3_instruction(c, 0x00492c87u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00492c87 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00492c89u, 1u, 0x50ull, 0x0ull);
    {   /* 00492c89 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492c8au, 3u, 0x851ffull, 0x0ull);
    {   /* 00492c8a CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x492c8du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00492c8du);
L_00492c8d: ;
    s3_instruction(c, 0x00492c8du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00492c8d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00492c90u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00492c90 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00492c97u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00492c97 LEAVE */
    s3_instruction(c, 0x00492c98u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00492c98 RET 0x4 */
}
void fn_00494877(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00494877u, 1u, 0x56ull, 0x0ull);
    {   /* 00494877 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00494878u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00494878 MOV ESI,ECX */
    s3_instruction(c, 0x0049487au, 5u, 0x23e8ull, 0x0ull);
    {   /* 0049487a CALL 0x4948a2 */
        c->r[4] -= 4; wr32(c->r[4], 0x49487fu);
        CALL_FN(004948a2);
    }
    s3_verify_return(c, 0x0049487fu);
    s3_instruction(c, 0x0049487fu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0049487f TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00494884u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00494891; }  /* 00494884 JE 0x494891 */
    s3_instruction(c, 0x00494886u, 1u, 0x56ull, 0x0ull);
    {   /* 00494886 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00494887u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00494887 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0049488cu, 5u, 0xfff6e95ce8ull, 0x0ull);
    {   /* 0049488c CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x494891u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00494891u);
L_00494891: ;
    s3_instruction(c, 0x00494891u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00494891 MOV EAX,ESI */
    s3_instruction(c, 0x00494893u, 1u, 0x5eull, 0x0ull);
    {   /* 00494893 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00494894u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00494894 RET 0x4 */
}
void fn_004948a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004948a2u, 5u, 0xa81077b8ull, 0x0ull);
    c->r[0] = 0xa81077u;  /* 004948a2 MOV EAX,0xa81077 */
    s3_instruction(c, 0x004948a7u, 5u, 0x5cc2ece8ull, 0x0ull);
    {   /* 004948a7 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4948acu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004948acu);
    s3_instruction(c, 0x004948acu, 1u, 0x51ull, 0x0ull);
    {   /* 004948ac PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004948adu, 1u, 0x56ull, 0x0ull);
    {   /* 004948ad PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004948aeu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004948ae MOV ESI,ECX */
    s3_instruction(c, 0x004948b0u, 1u, 0x57ull, 0x0ull);
    {   /* 004948b0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004948b1u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 004948b1 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x004948b4u, 6u, 0xaf265806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf2658u));  /* 004948b4 MOV dword ptr [ESI],0xaf2658 */
    s3_instruction(c, 0x004948bau, 7u, 0x8fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x8u));  /* 004948ba MOV dword ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x004948c1u, 5u, 0x1aa3e8ull, 0x0ull);
    {   /* 004948c1 CALL 0x496369 */
        c->r[4] -= 4; wr32(c->r[4], 0x4948c6u);
        recomp_call(c, 0x496369u);
    }
    s3_verify_return(c, 0x004948c6u);
    s3_instruction(c, 0x004948c6u, 6u, 0x8c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8cu);  /* 004948c6 LEA ECX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x004948ccu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 004948cc MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x004948d0u, 5u, 0xfff71a0ae8ull, 0x0ull);
    {   /* 004948d0 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4948d5u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004948d5u);
    s3_instruction(c, 0x004948d5u, 3u, 0x6c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x6cu);  /* 004948d5 LEA ECX,dword ptr [ESI + 0x6c] */
    s3_instruction(c, 0x004948d8u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 004948d8 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x004948dcu, 5u, 0xfff94410e8ull, 0x0ull);
    {   /* 004948dc CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x4948e1u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x004948e1u);
    s3_instruction(c, 0x004948e1u, 3u, 0x504e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x50u);  /* 004948e1 LEA ECX,dword ptr [ESI + 0x50] */
    s3_instruction(c, 0x004948e4u, 5u, 0xaf265cbfull, 0x0ull);
    c->r[7] = 0xaf265cu;  /* 004948e4 MOV EDI,0xaf265c */
    s3_instruction(c, 0x004948e9u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 004948e9 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x004948edu, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 004948ed MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x004948efu, 5u, 0x253de8ull, 0x0ull);
    {   /* 004948ef CALL 0x496e31 */
        c->r[4] -= 4; wr32(c->r[4], 0x4948f4u);
        recomp_call(c, 0x496e31u);
    }
    s3_verify_return(c, 0x004948f4u);
    s3_instruction(c, 0x004948f4u, 3u, 0x3c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3cu);  /* 004948f4 LEA ECX,dword ptr [ESI + 0x3c] */
    s3_instruction(c, 0x004948f7u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004948f7 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004948fbu, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 004948fb MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x004948fdu, 5u, 0x252fe8ull, 0x0ull);
    {   /* 004948fd CALL 0x496e31 */
        c->r[4] -= 4; wr32(c->r[4], 0x494902u);
        recomp_call(c, 0x496e31u);
    }
    s3_verify_return(c, 0x00494902u);
    s3_instruction(c, 0x00494902u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 00494902 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00494905u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00494905 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00494909u, 6u, 0xaf266001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf2660u));  /* 00494909 MOV dword ptr [ECX],0xaf2660 */
    s3_instruction(c, 0x0049490fu, 5u, 0x25c9e8ull, 0x0ull);
    {   /* 0049490f CALL 0x496edd */
        c->r[4] -= 4; wr32(c->r[4], 0x494914u);
        recomp_call(c, 0x496eddu);
    }
    s3_verify_return(c, 0x00494914u);
    s3_instruction(c, 0x00494914u, 3u, 0x84e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8u);  /* 00494914 LEA ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00494917u, 5u, 0xffffff3be8ull, 0x0ull);
    {   /* 00494917 CALL 0x494857 */
        c->r[4] -= 4; wr32(c->r[4], 0x49491cu);
        recomp_call(c, 0x494857u);
    }
    s3_verify_return(c, 0x0049491cu);
    s3_instruction(c, 0x0049491cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0049491c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0049491fu, 7u, 0xbe79142583ull, 0x0ull);
    {   /* 0049491f AND dword ptr [0xbe7914],0x0 */
        uint32_t ad_ = 0xbe7914u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00494926u, 1u, 0x5full, 0x0ull);
    {   /* 00494926 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00494927u, 1u, 0x5eull, 0x0ull);
    {   /* 00494927 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00494928u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00494928 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0049492fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0049492f LEAVE */
    s3_instruction(c, 0x00494930u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00494930 RET */
}
void fn_00495686(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00495686u, 1u, 0x56ull, 0x0ull);
    {   /* 00495686 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495687u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00495687 MOV ESI,ECX */
    s3_instruction(c, 0x00495689u, 5u, 0xffffffb6e8ull, 0x0ull);
    {   /* 00495689 CALL 0x495644 */
        c->r[4] -= 4; wr32(c->r[4], 0x49568eu);
        recomp_call(c, 0x495644u);
    }
    s3_verify_return(c, 0x0049568eu);
    s3_instruction(c, 0x0049568eu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0049568e TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00495693u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004956a0; }  /* 00495693 JE 0x4956a0 */
    s3_instruction(c, 0x00495695u, 1u, 0x56ull, 0x0ull);
    {   /* 00495695 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495696u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00495696 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0049569bu, 5u, 0xfff6db4de8ull, 0x0ull);
    {   /* 0049569b CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4956a0u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004956a0u);
L_004956a0: ;
    s3_instruction(c, 0x004956a0u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004956a0 MOV EAX,ESI */
    s3_instruction(c, 0x004956a2u, 1u, 0x5eull, 0x0ull);
    {   /* 004956a2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004956a3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004956a3 RET 0x4 */
}
void fn_00495784(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00495784u, 1u, 0x55ull, 0x0ull);
    {   /* 00495784 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495785u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00495785 MOV EBP,ESP */
    s3_instruction(c, 0x00495787u, 1u, 0x51ull, 0x0ull);
    {   /* 00495787 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495788u, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 00495788 MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x0049578bu, 1u, 0x56ull, 0x0ull);
    {   /* 0049578b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049578cu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0049578c MOV ESI,EAX */
    s3_instruction(c, 0x0049578eu, 2u, 0xd233ull, 0x0ull);
    {   /* 0049578e XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00495790u, 2u, 0xf03bull, 0x0ull);
    {   /* 00495790 CMP ESI,EAX */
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
    s3_instruction(c, 0x00495792u, 1u, 0x5eull, 0x0ull);
    {   /* 00495792 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00495793u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0049579c; }  /* 00495793 JNE 0x49579c */
    s3_instruction(c, 0x00495795u, 3u, 0xc498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xcu));  /* 00495795 MOV ECX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x00495798u, 2u, 0xca3bull, 0x0ull);
    {   /* 00495798 CMP ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049579au, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004957b1; }  /* 0049579a JE 0x4957b1 */
L_0049579c: ;
    s3_instruction(c, 0x0049579cu, 5u, 0xb44ee068ull, 0x0ull);
    {   /* 0049579c PUSH 0xb44ee0 */
        uint32_t v_ = 0xb44ee0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004957a1u, 3u, 0xfc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 004957a1 LEA EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x004957a4u, 1u, 0x50ull, 0x0ull);
    {   /* 004957a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004957a5u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 004957a5 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004957acu, 5u, 0x5cb406e8ull, 0x0ull);
    {   /* 004957ac CALL 0xa60bb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4957b1u);
        recomp_call(c, 0xa60bb7u);
    }
    s3_verify_return(c, 0x004957b1u);
L_004957b1: ;
    s3_instruction(c, 0x004957b1u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004957b1 LEAVE */
    s3_instruction(c, 0x004957b2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004957b2 RET */
}
void fn_00495a89(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00495a89u, 1u, 0x55ull, 0x0ull);
    {   /* 00495a89 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495a8au, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00495a8a MOV EBP,ESP */
    s3_instruction(c, 0x00495a8cu, 1u, 0x51ull, 0x0ull);
    {   /* 00495a8c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495a8du, 1u, 0x53ull, 0x0ull);
    {   /* 00495a8d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495a8eu, 1u, 0x56ull, 0x0ull);
    {   /* 00495a8e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495a8fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00495a8f MOV ESI,ECX */
    s3_instruction(c, 0x00495a91u, 3u, 0x18468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 00495a91 MOV EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x00495a94u, 1u, 0x57ull, 0x0ull);
    {   /* 00495a94 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495a95u, 2u, 0xff33ull, 0x0ull);
    {   /* 00495a95 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00495a97u, 2u, 0xc73bull, 0x0ull);
    {   /* 00495a97 CMP EAX,EDI */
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
    s3_instruction(c, 0x00495a99u, 2u, 0x7574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00495b10; }  /* 00495a99 JE 0x495b10 */
    s3_instruction(c, 0x00495a9bu, 3u, 0xc568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0xcu));  /* 00495a9b MOV EDX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00495a9eu, 3u, 0x244e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x24u));  /* 00495a9e MOV ECX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x00495aa1u, 2u, 0xca3bull, 0x0ull);
    {   /* 00495aa1 CMP ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00495aa3u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00495aa3 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00495aa6u, 2u, 0x6877ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00495b10; }  /* 00495aa6 JA 0x495b10 */
    s3_instruction(c, 0x00495aa8u, 2u, 0x772ull, 0x0ull);
    if (c->eflags_cf) { goto L_00495ab1; }  /* 00495aa8 JB 0x495ab1 */
    s3_instruction(c, 0x00495aaau, 3u, 0x204e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x20u));  /* 00495aaa MOV ECX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x00495aadu, 2u, 0xc83bull, 0x0ull);
    {   /* 00495aad CMP ECX,EAX */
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
    s3_instruction(c, 0x00495aafu, 2u, 0x5f77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00495b10; }  /* 00495aaf JA 0x495b10 */
L_00495ab1: ;
    s3_instruction(c, 0x00495ab1u, 3u, 0x2c5e8bull, 0x0ull);
    c->r[3] = rd32((c->r[6] + 0x2cu));  /* 00495ab1 MOV EBX,dword ptr [ESI + 0x2c] */
    s3_instruction(c, 0x00495ab4u, 2u, 0xd33bull, 0x0ull);
    {   /* 00495ab4 CMP EDX,EBX */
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
    s3_instruction(c, 0x00495ab6u, 3u, 0x284e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x28u));  /* 00495ab6 MOV ECX,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x00495ab9u, 2u, 0x5577ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00495b10; }  /* 00495ab9 JA 0x495b10 */
    s3_instruction(c, 0x00495abbu, 2u, 0x472ull, 0x0ull);
    if (c->eflags_cf) { goto L_00495ac1; }  /* 00495abb JB 0x495ac1 */
    s3_instruction(c, 0x00495abdu, 2u, 0xc13bull, 0x0ull);
    {   /* 00495abd CMP EAX,ECX */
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
    s3_instruction(c, 0x00495abfu, 2u, 0x4f77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00495b10; }  /* 00495abf JA 0x495b10 */
L_00495ac1: ;
    s3_instruction(c, 0x00495ac1u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00495ac1 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00495ac4u, 2u, 0xc803ull, 0x0ull);
    {   /* 00495ac4 ADD ECX,EAX */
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
    s3_instruction(c, 0x00495ac6u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00495ac6 MOV EAX,EDI */
    s3_instruction(c, 0x00495ac8u, 2u, 0xc213ull, 0x0ull);
    {   /* 00495ac8 ADC EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ + b_ + c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00495acau, 2u, 0xc33bull, 0x0ull);
    {   /* 00495aca CMP EAX,EBX */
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
    s3_instruction(c, 0x00495accu, 2u, 0x2a77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00495af8; }  /* 00495acc JA 0x495af8 */
    s3_instruction(c, 0x00495aceu, 2u, 0x572ull, 0x0ull);
    if (c->eflags_cf) { goto L_00495ad5; }  /* 00495ace JB 0x495ad5 */
    s3_instruction(c, 0x00495ad0u, 3u, 0x284e3bull, 0x0ull);
    {   /* 00495ad0 CMP ECX,dword ptr [ESI + 0x28] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[6] + 0x28u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00495ad3u, 2u, 0x2377ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00495af8; }  /* 00495ad3 JA 0x495af8 */
L_00495ad5: ;
    s3_instruction(c, 0x00495ad5u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00495ad5 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00495ad8u, 3u, 0x105d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x10u));  /* 00495ad8 MOV EBX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00495adbu, 3u, 0x184603ull, 0x0ull);
    {   /* 00495adb ADD EAX,dword ptr [ESI + 0x18] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x18u));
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
    s3_instruction(c, 0x00495adeu, 1u, 0x53ull, 0x0ull);
    {   /* 00495ade PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495adfu, 1u, 0x50ull, 0x0ull);
    {   /* 00495adf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495ae0u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00495ae0 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495ae3u, 5u, 0x5cb118e8ull, 0x0ull);
    {   /* 00495ae3 CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x495ae8u);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x00495ae8u);
    s3_instruction(c, 0x00495ae8u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00495ae8 ADD ESP,0xc */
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
    s3_instruction(c, 0x00495aebu, 3u, 0x85e01ull, 0x0ull);
    {   /* 00495aeb ADD dword ptr [ESI + 0x8],EBX */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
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
    s3_instruction(c, 0x00495aeeu, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00495aee MOV EAX,EBX */
    s3_instruction(c, 0x00495af0u, 3u, 0xc7e11ull, 0x0ull);
    {   /* 00495af0 ADC dword ptr [ESI + 0xc],EDI */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ + b_ + c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00495af3u, 5u, 0x9ae9ull, 0x0ull);
    goto L_00495b92;  /* 00495af3 JMP 0x495b92 */
L_00495af8: ;
    s3_instruction(c, 0x00495af8u, 2u, 0xff33ull, 0x0ull);
    {   /* 00495af8 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00495afau, 1u, 0x57ull, 0x0ull);
    {   /* 00495afa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495afbu, 1u, 0x52ull, 0x0ull);
    {   /* 00495afb PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495afcu, 3u, 0x876ffull, 0x0ull);
    {   /* 00495afc PUSH dword ptr [ESI + 0x8] */
        uint32_t v_ = rd32((c->r[6] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495affu, 3u, 0x1076ffull, 0x0ull);
    {   /* 00495aff PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495b02u, 5u, 0xfffffd33e8ull, 0x0ull);
    {   /* 00495b02 CALL 0x49583a */
        c->r[4] -= 4; wr32(c->r[4], 0x495b07u);
        recomp_call(c, 0x49583au);
    }
    s3_verify_return(c, 0x00495b07u);
    s3_instruction(c, 0x00495b07u, 3u, 0x84689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 00495b07 MOV dword ptr [ESI + 0x8],EAX */
    s3_instruction(c, 0x00495b0au, 3u, 0x10c483ull, 0x0ull);
    {   /* 00495b0a ADD ESP,0x10 */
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
    s3_instruction(c, 0x00495b0du, 3u, 0xc5689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[2]));  /* 00495b0d MOV dword ptr [ESI + 0xc],EDX */
L_00495b10: ;
    s3_instruction(c, 0x00495b10u, 2u, 0x16aull, 0x0ull);
    {   /* 00495b10 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495b12u, 1u, 0x57ull, 0x0ull);
    {   /* 00495b12 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495b13u, 1u, 0x57ull, 0x0ull);
    {   /* 00495b13 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495b14u, 3u, 0x1076ffull, 0x0ull);
    {   /* 00495b14 PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495b17u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00495b17 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00495b1au, 6u, 0xaf018c15ffull, 0x0ull);
    {   /* 00495b1a CALL dword ptr [0xaf018c] */
        uint32_t t_ = rd32(0xaf018cu);
        c->r[4] -= 4; wr32(c->r[4], 0x495b20u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00495b20u);
    s3_instruction(c, 0x00495b20u, 3u, 0x8453bull, 0x0ull);
    {   /* 00495b20 CMP EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00495b23u, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00495b4f; }  /* 00495b23 JE 0x495b4f */
    s3_instruction(c, 0x00495b25u, 1u, 0x57ull, 0x0ull);
    {   /* 00495b25 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495b26u, 1u, 0x57ull, 0x0ull);
    {   /* 00495b26 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495b27u, 3u, 0x875ffull, 0x0ull);
    {   /* 00495b27 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495b2au, 3u, 0x1076ffull, 0x0ull);
    {   /* 00495b2a PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495b2du, 6u, 0xbf036815ffull, 0x0ull);
    {   /* 00495b2d CALL dword ptr [0xbf0368] */
        uint32_t t_ = rd32(0xbf0368u);
        c->r[4] -= 4; wr32(c->r[4], 0x495b33u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00495b33u);
    s3_instruction(c, 0x00495b33u, 3u, 0x8453bull, 0x0ull);
    {   /* 00495b33 CMP EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00495b36u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00495b4f; }  /* 00495b36 JE 0x495b4f */
    s3_instruction(c, 0x00495b38u, 6u, 0xbf03a415ffull, 0x0ull);
    {   /* 00495b38 CALL dword ptr [0xbf03a4] */
        uint32_t t_ = rd32(0xbf03a4u);
        c->r[4] -= 4; wr32(c->r[4], 0x495b3eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00495b3eu);
    s3_instruction(c, 0x00495b3eu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00495b3e MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00495b41u, 5u, 0xb44ee068ull, 0x0ull);
    {   /* 00495b41 PUSH 0xb44ee0 */
        uint32_t v_ = 0xb44ee0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495b46u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00495b46 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00495b49u, 1u, 0x50ull, 0x0ull);
    {   /* 00495b49 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495b4au, 5u, 0x5cb068e8ull, 0x0ull);
    {   /* 00495b4a CALL 0xa60bb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x495b4fu);
        recomp_call(c, 0xa60bb7u);
    }
    s3_verify_return(c, 0x00495b4fu);
L_00495b4f: ;
    s3_instruction(c, 0x00495b4fu, 1u, 0x57ull, 0x0ull);
    {   /* 00495b4f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495b50u, 3u, 0xfc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 00495b50 LEA EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00495b53u, 1u, 0x50ull, 0x0ull);
    {   /* 00495b53 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495b54u, 3u, 0x1075ffull, 0x0ull);
    {   /* 00495b54 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495b57u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00495b57 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495b5au, 3u, 0x1076ffull, 0x0ull);
    {   /* 00495b5a PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495b5du, 6u, 0xbf035815ffull, 0x0ull);
    {   /* 00495b5d CALL dword ptr [0xbf0358] */
        uint32_t t_ = rd32(0xbf0358u);
        c->r[4] -= 4; wr32(c->r[4], 0x495b63u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00495b63u);
    s3_instruction(c, 0x00495b63u, 2u, 0xc085ull, 0x0ull);
    {   /* 00495b63 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00495b65u, 2u, 0x2275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00495b89; }  /* 00495b65 JNE 0x495b89 */
    s3_instruction(c, 0x00495b67u, 6u, 0xbf03a415ffull, 0x0ull);
    {   /* 00495b67 CALL dword ptr [0xbf03a4] */
        uint32_t t_ = rd32(0xbf03a4u);
        c->r[4] -= 4; wr32(c->r[4], 0x495b6du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00495b6du);
    s3_instruction(c, 0x00495b6du, 3u, 0x6df883ull, 0x0ull);
    {   /* 00495b6d CMP EAX,0x6d */
        uint32_t a_ = c->r[0], b_ = 0x6du;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00495b70u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00495b89; }  /* 00495b70 JE 0x495b89 */
    s3_instruction(c, 0x00495b72u, 6u, 0xbf03a415ffull, 0x0ull);
    {   /* 00495b72 CALL dword ptr [0xbf03a4] */
        uint32_t t_ = rd32(0xbf03a4u);
        c->r[4] -= 4; wr32(c->r[4], 0x495b78u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00495b78u);
    s3_instruction(c, 0x00495b78u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00495b78 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00495b7bu, 5u, 0xb44ee068ull, 0x0ull);
    {   /* 00495b7b PUSH 0xb44ee0 */
        uint32_t v_ = 0xb44ee0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495b80u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00495b80 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00495b83u, 1u, 0x50ull, 0x0ull);
    {   /* 00495b83 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495b84u, 5u, 0x5cb02ee8ull, 0x0ull);
    {   /* 00495b84 CALL 0xa60bb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x495b89u);
        recomp_call(c, 0xa60bb7u);
    }
    s3_verify_return(c, 0x00495b89u);
L_00495b89: ;
    s3_instruction(c, 0x00495b89u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00495b89 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00495b8cu, 3u, 0x84601ull, 0x0ull);
    {   /* 00495b8c ADD dword ptr [ESI + 0x8],EAX */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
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
    s3_instruction(c, 0x00495b8fu, 3u, 0xc7e11ull, 0x0ull);
    {   /* 00495b8f ADC dword ptr [ESI + 0xc],EDI */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ + b_ + c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00495b92: ;
    s3_instruction(c, 0x00495b92u, 1u, 0x5full, 0x0ull);
    {   /* 00495b92 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00495b93u, 1u, 0x5eull, 0x0ull);
    {   /* 00495b93 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00495b94u, 1u, 0x5bull, 0x0ull);
    {   /* 00495b94 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00495b95u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00495b95 LEAVE */
    s3_instruction(c, 0x00495b96u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00495b96 RET 0xc */
}
void fn_00495b99(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00495b99u, 1u, 0x55ull, 0x0ull);
    {   /* 00495b99 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495b9au, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00495b9a MOV EBP,ESP */
    s3_instruction(c, 0x00495b9cu, 1u, 0x51ull, 0x0ull);
    {   /* 00495b9c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495b9du, 1u, 0x53ull, 0x0ull);
    {   /* 00495b9d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495b9eu, 1u, 0x56ull, 0x0ull);
    {   /* 00495b9e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495b9fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00495b9f MOV ESI,ECX */
    s3_instruction(c, 0x00495ba1u, 3u, 0x18468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 00495ba1 MOV EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x00495ba4u, 1u, 0x57ull, 0x0ull);
    {   /* 00495ba4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495ba5u, 2u, 0xff33ull, 0x0ull);
    {   /* 00495ba5 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00495ba7u, 2u, 0xc73bull, 0x0ull);
    {   /* 00495ba7 CMP EAX,EDI */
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
    s3_instruction(c, 0x00495ba9u, 2u, 0x7274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00495c1d; }  /* 00495ba9 JE 0x495c1d */
    s3_instruction(c, 0x00495babu, 3u, 0xc568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0xcu));  /* 00495bab MOV EDX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00495baeu, 3u, 0x244e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x24u));  /* 00495bae MOV ECX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x00495bb1u, 2u, 0xca3bull, 0x0ull);
    {   /* 00495bb1 CMP ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00495bb3u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00495bb3 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00495bb6u, 2u, 0x6577ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00495c1d; }  /* 00495bb6 JA 0x495c1d */
    s3_instruction(c, 0x00495bb8u, 2u, 0x772ull, 0x0ull);
    if (c->eflags_cf) { goto L_00495bc1; }  /* 00495bb8 JB 0x495bc1 */
    s3_instruction(c, 0x00495bbau, 3u, 0x204e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x20u));  /* 00495bba MOV ECX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x00495bbdu, 2u, 0xc83bull, 0x0ull);
    {   /* 00495bbd CMP ECX,EAX */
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
    s3_instruction(c, 0x00495bbfu, 2u, 0x5c77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00495c1d; }  /* 00495bbf JA 0x495c1d */
L_00495bc1: ;
    s3_instruction(c, 0x00495bc1u, 3u, 0x2c5e8bull, 0x0ull);
    c->r[3] = rd32((c->r[6] + 0x2cu));  /* 00495bc1 MOV EBX,dword ptr [ESI + 0x2c] */
    s3_instruction(c, 0x00495bc4u, 2u, 0xd33bull, 0x0ull);
    {   /* 00495bc4 CMP EDX,EBX */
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
    s3_instruction(c, 0x00495bc6u, 3u, 0x284e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x28u));  /* 00495bc6 MOV ECX,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x00495bc9u, 2u, 0x5277ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00495c1d; }  /* 00495bc9 JA 0x495c1d */
    s3_instruction(c, 0x00495bcbu, 2u, 0x472ull, 0x0ull);
    if (c->eflags_cf) { goto L_00495bd1; }  /* 00495bcb JB 0x495bd1 */
    s3_instruction(c, 0x00495bcdu, 2u, 0xc13bull, 0x0ull);
    {   /* 00495bcd CMP EAX,ECX */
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
    s3_instruction(c, 0x00495bcfu, 2u, 0x4c77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00495c1d; }  /* 00495bcf JA 0x495c1d */
L_00495bd1: ;
    s3_instruction(c, 0x00495bd1u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00495bd1 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00495bd4u, 2u, 0xc803ull, 0x0ull);
    {   /* 00495bd4 ADD ECX,EAX */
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
    s3_instruction(c, 0x00495bd6u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00495bd6 MOV EAX,EDI */
    s3_instruction(c, 0x00495bd8u, 2u, 0xc213ull, 0x0ull);
    {   /* 00495bd8 ADC EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ + b_ + c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00495bdau, 2u, 0xc33bull, 0x0ull);
    {   /* 00495bda CMP EAX,EBX */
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
    s3_instruction(c, 0x00495bdcu, 2u, 0x2777ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00495c05; }  /* 00495bdc JA 0x495c05 */
    s3_instruction(c, 0x00495bdeu, 2u, 0x572ull, 0x0ull);
    if (c->eflags_cf) { goto L_00495be5; }  /* 00495bde JB 0x495be5 */
    s3_instruction(c, 0x00495be0u, 3u, 0x284e3bull, 0x0ull);
    {   /* 00495be0 CMP ECX,dword ptr [ESI + 0x28] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[6] + 0x28u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00495be3u, 2u, 0x2077ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00495c05; }  /* 00495be3 JA 0x495c05 */
L_00495be5: ;
    s3_instruction(c, 0x00495be5u, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 00495be5 MOV EBX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00495be8u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00495be8 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00495bebu, 3u, 0x184603ull, 0x0ull);
    {   /* 00495beb ADD EAX,dword ptr [ESI + 0x18] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x18u));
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
    s3_instruction(c, 0x00495beeu, 1u, 0x53ull, 0x0ull);
    {   /* 00495bee PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495befu, 3u, 0x875ffull, 0x0ull);
    {   /* 00495bef PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495bf2u, 1u, 0x50ull, 0x0ull);
    {   /* 00495bf2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495bf3u, 5u, 0x5cb008e8ull, 0x0ull);
    {   /* 00495bf3 CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x495bf8u);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x00495bf8u);
    s3_instruction(c, 0x00495bf8u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00495bf8 ADD ESP,0xc */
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
    s3_instruction(c, 0x00495bfbu, 3u, 0x85e01ull, 0x0ull);
    {   /* 00495bfb ADD dword ptr [ESI + 0x8],EBX */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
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
    s3_instruction(c, 0x00495bfeu, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00495bfe MOV EAX,EBX */
    s3_instruction(c, 0x00495c00u, 3u, 0xc7e11ull, 0x0ull);
    {   /* 00495c00 ADC dword ptr [ESI + 0xc],EDI */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ + b_ + c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00495c03u, 2u, 0x53ebull, 0x0ull);
    goto L_00495c58;  /* 00495c03 JMP 0x495c58 */
L_00495c05: ;
    s3_instruction(c, 0x00495c05u, 2u, 0xff33ull, 0x0ull);
    {   /* 00495c05 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00495c07u, 1u, 0x57ull, 0x0ull);
    {   /* 00495c07 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495c08u, 1u, 0x52ull, 0x0ull);
    {   /* 00495c08 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495c09u, 3u, 0x876ffull, 0x0ull);
    {   /* 00495c09 PUSH dword ptr [ESI + 0x8] */
        uint32_t v_ = rd32((c->r[6] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495c0cu, 3u, 0x1076ffull, 0x0ull);
    {   /* 00495c0c PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495c0fu, 5u, 0xfffffc26e8ull, 0x0ull);
    {   /* 00495c0f CALL 0x49583a */
        c->r[4] -= 4; wr32(c->r[4], 0x495c14u);
        recomp_call(c, 0x49583au);
    }
    s3_verify_return(c, 0x00495c14u);
    s3_instruction(c, 0x00495c14u, 3u, 0x84689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 00495c14 MOV dword ptr [ESI + 0x8],EAX */
    s3_instruction(c, 0x00495c17u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00495c17 ADD ESP,0x10 */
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
    s3_instruction(c, 0x00495c1au, 3u, 0xc5689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[2]));  /* 00495c1a MOV dword ptr [ESI + 0xc],EDX */
L_00495c1d: ;
    s3_instruction(c, 0x00495c1du, 1u, 0x57ull, 0x0ull);
    {   /* 00495c1d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495c1eu, 3u, 0xfc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 00495c1e LEA EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00495c21u, 1u, 0x50ull, 0x0ull);
    {   /* 00495c21 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495c22u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00495c22 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495c25u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00495c25 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00495c28u, 3u, 0x875ffull, 0x0ull);
    {   /* 00495c28 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495c2bu, 3u, 0x1076ffull, 0x0ull);
    {   /* 00495c2b PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495c2eu, 6u, 0xbf035c15ffull, 0x0ull);
    {   /* 00495c2e CALL dword ptr [0xbf035c] */
        uint32_t t_ = rd32(0xbf035cu);
        c->r[4] -= 4; wr32(c->r[4], 0x495c34u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00495c34u);
    s3_instruction(c, 0x00495c34u, 2u, 0xc085ull, 0x0ull);
    {   /* 00495c34 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00495c36u, 2u, 0x1775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00495c4f; }  /* 00495c36 JNE 0x495c4f */
    s3_instruction(c, 0x00495c38u, 6u, 0xbf03a415ffull, 0x0ull);
    {   /* 00495c38 CALL dword ptr [0xbf03a4] */
        uint32_t t_ = rd32(0xbf03a4u);
        c->r[4] -= 4; wr32(c->r[4], 0x495c3eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00495c3eu);
    s3_instruction(c, 0x00495c3eu, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00495c3e MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00495c41u, 5u, 0xb44ee068ull, 0x0ull);
    {   /* 00495c41 PUSH 0xb44ee0 */
        uint32_t v_ = 0xb44ee0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495c46u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 00495c46 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00495c49u, 1u, 0x50ull, 0x0ull);
    {   /* 00495c49 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495c4au, 5u, 0x5caf68e8ull, 0x0ull);
    {   /* 00495c4a CALL 0xa60bb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x495c4fu);
        recomp_call(c, 0xa60bb7u);
    }
    s3_verify_return(c, 0x00495c4fu);
L_00495c4f: ;
    s3_instruction(c, 0x00495c4fu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00495c4f MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00495c52u, 3u, 0x84601ull, 0x0ull);
    {   /* 00495c52 ADD dword ptr [ESI + 0x8],EAX */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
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
    s3_instruction(c, 0x00495c55u, 3u, 0xc7e11ull, 0x0ull);
    {   /* 00495c55 ADC dword ptr [ESI + 0xc],EDI */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ + b_ + c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00495c58: ;
    s3_instruction(c, 0x00495c58u, 1u, 0x5full, 0x0ull);
    {   /* 00495c58 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00495c59u, 1u, 0x5eull, 0x0ull);
    {   /* 00495c59 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00495c5au, 1u, 0x5bull, 0x0ull);
    {   /* 00495c5a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00495c5bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00495c5b LEAVE */
    s3_instruction(c, 0x00495c5cu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00495c5c RET 0x8 */
}
void fn_00495c5f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00495c5fu, 1u, 0x55ull, 0x0ull);
    {   /* 00495c5f PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495c60u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00495c60 MOV EBP,ESP */
    s3_instruction(c, 0x00495c62u, 1u, 0x51ull, 0x0ull);
    {   /* 00495c62 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495c63u, 1u, 0x56ull, 0x0ull);
    {   /* 00495c63 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495c64u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00495c64 MOV ESI,ECX */
    s3_instruction(c, 0x00495c66u, 3u, 0x18468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 00495c66 MOV EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x00495c69u, 2u, 0xc085ull, 0x0ull);
    {   /* 00495c69 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00495c6bu, 2u, 0x2474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00495c91; }  /* 00495c6b JE 0x495c91 */
    s3_instruction(c, 0x00495c6du, 2u, 0x6aull, 0x0ull);
    {   /* 00495c6d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495c6fu, 1u, 0x50ull, 0x0ull);
    {   /* 00495c6f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495c70u, 6u, 0xbf034015ffull, 0x0ull);
    {   /* 00495c70 CALL dword ptr [0xbf0340] */
        uint32_t t_ = rd32(0xbf0340u);
        c->r[4] -= 4; wr32(c->r[4], 0x495c76u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00495c76u);
    s3_instruction(c, 0x00495c76u, 2u, 0xc085ull, 0x0ull);
    {   /* 00495c76 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00495c78u, 2u, 0x1775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00495c91; }  /* 00495c78 JNE 0x495c91 */
    s3_instruction(c, 0x00495c7au, 6u, 0xbf03a415ffull, 0x0ull);
    {   /* 00495c7a CALL dword ptr [0xbf03a4] */
        uint32_t t_ = rd32(0xbf03a4u);
        c->r[4] -= 4; wr32(c->r[4], 0x495c80u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00495c80u);
    s3_instruction(c, 0x00495c80u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00495c80 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00495c83u, 5u, 0xb44ee068ull, 0x0ull);
    {   /* 00495c83 PUSH 0xb44ee0 */
        uint32_t v_ = 0xb44ee0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495c88u, 3u, 0xfc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 00495c88 LEA EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00495c8bu, 1u, 0x50ull, 0x0ull);
    {   /* 00495c8b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495c8cu, 5u, 0x5caf26e8ull, 0x0ull);
    {   /* 00495c8c CALL 0xa60bb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x495c91u);
        recomp_call(c, 0xa60bb7u);
    }
    s3_verify_return(c, 0x00495c91u);
L_00495c91: ;
    s3_instruction(c, 0x00495c91u, 4u, 0x23446f6ull, 0x0ull);
    {   /* 00495c91 TEST byte ptr [ESI + 0x34],0x2 */
        uint32_t r_ = (rd8((c->r[6] + 0x34u)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00495c95u, 2u, 0x2474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00495cbb; }  /* 00495c95 JE 0x495cbb */
    s3_instruction(c, 0x00495c97u, 3u, 0x1076ffull, 0x0ull);
    {   /* 00495c97 PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495c9au, 6u, 0xbf036015ffull, 0x0ull);
    {   /* 00495c9a CALL dword ptr [0xbf0360] */
        uint32_t t_ = rd32(0xbf0360u);
        c->r[4] -= 4; wr32(c->r[4], 0x495ca0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00495ca0u);
    s3_instruction(c, 0x00495ca0u, 2u, 0xc085ull, 0x0ull);
    {   /* 00495ca0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00495ca2u, 2u, 0x1775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00495cbb; }  /* 00495ca2 JNE 0x495cbb */
    s3_instruction(c, 0x00495ca4u, 6u, 0xbf03a415ffull, 0x0ull);
    {   /* 00495ca4 CALL dword ptr [0xbf03a4] */
        uint32_t t_ = rd32(0xbf03a4u);
        c->r[4] -= 4; wr32(c->r[4], 0x495caau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00495caau);
    s3_instruction(c, 0x00495caau, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00495caa MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00495cadu, 5u, 0xb44ee068ull, 0x0ull);
    {   /* 00495cad PUSH 0xb44ee0 */
        uint32_t v_ = 0xb44ee0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495cb2u, 3u, 0xfc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 00495cb2 LEA EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00495cb5u, 1u, 0x50ull, 0x0ull);
    {   /* 00495cb5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495cb6u, 5u, 0x5caefce8ull, 0x0ull);
    {   /* 00495cb6 CALL 0xa60bb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x495cbbu);
        recomp_call(c, 0xa60bb7u);
    }
    s3_verify_return(c, 0x00495cbbu);
L_00495cbb: ;
    s3_instruction(c, 0x00495cbbu, 1u, 0x5eull, 0x0ull);
    {   /* 00495cbb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00495cbcu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00495cbc LEAVE */
    s3_instruction(c, 0x00495cbdu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00495cbd RET 0x4 */
}
void fn_00495cc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00495cc0u, 1u, 0x55ull, 0x0ull);
    {   /* 00495cc0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495cc1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00495cc1 MOV EBP,ESP */
    s3_instruction(c, 0x00495cc3u, 1u, 0x53ull, 0x0ull);
    {   /* 00495cc3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495cc4u, 1u, 0x56ull, 0x0ull);
    {   /* 00495cc4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495cc5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00495cc5 MOV ESI,ECX */
    s3_instruction(c, 0x00495cc7u, 3u, 0x18468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 00495cc7 MOV EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x00495ccau, 2u, 0xc085ull, 0x0ull);
    {   /* 00495cca TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00495cccu, 1u, 0x57ull, 0x0ull);
    {   /* 00495ccc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495ccdu, 3u, 0xc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 00495ccd MOV EDI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00495cd0u, 2u, 0x4774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00495d19; }  /* 00495cd0 JE 0x495d19 */
    s3_instruction(c, 0x00495cd2u, 3u, 0xc568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0xcu));  /* 00495cd2 MOV EDX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00495cd5u, 3u, 0x244e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x24u));  /* 00495cd5 MOV ECX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x00495cd8u, 2u, 0xca3bull, 0x0ull);
    {   /* 00495cd8 CMP ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00495cdau, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00495cda MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00495cddu, 2u, 0x3a77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00495d19; }  /* 00495cdd JA 0x495d19 */
    s3_instruction(c, 0x00495cdfu, 2u, 0x772ull, 0x0ull);
    if (c->eflags_cf) { goto L_00495ce8; }  /* 00495cdf JB 0x495ce8 */
    s3_instruction(c, 0x00495ce1u, 3u, 0x204e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x20u));  /* 00495ce1 MOV ECX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x00495ce4u, 2u, 0xc83bull, 0x0ull);
    {   /* 00495ce4 CMP ECX,EAX */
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
    s3_instruction(c, 0x00495ce6u, 2u, 0x3177ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00495d19; }  /* 00495ce6 JA 0x495d19 */
L_00495ce8: ;
    s3_instruction(c, 0x00495ce8u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00495ce8 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00495ceau, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00495cea MOV ECX,EDI */
    s3_instruction(c, 0x00495cecu, 2u, 0xc803ull, 0x0ull);
    {   /* 00495cec ADD ECX,EAX */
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
    s3_instruction(c, 0x00495ceeu, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00495cee MOV EAX,EBX */
    s3_instruction(c, 0x00495cf0u, 2u, 0xc213ull, 0x0ull);
    {   /* 00495cf0 ADC EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ + b_ + c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00495cf2u, 3u, 0x2c463bull, 0x0ull);
    {   /* 00495cf2 CMP EAX,dword ptr [ESI + 0x2c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x2cu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00495cf5u, 2u, 0x2277ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00495d19; }  /* 00495cf5 JA 0x495d19 */
    s3_instruction(c, 0x00495cf7u, 2u, 0x572ull, 0x0ull);
    if (c->eflags_cf) { goto L_00495cfe; }  /* 00495cf7 JB 0x495cfe */
    s3_instruction(c, 0x00495cf9u, 3u, 0x284e3bull, 0x0ull);
    {   /* 00495cf9 CMP ECX,dword ptr [ESI + 0x28] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[6] + 0x28u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00495cfcu, 2u, 0x1b77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00495d19; }  /* 00495cfc JA 0x495d19 */
L_00495cfe: ;
    s3_instruction(c, 0x00495cfeu, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00495cfe MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00495d01u, 3u, 0x184603ull, 0x0ull);
    {   /* 00495d01 ADD EAX,dword ptr [ESI + 0x18] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x18u));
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
    s3_instruction(c, 0x00495d04u, 1u, 0x57ull, 0x0ull);
    {   /* 00495d04 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495d05u, 1u, 0x50ull, 0x0ull);
    {   /* 00495d05 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495d06u, 3u, 0x875ffull, 0x0ull);
    {   /* 00495d06 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495d09u, 5u, 0x5caef2e8ull, 0x0ull);
    {   /* 00495d09 CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x495d0eu);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x00495d0eu);
    s3_instruction(c, 0x00495d0eu, 3u, 0xcc483ull, 0x0ull);
    {   /* 00495d0e ADD ESP,0xc */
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
    s3_instruction(c, 0x00495d11u, 3u, 0x87e01ull, 0x0ull);
    {   /* 00495d11 ADD dword ptr [ESI + 0x8],EDI */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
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
    s3_instruction(c, 0x00495d14u, 3u, 0xc5e11ull, 0x0ull);
    {   /* 00495d14 ADC dword ptr [ESI + 0xc],EBX */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ + b_ + c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00495d17u, 2u, 0x25ebull, 0x0ull);
    goto L_00495d3e;  /* 00495d17 JMP 0x495d3e */
L_00495d19: ;
    s3_instruction(c, 0x00495d19u, 2u, 0xff85ull, 0x0ull);
    {   /* 00495d19 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00495d1bu, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 00495d1b MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00495d1eu, 3u, 0xc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[7]));  /* 00495d1e MOV dword ptr [EBP + 0xc],EDI */
    s3_instruction(c, 0x00495d21u, 2u, 0x1b76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00495d3e; }  /* 00495d21 JBE 0x495d3e */
L_00495d23: ;
    s3_instruction(c, 0x00495d23u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00495d23 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495d26u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00495d26 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00495d28u, 1u, 0x53ull, 0x0ull);
    {   /* 00495d28 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495d29u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00495d29 MOV ECX,ESI */
    s3_instruction(c, 0x00495d2bu, 3u, 0x450ffull, 0x0ull);
    {   /* 00495d2b CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x495d2eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00495d2eu);
    s3_instruction(c, 0x00495d2eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00495d2e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00495d30u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00495d3b; }  /* 00495d30 JE 0x495d3b */
    s3_instruction(c, 0x00495d32u, 2u, 0xd803ull, 0x0ull);
    {   /* 00495d32 ADD EBX,EAX */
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
    s3_instruction(c, 0x00495d34u, 3u, 0xc4529ull, 0x0ull);
    {   /* 00495d34 SUB dword ptr [EBP + 0xc],EAX */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x00495d37u, 2u, 0xea75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00495d23; }  /* 00495d37 JNE 0x495d23 */
    s3_instruction(c, 0x00495d39u, 2u, 0x3ebull, 0x0ull);
    goto L_00495d3e;  /* 00495d39 JMP 0x495d3e */
L_00495d3b: ;
    s3_instruction(c, 0x00495d3bu, 3u, 0xc7d2bull, 0x0ull);
    {   /* 00495d3b SUB EDI,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0xcu));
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
L_00495d3e: ;
    s3_instruction(c, 0x00495d3eu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00495d3e MOV EAX,EDI */
    s3_instruction(c, 0x00495d40u, 1u, 0x5full, 0x0ull);
    {   /* 00495d40 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00495d41u, 1u, 0x5eull, 0x0ull);
    {   /* 00495d41 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00495d42u, 1u, 0x5bull, 0x0ull);
    {   /* 00495d42 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00495d43u, 1u, 0x5dull, 0x0ull);
    {   /* 00495d43 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00495d44u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00495d44 RET 0x8 */
}
void fn_00495d47(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00495d47u, 1u, 0x55ull, 0x0ull);
    {   /* 00495d47 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495d48u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00495d48 MOV EBP,ESP */
    s3_instruction(c, 0x00495d4au, 1u, 0x53ull, 0x0ull);
    {   /* 00495d4a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495d4bu, 1u, 0x56ull, 0x0ull);
    {   /* 00495d4b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495d4cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00495d4c MOV ESI,ECX */
    s3_instruction(c, 0x00495d4eu, 3u, 0x18468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 00495d4e MOV EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x00495d51u, 2u, 0xc085ull, 0x0ull);
    {   /* 00495d51 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00495d53u, 1u, 0x57ull, 0x0ull);
    {   /* 00495d53 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495d54u, 3u, 0xc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 00495d54 MOV EDI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00495d57u, 2u, 0x4774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00495da0; }  /* 00495d57 JE 0x495da0 */
    s3_instruction(c, 0x00495d59u, 3u, 0xc568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0xcu));  /* 00495d59 MOV EDX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00495d5cu, 3u, 0x244e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x24u));  /* 00495d5c MOV ECX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x00495d5fu, 2u, 0xca3bull, 0x0ull);
    {   /* 00495d5f CMP ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00495d61u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00495d61 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00495d64u, 2u, 0x3a77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00495da0; }  /* 00495d64 JA 0x495da0 */
    s3_instruction(c, 0x00495d66u, 2u, 0x772ull, 0x0ull);
    if (c->eflags_cf) { goto L_00495d6f; }  /* 00495d66 JB 0x495d6f */
    s3_instruction(c, 0x00495d68u, 3u, 0x204e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x20u));  /* 00495d68 MOV ECX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x00495d6bu, 2u, 0xc83bull, 0x0ull);
    {   /* 00495d6b CMP ECX,EAX */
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
    s3_instruction(c, 0x00495d6du, 2u, 0x3177ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00495da0; }  /* 00495d6d JA 0x495da0 */
L_00495d6f: ;
    s3_instruction(c, 0x00495d6fu, 2u, 0xdb33ull, 0x0ull);
    {   /* 00495d6f XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00495d71u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00495d71 MOV ECX,EDI */
    s3_instruction(c, 0x00495d73u, 2u, 0xc803ull, 0x0ull);
    {   /* 00495d73 ADD ECX,EAX */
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
    s3_instruction(c, 0x00495d75u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00495d75 MOV EAX,EBX */
    s3_instruction(c, 0x00495d77u, 2u, 0xc213ull, 0x0ull);
    {   /* 00495d77 ADC EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ + b_ + c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00495d79u, 3u, 0x2c463bull, 0x0ull);
    {   /* 00495d79 CMP EAX,dword ptr [ESI + 0x2c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x2cu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00495d7cu, 2u, 0x2277ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00495da0; }  /* 00495d7c JA 0x495da0 */
    s3_instruction(c, 0x00495d7eu, 2u, 0x572ull, 0x0ull);
    if (c->eflags_cf) { goto L_00495d85; }  /* 00495d7e JB 0x495d85 */
    s3_instruction(c, 0x00495d80u, 3u, 0x284e3bull, 0x0ull);
    {   /* 00495d80 CMP ECX,dword ptr [ESI + 0x28] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[6] + 0x28u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00495d83u, 2u, 0x1b77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00495da0; }  /* 00495d83 JA 0x495da0 */
L_00495d85: ;
    s3_instruction(c, 0x00495d85u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00495d85 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00495d88u, 3u, 0x184603ull, 0x0ull);
    {   /* 00495d88 ADD EAX,dword ptr [ESI + 0x18] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x18u));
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
    s3_instruction(c, 0x00495d8bu, 1u, 0x57ull, 0x0ull);
    {   /* 00495d8b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495d8cu, 3u, 0x875ffull, 0x0ull);
    {   /* 00495d8c PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495d8fu, 1u, 0x50ull, 0x0ull);
    {   /* 00495d8f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495d90u, 5u, 0x5cae6be8ull, 0x0ull);
    {   /* 00495d90 CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x495d95u);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x00495d95u);
    s3_instruction(c, 0x00495d95u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00495d95 ADD ESP,0xc */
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
    s3_instruction(c, 0x00495d98u, 3u, 0x87e01ull, 0x0ull);
    {   /* 00495d98 ADD dword ptr [ESI + 0x8],EDI */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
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
    s3_instruction(c, 0x00495d9bu, 3u, 0xc5e11ull, 0x0ull);
    {   /* 00495d9b ADC dword ptr [ESI + 0xc],EBX */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ + b_ + c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00495d9eu, 2u, 0x25ebull, 0x0ull);
    goto L_00495dc5;  /* 00495d9e JMP 0x495dc5 */
L_00495da0: ;
    s3_instruction(c, 0x00495da0u, 2u, 0xff85ull, 0x0ull);
    {   /* 00495da0 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00495da2u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 00495da2 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00495da5u, 3u, 0xc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[7]));  /* 00495da5 MOV dword ptr [EBP + 0xc],EDI */
    s3_instruction(c, 0x00495da8u, 2u, 0x1b76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00495dc5; }  /* 00495da8 JBE 0x495dc5 */
L_00495daa: ;
    s3_instruction(c, 0x00495daau, 3u, 0xc75ffull, 0x0ull);
    {   /* 00495daa PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495dadu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00495dad MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00495dafu, 1u, 0x53ull, 0x0ull);
    {   /* 00495daf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495db0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00495db0 MOV ECX,ESI */
    s3_instruction(c, 0x00495db2u, 3u, 0x850ffull, 0x0ull);
    {   /* 00495db2 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x495db5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00495db5u);
    s3_instruction(c, 0x00495db5u, 2u, 0xc085ull, 0x0ull);
    {   /* 00495db5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00495db7u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00495dc2; }  /* 00495db7 JE 0x495dc2 */
    s3_instruction(c, 0x00495db9u, 2u, 0xd803ull, 0x0ull);
    {   /* 00495db9 ADD EBX,EAX */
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
    s3_instruction(c, 0x00495dbbu, 3u, 0xc4529ull, 0x0ull);
    {   /* 00495dbb SUB dword ptr [EBP + 0xc],EAX */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x00495dbeu, 2u, 0xea75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00495daa; }  /* 00495dbe JNE 0x495daa */
    s3_instruction(c, 0x00495dc0u, 2u, 0x3ebull, 0x0ull);
    goto L_00495dc5;  /* 00495dc0 JMP 0x495dc5 */
L_00495dc2: ;
    s3_instruction(c, 0x00495dc2u, 3u, 0xc7d2bull, 0x0ull);
    {   /* 00495dc2 SUB EDI,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0xcu));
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
L_00495dc5: ;
    s3_instruction(c, 0x00495dc5u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00495dc5 MOV EAX,EDI */
    s3_instruction(c, 0x00495dc7u, 1u, 0x5full, 0x0ull);
    {   /* 00495dc7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00495dc8u, 1u, 0x5eull, 0x0ull);
    {   /* 00495dc8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00495dc9u, 1u, 0x5bull, 0x0ull);
    {   /* 00495dc9 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00495dcau, 1u, 0x5dull, 0x0ull);
    {   /* 00495dca POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00495dcbu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00495dcb RET 0x8 */
}
void fn_00495dce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00495dceu, 1u, 0x55ull, 0x0ull);
    {   /* 00495dce PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495dcfu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00495dcf MOV EBP,ESP */
    s3_instruction(c, 0x00495dd1u, 1u, 0x51ull, 0x0ull);
    {   /* 00495dd1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495dd2u, 1u, 0x51ull, 0x0ull);
    {   /* 00495dd2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495dd3u, 1u, 0x53ull, 0x0ull);
    {   /* 00495dd3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495dd4u, 1u, 0x56ull, 0x0ull);
    {   /* 00495dd4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495dd5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00495dd5 MOV ESI,ECX */
    s3_instruction(c, 0x00495dd7u, 3u, 0x18568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x18u));  /* 00495dd7 MOV EDX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x00495ddau, 2u, 0xd285ull, 0x0ull);
    {   /* 00495dda TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00495ddcu, 1u, 0x57ull, 0x0ull);
    {   /* 00495ddc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495dddu, 3u, 0xc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 00495ddd MOV EDI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00495de0u, 2u, 0x7074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00495e52; }  /* 00495de0 JE 0x495e52 */
    s3_instruction(c, 0x00495de2u, 3u, 0xc4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xcu));  /* 00495de2 MOV ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00495de5u, 3u, 0x245e8bull, 0x0ull);
    c->r[3] = rd32((c->r[6] + 0x24u));  /* 00495de5 MOV EBX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x00495de8u, 2u, 0xd93bull, 0x0ull);
    {   /* 00495de8 CMP EBX,ECX */
        uint32_t a_ = c->r[3], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00495deau, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00495dea MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00495dedu, 2u, 0x6377ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00495e52; }  /* 00495ded JA 0x495e52 */
    s3_instruction(c, 0x00495defu, 2u, 0x772ull, 0x0ull);
    if (c->eflags_cf) { goto L_00495df8; }  /* 00495def JB 0x495df8 */
    s3_instruction(c, 0x00495df1u, 3u, 0x205e8bull, 0x0ull);
    c->r[3] = rd32((c->r[6] + 0x20u));  /* 00495df1 MOV EBX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x00495df4u, 2u, 0xd83bull, 0x0ull);
    {   /* 00495df4 CMP EBX,EAX */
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
    s3_instruction(c, 0x00495df6u, 2u, 0x5a77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00495e52; }  /* 00495df6 JA 0x495e52 */
L_00495df8: ;
    s3_instruction(c, 0x00495df8u, 2u, 0xff85ull, 0x0ull);
    {   /* 00495df8 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00495dfau, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00495e0e; }  /* 00495dfa JNE 0x495e0e */
    s3_instruction(c, 0x00495dfcu, 4u, 0x43446f6ull, 0x0ull);
    {   /* 00495dfc TEST byte ptr [ESI + 0x34],0x4 */
        uint32_t r_ = (rd8((c->r[6] + 0x34u)) & 0x4u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00495e00u, 2u, 0x5474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00495e56; }  /* 00495e00 JE 0x495e56 */
    s3_instruction(c, 0x00495e02u, 3u, 0x287e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x28u));  /* 00495e02 MOV EDI,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x00495e05u, 3u, 0x2c5e8bull, 0x0ull);
    c->r[3] = rd32((c->r[6] + 0x2cu));  /* 00495e05 MOV EBX,dword ptr [ESI + 0x2c] */
    s3_instruction(c, 0x00495e08u, 2u, 0xf82bull, 0x0ull);
    {   /* 00495e08 SUB EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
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
    s3_instruction(c, 0x00495e0au, 2u, 0xd91bull, 0x0ull);
    {   /* 00495e0a SBB EBX,ECX */
        uint32_t a_ = c->r[3], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00495e0cu, 2u, 0x12ebull, 0x0ull);
    goto L_00495e20;  /* 00495e0c JMP 0x495e20 */
L_00495e0e: ;
    s3_instruction(c, 0x00495e0eu, 2u, 0xdb33ull, 0x0ull);
    {   /* 00495e0e XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00495e10u, 2u, 0xc703ull, 0x0ull);
    {   /* 00495e10 ADD EAX,EDI */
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
    s3_instruction(c, 0x00495e12u, 2u, 0xcb13ull, 0x0ull);
    {   /* 00495e12 ADC ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ + b_ + c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00495e14u, 3u, 0x2c4e3bull, 0x0ull);
    {   /* 00495e14 CMP ECX,dword ptr [ESI + 0x2c] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[6] + 0x2cu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00495e17u, 2u, 0x3977ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00495e52; }  /* 00495e17 JA 0x495e52 */
    s3_instruction(c, 0x00495e19u, 2u, 0x572ull, 0x0ull);
    if (c->eflags_cf) { goto L_00495e20; }  /* 00495e19 JB 0x495e20 */
    s3_instruction(c, 0x00495e1bu, 3u, 0x28463bull, 0x0ull);
    {   /* 00495e1b CMP EAX,dword ptr [ESI + 0x28] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x28u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00495e1eu, 2u, 0x3277ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00495e52; }  /* 00495e1e JA 0x495e52 */
L_00495e20: ;
    s3_instruction(c, 0x00495e20u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00495e20 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00495e23u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00495e23 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00495e26u, 2u, 0xc203ull, 0x0ull);
    {   /* 00495e26 ADD EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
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
    s3_instruction(c, 0x00495e28u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 00495e28 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x00495e2au, 1u, 0x57ull, 0x0ull);
    {   /* 00495e2a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495e2bu, 1u, 0x50ull, 0x0ull);
    {   /* 00495e2b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495e2cu, 3u, 0x1852ffull, 0x0ull);
    {   /* 00495e2c CALL dword ptr [EDX + 0x18] */
        uint32_t t_ = rd32((c->r[2] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], 0x495e2fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00495e2fu);
    s3_instruction(c, 0x00495e2fu, 2u, 0xf83bull, 0x0ull);
    {   /* 00495e2f CMP EDI,EAX */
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
    s3_instruction(c, 0x00495e31u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00495e48; }  /* 00495e31 JE 0x495e48 */
    s3_instruction(c, 0x00495e33u, 5u, 0xb44ee068ull, 0x0ull);
    {   /* 00495e33 PUSH 0xb44ee0 */
        uint32_t v_ = 0xb44ee0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495e38u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00495e38 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00495e3bu, 1u, 0x50ull, 0x0ull);
    {   /* 00495e3b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495e3cu, 7u, 0x260845c7ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(0x26u));  /* 00495e3c MOV dword ptr [EBP + 0x8],0x26 */
    s3_instruction(c, 0x00495e43u, 5u, 0x5cad6fe8ull, 0x0ull);
    {   /* 00495e43 CALL 0xa60bb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x495e48u);
        recomp_call(c, 0xa60bb7u);
    }
    s3_verify_return(c, 0x00495e48u);
L_00495e48: ;
    s3_instruction(c, 0x00495e48u, 3u, 0x87e01ull, 0x0ull);
    {   /* 00495e48 ADD dword ptr [ESI + 0x8],EDI */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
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
    s3_instruction(c, 0x00495e4bu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00495e4b MOV EAX,EDI */
    s3_instruction(c, 0x00495e4du, 3u, 0xc5e11ull, 0x0ull);
    {   /* 00495e4d ADC dword ptr [ESI + 0xc],EBX */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ + b_ + c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00495e50u, 2u, 0x40ebull, 0x0ull);
    goto L_00495e92;  /* 00495e50 JMP 0x495e92 */
L_00495e52: ;
    s3_instruction(c, 0x00495e52u, 2u, 0xff85ull, 0x0ull);
    {   /* 00495e52 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00495e54u, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00495e68; }  /* 00495e54 JNE 0x495e68 */
L_00495e56: ;
    s3_instruction(c, 0x00495e56u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00495e56 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00495e58u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00495e58 MOV ECX,ESI */
    s3_instruction(c, 0x00495e5au, 3u, 0x3c50ffull, 0x0ull);
    {   /* 00495e5a CALL dword ptr [EAX + 0x3c] */
        uint32_t t_ = rd32((c->r[0] + 0x3cu));
        c->r[4] -= 4; wr32(c->r[4], 0x495e5du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00495e5du);
    s3_instruction(c, 0x00495e5du, 3u, 0x8462bull, 0x0ull);
    {   /* 00495e5d SUB EAX,dword ptr [ESI + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x8u));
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
    s3_instruction(c, 0x00495e60u, 3u, 0xc561bull, 0x0ull);
    {   /* 00495e60 SBB EDX,dword ptr [ESI + 0xc] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[6] + 0xcu));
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
    s3_instruction(c, 0x00495e63u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 00495e63 MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x00495e66u, 2u, 0x5ebull, 0x0ull);
    goto L_00495e6d;  /* 00495e66 JMP 0x495e6d */
L_00495e68: ;
    s3_instruction(c, 0x00495e68u, 3u, 0xf87d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[7]));  /* 00495e68 MOV dword ptr [EBP + -0x8],EDI */
    s3_instruction(c, 0x00495e6bu, 2u, 0xd233ull, 0x0ull);
    {   /* 00495e6b XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00495e6d: ;
    s3_instruction(c, 0x00495e6du, 2u, 0xc033ull, 0x0ull);
    {   /* 00495e6d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00495e6fu, 2u, 0xc20bull, 0x0ull);
    {   /* 00495e6f OR EAX,EDX */
        uint32_t r_ = (c->r[0] | c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00495e71u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00495e88; }  /* 00495e71 JE 0x495e88 */
    s3_instruction(c, 0x00495e73u, 5u, 0xb44ee068ull, 0x0ull);
    {   /* 00495e73 PUSH 0xb44ee0 */
        uint32_t v_ = 0xb44ee0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495e78u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00495e78 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00495e7bu, 1u, 0x50ull, 0x0ull);
    {   /* 00495e7b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495e7cu, 7u, 0x570845c7ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(0x57u));  /* 00495e7c MOV dword ptr [EBP + 0x8],0x57 */
    s3_instruction(c, 0x00495e83u, 5u, 0x5cad2fe8ull, 0x0ull);
    {   /* 00495e83 CALL 0xa60bb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x495e88u);
        recomp_call(c, 0xa60bb7u);
    }
    s3_verify_return(c, 0x00495e88u);
L_00495e88: ;
    s3_instruction(c, 0x00495e88u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00495e88 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00495e8bu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00495e8b MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00495e8du, 1u, 0x57ull, 0x0ull);
    {   /* 00495e8d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495e8eu, 1u, 0x56ull, 0x0ull);
    {   /* 00495e8e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495e8fu, 3u, 0x2050ffull, 0x0ull);
    {   /* 00495e8f CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x495e92u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00495e92u);
L_00495e92: ;
    s3_instruction(c, 0x00495e92u, 1u, 0x5full, 0x0ull);
    {   /* 00495e92 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00495e93u, 1u, 0x5eull, 0x0ull);
    {   /* 00495e93 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00495e94u, 1u, 0x5bull, 0x0ull);
    {   /* 00495e94 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00495e95u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00495e95 LEAVE */
    s3_instruction(c, 0x00495e96u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00495e96 RET 0x8 */
}
void fn_00495e99(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00495e99u, 1u, 0x55ull, 0x0ull);
    {   /* 00495e99 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495e9au, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00495e9a MOV EBP,ESP */
    s3_instruction(c, 0x00495e9cu, 1u, 0x51ull, 0x0ull);
    {   /* 00495e9c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495e9du, 1u, 0x51ull, 0x0ull);
    {   /* 00495e9d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495e9eu, 1u, 0x53ull, 0x0ull);
    {   /* 00495e9e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495e9fu, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 00495e9f MOV EBX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00495ea2u, 1u, 0x56ull, 0x0ull);
    {   /* 00495ea2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495ea3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00495ea3 MOV ESI,ECX */
    s3_instruction(c, 0x00495ea5u, 3u, 0x18468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 00495ea5 MOV EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x00495ea8u, 1u, 0x57ull, 0x0ull);
    {   /* 00495ea8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495ea9u, 2u, 0xff33ull, 0x0ull);
    {   /* 00495ea9 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00495eabu, 2u, 0xc73bull, 0x0ull);
    {   /* 00495eab CMP EAX,EDI */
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
    s3_instruction(c, 0x00495eadu, 2u, 0x5c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00495f0b; }  /* 00495ead JE 0x495f0b */
    s3_instruction(c, 0x00495eafu, 3u, 0xc4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xcu));  /* 00495eaf MOV ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00495eb2u, 3u, 0x24568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x24u));  /* 00495eb2 MOV EDX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x00495eb5u, 2u, 0xd13bull, 0x0ull);
    {   /* 00495eb5 CMP EDX,ECX */
        uint32_t a_ = c->r[2], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00495eb7u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00495eb7 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00495ebau, 2u, 0x4f77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00495f0b; }  /* 00495eba JA 0x495f0b */
    s3_instruction(c, 0x00495ebcu, 2u, 0x772ull, 0x0ull);
    if (c->eflags_cf) { goto L_00495ec5; }  /* 00495ebc JB 0x495ec5 */
    s3_instruction(c, 0x00495ebeu, 3u, 0x20568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x20u));  /* 00495ebe MOV EDX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x00495ec1u, 2u, 0xd03bull, 0x0ull);
    {   /* 00495ec1 CMP EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00495ec3u, 2u, 0x4677ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00495f0b; }  /* 00495ec3 JA 0x495f0b */
L_00495ec5: ;
    s3_instruction(c, 0x00495ec5u, 2u, 0xdf3bull, 0x0ull);
    {   /* 00495ec5 CMP EBX,EDI */
        uint32_t a_ = c->r[3], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00495ec7u, 2u, 0x1575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00495ede; }  /* 00495ec7 JNE 0x495ede */
    s3_instruction(c, 0x00495ec9u, 4u, 0x43446f6ull, 0x0ull);
    {   /* 00495ec9 TEST byte ptr [ESI + 0x34],0x4 */
        uint32_t r_ = (rd8((c->r[6] + 0x34u)) & 0x4u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00495ecdu, 2u, 0x3c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00495f0b; }  /* 00495ecd JE 0x495f0b */
    s3_instruction(c, 0x00495ecfu, 3u, 0x28568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x28u));  /* 00495ecf MOV EDX,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x00495ed2u, 2u, 0xd02bull, 0x0ull);
    {   /* 00495ed2 SUB EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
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
    s3_instruction(c, 0x00495ed4u, 3u, 0x2c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x2cu));  /* 00495ed4 MOV EAX,dword ptr [ESI + 0x2c] */
    s3_instruction(c, 0x00495ed7u, 2u, 0xc11bull, 0x0ull);
    {   /* 00495ed7 SBB EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x00495ed9u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00495ed9 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00495edcu, 2u, 0x15ebull, 0x0ull);
    goto L_00495ef3;  /* 00495edc JMP 0x495ef3 */
L_00495ede: ;
    s3_instruction(c, 0x00495edeu, 2u, 0xc303ull, 0x0ull);
    {   /* 00495ede ADD EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x00495ee0u, 2u, 0xcf13ull, 0x0ull);
    {   /* 00495ee0 ADC ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ + b_ + c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00495ee2u, 3u, 0x2c4e3bull, 0x0ull);
    {   /* 00495ee2 CMP ECX,dword ptr [ESI + 0x2c] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[6] + 0x2cu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00495ee5u, 2u, 0x2477ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00495f0b; }  /* 00495ee5 JA 0x495f0b */
    s3_instruction(c, 0x00495ee7u, 2u, 0x572ull, 0x0ull);
    if (c->eflags_cf) { goto L_00495eee; }  /* 00495ee7 JB 0x495eee */
    s3_instruction(c, 0x00495ee9u, 3u, 0x28463bull, 0x0ull);
    {   /* 00495ee9 CMP EAX,dword ptr [ESI + 0x28] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x28u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00495eecu, 2u, 0x1d77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00495f0b; }  /* 00495eec JA 0x495f0b */
L_00495eee: ;
    s3_instruction(c, 0x00495eeeu, 2u, 0xd38bull, 0x0ull);
    c->r[2] = c->r[3];  /* 00495eee MOV EDX,EBX */
    s3_instruction(c, 0x00495ef0u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00495ef0 MOV dword ptr [EBP + -0x4],EDI */
L_00495ef3: ;
    s3_instruction(c, 0x00495ef3u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00495ef3 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00495ef6u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00495ef6 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00495ef8u, 1u, 0x52ull, 0x0ull);
    {   /* 00495ef8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495ef9u, 3u, 0x8568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x8u));  /* 00495ef9 MOV EDX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00495efcu, 3u, 0x185603ull, 0x0ull);
    {   /* 00495efc ADD EDX,dword ptr [ESI + 0x18] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[6] + 0x18u));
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
    s3_instruction(c, 0x00495effu, 1u, 0x52ull, 0x0ull);
    {   /* 00495eff PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495f00u, 3u, 0x1450ffull, 0x0ull);
    {   /* 00495f00 CALL dword ptr [EAX + 0x14] */
        uint32_t t_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x495f03u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00495f03u);
    s3_instruction(c, 0x00495f03u, 3u, 0x84601ull, 0x0ull);
    {   /* 00495f03 ADD dword ptr [ESI + 0x8],EAX */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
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
    s3_instruction(c, 0x00495f06u, 3u, 0xc7e11ull, 0x0ull);
    {   /* 00495f06 ADC dword ptr [ESI + 0xc],EDI */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ + b_ + c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00495f09u, 2u, 0x19ebull, 0x0ull);
    goto L_00495f24;  /* 00495f09 JMP 0x495f24 */
L_00495f0b: ;
    s3_instruction(c, 0x00495f0bu, 5u, 0x1000068ull, 0x0ull);
    {   /* 00495f0b PUSH 0x10000 */
        uint32_t v_ = 0x10000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495f10u, 3u, 0x304e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x30u);  /* 00495f10 LEA ECX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x00495f13u, 5u, 0xc27e8ull, 0x0ull);
    {   /* 00495f13 CALL 0x496b3f */
        c->r[4] -= 4; wr32(c->r[4], 0x495f18u);
        recomp_call(c, 0x496b3fu);
    }
    s3_verify_return(c, 0x00495f18u);
    s3_instruction(c, 0x00495f18u, 1u, 0x50ull, 0x0ull);
    {   /* 00495f18 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495f19u, 1u, 0x53ull, 0x0ull);
    {   /* 00495f19 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495f1au, 3u, 0x875ffull, 0x0ull);
    {   /* 00495f1a PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00495f1du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00495f1d MOV ECX,ESI */
    s3_instruction(c, 0x00495f1fu, 5u, 0xfffff6aae8ull, 0x0ull);
    {   /* 00495f1f CALL 0x4955ce */
        c->r[4] -= 4; wr32(c->r[4], 0x495f24u);
        recomp_call(c, 0x4955ceu);
    }
    s3_verify_return(c, 0x00495f24u);
L_00495f24: ;
    s3_instruction(c, 0x00495f24u, 1u, 0x5full, 0x0ull);
    {   /* 00495f24 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00495f25u, 1u, 0x5eull, 0x0ull);
    {   /* 00495f25 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00495f26u, 1u, 0x5bull, 0x0ull);
    {   /* 00495f26 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00495f27u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00495f27 LEAVE */
    s3_instruction(c, 0x00495f28u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00495f28 RET 0x8 */
}
void fn_00496af3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00496af3u, 1u, 0x56ull, 0x0ull);
    {   /* 00496af3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00496af4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00496af4 MOV ESI,ECX */
    s3_instruction(c, 0x00496af6u, 6u, 0xaf265c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf265cu));  /* 00496af6 MOV dword ptr [ESI],0xaf265c */
    s3_instruction(c, 0x00496afcu, 5u, 0x330e8ull, 0x0ull);
    {   /* 00496afc CALL 0x496e31 */
        c->r[4] -= 4; wr32(c->r[4], 0x496b01u);
        recomp_call(c, 0x496e31u);
    }
    s3_verify_return(c, 0x00496b01u);
    s3_instruction(c, 0x00496b01u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00496b01 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00496b06u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00496b13; }  /* 00496b06 JE 0x496b13 */
    s3_instruction(c, 0x00496b08u, 1u, 0x56ull, 0x0ull);
    {   /* 00496b08 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00496b09u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00496b09 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00496b0eu, 5u, 0xfff6c6dae8ull, 0x0ull);
    {   /* 00496b0e CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x496b13u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00496b13u);
L_00496b13: ;
    s3_instruction(c, 0x00496b13u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00496b13 MOV EAX,ESI */
    s3_instruction(c, 0x00496b15u, 1u, 0x5eull, 0x0ull);
    {   /* 00496b15 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00496b16u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00496b16 RET 0x4 */
}
void fn_00496b19(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00496b19u, 1u, 0x56ull, 0x0ull);
    {   /* 00496b19 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00496b1au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00496b1a MOV ESI,ECX */
    s3_instruction(c, 0x00496b1cu, 6u, 0xaf266006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf2660u));  /* 00496b1c MOV dword ptr [ESI],0xaf2660 */
    s3_instruction(c, 0x00496b22u, 5u, 0x3b6e8ull, 0x0ull);
    {   /* 00496b22 CALL 0x496edd */
        c->r[4] -= 4; wr32(c->r[4], 0x496b27u);
        recomp_call(c, 0x496eddu);
    }
    s3_verify_return(c, 0x00496b27u);
    s3_instruction(c, 0x00496b27u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00496b27 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00496b2cu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00496b39; }  /* 00496b2c JE 0x496b39 */
    s3_instruction(c, 0x00496b2eu, 1u, 0x56ull, 0x0ull);
    {   /* 00496b2e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00496b2fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00496b2f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00496b34u, 5u, 0xfff6c6b4e8ull, 0x0ull);
    {   /* 00496b34 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x496b39u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00496b39u);
L_00496b39: ;
    s3_instruction(c, 0x00496b39u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00496b39 MOV EAX,ESI */
    s3_instruction(c, 0x00496b3bu, 1u, 0x5eull, 0x0ull);
    {   /* 00496b3b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00496b3cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00496b3c RET 0x4 */
}
void fn_0049ae84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0049ae84u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0049ae84 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0049ae88u, 1u, 0x56ull, 0x0ull);
    {   /* 0049ae88 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ae89u, 1u, 0x57ull, 0x0ull);
    {   /* 0049ae89 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ae8au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0049ae8a MOV ESI,ECX */
    s3_instruction(c, 0x0049ae8cu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0049ae8c CDQ */
    s3_instruction(c, 0x0049ae8du, 2u, 0xc6aull, 0x0ull);
    {   /* 0049ae8d PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ae8fu, 1u, 0x59ull, 0x0ull);
    {   /* 0049ae8f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0049ae90u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x49ae90u);  /* 0049ae90 IDIV ECX */
    s3_instruction(c, 0x0049ae92u, 2u, 0xc6aull, 0x0ull);
    {   /* 0049ae92 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ae94u, 1u, 0x5full, 0x0ull);
    {   /* 0049ae94 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0049ae95u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0049ae95 MOV ECX,EAX */
    s3_instruction(c, 0x0049ae97u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0049ae97 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0049ae9bu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0049ae9b NEG ECX */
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
    s3_instruction(c, 0x0049ae9du, 2u, 0xc91bull, 0x0ull);
    {   /* 0049ae9d SBB ECX,ECX */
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
    s3_instruction(c, 0x0049ae9fu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0049ae9f CDQ */
    s3_instruction(c, 0x0049aea0u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0049aea0 NEG ECX */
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
    s3_instruction(c, 0x0049aea2u, 2u, 0xfff7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[7]), 0x49aea2u);  /* 0049aea2 IDIV EDI */
    s3_instruction(c, 0x0049aea4u, 2u, 0xc985ull, 0x0ull);
    {   /* 0049aea4 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049aea6u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0049aeae; }  /* 0049aea6 JE 0x49aeae */
    s3_instruction(c, 0x0049aea8u, 2u, 0xd285ull, 0x0ull);
    {   /* 0049aea8 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049aeaau, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0049aeae; }  /* 0049aeaa JNE 0x49aeae */
    s3_instruction(c, 0x0049aeacu, 1u, 0x57ull, 0x0ull);
    {   /* 0049aeac PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049aeadu, 1u, 0x5aull, 0x0ull);
    {   /* 0049aead POP EDX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[2] = v_;
    }
L_0049aeae: ;
    s3_instruction(c, 0x0049aeaeu, 4u, 0x1024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x10u));  /* 0049aeae MOV EAX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x0049aeb2u, 6u, 0xa88689ull, 0x0ull);
    wr32((c->r[6] + 0xa8u), (uint32_t)(c->r[0]));  /* 0049aeb2 MOV dword ptr [ESI + 0xa8],EAX */
    s3_instruction(c, 0x0049aeb8u, 4u, 0x1424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x14u));  /* 0049aeb8 MOV EAX,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x0049aebcu, 6u, 0xa08e89ull, 0x0ull);
    wr32((c->r[6] + 0xa0u), (uint32_t)(c->r[1]));  /* 0049aebc MOV dword ptr [ESI + 0xa0],ECX */
    s3_instruction(c, 0x0049aec2u, 6u, 0xa49689ull, 0x0ull);
    wr32((c->r[6] + 0xa4u), (uint32_t)(c->r[2]));  /* 0049aec2 MOV dword ptr [ESI + 0xa4],EDX */
    s3_instruction(c, 0x0049aec8u, 6u, 0xac8689ull, 0x0ull);
    wr32((c->r[6] + 0xacu), (uint32_t)(c->r[0]));  /* 0049aec8 MOV dword ptr [ESI + 0xac],EAX */
    s3_instruction(c, 0x0049aeceu, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 0049aece CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x49aed4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0049aed4u);
    s3_instruction(c, 0x0049aed4u, 2u, 0x6aull, 0x0ull);
    {   /* 0049aed4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049aed6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0049aed6 MOV ECX,ESI */
    s3_instruction(c, 0x0049aed8u, 6u, 0xc08689ull, 0x0ull);
    wr32((c->r[6] + 0xc0u), (uint32_t)(c->r[0]));  /* 0049aed8 MOV dword ptr [ESI + 0xc0],EAX */
    s3_instruction(c, 0x0049aedeu, 6u, 0x9c8689ull, 0x0ull);
    wr32((c->r[6] + 0x9cu), (uint32_t)(c->r[0]));  /* 0049aede MOV dword ptr [ESI + 0x9c],EAX */
    s3_instruction(c, 0x0049aee4u, 5u, 0x5455e0e8ull, 0x0ull);
    {   /* 0049aee4 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x49aee9u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x0049aee9u);
    s3_instruction(c, 0x0049aee9u, 1u, 0x5full, 0x0ull);
    {   /* 0049aee9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0049aeeau, 1u, 0x5eull, 0x0ull);
    {   /* 0049aeea POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0049aeebu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0049aeeb RET 0xc */
}
void fn_0049f14a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0049f14au, 1u, 0x55ull, 0x0ull);
    {   /* 0049f14a PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049f14bu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0049f14b MOV EBP,ESP */
    s3_instruction(c, 0x0049f14du, 4u, 0x6087d83ull, 0x0ull);
    {   /* 0049f14d CMP dword ptr [EBP + 0x8],0x6 */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x0049f151u, 2u, 0x2975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0049f17c; }  /* 0049f151 JNE 0x49f17c */
    s3_instruction(c, 0x0049f153u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0049f153 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0049f156u, 3u, 0x1875ffull, 0x0ull);
    {   /* 0049f156 PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049f159u, 6u, 0xe48189ull, 0x0ull);
    wr32((c->r[1] + 0xe4u), (uint32_t)(c->r[0]));  /* 0049f159 MOV dword ptr [ECX + 0xe4],EAX */
    s3_instruction(c, 0x0049f15fu, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0049f15f MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0049f162u, 6u, 0x16c8189ull, 0x0ull);
    wr32((c->r[1] + 0x16cu), (uint32_t)(c->r[0]));  /* 0049f162 MOV dword ptr [ECX + 0x16c],EAX */
    s3_instruction(c, 0x0049f168u, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 0049f168 MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0049f16bu, 6u, 0x1f48189ull, 0x0ull);
    wr32((c->r[1] + 0x1f4u), (uint32_t)(c->r[0]));  /* 0049f16b MOV dword ptr [ECX + 0x1f4],EAX */
    s3_instruction(c, 0x0049f171u, 6u, 0x264c181ull, 0x0ull);
    {   /* 0049f171 ADD ECX,0x264 */
        uint32_t a_ = c->r[1], b_ = 0x264u;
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
    s3_instruction(c, 0x0049f177u, 5u, 0x58fe8ull, 0x0ull);
    {   /* 0049f177 CALL 0x49f70b */
        c->r[4] -= 4; wr32(c->r[4], 0x49f17cu);
        recomp_call(c, 0x49f70bu);
    }
    s3_verify_return(c, 0x0049f17cu);
L_0049f17c: ;
    s3_instruction(c, 0x0049f17cu, 1u, 0x5dull, 0x0ull);
    {   /* 0049f17c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x0049f17du, 3u, 0x14c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 0049f17d RET 0x14 */
}
void fn_0049f468(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0049f468u, 4u, 0x42474ffull, 0x0ull);
    {   /* 0049f468 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049f46cu, 5u, 0xaf276068ull, 0x0ull);
    {   /* 0049f46c PUSH 0xaf2760 */
        uint32_t v_ = 0xaf2760u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049f471u, 2u, 0x6aull, 0x0ull);
    {   /* 0049f471 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049f473u, 5u, 0xfffffb3de8ull, 0x0ull);
    {   /* 0049f473 CALL 0x49efb5 */
        c->r[4] -= 4; wr32(c->r[4], 0x49f478u);
        recomp_call(c, 0x49efb5u);
    }
    s3_verify_return(c, 0x0049f478u);
    s3_instruction(c, 0x0049f478u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0049f478 RET 0x4 */
}
