#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_006867b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006867b3u, 1u, 0x56ull, 0x0ull);
    {   /* 006867b3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006867b4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006867b4 MOV ESI,ECX */
    s3_instruction(c, 0x006867b6u, 5u, 0x18e8ull, 0x0ull);
    {   /* 006867b6 CALL 0x6867d3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6867bbu);
        CALL_FN(006867d3);
    }
    s3_verify_return(c, 0x006867bbu);
    s3_instruction(c, 0x006867bbu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 006867bb TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006867c0u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006867cd; }  /* 006867c0 JE 0x6867cd */
    s3_instruction(c, 0x006867c2u, 1u, 0x56ull, 0x0ull);
    {   /* 006867c2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006867c3u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006867c3 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006867c8u, 5u, 0xffd7ca20e8ull, 0x0ull);
    {   /* 006867c8 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x6867cdu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x006867cdu);
L_006867cd: ;
    s3_instruction(c, 0x006867cdu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006867cd MOV EAX,ESI */
    s3_instruction(c, 0x006867cfu, 1u, 0x5eull, 0x0ull);
    {   /* 006867cf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006867d0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006867d0 RET 0x4 */
}
void fn_006867d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006867d3u, 5u, 0xaa3514b8ull, 0x0ull);
    c->r[0] = 0xaa3514u;  /* 006867d3 MOV EAX,0xaa3514 */
    s3_instruction(c, 0x006867d8u, 5u, 0x3da3bbe8ull, 0x0ull);
    {   /* 006867d8 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6867ddu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006867ddu);
    s3_instruction(c, 0x006867ddu, 1u, 0x51ull, 0x0ull);
    {   /* 006867dd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006867deu, 1u, 0x56ull, 0x0ull);
    {   /* 006867de PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006867dfu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006867df MOV ESI,ECX */
    s3_instruction(c, 0x006867e1u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 006867e1 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x006867e4u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 006867e4 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006867e8u, 3u, 0x204e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x20u);  /* 006867e8 LEA ECX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x006867ebu, 5u, 0xffd7faefe8ull, 0x0ull);
    {   /* 006867eb CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6867f0u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006867f0u);
    s3_instruction(c, 0x006867f0u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006867f0 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006867f3u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 006867f3 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x006867f9u, 1u, 0x5eull, 0x0ull);
    {   /* 006867f9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006867fau, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006867fa MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00686801u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00686801 LEAVE */
    s3_instruction(c, 0x00686802u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00686802 RET */
}
void fn_0068782c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0068782cu, 1u, 0x56ull, 0x0ull);
    {   /* 0068782c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068782du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0068782d MOV ESI,ECX */
    s3_instruction(c, 0x0068782fu, 5u, 0xdde8ull, 0x0ull);
    {   /* 0068782f CALL 0x687911 */
        c->r[4] -= 4; wr32(c->r[4], 0x687834u);
        CALL_FN(00687911);
    }
    s3_verify_return(c, 0x00687834u);
    s3_instruction(c, 0x00687834u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00687834 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00687839u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00687846; }  /* 00687839 JE 0x687846 */
    s3_instruction(c, 0x0068783bu, 1u, 0x56ull, 0x0ull);
    {   /* 0068783b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068783cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0068783c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00687841u, 5u, 0xffd7b9a7e8ull, 0x0ull);
    {   /* 00687841 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x687846u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00687846u);
L_00687846: ;
    s3_instruction(c, 0x00687846u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00687846 MOV EAX,ESI */
    s3_instruction(c, 0x00687848u, 1u, 0x5eull, 0x0ull);
    {   /* 00687848 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00687849u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00687849 RET 0x4 */
}
void fn_00687911(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00687911u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00687911 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00687917u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00687917 RET */
}
void fn_00688eaa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00688eaau, 1u, 0x56ull, 0x0ull);
    {   /* 00688eaa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00688eabu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00688eab MOV ESI,ECX */
    s3_instruction(c, 0x00688eadu, 5u, 0x18e8ull, 0x0ull);
    {   /* 00688ead CALL 0x688eca */
        c->r[4] -= 4; wr32(c->r[4], 0x688eb2u);
        CALL_FN(00688eca);
    }
    s3_verify_return(c, 0x00688eb2u);
    s3_instruction(c, 0x00688eb2u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00688eb2 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00688eb7u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00688ec4; }  /* 00688eb7 JE 0x688ec4 */
    s3_instruction(c, 0x00688eb9u, 1u, 0x56ull, 0x0ull);
    {   /* 00688eb9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00688ebau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00688eba MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00688ebfu, 5u, 0xffd7a329e8ull, 0x0ull);
    {   /* 00688ebf CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x688ec4u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00688ec4u);
L_00688ec4: ;
    s3_instruction(c, 0x00688ec4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00688ec4 MOV EAX,ESI */
    s3_instruction(c, 0x00688ec6u, 1u, 0x5eull, 0x0ull);
    {   /* 00688ec6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00688ec7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00688ec7 RET 0x4 */
}
void fn_00688eca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00688ecau, 5u, 0xaa3840b8ull, 0x0ull);
    c->r[0] = 0xaa3840u;  /* 00688eca MOV EAX,0xaa3840 */
    s3_instruction(c, 0x00688ecfu, 5u, 0x3d7cc4e8ull, 0x0ull);
    {   /* 00688ecf CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x688ed4u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00688ed4u);
    s3_instruction(c, 0x00688ed4u, 1u, 0x51ull, 0x0ull);
    {   /* 00688ed4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00688ed5u, 1u, 0x56ull, 0x0ull);
    {   /* 00688ed5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00688ed6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00688ed6 MOV ESI,ECX */
    s3_instruction(c, 0x00688ed8u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00688ed8 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00688edbu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00688edb AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00688edfu, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 00688edf LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00688ee2u, 5u, 0xffd7d3f8e8ull, 0x0ull);
    {   /* 00688ee2 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x688ee7u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00688ee7u);
    s3_instruction(c, 0x00688ee7u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00688ee7 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00688eeau, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00688eea MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00688ef0u, 1u, 0x5eull, 0x0ull);
    {   /* 00688ef0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00688ef1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00688ef1 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00688ef8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00688ef8 LEAVE */
    s3_instruction(c, 0x00688ef9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00688ef9 RET */
}
void fn_00688f14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00688f14u, 1u, 0x56ull, 0x0ull);
    {   /* 00688f14 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00688f15u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00688f15 MOV ESI,ECX */
    s3_instruction(c, 0x00688f17u, 6u, 0xaf854406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf8544u));  /* 00688f17 MOV dword ptr [ESI],0xaf8544 */
    s3_instruction(c, 0x00688f1du, 5u, 0x1b9e8ull, 0x0ull);
    {   /* 00688f1d CALL 0x6890db */
        c->r[4] -= 4; wr32(c->r[4], 0x688f22u);
        recomp_call(c, 0x6890dbu);
    }
    s3_verify_return(c, 0x00688f22u);
    s3_instruction(c, 0x00688f22u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00688f22 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00688f27u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00688f34; }  /* 00688f27 JE 0x688f34 */
    s3_instruction(c, 0x00688f29u, 1u, 0x56ull, 0x0ull);
    {   /* 00688f29 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00688f2au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00688f2a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00688f2fu, 5u, 0xffd7a2b9e8ull, 0x0ull);
    {   /* 00688f2f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x688f34u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00688f34u);
L_00688f34: ;
    s3_instruction(c, 0x00688f34u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00688f34 MOV EAX,ESI */
    s3_instruction(c, 0x00688f36u, 1u, 0x5eull, 0x0ull);
    {   /* 00688f36 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00688f37u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00688f37 RET 0x4 */
}
void fn_00689150(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00689150u, 1u, 0x56ull, 0x0ull);
    {   /* 00689150 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00689151u, 1u, 0x57ull, 0x0ull);
    {   /* 00689151 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00689152u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00689152 MOV EDI,ECX */
    s3_instruction(c, 0x00689154u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00689154 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00689157u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00689157 MOV ECX,ESI */
    s3_instruction(c, 0x00689159u, 5u, 0xffd7a008e8ull, 0x0ull);
    {   /* 00689159 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x68915eu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0068915eu);
    s3_instruction(c, 0x0068915eu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0068915e MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00689161u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00689161 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00689165u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00689165 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00689167u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00689167 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0068916au, 3u, 0x44effull, 0x0ull);
    {   /* 0068916a DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0068916du, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00689172; }  /* 0068916d JNE 0x689172 */
    s3_instruction(c, 0x0068916fu, 3u, 0x2683ull, 0x0ull);
    {   /* 0068916f AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00689172: ;
    s3_instruction(c, 0x00689172u, 1u, 0x5full, 0x0ull);
    {   /* 00689172 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00689173u, 1u, 0x5eull, 0x0ull);
    {   /* 00689173 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00689174u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00689174 RET 0x4 */
}
void fn_00689d1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00689d1cu, 1u, 0x56ull, 0x0ull);
    {   /* 00689d1c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00689d1du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00689d1d MOV ESI,ECX */
    s3_instruction(c, 0x00689d1fu, 5u, 0x19e8ull, 0x0ull);
    {   /* 00689d1f CALL 0x689d3d */
        c->r[4] -= 4; wr32(c->r[4], 0x689d24u);
        CALL_FN(00689d3d);
    }
    s3_verify_return(c, 0x00689d24u);
    s3_instruction(c, 0x00689d24u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00689d24 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00689d29u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00689d37; }  /* 00689d29 JE 0x689d37 */
    s3_instruction(c, 0x00689d2bu, 6u, 0xbf6a040d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a04u);  /* 00689d2b MOV ECX,dword ptr [0xbf6a04] */
    s3_instruction(c, 0x00689d31u, 1u, 0x56ull, 0x0ull);
    {   /* 00689d31 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00689d32u, 5u, 0xfffff419e8ull, 0x0ull);
    {   /* 00689d32 CALL 0x689150 */
        c->r[4] -= 4; wr32(c->r[4], 0x689d37u);
        CALL_FN(00689150);
    }
    s3_verify_return(c, 0x00689d37u);
L_00689d37: ;
    s3_instruction(c, 0x00689d37u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00689d37 MOV EAX,ESI */
    s3_instruction(c, 0x00689d39u, 1u, 0x5eull, 0x0ull);
    {   /* 00689d39 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00689d3au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00689d3a RET 0x4 */
}
void fn_00689d3d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00689d3du, 5u, 0xaa3854b8ull, 0x0ull);
    c->r[0] = 0xaa3854u;  /* 00689d3d MOV EAX,0xaa3854 */
    s3_instruction(c, 0x00689d42u, 5u, 0x3d6e51e8ull, 0x0ull);
    {   /* 00689d42 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x689d47u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00689d47u);
    s3_instruction(c, 0x00689d47u, 1u, 0x51ull, 0x0ull);
    {   /* 00689d47 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00689d48u, 1u, 0x56ull, 0x0ull);
    {   /* 00689d48 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00689d49u, 1u, 0x57ull, 0x0ull);
    {   /* 00689d49 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00689d4au, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00689d4a MOV EDI,ECX */
    s3_instruction(c, 0x00689d4cu, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00689d4c MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00689d4fu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00689d4f AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00689d53u, 4u, 0x107f83ull, 0x0ull);
    {   /* 00689d53 CMP dword ptr [EDI + 0x10],0x0 */
        uint32_t ad_ = (c->r[7] + 0x10u);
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
    s3_instruction(c, 0x00689d57u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00689d57 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00689d5au, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00689d69; }  /* 00689d5a JE 0x689d69 */
    s3_instruction(c, 0x00689d5cu, 2u, 0x6aull, 0x0ull);
    {   /* 00689d5c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00689d5eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00689d5e MOV ECX,ESI */
    s3_instruction(c, 0x00689d60u, 5u, 0xfffff20ae8ull, 0x0ull);
    {   /* 00689d60 CALL 0x688f6f */
        c->r[4] -= 4; wr32(c->r[4], 0x689d65u);
        recomp_call(c, 0x688f6fu);
    }
    s3_verify_return(c, 0x00689d65u);
    s3_instruction(c, 0x00689d65u, 4u, 0x46683ull, 0x0ull);
    {   /* 00689d65 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00689d69: ;
    s3_instruction(c, 0x00689d69u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00689d69 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00689d6cu, 6u, 0xaf856c07c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf856cu));  /* 00689d6c MOV dword ptr [EDI],0xaf856c */
    s3_instruction(c, 0x00689d72u, 1u, 0x5full, 0x0ull);
    {   /* 00689d72 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00689d73u, 1u, 0x5eull, 0x0ull);
    {   /* 00689d73 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00689d74u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00689d74 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00689d7bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00689d7b LEAVE */
    s3_instruction(c, 0x00689d7cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00689d7c RET */
}
