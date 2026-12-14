#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_007257df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007257dfu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 007257df TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007257e4u, 1u, 0x56ull, 0x0ull);
    {   /* 007257e4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007257e5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007257e5 MOV ESI,ECX */
    s3_instruction(c, 0x007257e7u, 6u, 0xafd9a806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafd9a8u));  /* 007257e7 MOV dword ptr [ESI],0xafd9a8 */
    s3_instruction(c, 0x007257edu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007257fb; }  /* 007257ed JE 0x7257fb */
    s3_instruction(c, 0x007257efu, 6u, 0xbf69140d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6914u);  /* 007257ef MOV ECX,dword ptr [0xbf6914] */
    s3_instruction(c, 0x007257f5u, 1u, 0x56ull, 0x0ull);
    {   /* 007257f5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007257f6u, 5u, 0x1220e8ull, 0x0ull);
    {   /* 007257f6 CALL 0x726a1b */
        c->r[4] -= 4; wr32(c->r[4], 0x7257fbu);
        CALL_FN(00726a1b);
    }
    s3_verify_return(c, 0x007257fbu);
L_007257fb: ;
    s3_instruction(c, 0x007257fbu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007257fb MOV EAX,ESI */
    s3_instruction(c, 0x007257fdu, 1u, 0x5eull, 0x0ull);
    {   /* 007257fd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007257feu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007257fe RET 0x4 */
}
void fn_007259b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007259b7u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 007259b7 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007259bcu, 1u, 0x56ull, 0x0ull);
    {   /* 007259bc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007259bdu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007259bd MOV ESI,ECX */
    s3_instruction(c, 0x007259bfu, 6u, 0xafd9b006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafd9b0u));  /* 007259bf MOV dword ptr [ESI],0xafd9b0 */
    s3_instruction(c, 0x007259c5u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007259d3; }  /* 007259c5 JE 0x7259d3 */
    s3_instruction(c, 0x007259c7u, 6u, 0xbf69100d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6910u);  /* 007259c7 MOV ECX,dword ptr [0xbf6910] */
    s3_instruction(c, 0x007259cdu, 1u, 0x56ull, 0x0ull);
    {   /* 007259cd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007259ceu, 5u, 0x106fe8ull, 0x0ull);
    {   /* 007259ce CALL 0x726a42 */
        c->r[4] -= 4; wr32(c->r[4], 0x7259d3u);
        CALL_FN(00726a42);
    }
    s3_verify_return(c, 0x007259d3u);
L_007259d3: ;
    s3_instruction(c, 0x007259d3u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007259d3 MOV EAX,ESI */
    s3_instruction(c, 0x007259d5u, 1u, 0x5eull, 0x0ull);
    {   /* 007259d5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007259d6u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007259d6 RET 0x4 */
}
void fn_00725b6a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00725b6au, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00725b6a TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00725b6fu, 1u, 0x56ull, 0x0ull);
    {   /* 00725b6f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00725b70u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00725b70 MOV ESI,ECX */
    s3_instruction(c, 0x00725b72u, 6u, 0xafd9b806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafd9b8u));  /* 00725b72 MOV dword ptr [ESI],0xafd9b8 */
    s3_instruction(c, 0x00725b78u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00725b86; }  /* 00725b78 JE 0x725b86 */
    s3_instruction(c, 0x00725b7au, 6u, 0xbf690c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf690cu);  /* 00725b7a MOV ECX,dword ptr [0xbf690c] */
    s3_instruction(c, 0x00725b80u, 1u, 0x56ull, 0x0ull);
    {   /* 00725b80 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00725b81u, 5u, 0xee3e8ull, 0x0ull);
    {   /* 00725b81 CALL 0x726a69 */
        c->r[4] -= 4; wr32(c->r[4], 0x725b86u);
        CALL_FN(00726a69);
    }
    s3_verify_return(c, 0x00725b86u);
L_00725b86: ;
    s3_instruction(c, 0x00725b86u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00725b86 MOV EAX,ESI */
    s3_instruction(c, 0x00725b88u, 1u, 0x5eull, 0x0ull);
    {   /* 00725b88 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00725b89u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00725b89 RET 0x4 */
}
void fn_00725d1d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00725d1du, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00725d1d TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00725d22u, 1u, 0x56ull, 0x0ull);
    {   /* 00725d22 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00725d23u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00725d23 MOV ESI,ECX */
    s3_instruction(c, 0x00725d25u, 6u, 0xafd9c006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafd9c0u));  /* 00725d25 MOV dword ptr [ESI],0xafd9c0 */
    s3_instruction(c, 0x00725d2bu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00725d39; }  /* 00725d2b JE 0x725d39 */
    s3_instruction(c, 0x00725d2du, 6u, 0xbf69080d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6908u);  /* 00725d2d MOV ECX,dword ptr [0xbf6908] */
    s3_instruction(c, 0x00725d33u, 1u, 0x56ull, 0x0ull);
    {   /* 00725d33 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00725d34u, 5u, 0xd57e8ull, 0x0ull);
    {   /* 00725d34 CALL 0x726a90 */
        c->r[4] -= 4; wr32(c->r[4], 0x725d39u);
        CALL_FN(00726a90);
    }
    s3_verify_return(c, 0x00725d39u);
L_00725d39: ;
    s3_instruction(c, 0x00725d39u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00725d39 MOV EAX,ESI */
    s3_instruction(c, 0x00725d3bu, 1u, 0x5eull, 0x0ull);
    {   /* 00725d3b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00725d3cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00725d3c RET 0x4 */
}
void fn_00725eb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00725eb8u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00725eb8 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00725ebdu, 1u, 0x56ull, 0x0ull);
    {   /* 00725ebd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00725ebeu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00725ebe MOV ESI,ECX */
    s3_instruction(c, 0x00725ec0u, 6u, 0xafd9c806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafd9c8u));  /* 00725ec0 MOV dword ptr [ESI],0xafd9c8 */
    s3_instruction(c, 0x00725ec6u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00725ed4; }  /* 00725ec6 JE 0x725ed4 */
    s3_instruction(c, 0x00725ec8u, 6u, 0xbf69040d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6904u);  /* 00725ec8 MOV ECX,dword ptr [0xbf6904] */
    s3_instruction(c, 0x00725eceu, 1u, 0x56ull, 0x0ull);
    {   /* 00725ece PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00725ecfu, 5u, 0xbe3e8ull, 0x0ull);
    {   /* 00725ecf CALL 0x726ab7 */
        c->r[4] -= 4; wr32(c->r[4], 0x725ed4u);
        CALL_FN(00726ab7);
    }
    s3_verify_return(c, 0x00725ed4u);
L_00725ed4: ;
    s3_instruction(c, 0x00725ed4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00725ed4 MOV EAX,ESI */
    s3_instruction(c, 0x00725ed6u, 1u, 0x5eull, 0x0ull);
    {   /* 00725ed6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00725ed7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00725ed7 RET 0x4 */
}
void fn_0072604d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0072604du, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 0072604d TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00726052u, 1u, 0x56ull, 0x0ull);
    {   /* 00726052 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00726053u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00726053 MOV ESI,ECX */
    s3_instruction(c, 0x00726055u, 6u, 0xafd9d006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafd9d0u));  /* 00726055 MOV dword ptr [ESI],0xafd9d0 */
    s3_instruction(c, 0x0072605bu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00726069; }  /* 0072605b JE 0x726069 */
    s3_instruction(c, 0x0072605du, 6u, 0xbf69000d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6900u);  /* 0072605d MOV ECX,dword ptr [0xbf6900] */
    s3_instruction(c, 0x00726063u, 1u, 0x56ull, 0x0ull);
    {   /* 00726063 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00726064u, 5u, 0xa75e8ull, 0x0ull);
    {   /* 00726064 CALL 0x726ade */
        c->r[4] -= 4; wr32(c->r[4], 0x726069u);
        CALL_FN(00726ade);
    }
    s3_verify_return(c, 0x00726069u);
L_00726069: ;
    s3_instruction(c, 0x00726069u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00726069 MOV EAX,ESI */
    s3_instruction(c, 0x0072606bu, 1u, 0x5eull, 0x0ull);
    {   /* 0072606b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0072606cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0072606c RET 0x4 */
}
void fn_00726283(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00726283u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00726283 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00726288u, 1u, 0x56ull, 0x0ull);
    {   /* 00726288 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00726289u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00726289 MOV ESI,ECX */
    s3_instruction(c, 0x0072628bu, 6u, 0xafd9d806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafd9d8u));  /* 0072628b MOV dword ptr [ESI],0xafd9d8 */
    s3_instruction(c, 0x00726291u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072629f; }  /* 00726291 JE 0x72629f */
    s3_instruction(c, 0x00726293u, 6u, 0xbf68fc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf68fcu);  /* 00726293 MOV ECX,dword ptr [0xbf68fc] */
    s3_instruction(c, 0x00726299u, 1u, 0x56ull, 0x0ull);
    {   /* 00726299 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072629au, 5u, 0x866e8ull, 0x0ull);
    {   /* 0072629a CALL 0x726b05 */
        c->r[4] -= 4; wr32(c->r[4], 0x72629fu);
        CALL_FN(00726b05);
    }
    s3_verify_return(c, 0x0072629fu);
L_0072629f: ;
    s3_instruction(c, 0x0072629fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0072629f MOV EAX,ESI */
    s3_instruction(c, 0x007262a1u, 1u, 0x5eull, 0x0ull);
    {   /* 007262a1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007262a2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007262a2 RET 0x4 */
}
void fn_0072641e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0072641eu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 0072641e TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00726423u, 1u, 0x56ull, 0x0ull);
    {   /* 00726423 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00726424u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00726424 MOV ESI,ECX */
    s3_instruction(c, 0x00726426u, 6u, 0xafd9e006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafd9e0u));  /* 00726426 MOV dword ptr [ESI],0xafd9e0 */
    s3_instruction(c, 0x0072642cu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072643a; }  /* 0072642c JE 0x72643a */
    s3_instruction(c, 0x0072642eu, 6u, 0xbf6ae00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6ae0u);  /* 0072642e MOV ECX,dword ptr [0xbf6ae0] */
    s3_instruction(c, 0x00726434u, 1u, 0x56ull, 0x0ull);
    {   /* 00726434 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00726435u, 5u, 0x6f2e8ull, 0x0ull);
    {   /* 00726435 CALL 0x726b2c */
        c->r[4] -= 4; wr32(c->r[4], 0x72643au);
        CALL_FN(00726b2c);
    }
    s3_verify_return(c, 0x0072643au);
L_0072643a: ;
    s3_instruction(c, 0x0072643au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0072643a MOV EAX,ESI */
    s3_instruction(c, 0x0072643cu, 1u, 0x5eull, 0x0ull);
    {   /* 0072643c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0072643du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0072643d RET 0x4 */
}
void fn_007268fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007268fbu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 007268fb TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00726900u, 1u, 0x56ull, 0x0ull);
    {   /* 00726900 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00726901u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00726901 MOV ESI,ECX */
    s3_instruction(c, 0x00726903u, 6u, 0xafd9e806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafd9e8u));  /* 00726903 MOV dword ptr [ESI],0xafd9e8 */
    s3_instruction(c, 0x00726909u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00726917; }  /* 00726909 JE 0x726917 */
    s3_instruction(c, 0x0072690bu, 6u, 0xbf68f40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf68f4u);  /* 0072690b MOV ECX,dword ptr [0xbf68f4] */
    s3_instruction(c, 0x00726911u, 1u, 0x56ull, 0x0ull);
    {   /* 00726911 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00726912u, 5u, 0x23ce8ull, 0x0ull);
    {   /* 00726912 CALL 0x726b53 */
        c->r[4] -= 4; wr32(c->r[4], 0x726917u);
        CALL_FN(00726b53);
    }
    s3_verify_return(c, 0x00726917u);
L_00726917: ;
    s3_instruction(c, 0x00726917u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00726917 MOV EAX,ESI */
    s3_instruction(c, 0x00726919u, 1u, 0x5eull, 0x0ull);
    {   /* 00726919 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0072691au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0072691a RET 0x4 */
}
void fn_00726a1b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00726a1bu, 1u, 0x56ull, 0x0ull);
    {   /* 00726a1b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00726a1cu, 1u, 0x57ull, 0x0ull);
    {   /* 00726a1c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00726a1du, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00726a1d MOV EDI,ECX */
    s3_instruction(c, 0x00726a1fu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00726a1f LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00726a22u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00726a22 MOV ECX,ESI */
    s3_instruction(c, 0x00726a24u, 5u, 0xffcdc73de8ull, 0x0ull);
    {   /* 00726a24 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x726a29u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00726a29u);
    s3_instruction(c, 0x00726a29u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00726a29 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00726a2cu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00726a2c MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00726a30u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00726a30 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00726a32u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00726a32 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00726a35u, 3u, 0x44effull, 0x0ull);
    {   /* 00726a35 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00726a38u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00726a3d; }  /* 00726a38 JNE 0x726a3d */
    s3_instruction(c, 0x00726a3au, 3u, 0x2683ull, 0x0ull);
    {   /* 00726a3a AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00726a3d: ;
    s3_instruction(c, 0x00726a3du, 1u, 0x5full, 0x0ull);
    {   /* 00726a3d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00726a3eu, 1u, 0x5eull, 0x0ull);
    {   /* 00726a3e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00726a3fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00726a3f RET 0x4 */
}
void fn_00726a42(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00726a42u, 1u, 0x56ull, 0x0ull);
    {   /* 00726a42 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00726a43u, 1u, 0x57ull, 0x0ull);
    {   /* 00726a43 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00726a44u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00726a44 MOV EDI,ECX */
    s3_instruction(c, 0x00726a46u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00726a46 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00726a49u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00726a49 MOV ECX,ESI */
    s3_instruction(c, 0x00726a4bu, 5u, 0xffcdc716e8ull, 0x0ull);
    {   /* 00726a4b CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x726a50u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00726a50u);
    s3_instruction(c, 0x00726a50u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00726a50 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00726a53u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00726a53 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00726a57u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00726a57 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00726a59u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00726a59 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00726a5cu, 3u, 0x44effull, 0x0ull);
    {   /* 00726a5c DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00726a5fu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00726a64; }  /* 00726a5f JNE 0x726a64 */
    s3_instruction(c, 0x00726a61u, 3u, 0x2683ull, 0x0ull);
    {   /* 00726a61 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00726a64: ;
    s3_instruction(c, 0x00726a64u, 1u, 0x5full, 0x0ull);
    {   /* 00726a64 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00726a65u, 1u, 0x5eull, 0x0ull);
    {   /* 00726a65 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00726a66u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00726a66 RET 0x4 */
}
void fn_00726a69(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00726a69u, 1u, 0x56ull, 0x0ull);
    {   /* 00726a69 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00726a6au, 1u, 0x57ull, 0x0ull);
    {   /* 00726a6a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00726a6bu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00726a6b MOV EDI,ECX */
    s3_instruction(c, 0x00726a6du, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00726a6d LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00726a70u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00726a70 MOV ECX,ESI */
    s3_instruction(c, 0x00726a72u, 5u, 0xffcdc6efe8ull, 0x0ull);
    {   /* 00726a72 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x726a77u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00726a77u);
    s3_instruction(c, 0x00726a77u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00726a77 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00726a7au, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00726a7a MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00726a7eu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00726a7e MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00726a80u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00726a80 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00726a83u, 3u, 0x44effull, 0x0ull);
    {   /* 00726a83 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00726a86u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00726a8b; }  /* 00726a86 JNE 0x726a8b */
    s3_instruction(c, 0x00726a88u, 3u, 0x2683ull, 0x0ull);
    {   /* 00726a88 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00726a8b: ;
    s3_instruction(c, 0x00726a8bu, 1u, 0x5full, 0x0ull);
    {   /* 00726a8b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00726a8cu, 1u, 0x5eull, 0x0ull);
    {   /* 00726a8c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00726a8du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00726a8d RET 0x4 */
}
void fn_00726a90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00726a90u, 1u, 0x56ull, 0x0ull);
    {   /* 00726a90 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00726a91u, 1u, 0x57ull, 0x0ull);
    {   /* 00726a91 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00726a92u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00726a92 MOV EDI,ECX */
    s3_instruction(c, 0x00726a94u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00726a94 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00726a97u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00726a97 MOV ECX,ESI */
    s3_instruction(c, 0x00726a99u, 5u, 0xffcdc6c8e8ull, 0x0ull);
    {   /* 00726a99 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x726a9eu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00726a9eu);
    s3_instruction(c, 0x00726a9eu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00726a9e MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00726aa1u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00726aa1 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00726aa5u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00726aa5 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00726aa7u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00726aa7 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00726aaau, 3u, 0x44effull, 0x0ull);
    {   /* 00726aaa DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00726aadu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00726ab2; }  /* 00726aad JNE 0x726ab2 */
    s3_instruction(c, 0x00726aafu, 3u, 0x2683ull, 0x0ull);
    {   /* 00726aaf AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00726ab2: ;
    s3_instruction(c, 0x00726ab2u, 1u, 0x5full, 0x0ull);
    {   /* 00726ab2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00726ab3u, 1u, 0x5eull, 0x0ull);
    {   /* 00726ab3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00726ab4u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00726ab4 RET 0x4 */
}
void fn_00726ab7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00726ab7u, 1u, 0x56ull, 0x0ull);
    {   /* 00726ab7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00726ab8u, 1u, 0x57ull, 0x0ull);
    {   /* 00726ab8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00726ab9u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00726ab9 MOV EDI,ECX */
    s3_instruction(c, 0x00726abbu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00726abb LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00726abeu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00726abe MOV ECX,ESI */
    s3_instruction(c, 0x00726ac0u, 5u, 0xffcdc6a1e8ull, 0x0ull);
    {   /* 00726ac0 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x726ac5u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00726ac5u);
    s3_instruction(c, 0x00726ac5u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00726ac5 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00726ac8u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00726ac8 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00726accu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00726acc MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00726aceu, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00726ace MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00726ad1u, 3u, 0x44effull, 0x0ull);
    {   /* 00726ad1 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00726ad4u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00726ad9; }  /* 00726ad4 JNE 0x726ad9 */
    s3_instruction(c, 0x00726ad6u, 3u, 0x2683ull, 0x0ull);
    {   /* 00726ad6 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00726ad9: ;
    s3_instruction(c, 0x00726ad9u, 1u, 0x5full, 0x0ull);
    {   /* 00726ad9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00726adau, 1u, 0x5eull, 0x0ull);
    {   /* 00726ada POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00726adbu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00726adb RET 0x4 */
}
void fn_00726ade(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00726adeu, 1u, 0x56ull, 0x0ull);
    {   /* 00726ade PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00726adfu, 1u, 0x57ull, 0x0ull);
    {   /* 00726adf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00726ae0u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00726ae0 MOV EDI,ECX */
    s3_instruction(c, 0x00726ae2u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00726ae2 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00726ae5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00726ae5 MOV ECX,ESI */
    s3_instruction(c, 0x00726ae7u, 5u, 0xffcdc67ae8ull, 0x0ull);
    {   /* 00726ae7 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x726aecu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00726aecu);
    s3_instruction(c, 0x00726aecu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00726aec MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00726aefu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00726aef MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00726af3u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00726af3 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00726af5u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00726af5 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00726af8u, 3u, 0x44effull, 0x0ull);
    {   /* 00726af8 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00726afbu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00726b00; }  /* 00726afb JNE 0x726b00 */
    s3_instruction(c, 0x00726afdu, 3u, 0x2683ull, 0x0ull);
    {   /* 00726afd AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00726b00: ;
    s3_instruction(c, 0x00726b00u, 1u, 0x5full, 0x0ull);
    {   /* 00726b00 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00726b01u, 1u, 0x5eull, 0x0ull);
    {   /* 00726b01 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00726b02u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00726b02 RET 0x4 */
}
void fn_00726b05(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00726b05u, 1u, 0x56ull, 0x0ull);
    {   /* 00726b05 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00726b06u, 1u, 0x57ull, 0x0ull);
    {   /* 00726b06 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00726b07u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00726b07 MOV EDI,ECX */
    s3_instruction(c, 0x00726b09u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00726b09 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00726b0cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00726b0c MOV ECX,ESI */
    s3_instruction(c, 0x00726b0eu, 5u, 0xffcdc653e8ull, 0x0ull);
    {   /* 00726b0e CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x726b13u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00726b13u);
    s3_instruction(c, 0x00726b13u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00726b13 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00726b16u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00726b16 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00726b1au, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00726b1a MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00726b1cu, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00726b1c MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00726b1fu, 3u, 0x44effull, 0x0ull);
    {   /* 00726b1f DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00726b22u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00726b27; }  /* 00726b22 JNE 0x726b27 */
    s3_instruction(c, 0x00726b24u, 3u, 0x2683ull, 0x0ull);
    {   /* 00726b24 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00726b27: ;
    s3_instruction(c, 0x00726b27u, 1u, 0x5full, 0x0ull);
    {   /* 00726b27 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00726b28u, 1u, 0x5eull, 0x0ull);
    {   /* 00726b28 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00726b29u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00726b29 RET 0x4 */
}
void fn_00726b2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00726b2cu, 1u, 0x56ull, 0x0ull);
    {   /* 00726b2c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00726b2du, 1u, 0x57ull, 0x0ull);
    {   /* 00726b2d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00726b2eu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00726b2e MOV EDI,ECX */
    s3_instruction(c, 0x00726b30u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00726b30 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00726b33u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00726b33 MOV ECX,ESI */
    s3_instruction(c, 0x00726b35u, 5u, 0xffcdc62ce8ull, 0x0ull);
    {   /* 00726b35 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x726b3au);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00726b3au);
    s3_instruction(c, 0x00726b3au, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00726b3a MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00726b3du, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00726b3d MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00726b41u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00726b41 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00726b43u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00726b43 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00726b46u, 3u, 0x44effull, 0x0ull);
    {   /* 00726b46 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00726b49u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00726b4e; }  /* 00726b49 JNE 0x726b4e */
    s3_instruction(c, 0x00726b4bu, 3u, 0x2683ull, 0x0ull);
    {   /* 00726b4b AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00726b4e: ;
    s3_instruction(c, 0x00726b4eu, 1u, 0x5full, 0x0ull);
    {   /* 00726b4e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00726b4fu, 1u, 0x5eull, 0x0ull);
    {   /* 00726b4f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00726b50u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00726b50 RET 0x4 */
}
void fn_00726b53(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00726b53u, 1u, 0x56ull, 0x0ull);
    {   /* 00726b53 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00726b54u, 1u, 0x57ull, 0x0ull);
    {   /* 00726b54 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00726b55u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00726b55 MOV EDI,ECX */
    s3_instruction(c, 0x00726b57u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00726b57 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00726b5au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00726b5a MOV ECX,ESI */
    s3_instruction(c, 0x00726b5cu, 5u, 0xffcdc605e8ull, 0x0ull);
    {   /* 00726b5c CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x726b61u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00726b61u);
    s3_instruction(c, 0x00726b61u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00726b61 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00726b64u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00726b64 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00726b68u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00726b68 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00726b6au, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00726b6a MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00726b6du, 3u, 0x44effull, 0x0ull);
    {   /* 00726b6d DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00726b70u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00726b75; }  /* 00726b70 JNE 0x726b75 */
    s3_instruction(c, 0x00726b72u, 3u, 0x2683ull, 0x0ull);
    {   /* 00726b72 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00726b75: ;
    s3_instruction(c, 0x00726b75u, 1u, 0x5full, 0x0ull);
    {   /* 00726b75 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00726b76u, 1u, 0x5eull, 0x0ull);
    {   /* 00726b76 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00726b77u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00726b77 RET 0x4 */
}
void fn_00726bbf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00726bbfu, 1u, 0x56ull, 0x0ull);
    {   /* 00726bbf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00726bc0u, 1u, 0x57ull, 0x0ull);
    {   /* 00726bc0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00726bc1u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00726bc1 MOV EDI,ECX */
    s3_instruction(c, 0x00726bc3u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00726bc3 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00726bc6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00726bc6 MOV ECX,ESI */
    s3_instruction(c, 0x00726bc8u, 5u, 0xffcdc599e8ull, 0x0ull);
    {   /* 00726bc8 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x726bcdu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00726bcdu);
    s3_instruction(c, 0x00726bcdu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00726bcd MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00726bd0u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00726bd0 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00726bd4u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00726bd4 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00726bd6u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00726bd6 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00726bd9u, 3u, 0x44effull, 0x0ull);
    {   /* 00726bd9 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00726bdcu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00726be1; }  /* 00726bdc JNE 0x726be1 */
    s3_instruction(c, 0x00726bdeu, 3u, 0x2683ull, 0x0ull);
    {   /* 00726bde AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00726be1: ;
    s3_instruction(c, 0x00726be1u, 1u, 0x5full, 0x0ull);
    {   /* 00726be1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00726be2u, 1u, 0x5eull, 0x0ull);
    {   /* 00726be2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00726be3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00726be3 RET 0x4 */
}
void fn_00728608(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00728608u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00728608 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072860du, 1u, 0x56ull, 0x0ull);
    {   /* 0072860d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072860eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0072860e MOV ESI,ECX */
    s3_instruction(c, 0x00728610u, 6u, 0xafd9f806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafd9f8u));  /* 00728610 MOV dword ptr [ESI],0xafd9f8 */
    s3_instruction(c, 0x00728616u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00728624; }  /* 00728616 JE 0x728624 */
    s3_instruction(c, 0x00728618u, 6u, 0xbf68f00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf68f0u);  /* 00728618 MOV ECX,dword ptr [0xbf68f0] */
    s3_instruction(c, 0x0072861eu, 1u, 0x56ull, 0x0ull);
    {   /* 0072861e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072861fu, 5u, 0xffffe59be8ull, 0x0ull);
    {   /* 0072861f CALL 0x726bbf */
        c->r[4] -= 4; wr32(c->r[4], 0x728624u);
        CALL_FN(00726bbf);
    }
    s3_verify_return(c, 0x00728624u);
L_00728624: ;
    s3_instruction(c, 0x00728624u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00728624 MOV EAX,ESI */
    s3_instruction(c, 0x00728626u, 1u, 0x5eull, 0x0ull);
    {   /* 00728626 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00728627u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00728627 RET 0x4 */
}
void fn_0072862a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0072862au, 1u, 0x56ull, 0x0ull);
    {   /* 0072862a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072862bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0072862b MOV ESI,ECX */
    s3_instruction(c, 0x0072862du, 5u, 0x85e8ull, 0x0ull);
    {   /* 0072862d CALL 0x7286b7 */
        c->r[4] -= 4; wr32(c->r[4], 0x728632u);
        CALL_FN(007286b7);
    }
    s3_verify_return(c, 0x00728632u);
    s3_instruction(c, 0x00728632u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00728632 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00728637u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00728645; }  /* 00728637 JE 0x728645 */
    s3_instruction(c, 0x00728639u, 6u, 0xbf68f00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf68f0u);  /* 00728639 MOV ECX,dword ptr [0xbf68f0] */
    s3_instruction(c, 0x0072863fu, 1u, 0x56ull, 0x0ull);
    {   /* 0072863f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00728640u, 5u, 0xffffe57ae8ull, 0x0ull);
    {   /* 00728640 CALL 0x726bbf */
        c->r[4] -= 4; wr32(c->r[4], 0x728645u);
        CALL_FN(00726bbf);
    }
    s3_verify_return(c, 0x00728645u);
L_00728645: ;
    s3_instruction(c, 0x00728645u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00728645 MOV EAX,ESI */
    s3_instruction(c, 0x00728647u, 1u, 0x5eull, 0x0ull);
    {   /* 00728647 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00728648u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00728648 RET 0x4 */
}
void fn_007286b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007286b7u, 5u, 0xab0838b8ull, 0x0ull);
    c->r[0] = 0xab0838u;  /* 007286b7 MOV EAX,0xab0838 */
    s3_instruction(c, 0x007286bcu, 5u, 0x3384d7e8ull, 0x0ull);
    {   /* 007286bc CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7286c1u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007286c1u);
    s3_instruction(c, 0x007286c1u, 1u, 0x51ull, 0x0ull);
    {   /* 007286c1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007286c2u, 1u, 0x56ull, 0x0ull);
    {   /* 007286c2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007286c3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007286c3 MOV ESI,ECX */
    s3_instruction(c, 0x007286c5u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 007286c5 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x007286c8u, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 007286c8 LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x007286cbu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 007286cb MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007286d2u, 5u, 0x24e8ull, 0x0ull);
    {   /* 007286d2 CALL 0x7286fb */
        c->r[4] -= 4; wr32(c->r[4], 0x7286d7u);
        CALL_FN(007286fb);
    }
    s3_verify_return(c, 0x007286d7u);
    s3_instruction(c, 0x007286d7u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007286d7 MOV EAX,ESI */
    s3_instruction(c, 0x007286d9u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007286d9 NEG EAX */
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
    s3_instruction(c, 0x007286dbu, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 007286db LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x007286deu, 2u, 0xc01bull, 0x0ull);
    {   /* 007286de SBB EAX,EAX */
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
    s3_instruction(c, 0x007286e0u, 2u, 0xc123ull, 0x0ull);
    {   /* 007286e0 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007286e2u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007286e2 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007286e5u, 6u, 0xafd9f800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xafd9f8u));  /* 007286e5 MOV dword ptr [EAX],0xafd9f8 */
    s3_instruction(c, 0x007286ebu, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 007286eb MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x007286f1u, 1u, 0x5eull, 0x0ull);
    {   /* 007286f1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007286f2u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007286f2 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007286f9u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007286f9 LEAVE */
    s3_instruction(c, 0x007286fau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007286fa RET */
}
void fn_007286fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007286fbu, 5u, 0xab08feb8ull, 0x0ull);
    c->r[0] = 0xab08feu;  /* 007286fb MOV EAX,0xab08fe */
    s3_instruction(c, 0x00728700u, 5u, 0x338493e8ull, 0x0ull);
    {   /* 00728700 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x728705u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00728705u);
    s3_instruction(c, 0x00728705u, 1u, 0x51ull, 0x0ull);
    {   /* 00728705 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00728706u, 1u, 0x56ull, 0x0ull);
    {   /* 00728706 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00728707u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00728707 MOV ESI,ECX */
    s3_instruction(c, 0x00728709u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00728709 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0072870cu, 6u, 0xb88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb8u);  /* 0072870c LEA ECX,dword ptr [ESI + 0xb8] */
    s3_instruction(c, 0x00728712u, 7u, 0xefc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xeu));  /* 00728712 MOV dword ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00728719u, 5u, 0xffd2eb27e8ull, 0x0ull);
    {   /* 00728719 CALL 0x457245 */
        c->r[4] -= 4; wr32(c->r[4], 0x72871eu);
        recomp_call(c, 0x457245u);
    }
    s3_verify_return(c, 0x0072871eu);
    s3_instruction(c, 0x0072871eu, 6u, 0xb48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb4u);  /* 0072871e LEA ECX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x00728724u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00728724 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00728728u, 5u, 0xffd2eb18e8ull, 0x0ull);
    {   /* 00728728 CALL 0x457245 */
        c->r[4] -= 4; wr32(c->r[4], 0x72872du);
        recomp_call(c, 0x457245u);
    }
    s3_verify_return(c, 0x0072872du);
    s3_instruction(c, 0x0072872du, 6u, 0xa08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa0u);  /* 0072872d LEA ECX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x00728733u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00728733 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00728737u, 5u, 0x617e8ull, 0x0ull);
    {   /* 00728737 CALL 0x728d53 */
        c->r[4] -= 4; wr32(c->r[4], 0x72873cu);
        CALL_FN(00728d53);
    }
    s3_verify_return(c, 0x0072873cu);
    s3_instruction(c, 0x0072873cu, 6u, 0x908e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x90u);  /* 0072873c LEA ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x00728742u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00728742 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00728746u, 5u, 0xffd2eafae8ull, 0x0ull);
    {   /* 00728746 CALL 0x457245 */
        c->r[4] -= 4; wr32(c->r[4], 0x72874bu);
        recomp_call(c, 0x457245u);
    }
    s3_verify_return(c, 0x0072874bu);
    s3_instruction(c, 0x0072874bu, 6u, 0x8c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8cu);  /* 0072874b LEA ECX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x00728751u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00728751 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00728755u, 5u, 0xffd2eaebe8ull, 0x0ull);
    {   /* 00728755 CALL 0x457245 */
        c->r[4] -= 4; wr32(c->r[4], 0x72875au);
        recomp_call(c, 0x457245u);
    }
    s3_verify_return(c, 0x0072875au);
    s3_instruction(c, 0x0072875au, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 0072875a LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x00728760u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00728760 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00728764u, 5u, 0xffd2eadce8ull, 0x0ull);
    {   /* 00728764 CALL 0x457245 */
        c->r[4] -= 4; wr32(c->r[4], 0x728769u);
        recomp_call(c, 0x457245u);
    }
    s3_verify_return(c, 0x00728769u);
    s3_instruction(c, 0x00728769u, 6u, 0x848e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x84u);  /* 00728769 LEA ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x0072876fu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0072876f MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00728773u, 5u, 0xffcddb67e8ull, 0x0ull);
    {   /* 00728773 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x728778u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00728778u);
    s3_instruction(c, 0x00728778u, 6u, 0x808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80u);  /* 00728778 LEA ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x0072877eu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0072877e MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00728782u, 5u, 0xffcddb58e8ull, 0x0ull);
    {   /* 00728782 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x728787u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00728787u);
    s3_instruction(c, 0x00728787u, 3u, 0x684e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x68u);  /* 00728787 LEA ECX,dword ptr [ESI + 0x68] */
    s3_instruction(c, 0x0072878au, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0072878a MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0072878eu, 6u, 0xaf18b001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf18b0u));  /* 0072878e MOV dword ptr [ECX],0xaf18b0 */
    s3_instruction(c, 0x00728794u, 5u, 0xffd4c5f2e8ull, 0x0ull);
    {   /* 00728794 CALL 0x474d8b */
        c->r[4] -= 4; wr32(c->r[4], 0x728799u);
        recomp_call(c, 0x474d8bu);
    }
    s3_verify_return(c, 0x00728799u);
    s3_instruction(c, 0x00728799u, 3u, 0x644e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x64u);  /* 00728799 LEA ECX,dword ptr [ESI + 0x64] */
    s3_instruction(c, 0x0072879cu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0072879c MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007287a0u, 5u, 0x4dae8ull, 0x0ull);
    {   /* 007287a0 CALL 0x728c7f */
        c->r[4] -= 4; wr32(c->r[4], 0x7287a5u);
        CALL_FN(00728c7f);
    }
    s3_verify_return(c, 0x007287a5u);
    s3_instruction(c, 0x007287a5u, 3u, 0x604e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x60u);  /* 007287a5 LEA ECX,dword ptr [ESI + 0x60] */
    s3_instruction(c, 0x007287a8u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007287a8 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007287acu, 5u, 0xffffcce9e8ull, 0x0ull);
    {   /* 007287ac CALL 0x72549a */
        c->r[4] -= 4; wr32(c->r[4], 0x7287b1u);
        recomp_call(c, 0x72549au);
    }
    s3_verify_return(c, 0x007287b1u);
    s3_instruction(c, 0x007287b1u, 3u, 0x5c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5cu);  /* 007287b1 LEA ECX,dword ptr [ESI + 0x5c] */
    s3_instruction(c, 0x007287b4u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007287b4 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007287b8u, 5u, 0xffff1843e8ull, 0x0ull);
    {   /* 007287b8 CALL 0x71a000 */
        c->r[4] -= 4; wr32(c->r[4], 0x7287bdu);
        recomp_call(c, 0x71a000u);
    }
    s3_verify_return(c, 0x007287bdu);
    s3_instruction(c, 0x007287bdu, 3u, 0x584e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x58u);  /* 007287bd LEA ECX,dword ptr [ESI + 0x58] */
    s3_instruction(c, 0x007287c0u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007287c0 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007287c4u, 5u, 0x330e8ull, 0x0ull);
    {   /* 007287c4 CALL 0x728af9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7287c9u);
        CALL_FN(00728af9);
    }
    s3_verify_return(c, 0x007287c9u);
    s3_instruction(c, 0x007287c9u, 3u, 0x544e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x54u);  /* 007287c9 LEA ECX,dword ptr [ESI + 0x54] */
    s3_instruction(c, 0x007287ccu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007287cc MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007287d0u, 5u, 0xffd2ea70e8ull, 0x0ull);
    {   /* 007287d0 CALL 0x457245 */
        c->r[4] -= 4; wr32(c->r[4], 0x7287d5u);
        recomp_call(c, 0x457245u);
    }
    s3_verify_return(c, 0x007287d5u);
    s3_instruction(c, 0x007287d5u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007287d5 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007287d9u, 3u, 0x4c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4cu);  /* 007287d9 LEA ECX,dword ptr [ESI + 0x4c] */
    s3_instruction(c, 0x007287dcu, 5u, 0xffd2ea64e8ull, 0x0ull);
    {   /* 007287dc CALL 0x457245 */
        c->r[4] -= 4; wr32(c->r[4], 0x7287e1u);
        recomp_call(c, 0x457245u);
    }
    s3_verify_return(c, 0x007287e1u);
    s3_instruction(c, 0x007287e1u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007287e1 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007287e5u, 3u, 0x484e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x48u);  /* 007287e5 LEA ECX,dword ptr [ESI + 0x48] */
    s3_instruction(c, 0x007287e8u, 5u, 0xffd4bf5fe8ull, 0x0ull);
    {   /* 007287e8 CALL 0x47474c */
        c->r[4] -= 4; wr32(c->r[4], 0x7287edu);
        recomp_call(c, 0x47474cu);
    }
    s3_verify_return(c, 0x007287edu);
    s3_instruction(c, 0x007287edu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007287ed MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007287f0u, 1u, 0x5eull, 0x0ull);
    {   /* 007287f0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007287f1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007287f1 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007287f8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007287f8 LEAVE */
    s3_instruction(c, 0x007287f9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007287f9 RET */
}
void fn_00728809(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00728809u, 1u, 0x56ull, 0x0ull);
    {   /* 00728809 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072880au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0072880a MOV ESI,ECX */
    s3_instruction(c, 0x0072880cu, 5u, 0x141e8ull, 0x0ull);
    {   /* 0072880c CALL 0x728952 */
        c->r[4] -= 4; wr32(c->r[4], 0x728811u);
        CALL_FN(00728952);
    }
    s3_verify_return(c, 0x00728811u);
    s3_instruction(c, 0x00728811u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00728811 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00728816u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00728824; }  /* 00728816 JE 0x728824 */
    s3_instruction(c, 0x00728818u, 6u, 0xbf69140d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6914u);  /* 00728818 MOV ECX,dword ptr [0xbf6914] */
    s3_instruction(c, 0x0072881eu, 1u, 0x56ull, 0x0ull);
    {   /* 0072881e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072881fu, 5u, 0xffffe1f7e8ull, 0x0ull);
    {   /* 0072881f CALL 0x726a1b */
        c->r[4] -= 4; wr32(c->r[4], 0x728824u);
        CALL_FN(00726a1b);
    }
    s3_verify_return(c, 0x00728824u);
L_00728824: ;
    s3_instruction(c, 0x00728824u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00728824 MOV EAX,ESI */
    s3_instruction(c, 0x00728826u, 1u, 0x5eull, 0x0ull);
    {   /* 00728826 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00728827u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00728827 RET 0x4 */
}
void fn_0072882a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0072882au, 1u, 0x56ull, 0x0ull);
    {   /* 0072882a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072882bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0072882b MOV ESI,ECX */
    s3_instruction(c, 0x0072882du, 5u, 0x15fe8ull, 0x0ull);
    {   /* 0072882d CALL 0x728991 */
        c->r[4] -= 4; wr32(c->r[4], 0x728832u);
        CALL_FN(00728991);
    }
    s3_verify_return(c, 0x00728832u);
    s3_instruction(c, 0x00728832u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00728832 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00728837u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00728845; }  /* 00728837 JE 0x728845 */
    s3_instruction(c, 0x00728839u, 6u, 0xbf69100d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6910u);  /* 00728839 MOV ECX,dword ptr [0xbf6910] */
    s3_instruction(c, 0x0072883fu, 1u, 0x56ull, 0x0ull);
    {   /* 0072883f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00728840u, 5u, 0xffffe1fde8ull, 0x0ull);
    {   /* 00728840 CALL 0x726a42 */
        c->r[4] -= 4; wr32(c->r[4], 0x728845u);
        CALL_FN(00726a42);
    }
    s3_verify_return(c, 0x00728845u);
L_00728845: ;
    s3_instruction(c, 0x00728845u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00728845 MOV EAX,ESI */
    s3_instruction(c, 0x00728847u, 1u, 0x5eull, 0x0ull);
    {   /* 00728847 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00728848u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00728848 RET 0x4 */
}
void fn_0072884b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0072884bu, 1u, 0x56ull, 0x0ull);
    {   /* 0072884b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072884cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0072884c MOV ESI,ECX */
    s3_instruction(c, 0x0072884eu, 5u, 0x185e8ull, 0x0ull);
    {   /* 0072884e CALL 0x7289d8 */
        c->r[4] -= 4; wr32(c->r[4], 0x728853u);
        CALL_FN(007289d8);
    }
    s3_verify_return(c, 0x00728853u);
    s3_instruction(c, 0x00728853u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00728853 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00728858u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00728866; }  /* 00728858 JE 0x728866 */
    s3_instruction(c, 0x0072885au, 6u, 0xbf690c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf690cu);  /* 0072885a MOV ECX,dword ptr [0xbf690c] */
    s3_instruction(c, 0x00728860u, 1u, 0x56ull, 0x0ull);
    {   /* 00728860 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00728861u, 5u, 0xffffe203e8ull, 0x0ull);
    {   /* 00728861 CALL 0x726a69 */
        c->r[4] -= 4; wr32(c->r[4], 0x728866u);
        CALL_FN(00726a69);
    }
    s3_verify_return(c, 0x00728866u);
L_00728866: ;
    s3_instruction(c, 0x00728866u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00728866 MOV EAX,ESI */
    s3_instruction(c, 0x00728868u, 1u, 0x5eull, 0x0ull);
    {   /* 00728868 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00728869u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00728869 RET 0x4 */
}
void fn_0072886c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0072886cu, 1u, 0x56ull, 0x0ull);
    {   /* 0072886c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072886du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0072886d MOV ESI,ECX */
    s3_instruction(c, 0x0072886fu, 5u, 0x19be8ull, 0x0ull);
    {   /* 0072886f CALL 0x728a0f */
        c->r[4] -= 4; wr32(c->r[4], 0x728874u);
        CALL_FN(00728a0f);
    }
    s3_verify_return(c, 0x00728874u);
    s3_instruction(c, 0x00728874u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00728874 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00728879u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00728887; }  /* 00728879 JE 0x728887 */
    s3_instruction(c, 0x0072887bu, 6u, 0xbf69080d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6908u);  /* 0072887b MOV ECX,dword ptr [0xbf6908] */
    s3_instruction(c, 0x00728881u, 1u, 0x56ull, 0x0ull);
    {   /* 00728881 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00728882u, 5u, 0xffffe209e8ull, 0x0ull);
    {   /* 00728882 CALL 0x726a90 */
        c->r[4] -= 4; wr32(c->r[4], 0x728887u);
        CALL_FN(00726a90);
    }
    s3_verify_return(c, 0x00728887u);
L_00728887: ;
    s3_instruction(c, 0x00728887u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00728887 MOV EAX,ESI */
    s3_instruction(c, 0x00728889u, 1u, 0x5eull, 0x0ull);
    {   /* 00728889 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0072888au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0072888a RET 0x4 */
}
void fn_0072888d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0072888du, 1u, 0x56ull, 0x0ull);
    {   /* 0072888d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072888eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0072888e MOV ESI,ECX */
    s3_instruction(c, 0x00728890u, 5u, 0x1b1e8ull, 0x0ull);
    {   /* 00728890 CALL 0x728a46 */
        c->r[4] -= 4; wr32(c->r[4], 0x728895u);
        CALL_FN(00728a46);
    }
    s3_verify_return(c, 0x00728895u);
    s3_instruction(c, 0x00728895u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00728895 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072889au, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007288a8; }  /* 0072889a JE 0x7288a8 */
    s3_instruction(c, 0x0072889cu, 6u, 0xbf69040d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6904u);  /* 0072889c MOV ECX,dword ptr [0xbf6904] */
    s3_instruction(c, 0x007288a2u, 1u, 0x56ull, 0x0ull);
    {   /* 007288a2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007288a3u, 5u, 0xffffe20fe8ull, 0x0ull);
    {   /* 007288a3 CALL 0x726ab7 */
        c->r[4] -= 4; wr32(c->r[4], 0x7288a8u);
        CALL_FN(00726ab7);
    }
    s3_verify_return(c, 0x007288a8u);
L_007288a8: ;
    s3_instruction(c, 0x007288a8u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007288a8 MOV EAX,ESI */
    s3_instruction(c, 0x007288aau, 1u, 0x5eull, 0x0ull);
    {   /* 007288aa POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007288abu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007288ab RET 0x4 */
}
void fn_007288ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007288aeu, 1u, 0x56ull, 0x0ull);
    {   /* 007288ae PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007288afu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007288af MOV ESI,ECX */
    s3_instruction(c, 0x007288b1u, 5u, 0x197e8ull, 0x0ull);
    {   /* 007288b1 CALL 0x728a4d */
        c->r[4] -= 4; wr32(c->r[4], 0x7288b6u);
        CALL_FN(00728a4d);
    }
    s3_verify_return(c, 0x007288b6u);
    s3_instruction(c, 0x007288b6u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 007288b6 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007288bbu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007288c9; }  /* 007288bb JE 0x7288c9 */
    s3_instruction(c, 0x007288bdu, 6u, 0xbf69000d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6900u);  /* 007288bd MOV ECX,dword ptr [0xbf6900] */
    s3_instruction(c, 0x007288c3u, 1u, 0x56ull, 0x0ull);
    {   /* 007288c3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007288c4u, 5u, 0xffffe215e8ull, 0x0ull);
    {   /* 007288c4 CALL 0x726ade */
        c->r[4] -= 4; wr32(c->r[4], 0x7288c9u);
        CALL_FN(00726ade);
    }
    s3_verify_return(c, 0x007288c9u);
L_007288c9: ;
    s3_instruction(c, 0x007288c9u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007288c9 MOV EAX,ESI */
    s3_instruction(c, 0x007288cbu, 1u, 0x5eull, 0x0ull);
    {   /* 007288cb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007288ccu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007288cc RET 0x4 */
}
void fn_007288cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007288cfu, 1u, 0x56ull, 0x0ull);
    {   /* 007288cf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007288d0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007288d0 MOV ESI,ECX */
    s3_instruction(c, 0x007288d2u, 5u, 0x1a6e8ull, 0x0ull);
    {   /* 007288d2 CALL 0x728a7d */
        c->r[4] -= 4; wr32(c->r[4], 0x7288d7u);
        CALL_FN(00728a7d);
    }
    s3_verify_return(c, 0x007288d7u);
    s3_instruction(c, 0x007288d7u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 007288d7 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007288dcu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007288ea; }  /* 007288dc JE 0x7288ea */
    s3_instruction(c, 0x007288deu, 6u, 0xbf68fc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf68fcu);  /* 007288de MOV ECX,dword ptr [0xbf68fc] */
    s3_instruction(c, 0x007288e4u, 1u, 0x56ull, 0x0ull);
    {   /* 007288e4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007288e5u, 5u, 0xffffe21be8ull, 0x0ull);
    {   /* 007288e5 CALL 0x726b05 */
        c->r[4] -= 4; wr32(c->r[4], 0x7288eau);
        CALL_FN(00726b05);
    }
    s3_verify_return(c, 0x007288eau);
L_007288ea: ;
    s3_instruction(c, 0x007288eau, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007288ea MOV EAX,ESI */
    s3_instruction(c, 0x007288ecu, 1u, 0x5eull, 0x0ull);
    {   /* 007288ec POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007288edu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007288ed RET 0x4 */
}
void fn_007288f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007288f0u, 1u, 0x56ull, 0x0ull);
    {   /* 007288f0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007288f1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007288f1 MOV ESI,ECX */
    s3_instruction(c, 0x007288f3u, 5u, 0x1bce8ull, 0x0ull);
    {   /* 007288f3 CALL 0x728ab4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7288f8u);
        CALL_FN(00728ab4);
    }
    s3_verify_return(c, 0x007288f8u);
    s3_instruction(c, 0x007288f8u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 007288f8 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007288fdu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072890b; }  /* 007288fd JE 0x72890b */
    s3_instruction(c, 0x007288ffu, 6u, 0xbf6ae00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6ae0u);  /* 007288ff MOV ECX,dword ptr [0xbf6ae0] */
    s3_instruction(c, 0x00728905u, 1u, 0x56ull, 0x0ull);
    {   /* 00728905 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00728906u, 5u, 0xffffe221e8ull, 0x0ull);
    {   /* 00728906 CALL 0x726b2c */
        c->r[4] -= 4; wr32(c->r[4], 0x72890bu);
        CALL_FN(00726b2c);
    }
    s3_verify_return(c, 0x0072890bu);
L_0072890b: ;
    s3_instruction(c, 0x0072890bu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0072890b MOV EAX,ESI */
    s3_instruction(c, 0x0072890du, 1u, 0x5eull, 0x0ull);
    {   /* 0072890d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0072890eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0072890e RET 0x4 */
}
void fn_00728911(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00728911u, 1u, 0x56ull, 0x0ull);
    {   /* 00728911 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00728912u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00728912 MOV ESI,ECX */
    s3_instruction(c, 0x00728914u, 5u, 0x1a2e8ull, 0x0ull);
    {   /* 00728914 CALL 0x728abb */
        c->r[4] -= 4; wr32(c->r[4], 0x728919u);
        CALL_FN(00728abb);
    }
    s3_verify_return(c, 0x00728919u);
    s3_instruction(c, 0x00728919u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00728919 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072891eu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072892c; }  /* 0072891e JE 0x72892c */
    s3_instruction(c, 0x00728920u, 6u, 0xbf68f40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf68f4u);  /* 00728920 MOV ECX,dword ptr [0xbf68f4] */
    s3_instruction(c, 0x00728926u, 1u, 0x56ull, 0x0ull);
    {   /* 00728926 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00728927u, 5u, 0xffffe227e8ull, 0x0ull);
    {   /* 00728927 CALL 0x726b53 */
        c->r[4] -= 4; wr32(c->r[4], 0x72892cu);
        CALL_FN(00726b53);
    }
    s3_verify_return(c, 0x0072892cu);
L_0072892c: ;
    s3_instruction(c, 0x0072892cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0072892c MOV EAX,ESI */
    s3_instruction(c, 0x0072892eu, 1u, 0x5eull, 0x0ull);
    {   /* 0072892e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0072892fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0072892f RET 0x4 */
}
void fn_00728932(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00728932u, 1u, 0x56ull, 0x0ull);
    {   /* 00728932 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00728933u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00728933 MOV ESI,ECX */
    s3_instruction(c, 0x00728935u, 5u, 0x1b8e8ull, 0x0ull);
    {   /* 00728935 CALL 0x728af2 */
        c->r[4] -= 4; wr32(c->r[4], 0x72893au);
        CALL_FN(00728af2);
    }
    s3_verify_return(c, 0x0072893au);
    s3_instruction(c, 0x0072893au, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0072893a TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072893fu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072894c; }  /* 0072893f JE 0x72894c */
    s3_instruction(c, 0x00728941u, 1u, 0x56ull, 0x0ull);
    {   /* 00728941 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00728942u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00728942 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00728947u, 5u, 0xffcda8a1e8ull, 0x0ull);
    {   /* 00728947 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x72894cu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0072894cu);
L_0072894c: ;
    s3_instruction(c, 0x0072894cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0072894c MOV EAX,ESI */
    s3_instruction(c, 0x0072894eu, 1u, 0x5eull, 0x0ull);
    {   /* 0072894e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0072894fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0072894f RET 0x4 */
}
void fn_00728952(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00728952u, 5u, 0xab091bb8ull, 0x0ull);
    c->r[0] = 0xab091bu;  /* 00728952 MOV EAX,0xab091b */
    s3_instruction(c, 0x00728957u, 5u, 0x33823ce8ull, 0x0ull);
    {   /* 00728957 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x72895cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0072895cu);
    s3_instruction(c, 0x0072895cu, 1u, 0x51ull, 0x0ull);
    {   /* 0072895c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072895du, 1u, 0x56ull, 0x0ull);
    {   /* 0072895d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072895eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0072895e MOV ESI,ECX */
    s3_instruction(c, 0x00728960u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00728960 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00728963u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 00728963 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00728966u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00728966 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0072896du, 5u, 0xffdd8574e8ull, 0x0ull);
    {   /* 0072896d CALL 0x500ee6 */
        c->r[4] -= 4; wr32(c->r[4], 0x728972u);
        recomp_call(c, 0x500ee6u);
    }
    s3_verify_return(c, 0x00728972u);
    s3_instruction(c, 0x00728972u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00728972 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00728976u, 3u, 0x84e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8u);  /* 00728976 LEA ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00728979u, 5u, 0xffcdd961e8ull, 0x0ull);
    {   /* 00728979 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x72897eu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0072897eu);
    s3_instruction(c, 0x0072897eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0072897e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00728981u, 6u, 0xafd9a806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafd9a8u));  /* 00728981 MOV dword ptr [ESI],0xafd9a8 */
    s3_instruction(c, 0x00728987u, 1u, 0x5eull, 0x0ull);
    {   /* 00728987 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00728988u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00728988 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0072898fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0072898f LEAVE */
    s3_instruction(c, 0x00728990u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00728990 RET */
}
void fn_00728991(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00728991u, 5u, 0xab0930b8ull, 0x0ull);
    c->r[0] = 0xab0930u;  /* 00728991 MOV EAX,0xab0930 */
    s3_instruction(c, 0x00728996u, 5u, 0x3381fde8ull, 0x0ull);
    {   /* 00728996 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x72899bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0072899bu);
    s3_instruction(c, 0x0072899bu, 1u, 0x51ull, 0x0ull);
    {   /* 0072899b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072899cu, 1u, 0x56ull, 0x0ull);
    {   /* 0072899c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072899du, 1u, 0x57ull, 0x0ull);
    {   /* 0072899d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072899eu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0072899e MOV EDI,ECX */
    s3_instruction(c, 0x007289a0u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 007289a0 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x007289a3u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 007289a3 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007289a7u, 4u, 0x107f83ull, 0x0ull);
    {   /* 007289a7 CMP dword ptr [EDI + 0x10],0x0 */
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
    s3_instruction(c, 0x007289abu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 007289ab LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x007289aeu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007289bd; }  /* 007289ae JE 0x7289bd */
    s3_instruction(c, 0x007289b0u, 2u, 0x6aull, 0x0ull);
    {   /* 007289b0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007289b2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007289b2 MOV ECX,ESI */
    s3_instruction(c, 0x007289b4u, 5u, 0xfffa62b5e8ull, 0x0ull);
    {   /* 007289b4 CALL 0x6cec6e */
        c->r[4] -= 4; wr32(c->r[4], 0x7289b9u);
        recomp_call(c, 0x6cec6eu);
    }
    s3_verify_return(c, 0x007289b9u);
    s3_instruction(c, 0x007289b9u, 4u, 0x46683ull, 0x0ull);
    {   /* 007289b9 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007289bd: ;
    s3_instruction(c, 0x007289bdu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007289bd MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007289c0u, 6u, 0xafd9b007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xafd9b0u));  /* 007289c0 MOV dword ptr [EDI],0xafd9b0 */
    s3_instruction(c, 0x007289c6u, 1u, 0x5full, 0x0ull);
    {   /* 007289c6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007289c7u, 1u, 0x5eull, 0x0ull);
    {   /* 007289c7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007289c8u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007289c8 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007289cfu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007289cf LEAVE */
    s3_instruction(c, 0x007289d0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007289d0 RET */
}
void fn_007289d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007289d8u, 5u, 0xab0944b8ull, 0x0ull);
    c->r[0] = 0xab0944u;  /* 007289d8 MOV EAX,0xab0944 */
    s3_instruction(c, 0x007289ddu, 5u, 0x3381b6e8ull, 0x0ull);
    {   /* 007289dd CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7289e2u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007289e2u);
    s3_instruction(c, 0x007289e2u, 1u, 0x51ull, 0x0ull);
    {   /* 007289e2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007289e3u, 1u, 0x56ull, 0x0ull);
    {   /* 007289e3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007289e4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007289e4 MOV ESI,ECX */
    s3_instruction(c, 0x007289e6u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 007289e6 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x007289e9u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 007289e9 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007289edu, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 007289ed LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x007289f0u, 5u, 0xffdd84f1e8ull, 0x0ull);
    {   /* 007289f0 CALL 0x500ee6 */
        c->r[4] -= 4; wr32(c->r[4], 0x7289f5u);
        recomp_call(c, 0x500ee6u);
    }
    s3_verify_return(c, 0x007289f5u);
    s3_instruction(c, 0x007289f5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007289f5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007289f8u, 6u, 0xafd9b806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafd9b8u));  /* 007289f8 MOV dword ptr [ESI],0xafd9b8 */
    s3_instruction(c, 0x007289feu, 1u, 0x5eull, 0x0ull);
    {   /* 007289fe POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007289ffu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007289ff MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00728a06u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00728a06 LEAVE */
    s3_instruction(c, 0x00728a07u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00728a07 RET */
}
void fn_00728a0f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00728a0fu, 5u, 0xab0958b8ull, 0x0ull);
    c->r[0] = 0xab0958u;  /* 00728a0f MOV EAX,0xab0958 */
    s3_instruction(c, 0x00728a14u, 5u, 0x33817fe8ull, 0x0ull);
    {   /* 00728a14 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x728a19u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00728a19u);
    s3_instruction(c, 0x00728a19u, 1u, 0x51ull, 0x0ull);
    {   /* 00728a19 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00728a1au, 1u, 0x56ull, 0x0ull);
    {   /* 00728a1a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00728a1bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00728a1b MOV ESI,ECX */
    s3_instruction(c, 0x00728a1du, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00728a1d MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00728a20u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00728a20 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00728a24u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 00728a24 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00728a27u, 5u, 0xffdd84bae8ull, 0x0ull);
    {   /* 00728a27 CALL 0x500ee6 */
        c->r[4] -= 4; wr32(c->r[4], 0x728a2cu);
        recomp_call(c, 0x500ee6u);
    }
    s3_verify_return(c, 0x00728a2cu);
    s3_instruction(c, 0x00728a2cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00728a2c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00728a2fu, 6u, 0xafd9c006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafd9c0u));  /* 00728a2f MOV dword ptr [ESI],0xafd9c0 */
    s3_instruction(c, 0x00728a35u, 1u, 0x5eull, 0x0ull);
    {   /* 00728a35 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00728a36u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00728a36 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00728a3du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00728a3d LEAVE */
    s3_instruction(c, 0x00728a3eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00728a3e RET */
}
void fn_00728a46(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00728a46u, 6u, 0xafd9c801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafd9c8u));  /* 00728a46 MOV dword ptr [ECX],0xafd9c8 */
    s3_instruction(c, 0x00728a4cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00728a4c RET */
}
void fn_00728a4d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00728a4du, 5u, 0xab096cb8ull, 0x0ull);
    c->r[0] = 0xab096cu;  /* 00728a4d MOV EAX,0xab096c */
    s3_instruction(c, 0x00728a52u, 5u, 0x338141e8ull, 0x0ull);
    {   /* 00728a52 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x728a57u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00728a57u);
    s3_instruction(c, 0x00728a57u, 1u, 0x51ull, 0x0ull);
    {   /* 00728a57 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00728a58u, 1u, 0x56ull, 0x0ull);
    {   /* 00728a58 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00728a59u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00728a59 MOV ESI,ECX */
    s3_instruction(c, 0x00728a5bu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00728a5b MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00728a5eu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00728a5e AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00728a62u, 3u, 0x84e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8u);  /* 00728a62 LEA ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00728a65u, 5u, 0xffcdd875e8ull, 0x0ull);
    {   /* 00728a65 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x728a6au);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00728a6au);
    s3_instruction(c, 0x00728a6au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00728a6a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00728a6du, 6u, 0xafd9d006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafd9d0u));  /* 00728a6d MOV dword ptr [ESI],0xafd9d0 */
    s3_instruction(c, 0x00728a73u, 1u, 0x5eull, 0x0ull);
    {   /* 00728a73 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00728a74u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00728a74 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00728a7bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00728a7b LEAVE */
    s3_instruction(c, 0x00728a7cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00728a7c RET */
}
void fn_00728a7d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00728a7du, 5u, 0xab0980b8ull, 0x0ull);
    c->r[0] = 0xab0980u;  /* 00728a7d MOV EAX,0xab0980 */
    s3_instruction(c, 0x00728a82u, 5u, 0x338111e8ull, 0x0ull);
    {   /* 00728a82 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x728a87u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00728a87u);
    s3_instruction(c, 0x00728a87u, 1u, 0x51ull, 0x0ull);
    {   /* 00728a87 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00728a88u, 1u, 0x56ull, 0x0ull);
    {   /* 00728a88 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00728a89u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00728a89 MOV ESI,ECX */
    s3_instruction(c, 0x00728a8bu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00728a8b MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00728a8eu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00728a8e AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00728a92u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 00728a92 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00728a95u, 5u, 0xffdd844ce8ull, 0x0ull);
    {   /* 00728a95 CALL 0x500ee6 */
        c->r[4] -= 4; wr32(c->r[4], 0x728a9au);
        recomp_call(c, 0x500ee6u);
    }
    s3_verify_return(c, 0x00728a9au);
    s3_instruction(c, 0x00728a9au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00728a9a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00728a9du, 6u, 0xafd9d806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafd9d8u));  /* 00728a9d MOV dword ptr [ESI],0xafd9d8 */
    s3_instruction(c, 0x00728aa3u, 1u, 0x5eull, 0x0ull);
    {   /* 00728aa3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00728aa4u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00728aa4 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00728aabu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00728aab LEAVE */
    s3_instruction(c, 0x00728aacu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00728aac RET */
}
void fn_00728ab4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00728ab4u, 6u, 0xafd9e001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafd9e0u));  /* 00728ab4 MOV dword ptr [ECX],0xafd9e0 */
    s3_instruction(c, 0x00728abau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00728aba RET */
}
void fn_00728abb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00728abbu, 5u, 0xab0994b8ull, 0x0ull);
    c->r[0] = 0xab0994u;  /* 00728abb MOV EAX,0xab0994 */
    s3_instruction(c, 0x00728ac0u, 5u, 0x3380d3e8ull, 0x0ull);
    {   /* 00728ac0 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x728ac5u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00728ac5u);
    s3_instruction(c, 0x00728ac5u, 1u, 0x51ull, 0x0ull);
    {   /* 00728ac5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00728ac6u, 1u, 0x56ull, 0x0ull);
    {   /* 00728ac6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00728ac7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00728ac7 MOV ESI,ECX */
    s3_instruction(c, 0x00728ac9u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00728ac9 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00728accu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00728acc AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00728ad0u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 00728ad0 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00728ad3u, 5u, 0xc3fe8ull, 0x0ull);
    {   /* 00728ad3 CALL 0x729717 */
        c->r[4] -= 4; wr32(c->r[4], 0x728ad8u);
        recomp_call(c, 0x729717u);
    }
    s3_verify_return(c, 0x00728ad8u);
    s3_instruction(c, 0x00728ad8u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00728ad8 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00728adbu, 6u, 0xafd9e806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafd9e8u));  /* 00728adb MOV dword ptr [ESI],0xafd9e8 */
    s3_instruction(c, 0x00728ae1u, 1u, 0x5eull, 0x0ull);
    {   /* 00728ae1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00728ae2u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00728ae2 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00728ae9u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00728ae9 LEAVE */
    s3_instruction(c, 0x00728aeau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00728aea RET */
}
void fn_00728af2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00728af2u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00728af2 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00728af8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00728af8 RET */
}
void fn_00728af9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00728af9u, 1u, 0x51ull, 0x0ull);
    {   /* 00728af9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00728afau, 1u, 0x56ull, 0x0ull);
    {   /* 00728afa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00728afbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00728afb MOV ESI,ECX */
    s3_instruction(c, 0x00728afdu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00728afd MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00728affu, 2u, 0xc085ull, 0x0ull);
    {   /* 00728aff TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00728b01u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00728b18; }  /* 00728b01 JE 0x728b18 */
    s3_instruction(c, 0x00728b03u, 4u, 0x4244489ull, 0x0ull);
    wr32((c->r[4] + 0x4u), (uint32_t)(c->r[0]));  /* 00728b03 MOV dword ptr [ESP + 0x4],EAX */
    s3_instruction(c, 0x00728b07u, 3u, 0xfcc083ull, 0x0ull);
    {   /* 00728b07 ADD EAX,-0x4 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x00728b0au, 1u, 0x50ull, 0x0ull);
    {   /* 00728b0a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00728b0bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00728b0b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00728b10u, 5u, 0xffcda6d8e8ull, 0x0ull);
    {   /* 00728b10 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x728b15u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00728b15u);
    s3_instruction(c, 0x00728b15u, 3u, 0x2683ull, 0x0ull);
    {   /* 00728b15 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00728b18: ;
    s3_instruction(c, 0x00728b18u, 1u, 0x5eull, 0x0ull);
    {   /* 00728b18 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00728b19u, 1u, 0x59ull, 0x0ull);
    {   /* 00728b19 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00728b1au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00728b1a RET */
}
void fn_00728c7f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00728c7fu, 1u, 0x51ull, 0x0ull);
    {   /* 00728c7f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00728c80u, 1u, 0x56ull, 0x0ull);
    {   /* 00728c80 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00728c81u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00728c81 MOV ESI,ECX */
    s3_instruction(c, 0x00728c83u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00728c83 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00728c85u, 2u, 0xc085ull, 0x0ull);
    {   /* 00728c85 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00728c87u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00728c9e; }  /* 00728c87 JE 0x728c9e */
    s3_instruction(c, 0x00728c89u, 4u, 0x4244489ull, 0x0ull);
    wr32((c->r[4] + 0x4u), (uint32_t)(c->r[0]));  /* 00728c89 MOV dword ptr [ESP + 0x4],EAX */
    s3_instruction(c, 0x00728c8du, 3u, 0xfcc083ull, 0x0ull);
    {   /* 00728c8d ADD EAX,-0x4 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x00728c90u, 1u, 0x50ull, 0x0ull);
    {   /* 00728c90 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00728c91u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00728c91 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00728c96u, 5u, 0xffcda552e8ull, 0x0ull);
    {   /* 00728c96 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x728c9bu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00728c9bu);
    s3_instruction(c, 0x00728c9bu, 3u, 0x2683ull, 0x0ull);
    {   /* 00728c9b AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00728c9e: ;
    s3_instruction(c, 0x00728c9eu, 1u, 0x5eull, 0x0ull);
    {   /* 00728c9e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00728c9fu, 1u, 0x59ull, 0x0ull);
    {   /* 00728c9f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00728ca0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00728ca0 RET */
}
void fn_00728d53(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00728d53u, 1u, 0x51ull, 0x0ull);
    {   /* 00728d53 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00728d54u, 1u, 0x56ull, 0x0ull);
    {   /* 00728d54 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00728d55u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00728d55 MOV ESI,ECX */
    s3_instruction(c, 0x00728d57u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00728d57 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00728d59u, 2u, 0xc085ull, 0x0ull);
    {   /* 00728d59 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00728d5bu, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00728d72; }  /* 00728d5b JE 0x728d72 */
    s3_instruction(c, 0x00728d5du, 4u, 0x4244489ull, 0x0ull);
    wr32((c->r[4] + 0x4u), (uint32_t)(c->r[0]));  /* 00728d5d MOV dword ptr [ESP + 0x4],EAX */
    s3_instruction(c, 0x00728d61u, 3u, 0xfcc083ull, 0x0ull);
    {   /* 00728d61 ADD EAX,-0x4 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x00728d64u, 1u, 0x50ull, 0x0ull);
    {   /* 00728d64 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00728d65u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00728d65 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00728d6au, 5u, 0xffcda47ee8ull, 0x0ull);
    {   /* 00728d6a CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x728d6fu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00728d6fu);
    s3_instruction(c, 0x00728d6fu, 3u, 0x2683ull, 0x0ull);
    {   /* 00728d6f AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00728d72: ;
    s3_instruction(c, 0x00728d72u, 1u, 0x5eull, 0x0ull);
    {   /* 00728d72 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00728d73u, 1u, 0x59ull, 0x0ull);
    {   /* 00728d73 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00728d74u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00728d74 RET */
}
void fn_00729633(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00729633u, 1u, 0x56ull, 0x0ull);
    {   /* 00729633 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00729634u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00729634 MOV ESI,ECX */
    s3_instruction(c, 0x00729636u, 6u, 0xafd9fc06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafd9fcu));  /* 00729636 MOV dword ptr [ESI],0xafd9fc */
    s3_instruction(c, 0x0072963cu, 5u, 0x18e8ull, 0x0ull);
    {   /* 0072963c CALL 0x729659 */
        c->r[4] -= 4; wr32(c->r[4], 0x729641u);
        recomp_call(c, 0x729659u);
    }
    s3_verify_return(c, 0x00729641u);
    s3_instruction(c, 0x00729641u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00729641 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00729646u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00729653; }  /* 00729646 JE 0x729653 */
    s3_instruction(c, 0x00729648u, 1u, 0x56ull, 0x0ull);
    {   /* 00729648 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00729649u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00729649 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0072964eu, 5u, 0xffcd9b9ae8ull, 0x0ull);
    {   /* 0072964e CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x729653u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00729653u);
L_00729653: ;
    s3_instruction(c, 0x00729653u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00729653 MOV EAX,ESI */
    s3_instruction(c, 0x00729655u, 1u, 0x5eull, 0x0ull);
    {   /* 00729655 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00729656u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00729656 RET 0x4 */
}
void fn_0072b420(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0072b420u, 1u, 0x56ull, 0x0ull);
    {   /* 0072b420 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072b421u, 1u, 0x57ull, 0x0ull);
    {   /* 0072b421 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072b422u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0072b422 MOV EDI,ECX */
    s3_instruction(c, 0x0072b424u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0072b424 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0072b427u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0072b427 MOV ECX,ESI */
    s3_instruction(c, 0x0072b429u, 5u, 0xffcd7d38e8ull, 0x0ull);
    {   /* 0072b429 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x72b42eu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0072b42eu);
    s3_instruction(c, 0x0072b42eu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0072b42e MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0072b431u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0072b431 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0072b435u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0072b435 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0072b437u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0072b437 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0072b43au, 3u, 0x44effull, 0x0ull);
    {   /* 0072b43a DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0072b43du, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0072b442; }  /* 0072b43d JNE 0x72b442 */
    s3_instruction(c, 0x0072b43fu, 3u, 0x2683ull, 0x0ull);
    {   /* 0072b43f AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0072b442: ;
    s3_instruction(c, 0x0072b442u, 1u, 0x5full, 0x0ull);
    {   /* 0072b442 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0072b443u, 1u, 0x5eull, 0x0ull);
    {   /* 0072b443 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0072b444u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0072b444 RET 0x4 */
}
void fn_0072b4bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0072b4bfu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 0072b4bf TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072b4c4u, 1u, 0x56ull, 0x0ull);
    {   /* 0072b4c4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072b4c5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0072b4c5 MOV ESI,ECX */
    s3_instruction(c, 0x0072b4c7u, 6u, 0xafda0806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafda08u));  /* 0072b4c7 MOV dword ptr [ESI],0xafda08 */
    s3_instruction(c, 0x0072b4cdu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072b4db; }  /* 0072b4cd JE 0x72b4db */
    s3_instruction(c, 0x0072b4cfu, 6u, 0xbf6a0c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a0cu);  /* 0072b4cf MOV ECX,dword ptr [0xbf6a0c] */
    s3_instruction(c, 0x0072b4d5u, 1u, 0x56ull, 0x0ull);
    {   /* 0072b4d5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072b4d6u, 5u, 0xffffff45e8ull, 0x0ull);
    {   /* 0072b4d6 CALL 0x72b420 */
        c->r[4] -= 4; wr32(c->r[4], 0x72b4dbu);
        CALL_FN(0072b420);
    }
    s3_verify_return(c, 0x0072b4dbu);
L_0072b4db: ;
    s3_instruction(c, 0x0072b4dbu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0072b4db MOV EAX,ESI */
    s3_instruction(c, 0x0072b4ddu, 1u, 0x5eull, 0x0ull);
    {   /* 0072b4dd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0072b4deu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0072b4de RET 0x4 */
}
void fn_0072b4e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0072b4e1u, 1u, 0x56ull, 0x0ull);
    {   /* 0072b4e1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072b4e2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0072b4e2 MOV ESI,ECX */
    s3_instruction(c, 0x0072b4e4u, 5u, 0x19e8ull, 0x0ull);
    {   /* 0072b4e4 CALL 0x72b502 */
        c->r[4] -= 4; wr32(c->r[4], 0x72b4e9u);
        CALL_FN(0072b502);
    }
    s3_verify_return(c, 0x0072b4e9u);
    s3_instruction(c, 0x0072b4e9u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0072b4e9 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072b4eeu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072b4fc; }  /* 0072b4ee JE 0x72b4fc */
    s3_instruction(c, 0x0072b4f0u, 6u, 0xbf6a0c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a0cu);  /* 0072b4f0 MOV ECX,dword ptr [0xbf6a0c] */
    s3_instruction(c, 0x0072b4f6u, 1u, 0x56ull, 0x0ull);
    {   /* 0072b4f6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072b4f7u, 5u, 0xffffff24e8ull, 0x0ull);
    {   /* 0072b4f7 CALL 0x72b420 */
        c->r[4] -= 4; wr32(c->r[4], 0x72b4fcu);
        CALL_FN(0072b420);
    }
    s3_verify_return(c, 0x0072b4fcu);
L_0072b4fc: ;
    s3_instruction(c, 0x0072b4fcu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0072b4fc MOV EAX,ESI */
    s3_instruction(c, 0x0072b4feu, 1u, 0x5eull, 0x0ull);
    {   /* 0072b4fe POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0072b4ffu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0072b4ff RET 0x4 */
}
void fn_0072b502(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0072b502u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 0072b502 MOV EAX,ECX */
    s3_instruction(c, 0x0072b504u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0072b504 NEG EAX */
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
    s3_instruction(c, 0x0072b506u, 3u, 0xc518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0xcu);  /* 0072b506 LEA EDX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x0072b509u, 2u, 0xc01bull, 0x0ull);
    {   /* 0072b509 SBB EAX,EAX */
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
    s3_instruction(c, 0x0072b50bu, 2u, 0xc223ull, 0x0ull);
    {   /* 0072b50b AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072b50du, 6u, 0xafda0800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xafda08u));  /* 0072b50d MOV dword ptr [EAX],0xafda08 */
    s3_instruction(c, 0x0072b513u, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 0072b513 MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x0072b519u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0072b519 RET */
}
void fn_0072b7ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0072b7acu, 3u, 0xce983ull, 0x0ull);
    {   /* 0072b7ac SUB ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x0072b7afu, 5u, 0xffffce76e9ull, 0x0ull);
    TAIL_FN(0072862a); return;  /* 0072b7af JMP 0x72862a */
}
void fn_0072b7b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0072b7b4u, 3u, 0xce983ull, 0x0ull);
    {   /* 0072b7b4 SUB ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x0072b7b7u, 5u, 0xfffffd25e9ull, 0x0ull);
    TAIL_FN(0072b4e1); return;  /* 0072b7b7 JMP 0x72b4e1 */
}
