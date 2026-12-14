#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_005c7975(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005c7975u, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 005c7975 MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x005c797bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005c797b RET */
}
void fn_005c79be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005c79beu, 1u, 0x56ull, 0x0ull);
    {   /* 005c79be PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c79bfu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005c79bf MOV ESI,ECX */
    s3_instruction(c, 0x005c79c1u, 5u, 0x18e8ull, 0x0ull);
    {   /* 005c79c1 CALL 0x5c79de */
        c->r[4] -= 4; wr32(c->r[4], 0x5c79c6u);
        CALL_FN(005c79de);
    }
    s3_verify_return(c, 0x005c79c6u);
    s3_instruction(c, 0x005c79c6u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005c79c6 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005c79cbu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005c79d8; }  /* 005c79cb JE 0x5c79d8 */
    s3_instruction(c, 0x005c79cdu, 1u, 0x56ull, 0x0ull);
    {   /* 005c79cd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c79ceu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005c79ce MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005c79d3u, 5u, 0xffe3b815e8ull, 0x0ull);
    {   /* 005c79d3 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x5c79d8u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x005c79d8u);
L_005c79d8: ;
    s3_instruction(c, 0x005c79d8u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005c79d8 MOV EAX,ESI */
    s3_instruction(c, 0x005c79dau, 1u, 0x5eull, 0x0ull);
    {   /* 005c79da POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005c79dbu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005c79db RET 0x4 */
}
void fn_005c79de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005c79deu, 5u, 0xa92d28b8ull, 0x0ull);
    c->r[0] = 0xa92d28u;  /* 005c79de MOV EAX,0xa92d28 */
    s3_instruction(c, 0x005c79e3u, 5u, 0x4991b0e8ull, 0x0ull);
    {   /* 005c79e3 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c79e8u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005c79e8u);
    s3_instruction(c, 0x005c79e8u, 1u, 0x51ull, 0x0ull);
    {   /* 005c79e8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c79e9u, 1u, 0x56ull, 0x0ull);
    {   /* 005c79e9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c79eau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005c79ea MOV ESI,ECX */
    s3_instruction(c, 0x005c79ecu, 1u, 0x57ull, 0x0ull);
    {   /* 005c79ec PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c79edu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 005c79ed MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x005c79f0u, 6u, 0xaf620006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf6200u));  /* 005c79f0 MOV dword ptr [ESI],0xaf6200 */
    s3_instruction(c, 0x005c79f6u, 3u, 0x1c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1cu));  /* 005c79f6 MOV EAX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x005c79f9u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 005c79f9 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005c79fdu, 3u, 0x187e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x18u);  /* 005c79fd LEA EDI,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x005c7a00u, 6u, 0x100c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1u));  /* 005c7a00 MOV dword ptr [EAX],0x1 */
    s3_instruction(c, 0x005c7a06u, 4u, 0x47f83ull, 0x0ull);
    {   /* 005c7a06 CMP dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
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
    s3_instruction(c, 0x005c7a0au, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005c7a19; }  /* 005c7a0a JE 0x5c7a19 */
    s3_instruction(c, 0x005c7a0cu, 2u, 0x6aull, 0x0ull);
    {   /* 005c7a0c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c7a0eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005c7a0e MOV ECX,EDI */
    s3_instruction(c, 0x005c7a10u, 5u, 0xffe7e088e8ull, 0x0ull);
    {   /* 005c7a10 CALL 0x445a9d */
        c->r[4] -= 4; wr32(c->r[4], 0x5c7a15u);
        recomp_call(c, 0x445a9du);
    }
    s3_verify_return(c, 0x005c7a15u);
    s3_instruction(c, 0x005c7a15u, 4u, 0x46783ull, 0x0ull);
    {   /* 005c7a15 AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005c7a19: ;
    s3_instruction(c, 0x005c7a19u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005c7a19 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005c7a1cu, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 005c7a1c MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x005c7a22u, 1u, 0x5full, 0x0ull);
    {   /* 005c7a22 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005c7a23u, 1u, 0x5eull, 0x0ull);
    {   /* 005c7a23 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005c7a24u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005c7a24 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005c7a2bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005c7a2b LEAVE */
    s3_instruction(c, 0x005c7a2cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005c7a2c RET */
}
void fn_005c7be9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005c7be9u, 1u, 0x56ull, 0x0ull);
    {   /* 005c7be9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c7beau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005c7bea MOV ESI,ECX */
    s3_instruction(c, 0x005c7becu, 5u, 0x18e8ull, 0x0ull);
    {   /* 005c7bec CALL 0x5c7c09 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c7bf1u);
        CALL_FN(005c7c09);
    }
    s3_verify_return(c, 0x005c7bf1u);
    s3_instruction(c, 0x005c7bf1u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005c7bf1 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005c7bf6u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005c7c03; }  /* 005c7bf6 JE 0x5c7c03 */
    s3_instruction(c, 0x005c7bf8u, 1u, 0x56ull, 0x0ull);
    {   /* 005c7bf8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c7bf9u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005c7bf9 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005c7bfeu, 5u, 0xffe3b5eae8ull, 0x0ull);
    {   /* 005c7bfe CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x5c7c03u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x005c7c03u);
L_005c7c03: ;
    s3_instruction(c, 0x005c7c03u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005c7c03 MOV EAX,ESI */
    s3_instruction(c, 0x005c7c05u, 1u, 0x5eull, 0x0ull);
    {   /* 005c7c05 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005c7c06u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005c7c06 RET 0x4 */
}
void fn_005c7c09(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005c7c09u, 5u, 0xa92d8fb8ull, 0x0ull);
    c->r[0] = 0xa92d8fu;  /* 005c7c09 MOV EAX,0xa92d8f */
    s3_instruction(c, 0x005c7c0eu, 5u, 0x498f85e8ull, 0x0ull);
    {   /* 005c7c0e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c7c13u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005c7c13u);
    s3_instruction(c, 0x005c7c13u, 1u, 0x51ull, 0x0ull);
    {   /* 005c7c13 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c7c14u, 1u, 0x56ull, 0x0ull);
    {   /* 005c7c14 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c7c15u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005c7c15 MOV ESI,ECX */
    s3_instruction(c, 0x005c7c17u, 1u, 0x57ull, 0x0ull);
    {   /* 005c7c17 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c7c18u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 005c7c18 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x005c7c1bu, 6u, 0xaf621006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf6210u));  /* 005c7c1b MOV dword ptr [ESI],0xaf6210 */
    s3_instruction(c, 0x005c7c21u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 005c7c21 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005c7c25u, 3u, 0x107e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x10u);  /* 005c7c25 LEA EDI,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x005c7c28u, 2u, 0x6aull, 0x0ull);
    {   /* 005c7c28 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c7c2au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005c7c2a MOV ECX,EDI */
    s3_instruction(c, 0x005c7c2cu, 5u, 0xffe60ae1e8ull, 0x0ull);
    {   /* 005c7c2c CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c7c31u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x005c7c31u);
    s3_instruction(c, 0x005c7c31u, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 005c7c31 MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x005c7c33u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 005c7c33 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005c7c37u, 2u, 0xff85ull, 0x0ull);
    {   /* 005c7c37 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005c7c39u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005c7c41; }  /* 005c7c39 JE 0x5c7c41 */
    s3_instruction(c, 0x005c7c3bu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 005c7c3b MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x005c7c3du, 1u, 0x57ull, 0x0ull);
    {   /* 005c7c3d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c7c3eu, 3u, 0x850ffull, 0x0ull);
    {   /* 005c7c3e CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5c7c41u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005c7c41u);
L_005c7c41: ;
    s3_instruction(c, 0x005c7c41u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005c7c41 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005c7c44u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 005c7c44 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x005c7c4au, 1u, 0x5full, 0x0ull);
    {   /* 005c7c4a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005c7c4bu, 1u, 0x5eull, 0x0ull);
    {   /* 005c7c4b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005c7c4cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005c7c4c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005c7c53u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005c7c53 LEAVE */
    s3_instruction(c, 0x005c7c54u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005c7c54 RET */
}
