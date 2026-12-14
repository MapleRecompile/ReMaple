#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00816f67(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00816f67u, 1u, 0x56ull, 0x0ull);
    {   /* 00816f67 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00816f68u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00816f68 MOV ESI,ECX */
    s3_instruction(c, 0x00816f6au, 5u, 0x18e8ull, 0x0ull);
    {   /* 00816f6a CALL 0x816f87 */
        c->r[4] -= 4; wr32(c->r[4], 0x816f6fu);
        CALL_FN(00816f87);
    }
    s3_verify_return(c, 0x00816f6fu);
    s3_instruction(c, 0x00816f6fu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00816f6f TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00816f74u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00816f81; }  /* 00816f74 JE 0x816f81 */
    s3_instruction(c, 0x00816f76u, 1u, 0x56ull, 0x0ull);
    {   /* 00816f76 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00816f77u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00816f77 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00816f7cu, 5u, 0xffbec26ce8ull, 0x0ull);
    {   /* 00816f7c CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x816f81u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00816f81u);
L_00816f81: ;
    s3_instruction(c, 0x00816f81u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00816f81 MOV EAX,ESI */
    s3_instruction(c, 0x00816f83u, 1u, 0x5eull, 0x0ull);
    {   /* 00816f83 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00816f84u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00816f84 RET 0x4 */
}
void fn_00816f87(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00816f87u, 5u, 0xac1a20b8ull, 0x0ull);
    c->r[0] = 0xac1a20u;  /* 00816f87 MOV EAX,0xac1a20 */
    s3_instruction(c, 0x00816f8cu, 5u, 0x249c07e8ull, 0x0ull);
    {   /* 00816f8c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x816f91u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00816f91u);
    s3_instruction(c, 0x00816f91u, 1u, 0x51ull, 0x0ull);
    {   /* 00816f91 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00816f92u, 1u, 0x56ull, 0x0ull);
    {   /* 00816f92 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00816f93u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00816f93 MOV ESI,ECX */
    s3_instruction(c, 0x00816f95u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00816f95 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00816f98u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00816f98 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00816f9cu, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 00816f9c LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00816f9fu, 5u, 0xffbef33be8ull, 0x0ull);
    {   /* 00816f9f CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x816fa4u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00816fa4u);
    s3_instruction(c, 0x00816fa4u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00816fa4 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00816fa7u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00816fa7 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00816fadu, 1u, 0x5eull, 0x0ull);
    {   /* 00816fad POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00816faeu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00816fae MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00816fb5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00816fb5 LEAVE */
    s3_instruction(c, 0x00816fb6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00816fb6 RET */
}
void fn_0081721f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0081721fu, 1u, 0x56ull, 0x0ull);
    {   /* 0081721f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00817220u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00817220 MOV ESI,ECX */
    s3_instruction(c, 0x00817222u, 5u, 0x38e8ull, 0x0ull);
    {   /* 00817222 CALL 0x81725f */
        c->r[4] -= 4; wr32(c->r[4], 0x817227u);
        CALL_FN(0081725f);
    }
    s3_verify_return(c, 0x00817227u);
    s3_instruction(c, 0x00817227u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00817227 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081722cu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00817239; }  /* 0081722c JE 0x817239 */
    s3_instruction(c, 0x0081722eu, 1u, 0x56ull, 0x0ull);
    {   /* 0081722e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081722fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0081722f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00817234u, 5u, 0xffbebfb4e8ull, 0x0ull);
    {   /* 00817234 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x817239u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00817239u);
L_00817239: ;
    s3_instruction(c, 0x00817239u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00817239 MOV EAX,ESI */
    s3_instruction(c, 0x0081723bu, 1u, 0x5eull, 0x0ull);
    {   /* 0081723b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0081723cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0081723c RET 0x4 */
}
void fn_0081723f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0081723fu, 1u, 0x56ull, 0x0ull);
    {   /* 0081723f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00817240u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00817240 MOV ESI,ECX */
    s3_instruction(c, 0x00817242u, 5u, 0x63e8ull, 0x0ull);
    {   /* 00817242 CALL 0x8172aa */
        c->r[4] -= 4; wr32(c->r[4], 0x817247u);
        CALL_FN(008172aa);
    }
    s3_verify_return(c, 0x00817247u);
    s3_instruction(c, 0x00817247u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00817247 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081724cu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00817259; }  /* 0081724c JE 0x817259 */
    s3_instruction(c, 0x0081724eu, 1u, 0x56ull, 0x0ull);
    {   /* 0081724e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081724fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0081724f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00817254u, 5u, 0xffbebf94e8ull, 0x0ull);
    {   /* 00817254 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x817259u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00817259u);
L_00817259: ;
    s3_instruction(c, 0x00817259u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00817259 MOV EAX,ESI */
    s3_instruction(c, 0x0081725bu, 1u, 0x5eull, 0x0ull);
    {   /* 0081725b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0081725cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0081725c RET 0x4 */
}
void fn_0081725f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0081725fu, 5u, 0xac1a8ab8ull, 0x0ull);
    c->r[0] = 0xac1a8au;  /* 0081725f MOV EAX,0xac1a8a */
    s3_instruction(c, 0x00817264u, 5u, 0x24992fe8ull, 0x0ull);
    {   /* 00817264 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x817269u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00817269u);
    s3_instruction(c, 0x00817269u, 1u, 0x51ull, 0x0ull);
    {   /* 00817269 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081726au, 1u, 0x56ull, 0x0ull);
    {   /* 0081726a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081726bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0081726b MOV ESI,ECX */
    s3_instruction(c, 0x0081726du, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0081726d MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00817270u, 3u, 0x284e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x28u);  /* 00817270 LEA ECX,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x00817273u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 00817273 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0081727au, 5u, 0x3f6e8ull, 0x0ull);
    {   /* 0081727a CALL 0x817675 */
        c->r[4] -= 4; wr32(c->r[4], 0x81727fu);
        recomp_call(c, 0x817675u);
    }
    s3_verify_return(c, 0x0081727fu);
    s3_instruction(c, 0x0081727fu, 3u, 0x204e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x20u);  /* 0081727f LEA ECX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x00817282u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00817282 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00817286u, 5u, 0xffbef054e8ull, 0x0ull);
    {   /* 00817286 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x81728bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0081728bu);
    s3_instruction(c, 0x0081728bu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0081728b AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081728fu, 3u, 0x1c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1cu);  /* 0081728f LEA ECX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x00817292u, 5u, 0xffbef048e8ull, 0x0ull);
    {   /* 00817292 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x817297u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00817297u);
    s3_instruction(c, 0x00817297u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00817297 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0081729au, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0081729a MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x008172a0u, 1u, 0x5eull, 0x0ull);
    {   /* 008172a0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008172a1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008172a1 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008172a8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008172a8 LEAVE */
    s3_instruction(c, 0x008172a9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008172a9 RET */
}
void fn_008172aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008172aau, 5u, 0xac1a9cb8ull, 0x0ull);
    c->r[0] = 0xac1a9cu;  /* 008172aa MOV EAX,0xac1a9c */
    s3_instruction(c, 0x008172afu, 5u, 0x2498e4e8ull, 0x0ull);
    {   /* 008172af CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8172b4u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008172b4u);
    s3_instruction(c, 0x008172b4u, 1u, 0x51ull, 0x0ull);
    {   /* 008172b4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008172b5u, 1u, 0x56ull, 0x0ull);
    {   /* 008172b5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008172b6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008172b6 MOV ESI,ECX */
    s3_instruction(c, 0x008172b8u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 008172b8 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x008172bbu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 008172bb AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008172bfu, 3u, 0x144e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x14u);  /* 008172bf LEA ECX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x008172c2u, 5u, 0xffbef018e8ull, 0x0ull);
    {   /* 008172c2 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8172c7u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008172c7u);
    s3_instruction(c, 0x008172c7u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008172c7 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008172cau, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 008172ca MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x008172d0u, 1u, 0x5eull, 0x0ull);
    {   /* 008172d0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008172d1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008172d1 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008172d8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008172d8 LEAVE */
    s3_instruction(c, 0x008172d9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008172d9 RET */
}
