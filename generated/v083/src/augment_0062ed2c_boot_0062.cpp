#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0062ed20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0062ed20u, 2u, 0x16aull, 0x0ull);
    {   /* 0062ed20 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062ed22u, 1u, 0x58ull, 0x0ull);
    {   /* 0062ed22 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0062ed23u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0062ed23 RET 0x4 */
}
void fn_0062ed26(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0062ed26u, 5u, 0xbedab0b8ull, 0x0ull);
    c->r[0] = 0xbedab0u;  /* 0062ed26 MOV EAX,0xbedab0 */
    s3_instruction(c, 0x0062ed2bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0062ed2b RET */
}
void fn_0062ed2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0062ed2cu, 5u, 0xbedab0b8ull, 0x0ull);
    c->r[0] = 0xbedab0u;  /* 0062ed2c MOV EAX,0xbedab0 */
    s3_instruction(c, 0x0062ed31u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0062ed31 MOV ECX,EAX */
    s3_instruction(c, 0x0062ed33u, 2u, 0xc985ull, 0x0ull);
    {   /* 0062ed33 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062ed35u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062ed43; }  /* 0062ed35 JE 0x62ed43 */
L_0062ed37: ;
    s3_instruction(c, 0x0062ed37u, 4u, 0x424443bull, 0x0ull);
    {   /* 0062ed37 CMP EAX,dword ptr [ESP + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[4] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062ed3bu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062ed48; }  /* 0062ed3b JE 0x62ed48 */
    s3_instruction(c, 0x0062ed3du, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0062ed3d MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0062ed3fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0062ed3f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062ed41u, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0062ed37; }  /* 0062ed41 JNE 0x62ed37 */
L_0062ed43: ;
    s3_instruction(c, 0x0062ed43u, 2u, 0xc033ull, 0x0ull);
    {   /* 0062ed43 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0062ed45: ;
    s3_instruction(c, 0x0062ed45u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0062ed45 RET 0x4 */
L_0062ed48: ;
    s3_instruction(c, 0x0062ed48u, 2u, 0x16aull, 0x0ull);
    {   /* 0062ed48 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062ed4au, 1u, 0x58ull, 0x0ull);
    {   /* 0062ed4a POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0062ed4bu, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0062ed45;  /* 0062ed4b JMP 0x62ed45 */
}
void fn_0062ed4d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0062ed4du, 1u, 0x56ull, 0x0ull);
    {   /* 0062ed4d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062ed4eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0062ed4e MOV ESI,ECX */
    s3_instruction(c, 0x0062ed50u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 0062ed50 CALL 0x62ed71 */
        c->r[4] -= 4; wr32(c->r[4], 0x62ed55u);
        CALL_FN(0062ed71);
    }
    s3_verify_return(c, 0x0062ed55u);
    s3_instruction(c, 0x0062ed55u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0062ed55 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062ed5au, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062ed6a; }  /* 0062ed5a JE 0x62ed6a */
    s3_instruction(c, 0x0062ed5cu, 3u, 0xf4468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff4u);  /* 0062ed5c LEA EAX,dword ptr [ESI + -0xc] */
    s3_instruction(c, 0x0062ed5fu, 1u, 0x50ull, 0x0ull);
    {   /* 0062ed5f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062ed60u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0062ed60 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0062ed65u, 5u, 0xffdd4483e8ull, 0x0ull);
    {   /* 0062ed65 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x62ed6au);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0062ed6au);
L_0062ed6a: ;
    s3_instruction(c, 0x0062ed6au, 3u, 0xf4468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff4u);  /* 0062ed6a LEA EAX,dword ptr [ESI + -0xc] */
    s3_instruction(c, 0x0062ed6du, 1u, 0x5eull, 0x0ull);
    {   /* 0062ed6d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0062ed6eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0062ed6e RET 0x4 */
}
void fn_0062ed71(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0062ed71u, 5u, 0xa9c97bb8ull, 0x0ull);
    c->r[0] = 0xa9c97bu;  /* 0062ed71 MOV EAX,0xa9c97b */
    s3_instruction(c, 0x0062ed76u, 5u, 0x431e1de8ull, 0x0ull);
    {   /* 0062ed76 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x62ed7bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0062ed7bu);
    s3_instruction(c, 0x0062ed7bu, 1u, 0x51ull, 0x0ull);
    {   /* 0062ed7b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062ed7cu, 1u, 0x56ull, 0x0ull);
    {   /* 0062ed7c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062ed7du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0062ed7d MOV ESI,ECX */
    s3_instruction(c, 0x0062ed7fu, 7u, 0xaf7c80f446c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff4u), (uint32_t)(0xaf7c80u));  /* 0062ed7f MOV dword ptr [ESI + -0xc],0xaf7c80 */
    s3_instruction(c, 0x0062ed86u, 7u, 0xaf7c34f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xaf7c34u));  /* 0062ed86 MOV dword ptr [ESI + -0x8],0xaf7c34 */
    s3_instruction(c, 0x0062ed8du, 7u, 0xaf7c30fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xaf7c30u));  /* 0062ed8d MOV dword ptr [ESI + -0x4],0xaf7c30 */
    s3_instruction(c, 0x0062ed94u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0062ed94 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0062ed97u, 6u, 0xaf7c2c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf7c2cu));  /* 0062ed97 MOV dword ptr [ESI],0xaf7c2c */
    s3_instruction(c, 0x0062ed9du, 3u, 0x10468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 0062ed9d MOV EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x0062eda0u, 2u, 0xc085ull, 0x0ull);
    {   /* 0062eda0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062eda2u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0062eda2 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0062eda9u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062edb1; }  /* 0062eda9 JE 0x62edb1 */
    s3_instruction(c, 0x0062edabu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0062edab MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0062edadu, 1u, 0x50ull, 0x0ull);
    {   /* 0062edad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062edaeu, 3u, 0x851ffull, 0x0ull);
    {   /* 0062edae CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x62edb1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0062edb1u);
L_0062edb1: ;
    s3_instruction(c, 0x0062edb1u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 0062edb1 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0062edb4u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0062edb4 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062edb8u, 2u, 0xc085ull, 0x0ull);
    {   /* 0062edb8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062edbau, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062edc2; }  /* 0062edba JE 0x62edc2 */
    s3_instruction(c, 0x0062edbcu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0062edbc MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0062edbeu, 1u, 0x50ull, 0x0ull);
    {   /* 0062edbe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062edbfu, 3u, 0x851ffull, 0x0ull);
    {   /* 0062edbf CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x62edc2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0062edc2u);
L_0062edc2: ;
    s3_instruction(c, 0x0062edc2u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0062edc2 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062edc6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0062edc6 MOV ECX,ESI */
    s3_instruction(c, 0x0062edc8u, 5u, 0x147192e8ull, 0x0ull);
    {   /* 0062edc8 CALL 0x775f5f */
        c->r[4] -= 4; wr32(c->r[4], 0x62edcdu);
        recomp_call(c, 0x775f5fu);
    }
    s3_verify_return(c, 0x0062edcdu);
    s3_instruction(c, 0x0062edcdu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0062edcd MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0062edd0u, 1u, 0x5eull, 0x0ull);
    {   /* 0062edd0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0062edd1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0062edd1 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0062edd8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0062edd8 LEAVE */
    s3_instruction(c, 0x0062edd9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0062edd9 RET */
}
void fn_0062edda(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0062eddau, 5u, 0xa9c9a0b8ull, 0x0ull);
    c->r[0] = 0xa9c9a0u;  /* 0062edda MOV EAX,0xa9c9a0 */
    s3_instruction(c, 0x0062eddfu, 5u, 0x431db4e8ull, 0x0ull);
    {   /* 0062eddf CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x62ede4u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0062ede4u);
    s3_instruction(c, 0x0062ede4u, 1u, 0x51ull, 0x0ull);
    {   /* 0062ede4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062ede5u, 1u, 0x51ull, 0x0ull);
    {   /* 0062ede5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062ede6u, 1u, 0x53ull, 0x0ull);
    {   /* 0062ede6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062ede7u, 1u, 0x56ull, 0x0ull);
    {   /* 0062ede7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062ede8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0062ede8 MOV ESI,ECX */
    s3_instruction(c, 0x0062edeau, 5u, 0x5a7e8ull, 0x0ull);
    {   /* 0062edea CALL 0x62f396 */
        c->r[4] -= 4; wr32(c->r[4], 0x62edefu);
        CALL_FN(0062f396);
    }
    s3_verify_return(c, 0x0062edefu);
    s3_instruction(c, 0x0062edefu, 6u, 0xbec33c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec33cu);  /* 0062edef MOV ECX,dword ptr [0xbec33c] */
    s3_instruction(c, 0x0062edf5u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0062edf5 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062edf7u, 1u, 0x53ull, 0x0ull);
    {   /* 0062edf7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062edf8u, 5u, 0xfff6b53be8ull, 0x0ull);
    {   /* 0062edf8 CALL 0x59a338 */
        c->r[4] -= 4; wr32(c->r[4], 0x62edfdu);
        recomp_call(c, 0x59a338u);
    }
    s3_verify_return(c, 0x0062edfdu);
    s3_instruction(c, 0x0062edfdu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0062edfd MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x0062ee00u, 6u, 0xbe7b380d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7b38u);  /* 0062ee00 MOV ECX,dword ptr [0xbe7b38] */
    s3_instruction(c, 0x0062ee06u, 3u, 0x24418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x24u));  /* 0062ee06 MOV EAX,dword ptr [ECX + 0x24] */
    s3_instruction(c, 0x0062ee09u, 3u, 0x1f883ull, 0x0ull);
    {   /* 0062ee09 CMP EAX,0x1 */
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
    s3_instruction(c, 0x0062ee0cu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0062ee0c MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0062ee0fu, 2u, 0x2075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0062ee31; }  /* 0062ee0f JNE 0x62ee31 */
    s3_instruction(c, 0x0062ee11u, 2u, 0x56aull, 0x0ull);
    {   /* 0062ee11 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062ee13u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0062ee13 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0062ee16u, 1u, 0x50ull, 0x0ull);
    {   /* 0062ee16 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062ee17u, 5u, 0x3ca685e8ull, 0x0ull);
    {   /* 0062ee17 CALL 0x9f94a1 */
        c->r[4] -= 4; wr32(c->r[4], 0x62ee1cu);
        recomp_call(c, 0x9f94a1u);
    }
    s3_verify_return(c, 0x0062ee1cu);
    s3_instruction(c, 0x0062ee1cu, 1u, 0x50ull, 0x0ull);
    {   /* 0062ee1c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062ee1du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0062ee1d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0062ee20u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0062ee20 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0062ee24u, 5u, 0xffde93a0e8ull, 0x0ull);
    {   /* 0062ee24 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x62ee29u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0062ee29u);
    s3_instruction(c, 0x0062ee29u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0062ee29 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0062ee2cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0062ee2c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0062ee2fu, 2u, 0x1eebull, 0x0ull);
    goto L_0062ee4f;  /* 0062ee2f JMP 0x62ee4f */
L_0062ee31: ;
    s3_instruction(c, 0x0062ee31u, 2u, 0x36aull, 0x0ull);
    {   /* 0062ee31 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062ee33u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0062ee33 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0062ee36u, 1u, 0x50ull, 0x0ull);
    {   /* 0062ee36 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062ee37u, 5u, 0x3ca665e8ull, 0x0ull);
    {   /* 0062ee37 CALL 0x9f94a1 */
        c->r[4] -= 4; wr32(c->r[4], 0x62ee3cu);
        recomp_call(c, 0x9f94a1u);
    }
    s3_verify_return(c, 0x0062ee3cu);
    s3_instruction(c, 0x0062ee3cu, 1u, 0x50ull, 0x0ull);
    {   /* 0062ee3c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062ee3du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0062ee3d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0062ee40u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0062ee40 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0062ee44u, 5u, 0xffde9380e8ull, 0x0ull);
    {   /* 0062ee44 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x62ee49u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0062ee49u);
    s3_instruction(c, 0x0062ee49u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0062ee49 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0062ee4cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0062ee4c LEA ECX,dword ptr [EBP + -0x14] */
L_0062ee4f: ;
    s3_instruction(c, 0x0062ee4fu, 5u, 0xffdd748be8ull, 0x0ull);
    {   /* 0062ee4f CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x62ee54u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0062ee54u);
    s3_instruction(c, 0x0062ee54u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0062ee54 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0062ee57u, 2u, 0xc33bull, 0x0ull);
    {   /* 0062ee57 CMP EAX,EBX */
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
    s3_instruction(c, 0x0062ee59u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062ee70; }  /* 0062ee59 JE 0x62ee70 */
    s3_instruction(c, 0x0062ee5bu, 2u, 0x1838ull, 0x0ull);
    {   /* 0062ee5b CMP byte ptr [EAX],BL */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062ee5du, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062ee70; }  /* 0062ee5d JE 0x62ee70 */
    s3_instruction(c, 0x0062ee5fu, 5u, 0xbe7b38a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7b38u);  /* 0062ee5f MOV EAX,dword ptr [0xbe7b38] */
    s3_instruction(c, 0x0062ee64u, 3u, 0x285839ull, 0x0ull);
    {   /* 0062ee64 CMP dword ptr [EAX + 0x28],EBX */
        uint32_t ad_ = (c->r[0] + 0x28u);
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
    s3_instruction(c, 0x0062ee67u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062ee70; }  /* 0062ee67 JE 0x62ee70 */
    s3_instruction(c, 0x0062ee69u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0062ee69 MOV ECX,ESI */
    s3_instruction(c, 0x0062ee6bu, 5u, 0x3ee8ull, 0x0ull);
    {   /* 0062ee6b CALL 0x62eeae */
        c->r[4] -= 4; wr32(c->r[4], 0x62ee70u);
        CALL_FN(0062eeae);
    }
    s3_verify_return(c, 0x0062ee70u);
L_0062ee70: ;
    s3_instruction(c, 0x0062ee70u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0062ee70 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062ee74u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0062ee74 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0062ee77u, 5u, 0xffdd7463e8ull, 0x0ull);
    {   /* 0062ee77 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x62ee7cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0062ee7cu);
    s3_instruction(c, 0x0062ee7cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0062ee7c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0062ee7fu, 1u, 0x5eull, 0x0ull);
    {   /* 0062ee7f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0062ee80u, 1u, 0x5bull, 0x0ull);
    {   /* 0062ee80 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0062ee81u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0062ee81 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0062ee88u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0062ee88 LEAVE */
    s3_instruction(c, 0x0062ee89u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0062ee89 RET 0x4 */
}
void fn_0062ee8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0062ee8cu, 1u, 0x56ull, 0x0ull);
    {   /* 0062ee8c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062ee8du, 2u, 0xc033ull, 0x0ull);
    {   /* 0062ee8d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062ee8fu, 1u, 0x50ull, 0x0ull);
    {   /* 0062ee8f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062ee90u, 5u, 0x3e868ull, 0x0ull);
    {   /* 0062ee90 PUSH 0x3e8 */
        uint32_t v_ = 0x3e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062ee95u, 1u, 0x50ull, 0x0ull);
    {   /* 0062ee95 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062ee96u, 1u, 0x50ull, 0x0ull);
    {   /* 0062ee96 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062ee97u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0062ee97 MOV ESI,ECX */
    s3_instruction(c, 0x0062ee99u, 6u, 0xbebf940d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf94u);  /* 0062ee99 MOV ECX,dword ptr [0xbebf94] */
    s3_instruction(c, 0x0062ee9fu, 1u, 0x50ull, 0x0ull);
    {   /* 0062ee9f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062eea0u, 5u, 0xffe1045ce8ull, 0x0ull);
    {   /* 0062eea0 CALL 0x43f301 */
        c->r[4] -= 4; wr32(c->r[4], 0x62eea5u);
        recomp_call(c, 0x43f301u);
    }
    s3_verify_return(c, 0x0062eea5u);
    s3_instruction(c, 0x0062eea5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0062eea5 MOV ECX,ESI */
    s3_instruction(c, 0x0062eea7u, 5u, 0x14711ae8ull, 0x0ull);
    {   /* 0062eea7 CALL 0x775fc6 */
        c->r[4] -= 4; wr32(c->r[4], 0x62eeacu);
        CALL_FN(00775fc6);
    }
    s3_verify_return(c, 0x0062eeacu);
    s3_instruction(c, 0x0062eeacu, 1u, 0x5eull, 0x0ull);
    {   /* 0062eeac POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0062eeadu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0062eead RET */
}
void fn_0062eeae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0062eeaeu, 5u, 0xa9c9b6b8ull, 0x0ull);
    c->r[0] = 0xa9c9b6u;  /* 0062eeae MOV EAX,0xa9c9b6 */
    s3_instruction(c, 0x0062eeb3u, 5u, 0x431ce0e8ull, 0x0ull);
    {   /* 0062eeb3 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x62eeb8u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0062eeb8u);
    s3_instruction(c, 0x0062eeb8u, 1u, 0x51ull, 0x0ull);
    {   /* 0062eeb8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062eeb9u, 5u, 0x28c68ull, 0x0ull);
    {   /* 0062eeb9 PUSH 0x28c */
        uint32_t v_ = 0x28cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062eebeu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0062eebe MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0062eec3u, 5u, 0xffdd419de8ull, 0x0ull);
    {   /* 0062eec3 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x62eec8u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0062eec8u);
    TAIL_FN(0062eec8); return;
}
void fn_0062eec8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0062eec8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0062eec8 MOV ECX,EAX */
    s3_instruction(c, 0x0062eecau, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 0062eeca MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x0062eecdu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0062eecd AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062eed1u, 2u, 0xc985ull, 0x0ull);
    {   /* 0062eed1 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062eed3u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062eedc; }  /* 0062eed3 JE 0x62eedc */
    s3_instruction(c, 0x0062eed5u, 5u, 0xfffc4d7fe8ull, 0x0ull);
    {   /* 0062eed5 CALL 0x5f3c59 */
        c->r[4] -= 4; wr32(c->r[4], 0x62eedau);
        recomp_call(c, 0x5f3c59u);
    }
    s3_verify_return(c, 0x0062eedau);
    s3_instruction(c, 0x0062eedau, 2u, 0x2ebull, 0x0ull);
    goto L_0062eede;  /* 0062eeda JMP 0x62eede */
L_0062eedc: ;
    s3_instruction(c, 0x0062eedcu, 2u, 0xc033ull, 0x0ull);
    {   /* 0062eedc XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0062eede: ;
    s3_instruction(c, 0x0062eedeu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0062eede OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062eee2u, 2u, 0x6aull, 0x0ull);
    {   /* 0062eee2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062eee4u, 1u, 0x50ull, 0x0ull);
    {   /* 0062eee4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062eee5u, 5u, 0x14845de8ull, 0x0ull);
    {   /* 0062eee5 CALL 0x777347 */
        c->r[4] -= 4; wr32(c->r[4], 0x62eeeau);
        recomp_call(c, 0x777347u);
    }
    s3_verify_return(c, 0x0062eeeau);
    s3_instruction(c, 0x0062eeeau, 1u, 0x59ull, 0x0ull);
    {   /* 0062eeea POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062eeebu, 1u, 0x59ull, 0x0ull);
    {   /* 0062eeeb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062eeecu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0062eeec MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0062eeefu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0062eeef MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0062eef6u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0062eef6 LEAVE */
    s3_instruction(c, 0x0062eef7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0062eef7 RET */
}
void fn_0062eef8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0062eef8u, 5u, 0xa9ca38b8ull, 0x0ull);
    c->r[0] = 0xa9ca38u;  /* 0062eef8 MOV EAX,0xa9ca38 */
    s3_instruction(c, 0x0062eefdu, 5u, 0x431c96e8ull, 0x0ull);
    {   /* 0062eefd CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x62ef02u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0062ef02u);
    s3_instruction(c, 0x0062ef02u, 3u, 0x64ec83ull, 0x0ull);
    {   /* 0062ef02 SUB ESP,0x64 */
        uint32_t a_ = c->r[4], b_ = 0x64u;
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
    s3_instruction(c, 0x0062ef05u, 1u, 0x53ull, 0x0ull);
    {   /* 0062ef05 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062ef06u, 1u, 0x56ull, 0x0ull);
    {   /* 0062ef06 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062ef07u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0062ef07 MOV ESI,ECX */
    s3_instruction(c, 0x0062ef09u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0062ef09 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062ef0bu, 3u, 0x285e39ull, 0x0ull);
    {   /* 0062ef0b CMP dword ptr [ESI + 0x28],EBX */
        uint32_t ad_ = (c->r[6] + 0x28u);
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
    s3_instruction(c, 0x0062ef0eu, 1u, 0x57ull, 0x0ull);
    {   /* 0062ef0e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062ef0fu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0062ef0f MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0062ef12u, 6u, 0x353850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0062f26b; }  /* 0062ef12 JNE 0x62f26b */
    s3_instruction(c, 0x0062ef18u, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 0062ef18 CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x62ef1eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0062ef1eu);
    s3_instruction(c, 0x0062ef1eu, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 0062ef1e MOV EDI,0xbf6300 */
    s3_instruction(c, 0x0062ef23u, 1u, 0x57ull, 0x0ull);
    {   /* 0062ef23 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062ef24u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0062ef24 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0062ef27u, 3u, 0x284689ull, 0x0ull);
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[0]));  /* 0062ef27 MOV dword ptr [ESI + 0x28],EAX */
    s3_instruction(c, 0x0062ef2au, 5u, 0xffdd4056e8ull, 0x0ull);
    {   /* 0062ef2a CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x62ef2fu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0062ef2fu);
    s3_instruction(c, 0x0062ef2fu, 1u, 0x57ull, 0x0ull);
    {   /* 0062ef2f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062ef30u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0062ef30 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0062ef33u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0062ef33 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0062ef36u, 5u, 0xffdd404ae8ull, 0x0ull);
    {   /* 0062ef36 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x62ef3bu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0062ef3bu);
    s3_instruction(c, 0x0062ef3bu, 3u, 0x185e39ull, 0x0ull);
    {   /* 0062ef3b CMP dword ptr [ESI + 0x18],EBX */
        uint32_t ad_ = (c->r[6] + 0x18u);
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
    s3_instruction(c, 0x0062ef3eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0062ef3e MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0062ef42u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0062ef4e; }  /* 0062ef42 JNE 0x62ef4e */
    s3_instruction(c, 0x0062ef44u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0062ef44 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062ef49u, 5u, 0x430e96e8ull, 0x0ull);
    {   /* 0062ef49 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62ef4eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062ef4eu);
L_0062ef4e: ;
    s3_instruction(c, 0x0062ef4eu, 3u, 0x184e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x18u));  /* 0062ef4e MOV ECX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x0062ef51u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0062ef51 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0062ef54u, 1u, 0x50ull, 0x0ull);
    {   /* 0062ef54 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062ef55u, 5u, 0xffde546ce8ull, 0x0ull);
    {   /* 0062ef55 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x62ef5au);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x0062ef5au);
    s3_instruction(c, 0x0062ef5au, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0062ef5a MOV ESI,EAX */
    s3_instruction(c, 0x0062ef5cu, 2u, 0x1e39ull, 0x0ull);
    {   /* 0062ef5c CMP dword ptr [ESI],EBX */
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
    s3_instruction(c, 0x0062ef5eu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0062ef5e MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0062ef62u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0062ef6e; }  /* 0062ef62 JNE 0x62ef6e */
    s3_instruction(c, 0x0062ef64u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0062ef64 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062ef69u, 5u, 0x430e76e8ull, 0x0ull);
    {   /* 0062ef69 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62ef6eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062ef6eu);
L_0062ef6e: ;
    s3_instruction(c, 0x0062ef6eu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0062ef6e MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0062ef70u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0062ef70 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0062ef73u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0062ef73 MOV EDI,ESP */
    s3_instruction(c, 0x0062ef75u, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 0062ef75 LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0062ef78u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0062ef78 MOVSD */
    s3_instruction(c, 0x0062ef79u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0062ef79 MOVSD */
    s3_instruction(c, 0x0062ef7au, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 0062ef7a MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x0062ef7cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0062ef7c MOVSD */
    s3_instruction(c, 0x0062ef7du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0062ef7d MOVSD */
    s3_instruction(c, 0x0062ef7eu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0062ef7e SUB ESP,0x10 */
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
    s3_instruction(c, 0x0062ef81u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0062ef81 MOV EDI,ESP */
    s3_instruction(c, 0x0062ef83u, 3u, 0xd0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd0u);  /* 0062ef83 LEA ESI,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0062ef86u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0062ef86 MOVSD */
    s3_instruction(c, 0x0062ef87u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0062ef87 MOVSD */
    s3_instruction(c, 0x0062ef88u, 5u, 0xffb8ull, 0x0ull);
    c->r[0] = 0xffu;  /* 0062ef88 MOV EAX,0xff */
    s3_instruction(c, 0x0062ef8du, 1u, 0x50ull, 0x0ull);
    {   /* 0062ef8d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062ef8eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0062ef8e MOVSD */
    s3_instruction(c, 0x0062ef8fu, 1u, 0x50ull, 0x0ull);
    {   /* 0062ef8f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062ef90u, 1u, 0x51ull, 0x0ull);
    {   /* 0062ef90 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062ef91u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 0062ef91 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x0062ef94u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0062ef94 MOVSD */
    s3_instruction(c, 0x0062ef95u, 6u, 0x9092ffull, 0x0ull);
    {   /* 0062ef95 CALL dword ptr [EDX + 0x90] */
        uint32_t t_ = rd32((c->r[2] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x62ef9bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0062ef9bu);
    s3_instruction(c, 0x0062ef9bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0062ef9b CMP EAX,EBX */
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
    s3_instruction(c, 0x0062ef9du, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062efad; }  /* 0062ef9d JGE 0x62efad */
    s3_instruction(c, 0x0062ef9fu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0062ef9f PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062efa4u, 3u, 0xe875ffull, 0x0ull);
    {   /* 0062efa4 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062efa7u, 1u, 0x50ull, 0x0ull);
    {   /* 0062efa7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062efa8u, 5u, 0x430e45e8ull, 0x0ull);
    {   /* 0062efa8 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x62efadu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0062efadu);
L_0062efad: ;
    s3_instruction(c, 0x0062efadu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0062efad LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0062efb0u, 5u, 0xffde66e9e8ull, 0x0ull);
    {   /* 0062efb0 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x62efb5u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x0062efb5u);
    s3_instruction(c, 0x0062efb5u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0062efb5 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0062efb8u, 1u, 0x50ull, 0x0ull);
    {   /* 0062efb8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062efb9u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0062efb9 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0062efbcu, 5u, 0xffdd395ce8ull, 0x0ull);
    {   /* 0062efbc CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x62efc1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0062efc1u);
    s3_instruction(c, 0x0062efc1u, 2u, 0xc33bull, 0x0ull);
    {   /* 0062efc1 CMP EAX,EBX */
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
    s3_instruction(c, 0x0062efc3u, 1u, 0x59ull, 0x0ull);
    {   /* 0062efc3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062efc4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062efcc; }  /* 0062efc4 JGE 0x62efcc */
    s3_instruction(c, 0x0062efc6u, 1u, 0x50ull, 0x0ull);
    {   /* 0062efc6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062efc7u, 5u, 0x430e18e8ull, 0x0ull);
    {   /* 0062efc7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62efccu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062efccu);
L_0062efcc: ;
    s3_instruction(c, 0x0062efccu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0062efcc OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062efd0u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0062efd0 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0062efd3u, 1u, 0x50ull, 0x0ull);
    {   /* 0062efd3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062efd4u, 5u, 0xffdd3944e8ull, 0x0ull);
    {   /* 0062efd4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x62efd9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0062efd9u);
    s3_instruction(c, 0x0062efd9u, 2u, 0xc33bull, 0x0ull);
    {   /* 0062efd9 CMP EAX,EBX */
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
    s3_instruction(c, 0x0062efdbu, 1u, 0x59ull, 0x0ull);
    {   /* 0062efdb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062efdcu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062efe4; }  /* 0062efdc JGE 0x62efe4 */
    s3_instruction(c, 0x0062efdeu, 1u, 0x50ull, 0x0ull);
    {   /* 0062efde PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062efdfu, 5u, 0x430e00e8ull, 0x0ull);
    {   /* 0062efdf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62efe4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062efe4u);
L_0062efe4: ;
    s3_instruction(c, 0x0062efe4u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 0062efe4 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x0062efe9u, 1u, 0x57ull, 0x0ull);
    {   /* 0062efe9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062efeau, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0062efea LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0062efedu, 5u, 0xffdd3f93e8ull, 0x0ull);
    {   /* 0062efed CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x62eff2u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0062eff2u);
    s3_instruction(c, 0x0062eff2u, 1u, 0x57ull, 0x0ull);
    {   /* 0062eff2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062eff3u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0062eff3 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0062eff6u, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 0062eff6 MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0062effdu, 5u, 0xffdd3f83e8ull, 0x0ull);
    {   /* 0062effd CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f002u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0062f002u);
    s3_instruction(c, 0x0062f002u, 1u, 0x53ull, 0x0ull);
    {   /* 0062f002 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f003u, 1u, 0x53ull, 0x0ull);
    {   /* 0062f003 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f004u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0062f004 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0062f007u, 1u, 0x50ull, 0x0ull);
    {   /* 0062f007 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f008u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0062f008 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0062f00bu, 1u, 0x50ull, 0x0ull);
    {   /* 0062f00b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f00cu, 1u, 0x51ull, 0x0ull);
    {   /* 0062f00c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f00du, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0062f00d MOV EAX,ESP */
    s3_instruction(c, 0x0062f00fu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0062f00f MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0062f012u, 5u, 0x56768ull, 0x0ull);
    {   /* 0062f012 PUSH 0x567 */
        uint32_t v_ = 0x567u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f017u, 1u, 0x50ull, 0x0ull);
    {   /* 0062f017 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f018u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0062f018 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0062f01cu, 5u, 0x16f7e4e8ull, 0x0ull);
    {   /* 0062f01c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f021u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0062f021u);
    s3_instruction(c, 0x0062f021u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0062f021 MOV ECX,EAX */
    s3_instruction(c, 0x0062f023u, 5u, 0xffdd726ae8ull, 0x0ull);
    {   /* 0062f023 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f028u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0062f028u);
    s3_instruction(c, 0x0062f028u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 0062f028 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0062f02bu, 1u, 0x50ull, 0x0ull);
    {   /* 0062f02b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f02cu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0062f02c MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0062f030u, 5u, 0xffdd743de8ull, 0x0ull);
    {   /* 0062f030 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f035u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0062f035u);
    s3_instruction(c, 0x0062f035u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0062f035 MOV ECX,EAX */
    s3_instruction(c, 0x0062f037u, 5u, 0xffdd3644e8ull, 0x0ull);
    {   /* 0062f037 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f03cu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0062f03cu);
    s3_instruction(c, 0x0062f03cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0062f03c MOV ECX,EAX */
    s3_instruction(c, 0x0062f03eu, 5u, 0xffdd4a50e8ull, 0x0ull);
    {   /* 0062f03e CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f043u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0062f043u);
    s3_instruction(c, 0x0062f043u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0062f043 MOV ECX,EAX */
    s3_instruction(c, 0x0062f045u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0062f045 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0062f049u, 5u, 0xffdd4264e8ull, 0x0ull);
    {   /* 0062f049 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f04eu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0062f04eu);
    s3_instruction(c, 0x0062f04eu, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 0062f04e MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0062f051u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0062f051 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x0062f054u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0062f054 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0062f057u, 3u, 0x1c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1cu);  /* 0062f057 LEA ECX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x0062f05au, 1u, 0x50ull, 0x0ull);
    {   /* 0062f05a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f05bu, 5u, 0xffdd624de8ull, 0x0ull);
    {   /* 0062f05b CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x62f060u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0062f060u);
    s3_instruction(c, 0x0062f060u, 2u, 0xc33bull, 0x0ull);
    {   /* 0062f060 CMP EAX,EBX */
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
    s3_instruction(c, 0x0062f062u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062f071; }  /* 0062f062 JGE 0x62f071 */
    s3_instruction(c, 0x0062f064u, 5u, 0x800040023dull, 0x0ull);
    {   /* 0062f064 CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062f069u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062f071; }  /* 0062f069 JE 0x62f071 */
    s3_instruction(c, 0x0062f06bu, 1u, 0x50ull, 0x0ull);
    {   /* 0062f06b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f06cu, 5u, 0x430d73e8ull, 0x0ull);
    {   /* 0062f06c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f071u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062f071u);
L_0062f071: ;
    s3_instruction(c, 0x0062f071u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 0062f071 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0062f074u, 1u, 0x50ull, 0x0ull);
    {   /* 0062f074 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f075u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0062f075 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0062f079u, 5u, 0xffdd389fe8ull, 0x0ull);
    {   /* 0062f079 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x62f07eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0062f07eu);
    s3_instruction(c, 0x0062f07eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0062f07e CMP EAX,EBX */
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
    s3_instruction(c, 0x0062f080u, 1u, 0x59ull, 0x0ull);
    {   /* 0062f080 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062f081u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062f089; }  /* 0062f081 JGE 0x62f089 */
    s3_instruction(c, 0x0062f083u, 1u, 0x50ull, 0x0ull);
    {   /* 0062f083 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f084u, 5u, 0x430d5be8ull, 0x0ull);
    {   /* 0062f084 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f089u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062f089u);
L_0062f089: ;
    s3_instruction(c, 0x0062f089u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0062f089 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0062f08cu, 1u, 0x50ull, 0x0ull);
    {   /* 0062f08c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f08du, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0062f08d MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0062f091u, 5u, 0xffdd3887e8ull, 0x0ull);
    {   /* 0062f091 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x62f096u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0062f096u);
    s3_instruction(c, 0x0062f096u, 2u, 0xc33bull, 0x0ull);
    {   /* 0062f096 CMP EAX,EBX */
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
    s3_instruction(c, 0x0062f098u, 1u, 0x59ull, 0x0ull);
    {   /* 0062f098 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062f099u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062f0a1; }  /* 0062f099 JGE 0x62f0a1 */
    s3_instruction(c, 0x0062f09bu, 1u, 0x50ull, 0x0ull);
    {   /* 0062f09b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f09cu, 5u, 0x430d43e8ull, 0x0ull);
    {   /* 0062f09c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f0a1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062f0a1u);
L_0062f0a1: ;
    s3_instruction(c, 0x0062f0a1u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0062f0a1 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062f0a5u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0062f0a5 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0062f0a8u, 1u, 0x50ull, 0x0ull);
    {   /* 0062f0a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f0a9u, 5u, 0xffdd386fe8ull, 0x0ull);
    {   /* 0062f0a9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x62f0aeu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0062f0aeu);
    s3_instruction(c, 0x0062f0aeu, 2u, 0xc33bull, 0x0ull);
    {   /* 0062f0ae CMP EAX,EBX */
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
    s3_instruction(c, 0x0062f0b0u, 1u, 0x59ull, 0x0ull);
    {   /* 0062f0b0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062f0b1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062f0b9; }  /* 0062f0b1 JGE 0x62f0b9 */
    s3_instruction(c, 0x0062f0b3u, 1u, 0x50ull, 0x0ull);
    {   /* 0062f0b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f0b4u, 5u, 0x430d2be8ull, 0x0ull);
    {   /* 0062f0b4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f0b9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062f0b9u);
L_0062f0b9: ;
    s3_instruction(c, 0x0062f0b9u, 2u, 0x36aull, 0x0ull);
    {   /* 0062f0b9 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f0bbu, 1u, 0x53ull, 0x0ull);
    {   /* 0062f0bb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f0bcu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0062f0bc LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0062f0bfu, 5u, 0xffdd3ee7e8ull, 0x0ull);
    {   /* 0062f0bf CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x62f0c4u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0062f0c4u);
    s3_instruction(c, 0x0062f0c4u, 3u, 0x185e39ull, 0x0ull);
    {   /* 0062f0c4 CMP dword ptr [ESI + 0x18],EBX */
        uint32_t ad_ = (c->r[6] + 0x18u);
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
    s3_instruction(c, 0x0062f0c7u, 7u, 0x7fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x7u));  /* 0062f0c7 MOV dword ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0062f0ceu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0062f0da; }  /* 0062f0ce JNE 0x62f0da */
    s3_instruction(c, 0x0062f0d0u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0062f0d0 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f0d5u, 5u, 0x430d0ae8ull, 0x0ull);
    {   /* 0062f0d5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f0dau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062f0dau);
L_0062f0da: ;
    s3_instruction(c, 0x0062f0dau, 3u, 0x184e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x18u));  /* 0062f0da MOV ECX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x0062f0ddu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0062f0dd LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0062f0e0u, 1u, 0x50ull, 0x0ull);
    {   /* 0062f0e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f0e1u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0062f0e1 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0062f0e4u, 1u, 0x50ull, 0x0ull);
    {   /* 0062f0e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f0e5u, 5u, 0xffdf6c44e8ull, 0x0ull);
    {   /* 0062f0e5 CALL 0x425d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x62f0eau);
        recomp_call(c, 0x425d2eu);
    }
    s3_verify_return(c, 0x0062f0eau);
    s3_instruction(c, 0x0062f0eau, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0062f0ea MOV ESI,EAX */
    s3_instruction(c, 0x0062f0ecu, 2u, 0x1e39ull, 0x0ull);
    {   /* 0062f0ec CMP dword ptr [ESI],EBX */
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
    s3_instruction(c, 0x0062f0eeu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0062f0ee MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0062f0f2u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0062f0fe; }  /* 0062f0f2 JNE 0x62f0fe */
    s3_instruction(c, 0x0062f0f4u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0062f0f4 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f0f9u, 5u, 0x430ce6e8ull, 0x0ull);
    {   /* 0062f0f9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f0feu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062f0feu);
L_0062f0fe: ;
    s3_instruction(c, 0x0062f0feu, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 0062f0fe MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x0062f100u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0062f100 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0062f102u, 2u, 0xff6aull, 0x0ull);
    {   /* 0062f102 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f104u, 5u, 0x25868ull, 0x0ull);
    {   /* 0062f104 PUSH 0x258 */
        uint32_t v_ = 0x258u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f109u, 5u, 0x32068ull, 0x0ull);
    {   /* 0062f109 PUSH 0x320 */
        uint32_t v_ = 0x320u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f10eu, 1u, 0x53ull, 0x0ull);
    {   /* 0062f10e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f10fu, 1u, 0x53ull, 0x0ull);
    {   /* 0062f10f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f110u, 1u, 0x56ull, 0x0ull);
    {   /* 0062f110 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f111u, 6u, 0x8c90ffull, 0x0ull);
    {   /* 0062f111 CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x62f117u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0062f117u);
    s3_instruction(c, 0x0062f117u, 2u, 0xc33bull, 0x0ull);
    {   /* 0062f117 CMP EAX,EBX */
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
    s3_instruction(c, 0x0062f119u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062f127; }  /* 0062f119 JGE 0x62f127 */
    s3_instruction(c, 0x0062f11bu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0062f11b PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f120u, 1u, 0x56ull, 0x0ull);
    {   /* 0062f120 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f121u, 1u, 0x50ull, 0x0ull);
    {   /* 0062f121 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f122u, 5u, 0x430ccbe8ull, 0x0ull);
    {   /* 0062f122 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f127u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0062f127u);
L_0062f127: ;
    s3_instruction(c, 0x0062f127u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0062f127 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0062f12au, 5u, 0xffde657ce8ull, 0x0ull);
    {   /* 0062f12a CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x62f12fu);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x0062f12fu);
    s3_instruction(c, 0x0062f12fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0062f12f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062f133u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0062f133 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0062f136u, 1u, 0x50ull, 0x0ull);
    {   /* 0062f136 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f137u, 5u, 0xffdd37e1e8ull, 0x0ull);
    {   /* 0062f137 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x62f13cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0062f13cu);
    s3_instruction(c, 0x0062f13cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0062f13c CMP EAX,EBX */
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
    s3_instruction(c, 0x0062f13eu, 1u, 0x59ull, 0x0ull);
    {   /* 0062f13e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062f13fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062f147; }  /* 0062f13f JGE 0x62f147 */
    s3_instruction(c, 0x0062f141u, 1u, 0x50ull, 0x0ull);
    {   /* 0062f141 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f142u, 5u, 0x430c9de8ull, 0x0ull);
    {   /* 0062f142 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f147u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062f147u);
L_0062f147: ;
    s3_instruction(c, 0x0062f147u, 1u, 0x53ull, 0x0ull);
    {   /* 0062f147 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f148u, 1u, 0x53ull, 0x0ull);
    {   /* 0062f148 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f149u, 1u, 0x51ull, 0x0ull);
    {   /* 0062f149 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f14au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0062f14a MOV ECX,ESP */
    s3_instruction(c, 0x0062f14cu, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0062f14c MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0062f14fu, 5u, 0xaf7c8c68ull, 0x0ull);
    {   /* 0062f14f PUSH 0xaf7c8c */
        uint32_t v_ = 0xaf7c8cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f154u, 5u, 0xffdd4229e8ull, 0x0ull);
    {   /* 0062f154 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f159u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0062f159u);
    s3_instruction(c, 0x0062f159u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0062f159 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062f15du, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 0062f15d LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0062f160u, 1u, 0x50ull, 0x0ull);
    {   /* 0062f160 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f161u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0062f161 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0062f164u, 3u, 0x1c488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x1cu);  /* 0062f164 LEA ECX,dword ptr [EAX + 0x1c] */
    s3_instruction(c, 0x0062f167u, 5u, 0xffdd34cfe8ull, 0x0ull);
    {   /* 0062f167 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x62f16cu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0062f16cu);
    s3_instruction(c, 0x0062f16cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0062f16c MOV ECX,EAX */
    s3_instruction(c, 0x0062f16eu, 5u, 0xffdd47c2e8ull, 0x0ull);
    {   /* 0062f16e CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f173u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0062f173u);
    s3_instruction(c, 0x0062f173u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0062f173 MOV ECX,EAX */
    s3_instruction(c, 0x0062f175u, 7u, 0xafc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xau));  /* 0062f175 MOV dword ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0062f17cu, 5u, 0xffdd4131e8ull, 0x0ull);
    {   /* 0062f17c CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f181u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0062f181u);
    s3_instruction(c, 0x0062f181u, 2u, 0xc33bull, 0x0ull);
    {   /* 0062f181 CMP EAX,EBX */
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
    s3_instruction(c, 0x0062f183u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0062f183 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x0062f186u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 0062f186 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x0062f189u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062f1a8; }  /* 0062f189 JE 0x62f1a8 */
    s3_instruction(c, 0x0062f18bu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0062f18b LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0062f18eu, 1u, 0x50ull, 0x0ull);
    {   /* 0062f18e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f18fu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0062f18f LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0062f192u, 5u, 0xffdef390e8ull, 0x0ull);
    {   /* 0062f192 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f197u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0062f197u);
    s3_instruction(c, 0x0062f197u, 2u, 0xc33bull, 0x0ull);
    {   /* 0062f197 CMP EAX,EBX */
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
    s3_instruction(c, 0x0062f199u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062f1a8; }  /* 0062f199 JGE 0x62f1a8 */
    s3_instruction(c, 0x0062f19bu, 5u, 0x800040023dull, 0x0ull);
    {   /* 0062f19b CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062f1a0u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062f1a8; }  /* 0062f1a0 JE 0x62f1a8 */
    s3_instruction(c, 0x0062f1a2u, 1u, 0x50ull, 0x0ull);
    {   /* 0062f1a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f1a3u, 5u, 0x430c3ce8ull, 0x0ull);
    {   /* 0062f1a3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f1a8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062f1a8u);
L_0062f1a8: ;
    s3_instruction(c, 0x0062f1a8u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 0062f1a8 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0062f1abu, 1u, 0x50ull, 0x0ull);
    {   /* 0062f1ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f1acu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0062f1ac MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0062f1b0u, 5u, 0xffdd3768e8ull, 0x0ull);
    {   /* 0062f1b0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x62f1b5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0062f1b5u);
    s3_instruction(c, 0x0062f1b5u, 2u, 0xc33bull, 0x0ull);
    {   /* 0062f1b5 CMP EAX,EBX */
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
    s3_instruction(c, 0x0062f1b7u, 1u, 0x59ull, 0x0ull);
    {   /* 0062f1b7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062f1b8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062f1c0; }  /* 0062f1b8 JGE 0x62f1c0 */
    s3_instruction(c, 0x0062f1bau, 1u, 0x50ull, 0x0ull);
    {   /* 0062f1ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f1bbu, 5u, 0x430c24e8ull, 0x0ull);
    {   /* 0062f1bb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f1c0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062f1c0u);
L_0062f1c0: ;
    s3_instruction(c, 0x0062f1c0u, 1u, 0x57ull, 0x0ull);
    {   /* 0062f1c0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f1c1u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 0062f1c1 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0062f1c4u, 5u, 0xffdd3dbce8ull, 0x0ull);
    {   /* 0062f1c4 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f1c9u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0062f1c9u);
    s3_instruction(c, 0x0062f1c9u, 2u, 0x36aull, 0x0ull);
    {   /* 0062f1c9 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f1cbu, 1u, 0x53ull, 0x0ull);
    {   /* 0062f1cb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f1ccu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0062f1cc LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0062f1cfu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0062f1cf MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0062f1d3u, 5u, 0xffdd3dd3e8ull, 0x0ull);
    {   /* 0062f1d3 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x62f1d8u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0062f1d8u);
    s3_instruction(c, 0x0062f1d8u, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 0062f1d8 MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0062f1dbu, 3u, 0x185e39ull, 0x0ull);
    {   /* 0062f1db CMP dword ptr [ESI + 0x18],EBX */
        uint32_t ad_ = (c->r[6] + 0x18u);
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
    s3_instruction(c, 0x0062f1deu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0062f1de MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0062f1e2u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0062f1ee; }  /* 0062f1e2 JNE 0x62f1ee */
    s3_instruction(c, 0x0062f1e4u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0062f1e4 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f1e9u, 5u, 0x430bf6e8ull, 0x0ull);
    {   /* 0062f1e9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f1eeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062f1eeu);
L_0062f1ee: ;
    s3_instruction(c, 0x0062f1eeu, 3u, 0x184e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x18u));  /* 0062f1ee MOV ECX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x0062f1f1u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0062f1f1 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0062f1f4u, 1u, 0x50ull, 0x0ull);
    {   /* 0062f1f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f1f5u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0062f1f5 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0062f1f8u, 1u, 0x50ull, 0x0ull);
    {   /* 0062f1f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f1f9u, 5u, 0xffdf6b30e8ull, 0x0ull);
    {   /* 0062f1f9 CALL 0x425d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x62f1feu);
        recomp_call(c, 0x425d2eu);
    }
    s3_verify_return(c, 0x0062f1feu);
    s3_instruction(c, 0x0062f1feu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0062f1fe MOV ESI,EAX */
    s3_instruction(c, 0x0062f200u, 2u, 0x1e39ull, 0x0ull);
    {   /* 0062f200 CMP dword ptr [ESI],EBX */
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
    s3_instruction(c, 0x0062f202u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0062f202 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0062f206u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0062f212; }  /* 0062f206 JNE 0x62f212 */
    s3_instruction(c, 0x0062f208u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0062f208 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f20du, 5u, 0x430bd2e8ull, 0x0ull);
    {   /* 0062f20d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f212u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062f212u);
L_0062f212: ;
    s3_instruction(c, 0x0062f212u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0062f212 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0062f214u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0062f214 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0062f217u, 1u, 0x50ull, 0x0ull);
    {   /* 0062f217 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f218u, 3u, 0xec75ffull, 0x0ull);
    {   /* 0062f218 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f21bu, 1u, 0x53ull, 0x0ull);
    {   /* 0062f21b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f21cu, 1u, 0x53ull, 0x0ull);
    {   /* 0062f21c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f21du, 5u, 0xffdf5985e8ull, 0x0ull);
    {   /* 0062f21d CALL 0x424ba7 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f222u);
        recomp_call(c, 0x424ba7u);
    }
    s3_verify_return(c, 0x0062f222u);
    s3_instruction(c, 0x0062f222u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0062f222 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0062f225u, 5u, 0xffde6481e8ull, 0x0ull);
    {   /* 0062f225 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x62f22au);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x0062f22au);
    s3_instruction(c, 0x0062f22au, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0062f22a LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0062f22du, 1u, 0x50ull, 0x0ull);
    {   /* 0062f22d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f22eu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0062f22e MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0062f232u, 5u, 0xffdd36e6e8ull, 0x0ull);
    {   /* 0062f232 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x62f237u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0062f237u);
    s3_instruction(c, 0x0062f237u, 2u, 0xc33bull, 0x0ull);
    {   /* 0062f237 CMP EAX,EBX */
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
    s3_instruction(c, 0x0062f239u, 1u, 0x59ull, 0x0ull);
    {   /* 0062f239 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062f23au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062f242; }  /* 0062f23a JGE 0x62f242 */
    s3_instruction(c, 0x0062f23cu, 1u, 0x50ull, 0x0ull);
    {   /* 0062f23c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f23du, 5u, 0x430ba2e8ull, 0x0ull);
    {   /* 0062f23d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f242u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062f242u);
L_0062f242: ;
    s3_instruction(c, 0x0062f242u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0062f242 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0062f245u, 1u, 0x50ull, 0x0ull);
    {   /* 0062f245 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f246u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0062f246 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0062f24au, 5u, 0xffdd36cee8ull, 0x0ull);
    {   /* 0062f24a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x62f24fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0062f24fu);
    s3_instruction(c, 0x0062f24fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0062f24f CMP EAX,EBX */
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
    s3_instruction(c, 0x0062f251u, 1u, 0x59ull, 0x0ull);
    {   /* 0062f251 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062f252u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062f25a; }  /* 0062f252 JGE 0x62f25a */
    s3_instruction(c, 0x0062f254u, 1u, 0x50ull, 0x0ull);
    {   /* 0062f254 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f255u, 5u, 0x430b8ae8ull, 0x0ull);
    {   /* 0062f255 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f25au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062f25au);
L_0062f25a: ;
    s3_instruction(c, 0x0062f25au, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0062f25a MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0062f25du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0062f25d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062f261u, 2u, 0xc33bull, 0x0ull);
    {   /* 0062f261 CMP EAX,EBX */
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
    s3_instruction(c, 0x0062f263u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062f26b; }  /* 0062f263 JE 0x62f26b */
    s3_instruction(c, 0x0062f265u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0062f265 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0062f267u, 1u, 0x50ull, 0x0ull);
    {   /* 0062f267 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f268u, 3u, 0x851ffull, 0x0ull);
    {   /* 0062f268 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x62f26bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0062f26bu);
L_0062f26b: ;
    s3_instruction(c, 0x0062f26bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0062f26b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0062f26eu, 1u, 0x5full, 0x0ull);
    {   /* 0062f26e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0062f26fu, 1u, 0x5eull, 0x0ull);
    {   /* 0062f26f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0062f270u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0062f270 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0062f277u, 1u, 0x5bull, 0x0ull);
    {   /* 0062f277 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0062f278u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0062f278 LEAVE */
    s3_instruction(c, 0x0062f279u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0062f279 RET */
}
void fn_0062f27a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0062f27au, 5u, 0x800b2444f6ull, 0x0ull);
    {   /* 0062f27a TEST byte ptr [ESP + 0xb],0x80 */
        uint32_t r_ = (rd8((c->r[4] + 0xbu)) & 0x80u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062f27fu, 2u, 0x1d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0062f29e; }  /* 0062f27f JNE 0x62f29e */
    s3_instruction(c, 0x0062f281u, 5u, 0xd04247c83ull, 0x0ull);
    {   /* 0062f281 CMP dword ptr [ESP + 0x4],0xd */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0xdu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062f286u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062f296; }  /* 0062f286 JE 0x62f296 */
    s3_instruction(c, 0x0062f288u, 5u, 0x1b04247c83ull, 0x0ull);
    {   /* 0062f288 CMP dword ptr [ESP + 0x4],0x1b */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0x1bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062f28du, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062f296; }  /* 0062f28d JE 0x62f296 */
    s3_instruction(c, 0x0062f28fu, 5u, 0x2004247c83ull, 0x0ull);
    {   /* 0062f28f CMP dword ptr [ESP + 0x4],0x20 */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062f294u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0062f29e; }  /* 0062f294 JNE 0x62f29e */
L_0062f296: ;
    s3_instruction(c, 0x0062f296u, 3u, 0xfcc183ull, 0x0ull);
    {   /* 0062f296 ADD ECX,-0x4 */
        uint32_t a_ = c->r[1], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x0062f299u, 5u, 0xfffffc5ae8ull, 0x0ull);
    {   /* 0062f299 CALL 0x62eef8 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f29eu);
        CALL_FN(0062eef8);
    }
    s3_verify_return(c, 0x0062f29eu);
L_0062f29e: ;
    s3_instruction(c, 0x0062f29eu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0062f29e RET 0x8 */
}
void fn_0062f2a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0062f2a1u, 8u, 0x20204247c81ull, 0x0ull);
    {   /* 0062f2a1 CMP dword ptr [ESP + 0x4],0x202 */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0x202u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062f2a9u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0062f2b3; }  /* 0062f2a9 JNE 0x62f2b3 */
    s3_instruction(c, 0x0062f2abu, 3u, 0xfcc183ull, 0x0ull);
    {   /* 0062f2ab ADD ECX,-0x4 */
        uint32_t a_ = c->r[1], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x0062f2aeu, 5u, 0xfffffc45e8ull, 0x0ull);
    {   /* 0062f2ae CALL 0x62eef8 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f2b3u);
        CALL_FN(0062eef8);
    }
    s3_verify_return(c, 0x0062f2b3u);
L_0062f2b3: ;
    s3_instruction(c, 0x0062f2b3u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 0062f2b3 RET 0x10 */
}
void fn_0062f2b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0062f2b6u, 1u, 0x56ull, 0x0ull);
    {   /* 0062f2b6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f2b7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0062f2b7 MOV ESI,ECX */
    s3_instruction(c, 0x0062f2b9u, 4u, 0x247e83ull, 0x0ull);
    {   /* 0062f2b9 CMP dword ptr [ESI + 0x24],0x0 */
        uint32_t ad_ = (c->r[6] + 0x24u);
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
    s3_instruction(c, 0x0062f2bdu, 1u, 0x57ull, 0x0ull);
    {   /* 0062f2bd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f2beu, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0062f2c9; }  /* 0062f2be JNE 0x62f2c9 */
    s3_instruction(c, 0x0062f2c0u, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 0062f2c0 CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x62f2c6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0062f2c6u);
    s3_instruction(c, 0x0062f2c6u, 3u, 0x244689ull, 0x0ull);
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[0]));  /* 0062f2c6 MOV dword ptr [ESI + 0x24],EAX */
L_0062f2c9: ;
    s3_instruction(c, 0x0062f2c9u, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 0062f2c9 CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x62f2cfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0062f2cfu);
    s3_instruction(c, 0x0062f2cfu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0062f2cf MOV EDI,EAX */
    s3_instruction(c, 0x0062f2d1u, 3u, 0x28468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x28u));  /* 0062f2d1 MOV EAX,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x0062f2d4u, 2u, 0xc085ull, 0x0ull);
    {   /* 0062f2d4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062f2d6u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062f2eb; }  /* 0062f2d6 JE 0x62f2eb */
    s3_instruction(c, 0x0062f2d8u, 2u, 0xf82bull, 0x0ull);
    {   /* 0062f2d8 SUB EDI,EAX */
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
    s3_instruction(c, 0x0062f2dau, 6u, 0x5dcff81ull, 0x0ull);
    {   /* 0062f2da CMP EDI,0x5dc */
        uint32_t a_ = c->r[7], b_ = 0x5dcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062f2e0u, 6u, 0xad860full, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_0062f393; }  /* 0062f2e0 JBE 0x62f393 */
    s3_instruction(c, 0x0062f2e6u, 5u, 0xa1e9ull, 0x0ull);
    goto L_0062f38c;  /* 0062f2e6 JMP 0x62f38c */
L_0062f2eb: ;
    s3_instruction(c, 0x0062f2ebu, 3u, 0x24468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x24u));  /* 0062f2eb MOV EAX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x0062f2eeu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0062f2ee MOV ECX,EDI */
    s3_instruction(c, 0x0062f2f0u, 2u, 0xc82bull, 0x0ull);
    {   /* 0062f2f0 SUB ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x0062f2f2u, 6u, 0x5dcf981ull, 0x0ull);
    {   /* 0062f2f2 CMP ECX,0x5dc */
        uint32_t a_ = c->r[1], b_ = 0x5dcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062f2f8u, 6u, 0x95820full, 0x0ull);
    if (c->eflags_cf) { goto L_0062f393; }  /* 0062f2f8 JB 0x62f393 */
    s3_instruction(c, 0x0062f2feu, 6u, 0x215ef981ull, 0x0ull);
    {   /* 0062f2fe CMP ECX,0x215e */
        uint32_t a_ = c->r[1], b_ = 0x215eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062f304u, 2u, 0x2e73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0062f334; }  /* 0062f304 JAE 0x62f334 */
    s3_instruction(c, 0x0062f306u, 3u, 0x40048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 2u);  /* 0062f306 LEA EAX,dword ptr [EAX + EAX*0x2] */
    s3_instruction(c, 0x0062f309u, 3u, 0x3e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x3u);  /* 0062f309 SHL EAX,0x3 */
    s3_instruction(c, 0x0062f30cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0062f30c MOV ECX,EAX */
    s3_instruction(c, 0x0062f30eu, 3u, 0x7f048dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[7] * 2u);  /* 0062f30e LEA EAX,dword ptr [EDI + EDI*0x2] */
    s3_instruction(c, 0x0062f311u, 3u, 0x3e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x3u);  /* 0062f311 SHL EAX,0x3 */
    s3_instruction(c, 0x0062f314u, 2u, 0xc12bull, 0x0ull);
    {   /* 0062f314 SUB EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x0062f316u, 5u, 0x8ca02dull, 0x0ull);
    {   /* 0062f316 SUB EAX,0x8ca0 */
        uint32_t a_ = c->r[0], b_ = 0x8ca0u;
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
    s3_instruction(c, 0x0062f31bu, 2u, 0xd233ull, 0x0ull);
    {   /* 0062f31b XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062f31du, 5u, 0x3e8b9ull, 0x0ull);
    c->r[1] = 0x3e8u;  /* 0062f31d MOV ECX,0x3e8 */
    s3_instruction(c, 0x0062f322u, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x62f322u);  /* 0062f322 DIV ECX */
    s3_instruction(c, 0x0062f324u, 1u, 0x40ull, 0x0ull);
    {   /* 0062f324 INC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062f325u, 3u, 0x20463bull, 0x0ull);
    {   /* 0062f325 CMP EAX,dword ptr [ESI + 0x20] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x20u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062f328u, 2u, 0x697dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062f393; }  /* 0062f328 JGE 0x62f393 */
    s3_instruction(c, 0x0062f32au, 1u, 0x50ull, 0x0ull);
    {   /* 0062f32a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f32bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0062f32b MOV ECX,ESI */
    s3_instruction(c, 0x0062f32du, 5u, 0x8b7e8ull, 0x0ull);
    {   /* 0062f32d CALL 0x62fbe9 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f332u);
        CALL_FN(0062fbe9);
    }
    s3_verify_return(c, 0x0062f332u);
    s3_instruction(c, 0x0062f332u, 2u, 0x5febull, 0x0ull);
    goto L_0062f393;  /* 0062f332 JMP 0x62f393 */
L_0062f334: ;
    s3_instruction(c, 0x0062f334u, 4u, 0x2c7e83ull, 0x0ull);
    {   /* 0062f334 CMP dword ptr [ESI + 0x2c],0x0 */
        uint32_t ad_ = (c->r[6] + 0x2cu);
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
    s3_instruction(c, 0x0062f338u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0062f348; }  /* 0062f338 JNE 0x62f348 */
    s3_instruction(c, 0x0062f33au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0062f33a MOV ECX,ESI */
    s3_instruction(c, 0x0062f33cu, 7u, 0x12c46c7ull, 0x0ull);
    wr32((c->r[6] + 0x2cu), (uint32_t)(0x1u));  /* 0062f33c MOV dword ptr [ESI + 0x2c],0x1 */
    s3_instruction(c, 0x0062f343u, 5u, 0x4c1e8ull, 0x0ull);
    {   /* 0062f343 CALL 0x62f809 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f348u);
        CALL_FN(0062f809);
    }
    s3_verify_return(c, 0x0062f348u);
L_0062f348: ;
    s3_instruction(c, 0x0062f348u, 3u, 0x244e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x24u));  /* 0062f348 MOV ECX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x0062f34bu, 3u, 0x7f048dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[7] * 2u);  /* 0062f34b LEA EAX,dword ptr [EDI + EDI*0x2] */
    s3_instruction(c, 0x0062f34eu, 3u, 0x3e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x3u);  /* 0062f34e SHL EAX,0x3 */
    s3_instruction(c, 0x0062f351u, 3u, 0x490c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[1] * 2u);  /* 0062f351 LEA ECX,dword ptr [ECX + ECX*0x2] */
    s3_instruction(c, 0x0062f354u, 3u, 0x3e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x3u);  /* 0062f354 SHL ECX,0x3 */
    s3_instruction(c, 0x0062f357u, 2u, 0xc12bull, 0x0ull);
    {   /* 0062f357 SUB EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x0062f359u, 5u, 0x320d02dull, 0x0ull);
    {   /* 0062f359 SUB EAX,0x320d0 */
        uint32_t a_ = c->r[0], b_ = 0x320d0u;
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
    s3_instruction(c, 0x0062f35eu, 2u, 0xd233ull, 0x0ull);
    {   /* 0062f35e XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062f360u, 5u, 0x3e8b9ull, 0x0ull);
    c->r[1] = 0x3e8u;  /* 0062f360 MOV ECX,0x3e8 */
    s3_instruction(c, 0x0062f365u, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x62f365u);  /* 0062f365 DIV ECX */
    s3_instruction(c, 0x0062f367u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0062f367 MOV EDI,EAX */
    s3_instruction(c, 0x0062f369u, 1u, 0x47ull, 0x0ull);
    {   /* 0062f369 INC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062f36au, 3u, 0x207e3bull, 0x0ull);
    {   /* 0062f36a CMP EDI,dword ptr [ESI + 0x20] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[6] + 0x20u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062f36du, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062f379; }  /* 0062f36d JGE 0x62f379 */
    s3_instruction(c, 0x0062f36fu, 1u, 0x57ull, 0x0ull);
    {   /* 0062f36f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f370u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0062f370 MOV ECX,ESI */
    s3_instruction(c, 0x0062f372u, 5u, 0xa8be8ull, 0x0ull);
    {   /* 0062f372 CALL 0x62fe02 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f377u);
        CALL_FN(0062fe02);
    }
    s3_verify_return(c, 0x0062f377u);
    s3_instruction(c, 0x0062f377u, 2u, 0x1aebull, 0x0ull);
    goto L_0062f393;  /* 0062f377 JMP 0x62f393 */
L_0062f379: ;
    s3_instruction(c, 0x0062f379u, 2u, 0xff6aull, 0x0ull);
    {   /* 0062f379 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f37bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0062f37b MOV ECX,ESI */
    s3_instruction(c, 0x0062f37du, 5u, 0xa80e8ull, 0x0ull);
    {   /* 0062f37d CALL 0x62fe02 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f382u);
        CALL_FN(0062fe02);
    }
    s3_verify_return(c, 0x0062f382u);
    s3_instruction(c, 0x0062f382u, 3u, 0x20468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x20u));  /* 0062f382 MOV EAX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x0062f385u, 3u, 0xac083ull, 0x0ull);
    {   /* 0062f385 ADD EAX,0xa */
        uint32_t a_ = c->r[0], b_ = 0xau;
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
    s3_instruction(c, 0x0062f388u, 2u, 0xf83bull, 0x0ull);
    {   /* 0062f388 CMP EDI,EAX */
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
    s3_instruction(c, 0x0062f38au, 2u, 0x77cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0062f393; }  /* 0062f38a JL 0x62f393 */
L_0062f38c: ;
    s3_instruction(c, 0x0062f38cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0062f38c MOV ECX,ESI */
    s3_instruction(c, 0x0062f38eu, 5u, 0xfffffb1be8ull, 0x0ull);
    {   /* 0062f38e CALL 0x62eeae */
        c->r[4] -= 4; wr32(c->r[4], 0x62f393u);
        CALL_FN(0062eeae);
    }
    s3_verify_return(c, 0x0062f393u);
L_0062f393: ;
    s3_instruction(c, 0x0062f393u, 1u, 0x5full, 0x0ull);
    {   /* 0062f393 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0062f394u, 1u, 0x5eull, 0x0ull);
    {   /* 0062f394 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0062f395u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0062f395 RET */
}
void fn_0062f396(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0062f396u, 5u, 0xa9cad4b8ull, 0x0ull);
    c->r[0] = 0xa9cad4u;  /* 0062f396 MOV EAX,0xa9cad4 */
    s3_instruction(c, 0x0062f39bu, 5u, 0x4317f8e8ull, 0x0ull);
    {   /* 0062f39b CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f3a0u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0062f3a0u);
    s3_instruction(c, 0x0062f3a0u, 3u, 0x44ec83ull, 0x0ull);
    {   /* 0062f3a0 SUB ESP,0x44 */
        uint32_t a_ = c->r[4], b_ = 0x44u;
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
    s3_instruction(c, 0x0062f3a3u, 1u, 0x53ull, 0x0ull);
    {   /* 0062f3a3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f3a4u, 1u, 0x56ull, 0x0ull);
    {   /* 0062f3a4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f3a5u, 1u, 0x57ull, 0x0ull);
    {   /* 0062f3a5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f3a6u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0062f3a6 MOV EDI,ECX */
    s3_instruction(c, 0x0062f3a8u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0062f3a8 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x0062f3adu, 1u, 0x56ull, 0x0ull);
    {   /* 0062f3ad PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f3aeu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0062f3ae LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0062f3b1u, 5u, 0xffdd3bcfe8ull, 0x0ull);
    {   /* 0062f3b1 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f3b6u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0062f3b6u);
    s3_instruction(c, 0x0062f3b6u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0062f3b6 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062f3b8u, 1u, 0x56ull, 0x0ull);
    {   /* 0062f3b8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f3b9u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0062f3b9 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0062f3bcu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0062f3bc MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0062f3bfu, 5u, 0xffdd3bc1e8ull, 0x0ull);
    {   /* 0062f3bf CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f3c4u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0062f3c4u);
    s3_instruction(c, 0x0062f3c4u, 1u, 0x53ull, 0x0ull);
    {   /* 0062f3c4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f3c5u, 1u, 0x53ull, 0x0ull);
    {   /* 0062f3c5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f3c6u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0062f3c6 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0062f3c9u, 1u, 0x50ull, 0x0ull);
    {   /* 0062f3c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f3cau, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0062f3ca LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0062f3cdu, 1u, 0x50ull, 0x0ull);
    {   /* 0062f3cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f3ceu, 1u, 0x51ull, 0x0ull);
    {   /* 0062f3ce PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f3cfu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0062f3cf MOV EAX,ESP */
    s3_instruction(c, 0x0062f3d1u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0062f3d1 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0062f3d4u, 5u, 0x56868ull, 0x0ull);
    {   /* 0062f3d4 PUSH 0x568 */
        uint32_t v_ = 0x568u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f3d9u, 1u, 0x50ull, 0x0ull);
    {   /* 0062f3d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f3dau, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0062f3da MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0062f3deu, 5u, 0x16f422e8ull, 0x0ull);
    {   /* 0062f3de CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f3e3u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0062f3e3u);
    s3_instruction(c, 0x0062f3e3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0062f3e3 MOV ECX,EAX */
    s3_instruction(c, 0x0062f3e5u, 5u, 0xffdd6ea8e8ull, 0x0ull);
    {   /* 0062f3e5 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f3eau);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0062f3eau);
    s3_instruction(c, 0x0062f3eau, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0062f3ea LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0062f3edu, 1u, 0x50ull, 0x0ull);
    {   /* 0062f3ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f3eeu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0062f3ee MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0062f3f2u, 5u, 0xffdd707be8ull, 0x0ull);
    {   /* 0062f3f2 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f3f7u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0062f3f7u);
    s3_instruction(c, 0x0062f3f7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0062f3f7 MOV ECX,EAX */
    s3_instruction(c, 0x0062f3f9u, 5u, 0xffdd3282e8ull, 0x0ull);
    {   /* 0062f3f9 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f3feu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0062f3feu);
    s3_instruction(c, 0x0062f3feu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0062f3fe MOV ECX,EAX */
    s3_instruction(c, 0x0062f400u, 5u, 0xffdd468ee8ull, 0x0ull);
    {   /* 0062f400 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f405u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0062f405u);
    s3_instruction(c, 0x0062f405u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0062f405 MOV ECX,EAX */
    s3_instruction(c, 0x0062f407u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0062f407 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0062f40bu, 5u, 0xffdd3ea2e8ull, 0x0ull);
    {   /* 0062f40b CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f410u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0062f410u);
    s3_instruction(c, 0x0062f410u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0062f410 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0062f413u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0062f413 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0062f416u, 3u, 0x1c778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x1cu);  /* 0062f416 LEA ESI,dword ptr [EDI + 0x1c] */
    s3_instruction(c, 0x0062f419u, 1u, 0x50ull, 0x0ull);
    {   /* 0062f419 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f41au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0062f41a MOV ECX,ESI */
    s3_instruction(c, 0x0062f41cu, 5u, 0xffdd5e8ce8ull, 0x0ull);
    {   /* 0062f41c CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x62f421u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0062f421u);
    s3_instruction(c, 0x0062f421u, 2u, 0xc33bull, 0x0ull);
    {   /* 0062f421 CMP EAX,EBX */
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
    s3_instruction(c, 0x0062f423u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062f432; }  /* 0062f423 JGE 0x62f432 */
    s3_instruction(c, 0x0062f425u, 5u, 0x800040023dull, 0x0ull);
    {   /* 0062f425 CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062f42au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062f432; }  /* 0062f42a JE 0x62f432 */
    s3_instruction(c, 0x0062f42cu, 1u, 0x50ull, 0x0ull);
    {   /* 0062f42c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f42du, 5u, 0x4309b2e8ull, 0x0ull);
    {   /* 0062f42d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f432u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062f432u);
L_0062f432: ;
    s3_instruction(c, 0x0062f432u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0062f432 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0062f435u, 1u, 0x50ull, 0x0ull);
    {   /* 0062f435 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f436u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0062f436 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0062f43au, 5u, 0xffdd34dee8ull, 0x0ull);
    {   /* 0062f43a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x62f43fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0062f43fu);
    s3_instruction(c, 0x0062f43fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0062f43f CMP EAX,EBX */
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
    s3_instruction(c, 0x0062f441u, 1u, 0x59ull, 0x0ull);
    {   /* 0062f441 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062f442u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062f44a; }  /* 0062f442 JGE 0x62f44a */
    s3_instruction(c, 0x0062f444u, 1u, 0x50ull, 0x0ull);
    {   /* 0062f444 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f445u, 5u, 0x43099ae8ull, 0x0ull);
    {   /* 0062f445 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f44au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062f44au);
L_0062f44a: ;
    s3_instruction(c, 0x0062f44au, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0062f44a LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0062f44du, 1u, 0x50ull, 0x0ull);
    {   /* 0062f44d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f44eu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0062f44e MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0062f451u, 5u, 0xffdd34c7e8ull, 0x0ull);
    {   /* 0062f451 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x62f456u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0062f456u);
    s3_instruction(c, 0x0062f456u, 2u, 0xc33bull, 0x0ull);
    {   /* 0062f456 CMP EAX,EBX */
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
    s3_instruction(c, 0x0062f458u, 1u, 0x59ull, 0x0ull);
    {   /* 0062f458 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062f459u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062f461; }  /* 0062f459 JGE 0x62f461 */
    s3_instruction(c, 0x0062f45bu, 1u, 0x50ull, 0x0ull);
    {   /* 0062f45b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f45cu, 5u, 0x430983e8ull, 0x0ull);
    {   /* 0062f45c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f461u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062f461u);
L_0062f461: ;
    s3_instruction(c, 0x0062f461u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0062f461 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062f465u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0062f465 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0062f468u, 1u, 0x50ull, 0x0ull);
    {   /* 0062f468 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f469u, 5u, 0xffdd34afe8ull, 0x0ull);
    {   /* 0062f469 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x62f46eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0062f46eu);
    s3_instruction(c, 0x0062f46eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0062f46e CMP EAX,EBX */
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
    s3_instruction(c, 0x0062f470u, 1u, 0x59ull, 0x0ull);
    {   /* 0062f470 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062f471u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062f479; }  /* 0062f471 JGE 0x62f479 */
    s3_instruction(c, 0x0062f473u, 1u, 0x50ull, 0x0ull);
    {   /* 0062f473 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f474u, 5u, 0x43096be8ull, 0x0ull);
    {   /* 0062f474 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f479u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062f479u);
L_0062f479: ;
    s3_instruction(c, 0x0062f479u, 2u, 0x1e39ull, 0x0ull);
    {   /* 0062f479 CMP dword ptr [ESI],EBX */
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
    s3_instruction(c, 0x0062f47bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0062f487; }  /* 0062f47b JNE 0x62f487 */
    s3_instruction(c, 0x0062f47du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0062f47d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f482u, 5u, 0x43095de8ull, 0x0ull);
    {   /* 0062f482 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f487u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062f487u);
L_0062f487: ;
    s3_instruction(c, 0x0062f487u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0062f487 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0062f489u, 5u, 0xffddaa61e8ull, 0x0ull);
    {   /* 0062f489 CALL 0x409eef */
        c->r[4] -= 4; wr32(c->r[4], 0x62f48eu);
        recomp_call(c, 0x409eefu);
    }
    s3_verify_return(c, 0x0062f48eu);
    s3_instruction(c, 0x0062f48eu, 1u, 0x53ull, 0x0ull);
    {   /* 0062f48e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f48fu, 1u, 0x53ull, 0x0ull);
    {   /* 0062f48f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f490u, 1u, 0x51ull, 0x0ull);
    {   /* 0062f490 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f491u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0062f491 MOV ECX,ESP */
    s3_instruction(c, 0x0062f493u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0062f493 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0062f496u, 5u, 0xaf1e2468ull, 0x0ull);
    {   /* 0062f496 PUSH 0xaf1e24 */
        uint32_t v_ = 0xaf1e24u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f49bu, 3u, 0x204789ull, 0x0ull);
    wr32((c->r[7] + 0x20u), (uint32_t)(c->r[0]));  /* 0062f49b MOV dword ptr [EDI + 0x20],EAX */
    s3_instruction(c, 0x0062f49eu, 5u, 0xffdd3edfe8ull, 0x0ull);
    {   /* 0062f49e CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f4a3u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0062f4a3u);
    s3_instruction(c, 0x0062f4a3u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0062f4a3 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062f4a7u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0062f4a7 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0062f4aau, 1u, 0x50ull, 0x0ull);
    {   /* 0062f4aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f4abu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0062f4ab MOV ECX,ESI */
    s3_instruction(c, 0x0062f4adu, 5u, 0xffdd3189e8ull, 0x0ull);
    {   /* 0062f4ad CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x62f4b2u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0062f4b2u);
    s3_instruction(c, 0x0062f4b2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0062f4b2 MOV ECX,EAX */
    s3_instruction(c, 0x0062f4b4u, 5u, 0xffdd447ce8ull, 0x0ull);
    {   /* 0062f4b4 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f4b9u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0062f4b9u);
    s3_instruction(c, 0x0062f4b9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0062f4b9 MOV ECX,EAX */
    s3_instruction(c, 0x0062f4bbu, 7u, 0x5fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x5u));  /* 0062f4bb MOV dword ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0062f4c2u, 5u, 0xffdd3debe8ull, 0x0ull);
    {   /* 0062f4c2 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f4c7u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0062f4c7u);
    s3_instruction(c, 0x0062f4c7u, 2u, 0xc33bull, 0x0ull);
    {   /* 0062f4c7 CMP EAX,EBX */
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
    s3_instruction(c, 0x0062f4c9u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0062f4c9 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0062f4ccu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0062f4cc MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x0062f4cfu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062f4ee; }  /* 0062f4cf JE 0x62f4ee */
    s3_instruction(c, 0x0062f4d1u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0062f4d1 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0062f4d4u, 1u, 0x50ull, 0x0ull);
    {   /* 0062f4d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f4d5u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0062f4d5 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0062f4d8u, 5u, 0xffdef04ae8ull, 0x0ull);
    {   /* 0062f4d8 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f4ddu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0062f4ddu);
    s3_instruction(c, 0x0062f4ddu, 2u, 0xc33bull, 0x0ull);
    {   /* 0062f4dd CMP EAX,EBX */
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
    s3_instruction(c, 0x0062f4dfu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062f4ee; }  /* 0062f4df JGE 0x62f4ee */
    s3_instruction(c, 0x0062f4e1u, 5u, 0x800040023dull, 0x0ull);
    {   /* 0062f4e1 CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062f4e6u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062f4ee; }  /* 0062f4e6 JE 0x62f4ee */
    s3_instruction(c, 0x0062f4e8u, 1u, 0x50ull, 0x0ull);
    {   /* 0062f4e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f4e9u, 5u, 0x4308f6e8ull, 0x0ull);
    {   /* 0062f4e9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f4eeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062f4eeu);
L_0062f4ee: ;
    s3_instruction(c, 0x0062f4eeu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0062f4ee LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0062f4f1u, 1u, 0x50ull, 0x0ull);
    {   /* 0062f4f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f4f2u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0062f4f2 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0062f4f6u, 5u, 0xffdd3422e8ull, 0x0ull);
    {   /* 0062f4f6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x62f4fbu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0062f4fbu);
    s3_instruction(c, 0x0062f4fbu, 2u, 0xc33bull, 0x0ull);
    {   /* 0062f4fb CMP EAX,EBX */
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
    s3_instruction(c, 0x0062f4fdu, 1u, 0x59ull, 0x0ull);
    {   /* 0062f4fd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062f4feu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062f506; }  /* 0062f4fe JGE 0x62f506 */
    s3_instruction(c, 0x0062f500u, 1u, 0x50ull, 0x0ull);
    {   /* 0062f500 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f501u, 5u, 0x4308dee8ull, 0x0ull);
    {   /* 0062f501 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f506u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062f506u);
L_0062f506: ;
    s3_instruction(c, 0x0062f506u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0062f506 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f50bu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0062f50b LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0062f50eu, 5u, 0xffdd3a72e8ull, 0x0ull);
    {   /* 0062f50e CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f513u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0062f513u);
    s3_instruction(c, 0x0062f513u, 2u, 0x16aull, 0x0ull);
    {   /* 0062f513 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f515u, 3u, 0xf075ffull, 0x0ull);
    {   /* 0062f515 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f518u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0062f518 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0062f51bu, 5u, 0xffde1abfe8ull, 0x0ull);
    {   /* 0062f51b CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x62f520u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x0062f520u);
    s3_instruction(c, 0x0062f520u, 6u, 0xbf14ec1d39ull, 0x0ull);
    {   /* 0062f520 CMP dword ptr [0xbf14ec],EBX */
        uint32_t ad_ = 0xbf14ecu;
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
    s3_instruction(c, 0x0062f526u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0062f526 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0062f52au, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0062f536; }  /* 0062f52a JNE 0x62f536 */
    s3_instruction(c, 0x0062f52cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0062f52c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f531u, 5u, 0x4308aee8ull, 0x0ull);
    {   /* 0062f531 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f536u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062f536u);
L_0062f536: ;
    s3_instruction(c, 0x0062f536u, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 0062f536 MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x0062f53cu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0062f53c LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0062f53fu, 1u, 0x50ull, 0x0ull);
    {   /* 0062f53f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f540u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0062f540 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0062f543u, 1u, 0x50ull, 0x0ull);
    {   /* 0062f543 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f544u, 1u, 0x53ull, 0x0ull);
    {   /* 0062f544 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f545u, 1u, 0x53ull, 0x0ull);
    {   /* 0062f545 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f546u, 1u, 0x53ull, 0x0ull);
    {   /* 0062f546 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f547u, 1u, 0x53ull, 0x0ull);
    {   /* 0062f547 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f548u, 1u, 0x53ull, 0x0ull);
    {   /* 0062f548 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f549u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0062f549 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0062f54cu, 1u, 0x50ull, 0x0ull);
    {   /* 0062f54c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f54du, 5u, 0xffdf772ce8ull, 0x0ull);
    {   /* 0062f54d CALL 0x426c7e */
        c->r[4] -= 4; wr32(c->r[4], 0x62f552u);
        recomp_call(c, 0x426c7eu);
    }
    s3_verify_return(c, 0x0062f552u);
    s3_instruction(c, 0x0062f552u, 2u, 0x30ffull, 0x0ull);
    {   /* 0062f552 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f554u, 3u, 0x18778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x18u);  /* 0062f554 LEA ESI,dword ptr [EDI + 0x18] */
    s3_instruction(c, 0x0062f557u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0062f557 MOV ECX,ESI */
    s3_instruction(c, 0x0062f559u, 3u, 0xe07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[6]));  /* 0062f559 MOV dword ptr [EBP + -0x20],ESI */
    s3_instruction(c, 0x0062f55cu, 5u, 0xffdf91b1e8ull, 0x0ull);
    {   /* 0062f55c CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f561u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x0062f561u);
    s3_instruction(c, 0x0062f561u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0062f561 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0062f564u, 5u, 0xffde615ce8ull, 0x0ull);
    {   /* 0062f564 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f569u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x0062f569u);
    s3_instruction(c, 0x0062f569u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0062f569 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0062f56cu, 1u, 0x50ull, 0x0ull);
    {   /* 0062f56c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f56du, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0062f56d MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0062f571u, 5u, 0xffdd33a7e8ull, 0x0ull);
    {   /* 0062f571 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x62f576u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0062f576u);
    s3_instruction(c, 0x0062f576u, 2u, 0xc33bull, 0x0ull);
    {   /* 0062f576 CMP EAX,EBX */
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
    s3_instruction(c, 0x0062f578u, 1u, 0x59ull, 0x0ull);
    {   /* 0062f578 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062f579u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062f581; }  /* 0062f579 JGE 0x62f581 */
    s3_instruction(c, 0x0062f57bu, 1u, 0x50ull, 0x0ull);
    {   /* 0062f57b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f57cu, 5u, 0x430863e8ull, 0x0ull);
    {   /* 0062f57c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f581u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062f581u);
L_0062f581: ;
    s3_instruction(c, 0x0062f581u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0062f581 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0062f584u, 1u, 0x50ull, 0x0ull);
    {   /* 0062f584 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f585u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0062f585 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0062f589u, 5u, 0xffdd338fe8ull, 0x0ull);
    {   /* 0062f589 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x62f58eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0062f58eu);
    s3_instruction(c, 0x0062f58eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0062f58e CMP EAX,EBX */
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
    s3_instruction(c, 0x0062f590u, 1u, 0x59ull, 0x0ull);
    {   /* 0062f590 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062f591u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062f599; }  /* 0062f591 JGE 0x62f599 */
    s3_instruction(c, 0x0062f593u, 1u, 0x50ull, 0x0ull);
    {   /* 0062f593 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f594u, 5u, 0x43084be8ull, 0x0ull);
    {   /* 0062f594 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f599u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062f599u);
L_0062f599: ;
    s3_instruction(c, 0x0062f599u, 2u, 0x36aull, 0x0ull);
    {   /* 0062f599 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f59bu, 1u, 0x53ull, 0x0ull);
    {   /* 0062f59b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f59cu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0062f59c LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0062f59fu, 5u, 0xffdd3a07e8ull, 0x0ull);
    {   /* 0062f59f CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x62f5a4u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0062f5a4u);
    s3_instruction(c, 0x0062f5a4u, 2u, 0x1e39ull, 0x0ull);
    {   /* 0062f5a4 CMP dword ptr [ESI],EBX */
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
    s3_instruction(c, 0x0062f5a6u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0062f5a6 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0062f5aau, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0062f5b6; }  /* 0062f5aa JNE 0x62f5b6 */
    s3_instruction(c, 0x0062f5acu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0062f5ac PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f5b1u, 5u, 0x43082ee8ull, 0x0ull);
    {   /* 0062f5b1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f5b6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062f5b6u);
L_0062f5b6: ;
    s3_instruction(c, 0x0062f5b6u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0062f5b6 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0062f5b8u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0062f5b8 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0062f5bbu, 1u, 0x50ull, 0x0ull);
    {   /* 0062f5bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f5bcu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0062f5bc LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0062f5bfu, 1u, 0x50ull, 0x0ull);
    {   /* 0062f5bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f5c0u, 5u, 0xffdf6769e8ull, 0x0ull);
    {   /* 0062f5c0 CALL 0x425d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x62f5c5u);
        recomp_call(c, 0x425d2eu);
    }
    s3_verify_return(c, 0x0062f5c5u);
    s3_instruction(c, 0x0062f5c5u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0062f5c5 MOV EDI,EAX */
    s3_instruction(c, 0x0062f5c7u, 2u, 0x1f39ull, 0x0ull);
    {   /* 0062f5c7 CMP dword ptr [EDI],EBX */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x0062f5c9u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0062f5c9 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0062f5cdu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0062f5d9; }  /* 0062f5cd JNE 0x62f5d9 */
    s3_instruction(c, 0x0062f5cfu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0062f5cf PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f5d4u, 5u, 0x43080be8ull, 0x0ull);
    {   /* 0062f5d4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f5d9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062f5d9u);
L_0062f5d9: ;
    s3_instruction(c, 0x0062f5d9u, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 0062f5d9 MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x0062f5dbu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0062f5db MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0062f5ddu, 2u, 0xff6aull, 0x0ull);
    {   /* 0062f5dd PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f5dfu, 5u, 0x25868ull, 0x0ull);
    {   /* 0062f5df PUSH 0x258 */
        uint32_t v_ = 0x258u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f5e4u, 5u, 0x32068ull, 0x0ull);
    {   /* 0062f5e4 PUSH 0x320 */
        uint32_t v_ = 0x320u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f5e9u, 1u, 0x53ull, 0x0ull);
    {   /* 0062f5e9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f5eau, 1u, 0x53ull, 0x0ull);
    {   /* 0062f5ea PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f5ebu, 1u, 0x57ull, 0x0ull);
    {   /* 0062f5eb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f5ecu, 6u, 0x8c90ffull, 0x0ull);
    {   /* 0062f5ec CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x62f5f2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0062f5f2u);
    s3_instruction(c, 0x0062f5f2u, 2u, 0xc33bull, 0x0ull);
    {   /* 0062f5f2 CMP EAX,EBX */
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
    s3_instruction(c, 0x0062f5f4u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062f602; }  /* 0062f5f4 JGE 0x62f602 */
    s3_instruction(c, 0x0062f5f6u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0062f5f6 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f5fbu, 1u, 0x57ull, 0x0ull);
    {   /* 0062f5fb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f5fcu, 1u, 0x50ull, 0x0ull);
    {   /* 0062f5fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f5fdu, 5u, 0x4307f0e8ull, 0x0ull);
    {   /* 0062f5fd CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f602u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0062f602u);
L_0062f602: ;
    s3_instruction(c, 0x0062f602u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0062f602 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0062f605u, 5u, 0xffde60a1e8ull, 0x0ull);
    {   /* 0062f605 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x62f60au);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x0062f60au);
    s3_instruction(c, 0x0062f60au, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0062f60a LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0062f60du, 1u, 0x50ull, 0x0ull);
    {   /* 0062f60d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f60eu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0062f60e MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0062f612u, 5u, 0xffdd3306e8ull, 0x0ull);
    {   /* 0062f612 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x62f617u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0062f617u);
    s3_instruction(c, 0x0062f617u, 2u, 0xc33bull, 0x0ull);
    {   /* 0062f617 CMP EAX,EBX */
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
    s3_instruction(c, 0x0062f619u, 1u, 0x59ull, 0x0ull);
    {   /* 0062f619 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062f61au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062f622; }  /* 0062f61a JGE 0x62f622 */
    s3_instruction(c, 0x0062f61cu, 1u, 0x50ull, 0x0ull);
    {   /* 0062f61c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f61du, 5u, 0x4307c2e8ull, 0x0ull);
    {   /* 0062f61d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f622u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062f622u);
L_0062f622: ;
    s3_instruction(c, 0x0062f622u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0062f622 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f627u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0062f627 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0062f62au, 5u, 0xffdd3956e8ull, 0x0ull);
    {   /* 0062f62a CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f62fu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0062f62fu);
    s3_instruction(c, 0x0062f62fu, 2u, 0x36aull, 0x0ull);
    {   /* 0062f62f PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f631u, 1u, 0x53ull, 0x0ull);
    {   /* 0062f631 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f632u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0062f632 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0062f635u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0062f635 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0062f639u, 5u, 0xffdd396de8ull, 0x0ull);
    {   /* 0062f639 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x62f63eu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0062f63eu);
    s3_instruction(c, 0x0062f63eu, 2u, 0x1e39ull, 0x0ull);
    {   /* 0062f63e CMP dword ptr [ESI],EBX */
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
    s3_instruction(c, 0x0062f640u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0062f640 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0062f644u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0062f650; }  /* 0062f644 JNE 0x62f650 */
    s3_instruction(c, 0x0062f646u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0062f646 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f64bu, 5u, 0x430794e8ull, 0x0ull);
    {   /* 0062f64b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f650u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062f650u);
L_0062f650: ;
    s3_instruction(c, 0x0062f650u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 0062f650 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x0062f652u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0062f652 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0062f655u, 1u, 0x50ull, 0x0ull);
    {   /* 0062f655 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f656u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0062f656 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0062f659u, 1u, 0x50ull, 0x0ull);
    {   /* 0062f659 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f65au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0062f65a MOV ECX,ESI */
    s3_instruction(c, 0x0062f65cu, 5u, 0xffdf66cde8ull, 0x0ull);
    {   /* 0062f65c CALL 0x425d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x62f661u);
        recomp_call(c, 0x425d2eu);
    }
    s3_verify_return(c, 0x0062f661u);
    s3_instruction(c, 0x0062f661u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0062f661 MOV ESI,EAX */
    s3_instruction(c, 0x0062f663u, 2u, 0x1e39ull, 0x0ull);
    {   /* 0062f663 CMP dword ptr [ESI],EBX */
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
    s3_instruction(c, 0x0062f665u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0062f665 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0062f669u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0062f675; }  /* 0062f669 JNE 0x62f675 */
    s3_instruction(c, 0x0062f66bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0062f66b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f670u, 5u, 0x43076fe8ull, 0x0ull);
    {   /* 0062f670 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f675u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062f675u);
L_0062f675: ;
    s3_instruction(c, 0x0062f675u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0062f675 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0062f677u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0062f677 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0062f679u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0062f679 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0062f67cu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0062f67c MOV EDI,ESP */
    s3_instruction(c, 0x0062f67eu, 3u, 0xf075ffull, 0x0ull);
    {   /* 0062f67e PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f681u, 3u, 0xd0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd0u);  /* 0062f681 LEA ESI,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0062f684u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0062f684 MOVSD */
    s3_instruction(c, 0x0062f685u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0062f685 MOVSD */
    s3_instruction(c, 0x0062f686u, 1u, 0x53ull, 0x0ull);
    {   /* 0062f686 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f687u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0062f687 MOVSD */
    s3_instruction(c, 0x0062f688u, 1u, 0x53ull, 0x0ull);
    {   /* 0062f688 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f689u, 1u, 0x50ull, 0x0ull);
    {   /* 0062f689 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f68au, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0062f68a MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0062f68du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0062f68d MOVSD */
    s3_instruction(c, 0x0062f68eu, 6u, 0x8091ffull, 0x0ull);
    {   /* 0062f68e CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x62f694u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0062f694u);
    s3_instruction(c, 0x0062f694u, 2u, 0xc33bull, 0x0ull);
    {   /* 0062f694 CMP EAX,EBX */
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
    s3_instruction(c, 0x0062f696u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062f6a6; }  /* 0062f696 JGE 0x62f6a6 */
    s3_instruction(c, 0x0062f698u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0062f698 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f69du, 3u, 0xe875ffull, 0x0ull);
    {   /* 0062f69d PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f6a0u, 1u, 0x50ull, 0x0ull);
    {   /* 0062f6a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f6a1u, 5u, 0x43074ce8ull, 0x0ull);
    {   /* 0062f6a1 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f6a6u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0062f6a6u);
L_0062f6a6: ;
    s3_instruction(c, 0x0062f6a6u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0062f6a6 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0062f6a9u, 5u, 0xffde5ffde8ull, 0x0ull);
    {   /* 0062f6a9 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x62f6aeu);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x0062f6aeu);
    s3_instruction(c, 0x0062f6aeu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0062f6ae LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0062f6b1u, 1u, 0x50ull, 0x0ull);
    {   /* 0062f6b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f6b2u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0062f6b2 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0062f6b6u, 5u, 0xffdd3262e8ull, 0x0ull);
    {   /* 0062f6b6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x62f6bbu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0062f6bbu);
    s3_instruction(c, 0x0062f6bbu, 2u, 0xc33bull, 0x0ull);
    {   /* 0062f6bb CMP EAX,EBX */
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
    s3_instruction(c, 0x0062f6bdu, 1u, 0x59ull, 0x0ull);
    {   /* 0062f6bd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062f6beu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062f6c6; }  /* 0062f6be JGE 0x62f6c6 */
    s3_instruction(c, 0x0062f6c0u, 1u, 0x50ull, 0x0ull);
    {   /* 0062f6c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f6c1u, 5u, 0x43071ee8ull, 0x0ull);
    {   /* 0062f6c1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f6c6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062f6c6u);
L_0062f6c6: ;
    s3_instruction(c, 0x0062f6c6u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0062f6c6 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0062f6c9u, 1u, 0x50ull, 0x0ull);
    {   /* 0062f6c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f6cau, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0062f6ca MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0062f6ceu, 5u, 0xffdd324ae8ull, 0x0ull);
    {   /* 0062f6ce CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x62f6d3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0062f6d3u);
    s3_instruction(c, 0x0062f6d3u, 2u, 0xc33bull, 0x0ull);
    {   /* 0062f6d3 CMP EAX,EBX */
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
    s3_instruction(c, 0x0062f6d5u, 1u, 0x59ull, 0x0ull);
    {   /* 0062f6d5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062f6d6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062f6de; }  /* 0062f6d6 JGE 0x62f6de */
    s3_instruction(c, 0x0062f6d8u, 1u, 0x50ull, 0x0ull);
    {   /* 0062f6d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f6d9u, 5u, 0x430706e8ull, 0x0ull);
    {   /* 0062f6d9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f6deu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062f6deu);
L_0062f6de: ;
    s3_instruction(c, 0x0062f6deu, 3u, 0xe0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe0u));  /* 0062f6de MOV ESI,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0062f6e1u, 2u, 0x1e39ull, 0x0ull);
    {   /* 0062f6e1 CMP dword ptr [ESI],EBX */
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
    s3_instruction(c, 0x0062f6e3u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0062f6ef; }  /* 0062f6e3 JNE 0x62f6ef */
    s3_instruction(c, 0x0062f6e5u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0062f6e5 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f6eau, 5u, 0x4306f5e8ull, 0x0ull);
    {   /* 0062f6ea CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f6efu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062f6efu);
L_0062f6ef: ;
    s3_instruction(c, 0x0062f6efu, 2u, 0x3e8bull, 0x0ull);
    c->r[7] = rd32(c->r[6]);  /* 0062f6ef MOV EDI,dword ptr [ESI] */
    s3_instruction(c, 0x0062f6f1u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0062f6f1 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0062f6f3u, 5u, 0xffffff68ull, 0x0ull);
    {   /* 0062f6f3 PUSH 0xffffff */
        uint32_t v_ = 0xffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f6f8u, 1u, 0x57ull, 0x0ull);
    {   /* 0062f6f8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f6f9u, 6u, 0xe090ffull, 0x0ull);
    {   /* 0062f6f9 CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x62f6ffu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0062f6ffu);
    s3_instruction(c, 0x0062f6ffu, 2u, 0xc33bull, 0x0ull);
    {   /* 0062f6ff CMP EAX,EBX */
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
    s3_instruction(c, 0x0062f701u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062f70f; }  /* 0062f701 JGE 0x62f70f */
    s3_instruction(c, 0x0062f703u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0062f703 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f708u, 1u, 0x57ull, 0x0ull);
    {   /* 0062f708 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f709u, 1u, 0x50ull, 0x0ull);
    {   /* 0062f709 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f70au, 5u, 0x4306e3e8ull, 0x0ull);
    {   /* 0062f70a CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f70fu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0062f70fu);
L_0062f70f: ;
    s3_instruction(c, 0x0062f70fu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0062f70f PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f714u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0062f714 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0062f717u, 5u, 0xffdd3869e8ull, 0x0ull);
    {   /* 0062f717 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f71cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0062f71cu);
    s3_instruction(c, 0x0062f71cu, 2u, 0x1e39ull, 0x0ull);
    {   /* 0062f71c CMP dword ptr [ESI],EBX */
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
    s3_instruction(c, 0x0062f71eu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0062f71e MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0062f722u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0062f72e; }  /* 0062f722 JNE 0x62f72e */
    s3_instruction(c, 0x0062f724u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0062f724 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f729u, 5u, 0x4306b6e8ull, 0x0ull);
    {   /* 0062f729 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f72eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062f72eu);
L_0062f72e: ;
    s3_instruction(c, 0x0062f72eu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0062f72e MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0062f730u, 5u, 0xffe07d41e8ull, 0x0ull);
    {   /* 0062f730 CALL 0x437476 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f735u);
        recomp_call(c, 0x437476u);
    }
    s3_verify_return(c, 0x0062f735u);
    s3_instruction(c, 0x0062f735u, 5u, 0x1f405ull, 0x0ull);
    {   /* 0062f735 ADD EAX,0x1f4 */
        uint32_t a_ = c->r[0], b_ = 0x1f4u;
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
    s3_instruction(c, 0x0062f73au, 2u, 0x36aull, 0x0ull);
    {   /* 0062f73a PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f73cu, 1u, 0x50ull, 0x0ull);
    {   /* 0062f73c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f73du, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0062f73d LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0062f740u, 5u, 0xffdd3866e8ull, 0x0ull);
    {   /* 0062f740 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x62f745u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0062f745u);
    s3_instruction(c, 0x0062f745u, 2u, 0x1e39ull, 0x0ull);
    {   /* 0062f745 CMP dword ptr [ESI],EBX */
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
    s3_instruction(c, 0x0062f747u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 0062f747 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0062f74bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0062f757; }  /* 0062f74b JNE 0x62f757 */
    s3_instruction(c, 0x0062f74du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0062f74d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f752u, 5u, 0x43068de8ull, 0x0ull);
    {   /* 0062f752 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f757u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062f757u);
L_0062f757: ;
    s3_instruction(c, 0x0062f757u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0062f757 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0062f759u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0062f759 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0062f75cu, 1u, 0x50ull, 0x0ull);
    {   /* 0062f75c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f75du, 5u, 0xffde4c64e8ull, 0x0ull);
    {   /* 0062f75d CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f762u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x0062f762u);
    s3_instruction(c, 0x0062f762u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0062f762 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0062f765u, 1u, 0x51ull, 0x0ull);
    {   /* 0062f765 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f766u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0062f766 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0062f769u, 1u, 0x51ull, 0x0ull);
    {   /* 0062f769 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f76au, 5u, 0xffbaull, 0x0ull);
    c->r[2] = 0xffu;  /* 0062f76a MOV EDX,0xff */
    s3_instruction(c, 0x0062f76fu, 1u, 0x52ull, 0x0ull);
    {   /* 0062f76f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f770u, 1u, 0x52ull, 0x0ull);
    {   /* 0062f770 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f771u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0062f771 MOV ECX,EAX */
    s3_instruction(c, 0x0062f773u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0062f773 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0062f777u, 5u, 0xffe0347ee8ull, 0x0ull);
    {   /* 0062f777 CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x62f77cu);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x0062f77cu);
    s3_instruction(c, 0x0062f77cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0062f77c MOV ECX,EAX */
    s3_instruction(c, 0x0062f77eu, 5u, 0xffe034aae8ull, 0x0ull);
    {   /* 0062f77e CALL 0x432c2d */
        c->r[4] -= 4; wr32(c->r[4], 0x62f783u);
        recomp_call(c, 0x432c2du);
    }
    s3_verify_return(c, 0x0062f783u);
    s3_instruction(c, 0x0062f783u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0062f783 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0062f786u, 5u, 0xffde5f13e8ull, 0x0ull);
    {   /* 0062f786 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x62f78bu);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x0062f78bu);
    s3_instruction(c, 0x0062f78bu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0062f78b LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0062f78eu, 1u, 0x50ull, 0x0ull);
    {   /* 0062f78e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f78fu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0062f78f MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0062f793u, 5u, 0xffdd3185e8ull, 0x0ull);
    {   /* 0062f793 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x62f798u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0062f798u);
    s3_instruction(c, 0x0062f798u, 2u, 0xc33bull, 0x0ull);
    {   /* 0062f798 CMP EAX,EBX */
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
    s3_instruction(c, 0x0062f79au, 1u, 0x59ull, 0x0ull);
    {   /* 0062f79a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062f79bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062f7a3; }  /* 0062f79b JGE 0x62f7a3 */
    s3_instruction(c, 0x0062f79du, 1u, 0x50ull, 0x0ull);
    {   /* 0062f79d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f79eu, 5u, 0x430641e8ull, 0x0ull);
    {   /* 0062f79e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f7a3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062f7a3u);
L_0062f7a3: ;
    s3_instruction(c, 0x0062f7a3u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0062f7a3 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0062f7a6u, 1u, 0x50ull, 0x0ull);
    {   /* 0062f7a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f7a7u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0062f7a7 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0062f7abu, 5u, 0xffdd316de8ull, 0x0ull);
    {   /* 0062f7ab CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x62f7b0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0062f7b0u);
    s3_instruction(c, 0x0062f7b0u, 2u, 0xc33bull, 0x0ull);
    {   /* 0062f7b0 CMP EAX,EBX */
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
    s3_instruction(c, 0x0062f7b2u, 1u, 0x59ull, 0x0ull);
    {   /* 0062f7b2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062f7b3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062f7bb; }  /* 0062f7b3 JGE 0x62f7bb */
    s3_instruction(c, 0x0062f7b5u, 1u, 0x50ull, 0x0ull);
    {   /* 0062f7b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f7b6u, 5u, 0x430629e8ull, 0x0ull);
    {   /* 0062f7b6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f7bbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062f7bbu);
L_0062f7bb: ;
    s3_instruction(c, 0x0062f7bbu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0062f7bb LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0062f7beu, 5u, 0x4e268ull, 0x0ull);
    {   /* 0062f7be PUSH 0x4e2 */
        uint32_t v_ = 0x4e2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f7c3u, 1u, 0x50ull, 0x0ull);
    {   /* 0062f7c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f7c4u, 5u, 0x16f03ce8ull, 0x0ull);
    {   /* 0062f7c4 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f7c9u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0062f7c9u);
    s3_instruction(c, 0x0062f7c9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0062f7c9 MOV ECX,EAX */
    s3_instruction(c, 0x0062f7cbu, 5u, 0xffdd6aa6e8ull, 0x0ull);
    {   /* 0062f7cb CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f7d0u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0062f7d0u);
    s3_instruction(c, 0x0062f7d0u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0062f7d0 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0062f7d2u, 6u, 0xbebf940d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf94u);  /* 0062f7d2 MOV ECX,dword ptr [0xbebf94] */
    s3_instruction(c, 0x0062f7d8u, 1u, 0x53ull, 0x0ull);
    {   /* 0062f7d8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f7d9u, 1u, 0x53ull, 0x0ull);
    {   /* 0062f7d9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f7dau, 1u, 0x53ull, 0x0ull);
    {   /* 0062f7da PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f7dbu, 1u, 0x53ull, 0x0ull);
    {   /* 0062f7db PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f7dcu, 1u, 0x50ull, 0x0ull);
    {   /* 0062f7dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f7ddu, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 0062f7dd MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0062f7e1u, 5u, 0xffe0fb1be8ull, 0x0ull);
    {   /* 0062f7e1 CALL 0x43f301 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f7e6u);
        recomp_call(c, 0x43f301u);
    }
    s3_verify_return(c, 0x0062f7e6u);
    s3_instruction(c, 0x0062f7e6u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0062f7e6 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0062f7e9u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0062f7e9 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0062f7edu, 5u, 0xffdd2e6ce8ull, 0x0ull);
    {   /* 0062f7ed CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x62f7f2u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0062f7f2u);
    s3_instruction(c, 0x0062f7f2u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0062f7f2 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0062f7f5u, 5u, 0xffde5eb1e8ull, 0x0ull);
    {   /* 0062f7f5 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x62f7fau);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x0062f7fau);
    s3_instruction(c, 0x0062f7fau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0062f7fa MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0062f7fdu, 1u, 0x5full, 0x0ull);
    {   /* 0062f7fd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0062f7feu, 1u, 0x5eull, 0x0ull);
    {   /* 0062f7fe POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0062f7ffu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0062f7ff MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0062f806u, 1u, 0x5bull, 0x0ull);
    {   /* 0062f806 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0062f807u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0062f807 LEAVE */
    s3_instruction(c, 0x0062f808u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0062f808 RET */
}
void fn_0062f809(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0062f809u, 5u, 0xa9cb60b8ull, 0x0ull);
    c->r[0] = 0xa9cb60u;  /* 0062f809 MOV EAX,0xa9cb60 */
    s3_instruction(c, 0x0062f80eu, 5u, 0x431385e8ull, 0x0ull);
    {   /* 0062f80e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f813u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0062f813u);
    s3_instruction(c, 0x0062f813u, 3u, 0x44ec83ull, 0x0ull);
    {   /* 0062f813 SUB ESP,0x44 */
        uint32_t a_ = c->r[4], b_ = 0x44u;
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
    s3_instruction(c, 0x0062f816u, 1u, 0x53ull, 0x0ull);
    {   /* 0062f816 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f817u, 1u, 0x56ull, 0x0ull);
    {   /* 0062f817 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f818u, 1u, 0x57ull, 0x0ull);
    {   /* 0062f818 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f819u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0062f819 MOV EDI,ECX */
    s3_instruction(c, 0x0062f81bu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0062f81b MOV ESI,0xbf6300 */
    s3_instruction(c, 0x0062f820u, 1u, 0x56ull, 0x0ull);
    {   /* 0062f820 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f821u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0062f821 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0062f824u, 5u, 0xffdd375ce8ull, 0x0ull);
    {   /* 0062f824 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f829u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0062f829u);
    s3_instruction(c, 0x0062f829u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0062f829 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062f82bu, 1u, 0x56ull, 0x0ull);
    {   /* 0062f82b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f82cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0062f82c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0062f82fu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0062f82f MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0062f832u, 5u, 0xffdd374ee8ull, 0x0ull);
    {   /* 0062f832 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f837u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0062f837u);
    s3_instruction(c, 0x0062f837u, 1u, 0x53ull, 0x0ull);
    {   /* 0062f837 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f838u, 1u, 0x53ull, 0x0ull);
    {   /* 0062f838 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f839u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0062f839 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0062f83cu, 1u, 0x50ull, 0x0ull);
    {   /* 0062f83c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f83du, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0062f83d LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0062f840u, 1u, 0x50ull, 0x0ull);
    {   /* 0062f840 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f841u, 1u, 0x51ull, 0x0ull);
    {   /* 0062f841 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f842u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0062f842 MOV EAX,ESP */
    s3_instruction(c, 0x0062f844u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0062f844 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0062f847u, 5u, 0x56768ull, 0x0ull);
    {   /* 0062f847 PUSH 0x567 */
        uint32_t v_ = 0x567u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f84cu, 1u, 0x50ull, 0x0ull);
    {   /* 0062f84c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f84du, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0062f84d MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0062f851u, 5u, 0x16efafe8ull, 0x0ull);
    {   /* 0062f851 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f856u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0062f856u);
    s3_instruction(c, 0x0062f856u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0062f856 MOV ECX,EAX */
    s3_instruction(c, 0x0062f858u, 5u, 0xffdd6a35e8ull, 0x0ull);
    {   /* 0062f858 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f85du);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0062f85du);
    s3_instruction(c, 0x0062f85du, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0062f85d LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0062f860u, 1u, 0x50ull, 0x0ull);
    {   /* 0062f860 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f861u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0062f861 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0062f865u, 5u, 0xffdd6c08e8ull, 0x0ull);
    {   /* 0062f865 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f86au);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0062f86au);
    s3_instruction(c, 0x0062f86au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0062f86a MOV ECX,EAX */
    s3_instruction(c, 0x0062f86cu, 5u, 0xffdd2e0fe8ull, 0x0ull);
    {   /* 0062f86c CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f871u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0062f871u);
    s3_instruction(c, 0x0062f871u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0062f871 MOV ECX,EAX */
    s3_instruction(c, 0x0062f873u, 5u, 0xffdd421be8ull, 0x0ull);
    {   /* 0062f873 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f878u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0062f878u);
    s3_instruction(c, 0x0062f878u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0062f878 MOV ECX,EAX */
    s3_instruction(c, 0x0062f87au, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0062f87a MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0062f87eu, 5u, 0xffdd3a2fe8ull, 0x0ull);
    {   /* 0062f87e CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f883u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0062f883u);
    s3_instruction(c, 0x0062f883u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0062f883 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0062f886u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0062f886 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0062f889u, 3u, 0x1c778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x1cu);  /* 0062f889 LEA ESI,dword ptr [EDI + 0x1c] */
    s3_instruction(c, 0x0062f88cu, 1u, 0x50ull, 0x0ull);
    {   /* 0062f88c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f88du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0062f88d MOV ECX,ESI */
    s3_instruction(c, 0x0062f88fu, 5u, 0xffdd5a19e8ull, 0x0ull);
    {   /* 0062f88f CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x62f894u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0062f894u);
    s3_instruction(c, 0x0062f894u, 2u, 0xc33bull, 0x0ull);
    {   /* 0062f894 CMP EAX,EBX */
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
    s3_instruction(c, 0x0062f896u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062f8a5; }  /* 0062f896 JGE 0x62f8a5 */
    s3_instruction(c, 0x0062f898u, 5u, 0x800040023dull, 0x0ull);
    {   /* 0062f898 CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062f89du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062f8a5; }  /* 0062f89d JE 0x62f8a5 */
    s3_instruction(c, 0x0062f89fu, 1u, 0x50ull, 0x0ull);
    {   /* 0062f89f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f8a0u, 5u, 0x43053fe8ull, 0x0ull);
    {   /* 0062f8a0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f8a5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062f8a5u);
L_0062f8a5: ;
    s3_instruction(c, 0x0062f8a5u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0062f8a5 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0062f8a8u, 1u, 0x50ull, 0x0ull);
    {   /* 0062f8a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f8a9u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0062f8a9 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0062f8adu, 5u, 0xffdd306be8ull, 0x0ull);
    {   /* 0062f8ad CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x62f8b2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0062f8b2u);
    s3_instruction(c, 0x0062f8b2u, 2u, 0xc33bull, 0x0ull);
    {   /* 0062f8b2 CMP EAX,EBX */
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
    s3_instruction(c, 0x0062f8b4u, 1u, 0x59ull, 0x0ull);
    {   /* 0062f8b4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062f8b5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062f8bd; }  /* 0062f8b5 JGE 0x62f8bd */
    s3_instruction(c, 0x0062f8b7u, 1u, 0x50ull, 0x0ull);
    {   /* 0062f8b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f8b8u, 5u, 0x430527e8ull, 0x0ull);
    {   /* 0062f8b8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f8bdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062f8bdu);
L_0062f8bd: ;
    s3_instruction(c, 0x0062f8bdu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0062f8bd LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0062f8c0u, 1u, 0x50ull, 0x0ull);
    {   /* 0062f8c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f8c1u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0062f8c1 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0062f8c4u, 5u, 0xffdd3054e8ull, 0x0ull);
    {   /* 0062f8c4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x62f8c9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0062f8c9u);
    s3_instruction(c, 0x0062f8c9u, 2u, 0xc33bull, 0x0ull);
    {   /* 0062f8c9 CMP EAX,EBX */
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
    s3_instruction(c, 0x0062f8cbu, 1u, 0x59ull, 0x0ull);
    {   /* 0062f8cb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062f8ccu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062f8d4; }  /* 0062f8cc JGE 0x62f8d4 */
    s3_instruction(c, 0x0062f8ceu, 1u, 0x50ull, 0x0ull);
    {   /* 0062f8ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f8cfu, 5u, 0x430510e8ull, 0x0ull);
    {   /* 0062f8cf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f8d4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062f8d4u);
L_0062f8d4: ;
    s3_instruction(c, 0x0062f8d4u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0062f8d4 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062f8d8u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0062f8d8 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0062f8dbu, 1u, 0x50ull, 0x0ull);
    {   /* 0062f8db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f8dcu, 5u, 0xffdd303ce8ull, 0x0ull);
    {   /* 0062f8dc CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x62f8e1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0062f8e1u);
    s3_instruction(c, 0x0062f8e1u, 2u, 0xc33bull, 0x0ull);
    {   /* 0062f8e1 CMP EAX,EBX */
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
    s3_instruction(c, 0x0062f8e3u, 1u, 0x59ull, 0x0ull);
    {   /* 0062f8e3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062f8e4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062f8ec; }  /* 0062f8e4 JGE 0x62f8ec */
    s3_instruction(c, 0x0062f8e6u, 1u, 0x50ull, 0x0ull);
    {   /* 0062f8e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f8e7u, 5u, 0x4304f8e8ull, 0x0ull);
    {   /* 0062f8e7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f8ecu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062f8ecu);
L_0062f8ec: ;
    s3_instruction(c, 0x0062f8ecu, 2u, 0x1e39ull, 0x0ull);
    {   /* 0062f8ec CMP dword ptr [ESI],EBX */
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
    s3_instruction(c, 0x0062f8eeu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0062f8fa; }  /* 0062f8ee JNE 0x62f8fa */
    s3_instruction(c, 0x0062f8f0u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0062f8f0 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f8f5u, 5u, 0x4304eae8ull, 0x0ull);
    {   /* 0062f8f5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f8fau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062f8fau);
L_0062f8fa: ;
    s3_instruction(c, 0x0062f8fau, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0062f8fa MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0062f8fcu, 5u, 0xffdda5eee8ull, 0x0ull);
    {   /* 0062f8fc CALL 0x409eef */
        c->r[4] -= 4; wr32(c->r[4], 0x62f901u);
        recomp_call(c, 0x409eefu);
    }
    s3_verify_return(c, 0x0062f901u);
    s3_instruction(c, 0x0062f901u, 1u, 0x53ull, 0x0ull);
    {   /* 0062f901 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f902u, 1u, 0x53ull, 0x0ull);
    {   /* 0062f902 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f903u, 1u, 0x51ull, 0x0ull);
    {   /* 0062f903 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f904u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0062f904 MOV ECX,ESP */
    s3_instruction(c, 0x0062f906u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0062f906 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0062f909u, 5u, 0xaf1e2468ull, 0x0ull);
    {   /* 0062f909 PUSH 0xaf1e24 */
        uint32_t v_ = 0xaf1e24u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f90eu, 3u, 0x204789ull, 0x0ull);
    wr32((c->r[7] + 0x20u), (uint32_t)(c->r[0]));  /* 0062f90e MOV dword ptr [EDI + 0x20],EAX */
    s3_instruction(c, 0x0062f911u, 5u, 0xffdd3a6ce8ull, 0x0ull);
    {   /* 0062f911 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f916u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0062f916u);
    s3_instruction(c, 0x0062f916u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0062f916 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062f91au, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0062f91a LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0062f91du, 1u, 0x50ull, 0x0ull);
    {   /* 0062f91d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f91eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0062f91e MOV ECX,ESI */
    s3_instruction(c, 0x0062f920u, 5u, 0xffdd2d16e8ull, 0x0ull);
    {   /* 0062f920 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x62f925u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0062f925u);
    s3_instruction(c, 0x0062f925u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0062f925 MOV ECX,EAX */
    s3_instruction(c, 0x0062f927u, 5u, 0xffdd4009e8ull, 0x0ull);
    {   /* 0062f927 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f92cu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0062f92cu);
    s3_instruction(c, 0x0062f92cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0062f92c MOV ECX,EAX */
    s3_instruction(c, 0x0062f92eu, 7u, 0x5fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x5u));  /* 0062f92e MOV dword ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0062f935u, 5u, 0xffdd3978e8ull, 0x0ull);
    {   /* 0062f935 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f93au);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0062f93au);
    s3_instruction(c, 0x0062f93au, 2u, 0xc33bull, 0x0ull);
    {   /* 0062f93a CMP EAX,EBX */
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
    s3_instruction(c, 0x0062f93cu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0062f93c MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0062f93fu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0062f93f MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x0062f942u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062f961; }  /* 0062f942 JE 0x62f961 */
    s3_instruction(c, 0x0062f944u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0062f944 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0062f947u, 1u, 0x50ull, 0x0ull);
    {   /* 0062f947 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f948u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0062f948 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0062f94bu, 5u, 0xffdeebd7e8ull, 0x0ull);
    {   /* 0062f94b CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f950u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0062f950u);
    s3_instruction(c, 0x0062f950u, 2u, 0xc33bull, 0x0ull);
    {   /* 0062f950 CMP EAX,EBX */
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
    s3_instruction(c, 0x0062f952u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062f961; }  /* 0062f952 JGE 0x62f961 */
    s3_instruction(c, 0x0062f954u, 5u, 0x800040023dull, 0x0ull);
    {   /* 0062f954 CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062f959u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062f961; }  /* 0062f959 JE 0x62f961 */
    s3_instruction(c, 0x0062f95bu, 1u, 0x50ull, 0x0ull);
    {   /* 0062f95b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f95cu, 5u, 0x430483e8ull, 0x0ull);
    {   /* 0062f95c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f961u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062f961u);
L_0062f961: ;
    s3_instruction(c, 0x0062f961u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0062f961 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0062f964u, 1u, 0x50ull, 0x0ull);
    {   /* 0062f964 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f965u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0062f965 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0062f969u, 5u, 0xffdd2fafe8ull, 0x0ull);
    {   /* 0062f969 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x62f96eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0062f96eu);
    s3_instruction(c, 0x0062f96eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0062f96e CMP EAX,EBX */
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
    s3_instruction(c, 0x0062f970u, 1u, 0x59ull, 0x0ull);
    {   /* 0062f970 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062f971u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062f979; }  /* 0062f971 JGE 0x62f979 */
    s3_instruction(c, 0x0062f973u, 1u, 0x50ull, 0x0ull);
    {   /* 0062f973 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f974u, 5u, 0x43046be8ull, 0x0ull);
    {   /* 0062f974 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f979u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062f979u);
L_0062f979: ;
    s3_instruction(c, 0x0062f979u, 2u, 0x36aull, 0x0ull);
    {   /* 0062f979 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f97bu, 1u, 0x53ull, 0x0ull);
    {   /* 0062f97b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f97cu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0062f97c LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0062f97fu, 5u, 0xffdd3627e8ull, 0x0ull);
    {   /* 0062f97f CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x62f984u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0062f984u);
    s3_instruction(c, 0x0062f984u, 3u, 0x185f39ull, 0x0ull);
    {   /* 0062f984 CMP dword ptr [EDI + 0x18],EBX */
        uint32_t ad_ = (c->r[7] + 0x18u);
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
    s3_instruction(c, 0x0062f987u, 3u, 0x18778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x18u);  /* 0062f987 LEA ESI,dword ptr [EDI + 0x18] */
    s3_instruction(c, 0x0062f98au, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0062f98a MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0062f98eu, 3u, 0xe07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[6]));  /* 0062f98e MOV dword ptr [EBP + -0x20],ESI */
    s3_instruction(c, 0x0062f991u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0062f99d; }  /* 0062f991 JNE 0x62f99d */
    s3_instruction(c, 0x0062f993u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0062f993 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f998u, 5u, 0x430447e8ull, 0x0ull);
    {   /* 0062f998 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f99du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062f99du);
L_0062f99d: ;
    s3_instruction(c, 0x0062f99du, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0062f99d MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0062f99fu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0062f99f LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0062f9a2u, 1u, 0x50ull, 0x0ull);
    {   /* 0062f9a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f9a3u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0062f9a3 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0062f9a6u, 1u, 0x50ull, 0x0ull);
    {   /* 0062f9a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f9a7u, 5u, 0xffdf6382e8ull, 0x0ull);
    {   /* 0062f9a7 CALL 0x425d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x62f9acu);
        recomp_call(c, 0x425d2eu);
    }
    s3_verify_return(c, 0x0062f9acu);
    s3_instruction(c, 0x0062f9acu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0062f9ac MOV EDI,EAX */
    s3_instruction(c, 0x0062f9aeu, 2u, 0x1f39ull, 0x0ull);
    {   /* 0062f9ae CMP dword ptr [EDI],EBX */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x0062f9b0u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0062f9b0 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0062f9b4u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0062f9c0; }  /* 0062f9b4 JNE 0x62f9c0 */
    s3_instruction(c, 0x0062f9b6u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0062f9b6 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f9bbu, 5u, 0x430424e8ull, 0x0ull);
    {   /* 0062f9bb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f9c0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062f9c0u);
L_0062f9c0: ;
    s3_instruction(c, 0x0062f9c0u, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 0062f9c0 MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x0062f9c2u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0062f9c2 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0062f9c4u, 2u, 0xff6aull, 0x0ull);
    {   /* 0062f9c4 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f9c6u, 5u, 0x25868ull, 0x0ull);
    {   /* 0062f9c6 PUSH 0x258 */
        uint32_t v_ = 0x258u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f9cbu, 5u, 0x32068ull, 0x0ull);
    {   /* 0062f9cb PUSH 0x320 */
        uint32_t v_ = 0x320u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f9d0u, 1u, 0x53ull, 0x0ull);
    {   /* 0062f9d0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f9d1u, 1u, 0x53ull, 0x0ull);
    {   /* 0062f9d1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f9d2u, 1u, 0x57ull, 0x0ull);
    {   /* 0062f9d2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f9d3u, 6u, 0x8c90ffull, 0x0ull);
    {   /* 0062f9d3 CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x62f9d9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0062f9d9u);
    s3_instruction(c, 0x0062f9d9u, 2u, 0xc33bull, 0x0ull);
    {   /* 0062f9d9 CMP EAX,EBX */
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
    s3_instruction(c, 0x0062f9dbu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062f9e9; }  /* 0062f9db JGE 0x62f9e9 */
    s3_instruction(c, 0x0062f9ddu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0062f9dd PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f9e2u, 1u, 0x57ull, 0x0ull);
    {   /* 0062f9e2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f9e3u, 1u, 0x50ull, 0x0ull);
    {   /* 0062f9e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f9e4u, 5u, 0x430409e8ull, 0x0ull);
    {   /* 0062f9e4 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x62f9e9u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0062f9e9u);
L_0062f9e9: ;
    s3_instruction(c, 0x0062f9e9u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0062f9e9 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0062f9ecu, 5u, 0xffde5cbae8ull, 0x0ull);
    {   /* 0062f9ec CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x62f9f1u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x0062f9f1u);
    s3_instruction(c, 0x0062f9f1u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0062f9f1 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0062f9f4u, 1u, 0x50ull, 0x0ull);
    {   /* 0062f9f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062f9f5u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0062f9f5 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0062f9f9u, 5u, 0xffdd2f1fe8ull, 0x0ull);
    {   /* 0062f9f9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x62f9feu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0062f9feu);
    s3_instruction(c, 0x0062f9feu, 2u, 0xc33bull, 0x0ull);
    {   /* 0062f9fe CMP EAX,EBX */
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
    s3_instruction(c, 0x0062fa00u, 1u, 0x59ull, 0x0ull);
    {   /* 0062fa00 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062fa01u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062fa09; }  /* 0062fa01 JGE 0x62fa09 */
    s3_instruction(c, 0x0062fa03u, 1u, 0x50ull, 0x0ull);
    {   /* 0062fa03 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fa04u, 5u, 0x4303dbe8ull, 0x0ull);
    {   /* 0062fa04 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62fa09u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062fa09u);
L_0062fa09: ;
    s3_instruction(c, 0x0062fa09u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0062fa09 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fa0eu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0062fa0e LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0062fa11u, 5u, 0xffdd356fe8ull, 0x0ull);
    {   /* 0062fa11 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x62fa16u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0062fa16u);
    s3_instruction(c, 0x0062fa16u, 2u, 0x36aull, 0x0ull);
    {   /* 0062fa16 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fa18u, 1u, 0x53ull, 0x0ull);
    {   /* 0062fa18 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fa19u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0062fa19 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0062fa1cu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0062fa1c MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0062fa20u, 5u, 0xffdd3586e8ull, 0x0ull);
    {   /* 0062fa20 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x62fa25u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0062fa25u);
    s3_instruction(c, 0x0062fa25u, 2u, 0x1e39ull, 0x0ull);
    {   /* 0062fa25 CMP dword ptr [ESI],EBX */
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
    s3_instruction(c, 0x0062fa27u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0062fa27 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0062fa2bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0062fa37; }  /* 0062fa2b JNE 0x62fa37 */
    s3_instruction(c, 0x0062fa2du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0062fa2d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fa32u, 5u, 0x4303ade8ull, 0x0ull);
    {   /* 0062fa32 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62fa37u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062fa37u);
L_0062fa37: ;
    s3_instruction(c, 0x0062fa37u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 0062fa37 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x0062fa39u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0062fa39 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0062fa3cu, 1u, 0x50ull, 0x0ull);
    {   /* 0062fa3c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fa3du, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0062fa3d LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0062fa40u, 1u, 0x50ull, 0x0ull);
    {   /* 0062fa40 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fa41u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0062fa41 MOV ECX,ESI */
    s3_instruction(c, 0x0062fa43u, 5u, 0xffdf62e6e8ull, 0x0ull);
    {   /* 0062fa43 CALL 0x425d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x62fa48u);
        recomp_call(c, 0x425d2eu);
    }
    s3_verify_return(c, 0x0062fa48u);
    s3_instruction(c, 0x0062fa48u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0062fa48 MOV ESI,EAX */
    s3_instruction(c, 0x0062fa4au, 2u, 0x1e39ull, 0x0ull);
    {   /* 0062fa4a CMP dword ptr [ESI],EBX */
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
    s3_instruction(c, 0x0062fa4cu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0062fa4c MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0062fa50u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0062fa5c; }  /* 0062fa50 JNE 0x62fa5c */
    s3_instruction(c, 0x0062fa52u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0062fa52 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fa57u, 5u, 0x430388e8ull, 0x0ull);
    {   /* 0062fa57 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62fa5cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062fa5cu);
L_0062fa5c: ;
    s3_instruction(c, 0x0062fa5cu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0062fa5c MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0062fa5eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0062fa5e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0062fa60u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0062fa60 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0062fa63u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0062fa63 MOV EDI,ESP */
    s3_instruction(c, 0x0062fa65u, 3u, 0xf075ffull, 0x0ull);
    {   /* 0062fa65 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fa68u, 3u, 0xd0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd0u);  /* 0062fa68 LEA ESI,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0062fa6bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0062fa6b MOVSD */
    s3_instruction(c, 0x0062fa6cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0062fa6c MOVSD */
    s3_instruction(c, 0x0062fa6du, 1u, 0x53ull, 0x0ull);
    {   /* 0062fa6d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fa6eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0062fa6e MOVSD */
    s3_instruction(c, 0x0062fa6fu, 1u, 0x53ull, 0x0ull);
    {   /* 0062fa6f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fa70u, 1u, 0x50ull, 0x0ull);
    {   /* 0062fa70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fa71u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0062fa71 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0062fa74u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0062fa74 MOVSD */
    s3_instruction(c, 0x0062fa75u, 6u, 0x8091ffull, 0x0ull);
    {   /* 0062fa75 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x62fa7bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0062fa7bu);
    s3_instruction(c, 0x0062fa7bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0062fa7b CMP EAX,EBX */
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
    s3_instruction(c, 0x0062fa7du, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062fa8d; }  /* 0062fa7d JGE 0x62fa8d */
    s3_instruction(c, 0x0062fa7fu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0062fa7f PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fa84u, 3u, 0xe875ffull, 0x0ull);
    {   /* 0062fa84 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fa87u, 1u, 0x50ull, 0x0ull);
    {   /* 0062fa87 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fa88u, 5u, 0x430365e8ull, 0x0ull);
    {   /* 0062fa88 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x62fa8du);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0062fa8du);
L_0062fa8d: ;
    s3_instruction(c, 0x0062fa8du, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0062fa8d LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0062fa90u, 5u, 0xffde5c16e8ull, 0x0ull);
    {   /* 0062fa90 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x62fa95u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x0062fa95u);
    s3_instruction(c, 0x0062fa95u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0062fa95 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0062fa98u, 1u, 0x50ull, 0x0ull);
    {   /* 0062fa98 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fa99u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0062fa99 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0062fa9du, 5u, 0xffdd2e7be8ull, 0x0ull);
    {   /* 0062fa9d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x62faa2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0062faa2u);
    s3_instruction(c, 0x0062faa2u, 2u, 0xc33bull, 0x0ull);
    {   /* 0062faa2 CMP EAX,EBX */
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
    s3_instruction(c, 0x0062faa4u, 1u, 0x59ull, 0x0ull);
    {   /* 0062faa4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062faa5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062faad; }  /* 0062faa5 JGE 0x62faad */
    s3_instruction(c, 0x0062faa7u, 1u, 0x50ull, 0x0ull);
    {   /* 0062faa7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062faa8u, 5u, 0x430337e8ull, 0x0ull);
    {   /* 0062faa8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62faadu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062faadu);
L_0062faad: ;
    s3_instruction(c, 0x0062faadu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0062faad LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0062fab0u, 1u, 0x50ull, 0x0ull);
    {   /* 0062fab0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fab1u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0062fab1 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0062fab5u, 5u, 0xffdd2e63e8ull, 0x0ull);
    {   /* 0062fab5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x62fabau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0062fabau);
    s3_instruction(c, 0x0062fabau, 2u, 0xc33bull, 0x0ull);
    {   /* 0062faba CMP EAX,EBX */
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
    s3_instruction(c, 0x0062fabcu, 1u, 0x59ull, 0x0ull);
    {   /* 0062fabc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062fabdu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062fac5; }  /* 0062fabd JGE 0x62fac5 */
    s3_instruction(c, 0x0062fabfu, 1u, 0x50ull, 0x0ull);
    {   /* 0062fabf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fac0u, 5u, 0x43031fe8ull, 0x0ull);
    {   /* 0062fac0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62fac5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062fac5u);
L_0062fac5: ;
    s3_instruction(c, 0x0062fac5u, 3u, 0xe0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe0u));  /* 0062fac5 MOV ESI,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0062fac8u, 2u, 0x1e39ull, 0x0ull);
    {   /* 0062fac8 CMP dword ptr [ESI],EBX */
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
    s3_instruction(c, 0x0062facau, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0062fad6; }  /* 0062faca JNE 0x62fad6 */
    s3_instruction(c, 0x0062faccu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0062facc PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fad1u, 5u, 0x43030ee8ull, 0x0ull);
    {   /* 0062fad1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62fad6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062fad6u);
L_0062fad6: ;
    s3_instruction(c, 0x0062fad6u, 2u, 0x3e8bull, 0x0ull);
    c->r[7] = rd32(c->r[6]);  /* 0062fad6 MOV EDI,dword ptr [ESI] */
    s3_instruction(c, 0x0062fad8u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0062fad8 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0062fadau, 5u, 0xffffff68ull, 0x0ull);
    {   /* 0062fada PUSH 0xffffff */
        uint32_t v_ = 0xffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fadfu, 1u, 0x57ull, 0x0ull);
    {   /* 0062fadf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fae0u, 6u, 0xe090ffull, 0x0ull);
    {   /* 0062fae0 CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x62fae6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0062fae6u);
    s3_instruction(c, 0x0062fae6u, 2u, 0xc33bull, 0x0ull);
    {   /* 0062fae6 CMP EAX,EBX */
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
    s3_instruction(c, 0x0062fae8u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062faf6; }  /* 0062fae8 JGE 0x62faf6 */
    s3_instruction(c, 0x0062faeau, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0062faea PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062faefu, 1u, 0x57ull, 0x0ull);
    {   /* 0062faef PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062faf0u, 1u, 0x50ull, 0x0ull);
    {   /* 0062faf0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062faf1u, 5u, 0x4302fce8ull, 0x0ull);
    {   /* 0062faf1 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x62faf6u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0062faf6u);
L_0062faf6: ;
    s3_instruction(c, 0x0062faf6u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0062faf6 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fafbu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0062fafb LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0062fafeu, 5u, 0xffdd3482e8ull, 0x0ull);
    {   /* 0062fafe CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x62fb03u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0062fb03u);
    s3_instruction(c, 0x0062fb03u, 2u, 0x1e39ull, 0x0ull);
    {   /* 0062fb03 CMP dword ptr [ESI],EBX */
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
    s3_instruction(c, 0x0062fb05u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0062fb05 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0062fb09u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0062fb15; }  /* 0062fb09 JNE 0x62fb15 */
    s3_instruction(c, 0x0062fb0bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0062fb0b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fb10u, 5u, 0x4302cfe8ull, 0x0ull);
    {   /* 0062fb10 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62fb15u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062fb15u);
L_0062fb15: ;
    s3_instruction(c, 0x0062fb15u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0062fb15 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0062fb17u, 2u, 0x36aull, 0x0ull);
    {   /* 0062fb17 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fb19u, 5u, 0xffe07958e8ull, 0x0ull);
    {   /* 0062fb19 CALL 0x437476 */
        c->r[4] -= 4; wr32(c->r[4], 0x62fb1eu);
        recomp_call(c, 0x437476u);
    }
    s3_verify_return(c, 0x0062fb1eu);
    s3_instruction(c, 0x0062fb1eu, 5u, 0x1f405ull, 0x0ull);
    {   /* 0062fb1e ADD EAX,0x1f4 */
        uint32_t a_ = c->r[0], b_ = 0x1f4u;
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
    s3_instruction(c, 0x0062fb23u, 1u, 0x50ull, 0x0ull);
    {   /* 0062fb23 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fb24u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0062fb24 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0062fb27u, 5u, 0xffdf5065e8ull, 0x0ull);
    {   /* 0062fb27 CALL 0x424b91 */
        c->r[4] -= 4; wr32(c->r[4], 0x62fb2cu);
        recomp_call(c, 0x424b91u);
    }
    s3_verify_return(c, 0x0062fb2cu);
    s3_instruction(c, 0x0062fb2cu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0062fb2c LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0062fb2fu, 1u, 0x50ull, 0x0ull);
    {   /* 0062fb2f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fb30u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0062fb30 MOV ECX,ESI */
    s3_instruction(c, 0x0062fb32u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0062fb32 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0062fb36u, 5u, 0xffdf86c0e8ull, 0x0ull);
    {   /* 0062fb36 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x62fb3bu);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x0062fb3bu);
    s3_instruction(c, 0x0062fb3bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0062fb3b MOV ECX,EAX */
    s3_instruction(c, 0x0062fb3du, 5u, 0xffde4884e8ull, 0x0ull);
    {   /* 0062fb3d CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x62fb42u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x0062fb42u);
    s3_instruction(c, 0x0062fb42u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0062fb42 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0062fb45u, 1u, 0x51ull, 0x0ull);
    {   /* 0062fb45 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fb46u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0062fb46 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0062fb49u, 1u, 0x51ull, 0x0ull);
    {   /* 0062fb49 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fb4au, 5u, 0xffbaull, 0x0ull);
    c->r[2] = 0xffu;  /* 0062fb4a MOV EDX,0xff */
    s3_instruction(c, 0x0062fb4fu, 1u, 0x52ull, 0x0ull);
    {   /* 0062fb4f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fb50u, 1u, 0x52ull, 0x0ull);
    {   /* 0062fb50 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fb51u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0062fb51 MOV ECX,EAX */
    s3_instruction(c, 0x0062fb53u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0062fb53 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0062fb57u, 5u, 0xffe0309ee8ull, 0x0ull);
    {   /* 0062fb57 CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x62fb5cu);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x0062fb5cu);
    s3_instruction(c, 0x0062fb5cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0062fb5c MOV ECX,EAX */
    s3_instruction(c, 0x0062fb5eu, 5u, 0xffe030cae8ull, 0x0ull);
    {   /* 0062fb5e CALL 0x432c2d */
        c->r[4] -= 4; wr32(c->r[4], 0x62fb63u);
        recomp_call(c, 0x432c2du);
    }
    s3_verify_return(c, 0x0062fb63u);
    s3_instruction(c, 0x0062fb63u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0062fb63 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0062fb66u, 5u, 0xffde5b33e8ull, 0x0ull);
    {   /* 0062fb66 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x62fb6bu);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x0062fb6bu);
    s3_instruction(c, 0x0062fb6bu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0062fb6b LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0062fb6eu, 1u, 0x50ull, 0x0ull);
    {   /* 0062fb6e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fb6fu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0062fb6f MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0062fb73u, 5u, 0xffdd2da5e8ull, 0x0ull);
    {   /* 0062fb73 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x62fb78u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0062fb78u);
    s3_instruction(c, 0x0062fb78u, 2u, 0xc33bull, 0x0ull);
    {   /* 0062fb78 CMP EAX,EBX */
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
    s3_instruction(c, 0x0062fb7au, 1u, 0x59ull, 0x0ull);
    {   /* 0062fb7a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062fb7bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062fb83; }  /* 0062fb7b JGE 0x62fb83 */
    s3_instruction(c, 0x0062fb7du, 1u, 0x50ull, 0x0ull);
    {   /* 0062fb7d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fb7eu, 5u, 0x430261e8ull, 0x0ull);
    {   /* 0062fb7e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62fb83u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062fb83u);
L_0062fb83: ;
    s3_instruction(c, 0x0062fb83u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0062fb83 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0062fb86u, 1u, 0x50ull, 0x0ull);
    {   /* 0062fb86 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fb87u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0062fb87 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0062fb8bu, 5u, 0xffdd2d8de8ull, 0x0ull);
    {   /* 0062fb8b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x62fb90u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0062fb90u);
    s3_instruction(c, 0x0062fb90u, 2u, 0xc33bull, 0x0ull);
    {   /* 0062fb90 CMP EAX,EBX */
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
    s3_instruction(c, 0x0062fb92u, 1u, 0x59ull, 0x0ull);
    {   /* 0062fb92 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062fb93u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062fb9b; }  /* 0062fb93 JGE 0x62fb9b */
    s3_instruction(c, 0x0062fb95u, 1u, 0x50ull, 0x0ull);
    {   /* 0062fb95 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fb96u, 5u, 0x430249e8ull, 0x0ull);
    {   /* 0062fb96 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62fb9bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062fb9bu);
L_0062fb9b: ;
    s3_instruction(c, 0x0062fb9bu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0062fb9b LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0062fb9eu, 5u, 0x4e368ull, 0x0ull);
    {   /* 0062fb9e PUSH 0x4e3 */
        uint32_t v_ = 0x4e3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fba3u, 1u, 0x50ull, 0x0ull);
    {   /* 0062fba3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fba4u, 5u, 0x16ec5ce8ull, 0x0ull);
    {   /* 0062fba4 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x62fba9u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0062fba9u);
    s3_instruction(c, 0x0062fba9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0062fba9 MOV ECX,EAX */
    s3_instruction(c, 0x0062fbabu, 5u, 0xffdd66c6e8ull, 0x0ull);
    {   /* 0062fbab CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x62fbb0u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0062fbb0u);
    s3_instruction(c, 0x0062fbb0u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0062fbb0 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0062fbb2u, 6u, 0xbebf940d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf94u);  /* 0062fbb2 MOV ECX,dword ptr [0xbebf94] */
    s3_instruction(c, 0x0062fbb8u, 1u, 0x53ull, 0x0ull);
    {   /* 0062fbb8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fbb9u, 1u, 0x53ull, 0x0ull);
    {   /* 0062fbb9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fbbau, 1u, 0x53ull, 0x0ull);
    {   /* 0062fbba PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fbbbu, 1u, 0x53ull, 0x0ull);
    {   /* 0062fbbb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fbbcu, 1u, 0x50ull, 0x0ull);
    {   /* 0062fbbc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fbbdu, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 0062fbbd MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0062fbc1u, 5u, 0xffe0f73be8ull, 0x0ull);
    {   /* 0062fbc1 CALL 0x43f301 */
        c->r[4] -= 4; wr32(c->r[4], 0x62fbc6u);
        recomp_call(c, 0x43f301u);
    }
    s3_verify_return(c, 0x0062fbc6u);
    s3_instruction(c, 0x0062fbc6u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0062fbc6 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0062fbc9u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0062fbc9 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0062fbcdu, 5u, 0xffdd2a8ce8ull, 0x0ull);
    {   /* 0062fbcd CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x62fbd2u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0062fbd2u);
    s3_instruction(c, 0x0062fbd2u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0062fbd2 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0062fbd5u, 5u, 0xffde5ad1e8ull, 0x0ull);
    {   /* 0062fbd5 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x62fbdau);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x0062fbdau);
    s3_instruction(c, 0x0062fbdau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0062fbda MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0062fbddu, 1u, 0x5full, 0x0ull);
    {   /* 0062fbdd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0062fbdeu, 1u, 0x5eull, 0x0ull);
    {   /* 0062fbde POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0062fbdfu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0062fbdf MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0062fbe6u, 1u, 0x5bull, 0x0ull);
    {   /* 0062fbe6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0062fbe7u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0062fbe7 LEAVE */
    s3_instruction(c, 0x0062fbe8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0062fbe8 RET */
}
void fn_0062fbe9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0062fbe9u, 5u, 0xa9cbacb8ull, 0x0ull);
    c->r[0] = 0xa9cbacu;  /* 0062fbe9 MOV EAX,0xa9cbac */
    s3_instruction(c, 0x0062fbeeu, 5u, 0x430fa5e8ull, 0x0ull);
    {   /* 0062fbee CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x62fbf3u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0062fbf3u);
    s3_instruction(c, 0x0062fbf3u, 3u, 0x3cec83ull, 0x0ull);
    {   /* 0062fbf3 SUB ESP,0x3c */
        uint32_t a_ = c->r[4], b_ = 0x3cu;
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
    s3_instruction(c, 0x0062fbf6u, 1u, 0x53ull, 0x0ull);
    {   /* 0062fbf6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fbf7u, 1u, 0x56ull, 0x0ull);
    {   /* 0062fbf7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fbf8u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0062fbf8 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062fbfau, 3u, 0x85d39ull, 0x0ull);
    {   /* 0062fbfa CMP dword ptr [EBP + 0x8],EBX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x0062fbfdu, 1u, 0x57ull, 0x0ull);
    {   /* 0062fbfd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fbfeu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0062fbfe MOV ESI,ECX */
    s3_instruction(c, 0x0062fc00u, 6u, 0x908d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062fc96; }  /* 0062fc00 JGE 0x62fc96 */
    s3_instruction(c, 0x0062fc06u, 2u, 0x36aull, 0x0ull);
    {   /* 0062fc06 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fc08u, 1u, 0x53ull, 0x0ull);
    {   /* 0062fc08 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fc09u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0062fc09 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0062fc0cu, 5u, 0xffdd339ae8ull, 0x0ull);
    {   /* 0062fc0c CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x62fc11u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0062fc11u);
    s3_instruction(c, 0x0062fc11u, 3u, 0x185e39ull, 0x0ull);
    {   /* 0062fc11 CMP dword ptr [ESI + 0x18],EBX */
        uint32_t ad_ = (c->r[6] + 0x18u);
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
    s3_instruction(c, 0x0062fc14u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0062fc14 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0062fc17u, 5u, 0x80004003bfull, 0x0ull);
    c->r[7] = 0x80004003u;  /* 0062fc17 MOV EDI,0x80004003 */
    s3_instruction(c, 0x0062fc1cu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0062fc24; }  /* 0062fc1c JNE 0x62fc24 */
    s3_instruction(c, 0x0062fc1eu, 1u, 0x57ull, 0x0ull);
    {   /* 0062fc1e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fc1fu, 5u, 0x4301c0e8ull, 0x0ull);
    {   /* 0062fc1f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62fc24u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062fc24u);
L_0062fc24: ;
    s3_instruction(c, 0x0062fc24u, 3u, 0x184e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x18u));  /* 0062fc24 MOV ECX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x0062fc27u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0062fc27 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0062fc2au, 1u, 0x50ull, 0x0ull);
    {   /* 0062fc2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fc2bu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0062fc2b LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0062fc2eu, 1u, 0x50ull, 0x0ull);
    {   /* 0062fc2e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fc2fu, 5u, 0xffdf60fae8ull, 0x0ull);
    {   /* 0062fc2f CALL 0x425d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x62fc34u);
        recomp_call(c, 0x425d2eu);
    }
    s3_verify_return(c, 0x0062fc34u);
    s3_instruction(c, 0x0062fc34u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0062fc34 MOV ESI,EAX */
    s3_instruction(c, 0x0062fc36u, 2u, 0x1e39ull, 0x0ull);
    {   /* 0062fc36 CMP dword ptr [ESI],EBX */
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
    s3_instruction(c, 0x0062fc38u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0062fc38 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0062fc3cu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0062fc44; }  /* 0062fc3c JNE 0x62fc44 */
    s3_instruction(c, 0x0062fc3eu, 1u, 0x57ull, 0x0ull);
    {   /* 0062fc3e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fc3fu, 5u, 0x4301a0e8ull, 0x0ull);
    {   /* 0062fc3f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62fc44u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062fc44u);
L_0062fc44: ;
    s3_instruction(c, 0x0062fc44u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 0062fc44 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x0062fc46u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0062fc46 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0062fc48u, 2u, 0xff6aull, 0x0ull);
    {   /* 0062fc48 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fc4au, 5u, 0x25868ull, 0x0ull);
    {   /* 0062fc4a PUSH 0x258 */
        uint32_t v_ = 0x258u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fc4fu, 5u, 0x32068ull, 0x0ull);
    {   /* 0062fc4f PUSH 0x320 */
        uint32_t v_ = 0x320u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fc54u, 1u, 0x53ull, 0x0ull);
    {   /* 0062fc54 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fc55u, 1u, 0x53ull, 0x0ull);
    {   /* 0062fc55 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fc56u, 1u, 0x56ull, 0x0ull);
    {   /* 0062fc56 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fc57u, 6u, 0x8c90ffull, 0x0ull);
    {   /* 0062fc57 CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x62fc5du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0062fc5du);
    s3_instruction(c, 0x0062fc5du, 2u, 0xc33bull, 0x0ull);
    {   /* 0062fc5d CMP EAX,EBX */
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
    s3_instruction(c, 0x0062fc5fu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062fc6d; }  /* 0062fc5f JGE 0x62fc6d */
    s3_instruction(c, 0x0062fc61u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0062fc61 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fc66u, 1u, 0x56ull, 0x0ull);
    {   /* 0062fc66 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fc67u, 1u, 0x50ull, 0x0ull);
    {   /* 0062fc67 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fc68u, 5u, 0x430185e8ull, 0x0ull);
    {   /* 0062fc68 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x62fc6du);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0062fc6du);
L_0062fc6d: ;
    s3_instruction(c, 0x0062fc6du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0062fc6d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0062fc70u, 5u, 0xffde5a36e8ull, 0x0ull);
    {   /* 0062fc70 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x62fc75u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x0062fc75u);
    s3_instruction(c, 0x0062fc75u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0062fc75 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062fc79u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0062fc79 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0062fc7cu, 1u, 0x50ull, 0x0ull);
    {   /* 0062fc7c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fc7du, 5u, 0xffdd2c9be8ull, 0x0ull);
    {   /* 0062fc7d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x62fc82u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0062fc82u);
    s3_instruction(c, 0x0062fc82u, 2u, 0xc33bull, 0x0ull);
    {   /* 0062fc82 CMP EAX,EBX */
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
    s3_instruction(c, 0x0062fc84u, 1u, 0x59ull, 0x0ull);
    {   /* 0062fc84 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062fc85u, 6u, 0x1638d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062fdee; }  /* 0062fc85 JGE 0x62fdee */
    s3_instruction(c, 0x0062fc8bu, 1u, 0x50ull, 0x0ull);
    {   /* 0062fc8b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fc8cu, 5u, 0x430153e8ull, 0x0ull);
    {   /* 0062fc8c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62fc91u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062fc91u);
    s3_instruction(c, 0x0062fc91u, 5u, 0x158e9ull, 0x0ull);
    goto L_0062fdee;  /* 0062fc91 JMP 0x62fdee */
L_0062fc96: ;
    s3_instruction(c, 0x0062fc96u, 2u, 0x206aull, 0x0ull);
    {   /* 0062fc96 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fc98u, 1u, 0x58ull, 0x0ull);
    {   /* 0062fc98 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0062fc99u, 5u, 0x4314f2e8ull, 0x0ull);
    {   /* 0062fc99 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x62fc9eu);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x0062fc9eu);
    s3_instruction(c, 0x0062fc9eu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0062fc9e MOV EAX,ESP */
    s3_instruction(c, 0x0062fca0u, 1u, 0x53ull, 0x0ull);
    {   /* 0062fca0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fca1u, 1u, 0x53ull, 0x0ull);
    {   /* 0062fca1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fca2u, 1u, 0x50ull, 0x0ull);
    {   /* 0062fca2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fca3u, 3u, 0x875ffull, 0x0ull);
    {   /* 0062fca3 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fca6u, 5u, 0xffde4e11e8ull, 0x0ull);
    {   /* 0062fca6 CALL 0x414abc */
        c->r[4] -= 4; wr32(c->r[4], 0x62fcabu);
        recomp_call(c, 0x414abcu);
    }
    s3_verify_return(c, 0x0062fcabu);
    s3_instruction(c, 0x0062fcabu, 1u, 0x59ull, 0x0ull);
    {   /* 0062fcab POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062fcacu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0062fcac MOV ECX,ESP */
    s3_instruction(c, 0x0062fcaeu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0062fcae MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0062fcb1u, 1u, 0x50ull, 0x0ull);
    {   /* 0062fcb1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fcb2u, 5u, 0xffdd36cbe8ull, 0x0ull);
    {   /* 0062fcb2 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x62fcb7u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0062fcb7u);
    s3_instruction(c, 0x0062fcb7u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0062fcb7 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062fcbbu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0062fcbb LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0062fcbeu, 1u, 0x50ull, 0x0ull);
    {   /* 0062fcbe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fcbfu, 3u, 0x1c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1cu);  /* 0062fcbf LEA ECX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x0062fcc2u, 5u, 0xffdd2974e8ull, 0x0ull);
    {   /* 0062fcc2 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x62fcc7u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0062fcc7u);
    s3_instruction(c, 0x0062fcc7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0062fcc7 MOV ECX,EAX */
    s3_instruction(c, 0x0062fcc9u, 5u, 0xffdd3c67e8ull, 0x0ull);
    {   /* 0062fcc9 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x62fcceu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0062fcceu);
    s3_instruction(c, 0x0062fcceu, 2u, 0x36aull, 0x0ull);
    {   /* 0062fcce PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fcd0u, 1u, 0x5full, 0x0ull);
    {   /* 0062fcd0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0062fcd1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0062fcd1 MOV ECX,EAX */
    s3_instruction(c, 0x0062fcd3u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0062fcd3 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0062fcd6u, 5u, 0xffdd35d7e8ull, 0x0ull);
    {   /* 0062fcd6 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x62fcdbu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0062fcdbu);
    s3_instruction(c, 0x0062fcdbu, 2u, 0xc33bull, 0x0ull);
    {   /* 0062fcdb CMP EAX,EBX */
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
    s3_instruction(c, 0x0062fcddu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0062fcdd MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0062fce0u, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 0062fce0 MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x0062fce3u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062fd02; }  /* 0062fce3 JE 0x62fd02 */
    s3_instruction(c, 0x0062fce5u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0062fce5 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0062fce8u, 1u, 0x50ull, 0x0ull);
    {   /* 0062fce8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fce9u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0062fce9 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0062fcecu, 5u, 0xffdee836e8ull, 0x0ull);
    {   /* 0062fcec CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x62fcf1u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0062fcf1u);
    s3_instruction(c, 0x0062fcf1u, 2u, 0xc33bull, 0x0ull);
    {   /* 0062fcf1 CMP EAX,EBX */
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
    s3_instruction(c, 0x0062fcf3u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062fd02; }  /* 0062fcf3 JGE 0x62fd02 */
    s3_instruction(c, 0x0062fcf5u, 5u, 0x800040023dull, 0x0ull);
    {   /* 0062fcf5 CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062fcfau, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062fd02; }  /* 0062fcfa JE 0x62fd02 */
    s3_instruction(c, 0x0062fcfcu, 1u, 0x50ull, 0x0ull);
    {   /* 0062fcfc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fcfdu, 5u, 0x4300e2e8ull, 0x0ull);
    {   /* 0062fcfd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62fd02u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062fd02u);
L_0062fd02: ;
    s3_instruction(c, 0x0062fd02u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0062fd02 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0062fd05u, 1u, 0x50ull, 0x0ull);
    {   /* 0062fd05 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fd06u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0062fd06 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0062fd0au, 5u, 0xffdd2c0ee8ull, 0x0ull);
    {   /* 0062fd0a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x62fd0fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0062fd0fu);
    s3_instruction(c, 0x0062fd0fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0062fd0f CMP EAX,EBX */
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
    s3_instruction(c, 0x0062fd11u, 1u, 0x59ull, 0x0ull);
    {   /* 0062fd11 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062fd12u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062fd1a; }  /* 0062fd12 JGE 0x62fd1a */
    s3_instruction(c, 0x0062fd14u, 1u, 0x50ull, 0x0ull);
    {   /* 0062fd14 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fd15u, 5u, 0x4300cae8ull, 0x0ull);
    {   /* 0062fd15 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62fd1au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062fd1au);
L_0062fd1a: ;
    s3_instruction(c, 0x0062fd1au, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0062fd1a PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fd1fu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0062fd1f LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0062fd22u, 5u, 0xffdd325ee8ull, 0x0ull);
    {   /* 0062fd22 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x62fd27u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0062fd27u);
    s3_instruction(c, 0x0062fd27u, 1u, 0x57ull, 0x0ull);
    {   /* 0062fd27 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fd28u, 1u, 0x53ull, 0x0ull);
    {   /* 0062fd28 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fd29u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0062fd29 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0062fd2cu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0062fd2c MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0062fd30u, 5u, 0xffdd3276e8ull, 0x0ull);
    {   /* 0062fd30 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x62fd35u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0062fd35u);
    s3_instruction(c, 0x0062fd35u, 3u, 0x185e39ull, 0x0ull);
    {   /* 0062fd35 CMP dword ptr [ESI + 0x18],EBX */
        uint32_t ad_ = (c->r[6] + 0x18u);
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
    s3_instruction(c, 0x0062fd38u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0062fd38 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0062fd3cu, 5u, 0x80004003bfull, 0x0ull);
    c->r[7] = 0x80004003u;  /* 0062fd3c MOV EDI,0x80004003 */
    s3_instruction(c, 0x0062fd41u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0062fd49; }  /* 0062fd41 JNE 0x62fd49 */
    s3_instruction(c, 0x0062fd43u, 1u, 0x57ull, 0x0ull);
    {   /* 0062fd43 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fd44u, 5u, 0x43009be8ull, 0x0ull);
    {   /* 0062fd44 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62fd49u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062fd49u);
L_0062fd49: ;
    s3_instruction(c, 0x0062fd49u, 3u, 0x184e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x18u));  /* 0062fd49 MOV ECX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x0062fd4cu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0062fd4c LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0062fd4fu, 1u, 0x50ull, 0x0ull);
    {   /* 0062fd4f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fd50u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0062fd50 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0062fd53u, 1u, 0x50ull, 0x0ull);
    {   /* 0062fd53 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fd54u, 5u, 0xffdf5fd5e8ull, 0x0ull);
    {   /* 0062fd54 CALL 0x425d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x62fd59u);
        recomp_call(c, 0x425d2eu);
    }
    s3_verify_return(c, 0x0062fd59u);
    s3_instruction(c, 0x0062fd59u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0062fd59 MOV ESI,EAX */
    s3_instruction(c, 0x0062fd5bu, 2u, 0x1e39ull, 0x0ull);
    {   /* 0062fd5b CMP dword ptr [ESI],EBX */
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
    s3_instruction(c, 0x0062fd5du, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0062fd5d MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0062fd61u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0062fd69; }  /* 0062fd61 JNE 0x62fd69 */
    s3_instruction(c, 0x0062fd63u, 1u, 0x57ull, 0x0ull);
    {   /* 0062fd63 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fd64u, 5u, 0x43007be8ull, 0x0ull);
    {   /* 0062fd64 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62fd69u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062fd69u);
L_0062fd69: ;
    s3_instruction(c, 0x0062fd69u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0062fd69 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0062fd6bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0062fd6b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0062fd6du, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0062fd6d SUB ESP,0x10 */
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
    s3_instruction(c, 0x0062fd70u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0062fd70 MOV EDI,ESP */
    s3_instruction(c, 0x0062fd72u, 3u, 0x875ffull, 0x0ull);
    {   /* 0062fd72 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fd75u, 3u, 0xb8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb8u);  /* 0062fd75 LEA ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0062fd78u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0062fd78 MOVSD */
    s3_instruction(c, 0x0062fd79u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0062fd79 MOVSD */
    s3_instruction(c, 0x0062fd7au, 2u, 0x3c6aull, 0x0ull);
    {   /* 0062fd7a PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fd7cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0062fd7c MOVSD */
    s3_instruction(c, 0x0062fd7du, 2u, 0x286aull, 0x0ull);
    {   /* 0062fd7d PUSH 0x28 */
        uint32_t v_ = 0x28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fd7fu, 1u, 0x50ull, 0x0ull);
    {   /* 0062fd7f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fd80u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0062fd80 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0062fd83u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0062fd83 MOVSD */
    s3_instruction(c, 0x0062fd84u, 6u, 0x8091ffull, 0x0ull);
    {   /* 0062fd84 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x62fd8au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0062fd8au);
    s3_instruction(c, 0x0062fd8au, 2u, 0xc33bull, 0x0ull);
    {   /* 0062fd8a CMP EAX,EBX */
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
    s3_instruction(c, 0x0062fd8cu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062fd9c; }  /* 0062fd8c JGE 0x62fd9c */
    s3_instruction(c, 0x0062fd8eu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0062fd8e PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fd93u, 3u, 0xec75ffull, 0x0ull);
    {   /* 0062fd93 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fd96u, 1u, 0x50ull, 0x0ull);
    {   /* 0062fd96 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fd97u, 5u, 0x430056e8ull, 0x0ull);
    {   /* 0062fd97 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x62fd9cu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0062fd9cu);
L_0062fd9c: ;
    s3_instruction(c, 0x0062fd9cu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0062fd9c MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0062fd9fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0062fd9f CMP EAX,EBX */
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
    s3_instruction(c, 0x0062fda1u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0062fda1 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0062fda5u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062fdad; }  /* 0062fda5 JE 0x62fdad */
    s3_instruction(c, 0x0062fda7u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0062fda7 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0062fda9u, 1u, 0x50ull, 0x0ull);
    {   /* 0062fda9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fdaau, 3u, 0x851ffull, 0x0ull);
    {   /* 0062fdaa CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x62fdadu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0062fdadu);
L_0062fdad: ;
    s3_instruction(c, 0x0062fdadu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0062fdad LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0062fdb0u, 1u, 0x50ull, 0x0ull);
    {   /* 0062fdb0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fdb1u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0062fdb1 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0062fdb5u, 5u, 0xffdd2b63e8ull, 0x0ull);
    {   /* 0062fdb5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x62fdbau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0062fdbau);
    s3_instruction(c, 0x0062fdbau, 2u, 0xc33bull, 0x0ull);
    {   /* 0062fdba CMP EAX,EBX */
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
    s3_instruction(c, 0x0062fdbcu, 1u, 0x59ull, 0x0ull);
    {   /* 0062fdbc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062fdbdu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062fdc5; }  /* 0062fdbd JGE 0x62fdc5 */
    s3_instruction(c, 0x0062fdbfu, 1u, 0x50ull, 0x0ull);
    {   /* 0062fdbf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fdc0u, 5u, 0x43001fe8ull, 0x0ull);
    {   /* 0062fdc0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62fdc5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062fdc5u);
L_0062fdc5: ;
    s3_instruction(c, 0x0062fdc5u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0062fdc5 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0062fdc8u, 1u, 0x50ull, 0x0ull);
    {   /* 0062fdc8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fdc9u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0062fdc9 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0062fdcdu, 5u, 0xffdd2b4be8ull, 0x0ull);
    {   /* 0062fdcd CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x62fdd2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0062fdd2u);
    s3_instruction(c, 0x0062fdd2u, 2u, 0xc33bull, 0x0ull);
    {   /* 0062fdd2 CMP EAX,EBX */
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
    s3_instruction(c, 0x0062fdd4u, 1u, 0x59ull, 0x0ull);
    {   /* 0062fdd4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062fdd5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062fddd; }  /* 0062fdd5 JGE 0x62fddd */
    s3_instruction(c, 0x0062fdd7u, 1u, 0x50ull, 0x0ull);
    {   /* 0062fdd7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fdd8u, 5u, 0x430007e8ull, 0x0ull);
    {   /* 0062fdd8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62fdddu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062fdddu);
L_0062fddd: ;
    s3_instruction(c, 0x0062fdddu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0062fddd MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0062fde0u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0062fde0 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062fde4u, 2u, 0xc33bull, 0x0ull);
    {   /* 0062fde4 CMP EAX,EBX */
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
    s3_instruction(c, 0x0062fde6u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062fdee; }  /* 0062fde6 JE 0x62fdee */
    s3_instruction(c, 0x0062fde8u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0062fde8 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0062fdeau, 1u, 0x50ull, 0x0ull);
    {   /* 0062fdea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fdebu, 3u, 0x851ffull, 0x0ull);
    {   /* 0062fdeb CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x62fdeeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0062fdeeu);
L_0062fdee: ;
    s3_instruction(c, 0x0062fdeeu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0062fdee MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0062fdf1u, 3u, 0xac658dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffffacu);  /* 0062fdf1 LEA ESP,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0062fdf4u, 1u, 0x5full, 0x0ull);
    {   /* 0062fdf4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0062fdf5u, 1u, 0x5eull, 0x0ull);
    {   /* 0062fdf5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0062fdf6u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0062fdf6 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0062fdfdu, 1u, 0x5bull, 0x0ull);
    {   /* 0062fdfd POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0062fdfeu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0062fdfe LEAVE */
    s3_instruction(c, 0x0062fdffu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0062fdff RET 0x4 */
}
void fn_0062fe02(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0062fe02u, 5u, 0xa9cbf8b8ull, 0x0ull);
    c->r[0] = 0xa9cbf8u;  /* 0062fe02 MOV EAX,0xa9cbf8 */
    s3_instruction(c, 0x0062fe07u, 5u, 0x430d8ce8ull, 0x0ull);
    {   /* 0062fe07 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x62fe0cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0062fe0cu);
    s3_instruction(c, 0x0062fe0cu, 3u, 0x3cec83ull, 0x0ull);
    {   /* 0062fe0c SUB ESP,0x3c */
        uint32_t a_ = c->r[4], b_ = 0x3cu;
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
    s3_instruction(c, 0x0062fe0fu, 1u, 0x53ull, 0x0ull);
    {   /* 0062fe0f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fe10u, 1u, 0x56ull, 0x0ull);
    {   /* 0062fe10 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fe11u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0062fe11 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062fe13u, 3u, 0x85d39ull, 0x0ull);
    {   /* 0062fe13 CMP dword ptr [EBP + 0x8],EBX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x0062fe16u, 1u, 0x57ull, 0x0ull);
    {   /* 0062fe16 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fe17u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0062fe17 MOV ESI,ECX */
    s3_instruction(c, 0x0062fe19u, 6u, 0x908d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062feaf; }  /* 0062fe19 JGE 0x62feaf */
    s3_instruction(c, 0x0062fe1fu, 2u, 0x36aull, 0x0ull);
    {   /* 0062fe1f PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fe21u, 1u, 0x53ull, 0x0ull);
    {   /* 0062fe21 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fe22u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0062fe22 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0062fe25u, 5u, 0xffdd3181e8ull, 0x0ull);
    {   /* 0062fe25 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x62fe2au);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0062fe2au);
    s3_instruction(c, 0x0062fe2au, 3u, 0x185e39ull, 0x0ull);
    {   /* 0062fe2a CMP dword ptr [ESI + 0x18],EBX */
        uint32_t ad_ = (c->r[6] + 0x18u);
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
    s3_instruction(c, 0x0062fe2du, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0062fe2d MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0062fe30u, 5u, 0x80004003bfull, 0x0ull);
    c->r[7] = 0x80004003u;  /* 0062fe30 MOV EDI,0x80004003 */
    s3_instruction(c, 0x0062fe35u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0062fe3d; }  /* 0062fe35 JNE 0x62fe3d */
    s3_instruction(c, 0x0062fe37u, 1u, 0x57ull, 0x0ull);
    {   /* 0062fe37 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fe38u, 5u, 0x42ffa7e8ull, 0x0ull);
    {   /* 0062fe38 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62fe3du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062fe3du);
L_0062fe3d: ;
    s3_instruction(c, 0x0062fe3du, 3u, 0x184e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x18u));  /* 0062fe3d MOV ECX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x0062fe40u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0062fe40 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0062fe43u, 1u, 0x50ull, 0x0ull);
    {   /* 0062fe43 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fe44u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0062fe44 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0062fe47u, 1u, 0x50ull, 0x0ull);
    {   /* 0062fe47 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fe48u, 5u, 0xffdf5ee1e8ull, 0x0ull);
    {   /* 0062fe48 CALL 0x425d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x62fe4du);
        recomp_call(c, 0x425d2eu);
    }
    s3_verify_return(c, 0x0062fe4du);
    s3_instruction(c, 0x0062fe4du, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0062fe4d MOV ESI,EAX */
    s3_instruction(c, 0x0062fe4fu, 2u, 0x1e39ull, 0x0ull);
    {   /* 0062fe4f CMP dword ptr [ESI],EBX */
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
    s3_instruction(c, 0x0062fe51u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0062fe51 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0062fe55u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0062fe5d; }  /* 0062fe55 JNE 0x62fe5d */
    s3_instruction(c, 0x0062fe57u, 1u, 0x57ull, 0x0ull);
    {   /* 0062fe57 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fe58u, 5u, 0x42ff87e8ull, 0x0ull);
    {   /* 0062fe58 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62fe5du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062fe5du);
L_0062fe5d: ;
    s3_instruction(c, 0x0062fe5du, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 0062fe5d MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x0062fe5fu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0062fe5f MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0062fe61u, 2u, 0xff6aull, 0x0ull);
    {   /* 0062fe61 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fe63u, 5u, 0x25868ull, 0x0ull);
    {   /* 0062fe63 PUSH 0x258 */
        uint32_t v_ = 0x258u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fe68u, 5u, 0x32068ull, 0x0ull);
    {   /* 0062fe68 PUSH 0x320 */
        uint32_t v_ = 0x320u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fe6du, 1u, 0x53ull, 0x0ull);
    {   /* 0062fe6d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fe6eu, 1u, 0x53ull, 0x0ull);
    {   /* 0062fe6e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fe6fu, 1u, 0x56ull, 0x0ull);
    {   /* 0062fe6f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fe70u, 6u, 0x8c90ffull, 0x0ull);
    {   /* 0062fe70 CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x62fe76u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0062fe76u);
    s3_instruction(c, 0x0062fe76u, 2u, 0xc33bull, 0x0ull);
    {   /* 0062fe76 CMP EAX,EBX */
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
    s3_instruction(c, 0x0062fe78u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062fe86; }  /* 0062fe78 JGE 0x62fe86 */
    s3_instruction(c, 0x0062fe7au, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0062fe7a PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fe7fu, 1u, 0x56ull, 0x0ull);
    {   /* 0062fe7f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fe80u, 1u, 0x50ull, 0x0ull);
    {   /* 0062fe80 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fe81u, 5u, 0x42ff6ce8ull, 0x0ull);
    {   /* 0062fe81 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x62fe86u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0062fe86u);
L_0062fe86: ;
    s3_instruction(c, 0x0062fe86u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0062fe86 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0062fe89u, 5u, 0xffde581de8ull, 0x0ull);
    {   /* 0062fe89 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x62fe8eu);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x0062fe8eu);
    s3_instruction(c, 0x0062fe8eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0062fe8e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062fe92u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0062fe92 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0062fe95u, 1u, 0x50ull, 0x0ull);
    {   /* 0062fe95 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fe96u, 5u, 0xffdd2a82e8ull, 0x0ull);
    {   /* 0062fe96 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x62fe9bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0062fe9bu);
    s3_instruction(c, 0x0062fe9bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0062fe9b CMP EAX,EBX */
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
    s3_instruction(c, 0x0062fe9du, 1u, 0x59ull, 0x0ull);
    {   /* 0062fe9d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062fe9eu, 6u, 0x1618d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00630005; }  /* 0062fe9e JGE 0x630005 */
    s3_instruction(c, 0x0062fea4u, 1u, 0x50ull, 0x0ull);
    {   /* 0062fea4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fea5u, 5u, 0x42ff3ae8ull, 0x0ull);
    {   /* 0062fea5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62feaau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062feaau);
    s3_instruction(c, 0x0062feaau, 5u, 0x156e9ull, 0x0ull);
    goto L_00630005;  /* 0062feaa JMP 0x630005 */
L_0062feaf: ;
    s3_instruction(c, 0x0062feafu, 2u, 0x206aull, 0x0ull);
    {   /* 0062feaf PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062feb1u, 1u, 0x58ull, 0x0ull);
    {   /* 0062feb1 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0062feb2u, 5u, 0x4312d9e8ull, 0x0ull);
    {   /* 0062feb2 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x62feb7u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x0062feb7u);
    s3_instruction(c, 0x0062feb7u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0062feb7 MOV EAX,ESP */
    s3_instruction(c, 0x0062feb9u, 1u, 0x53ull, 0x0ull);
    {   /* 0062feb9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062febau, 1u, 0x53ull, 0x0ull);
    {   /* 0062feba PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062febbu, 1u, 0x50ull, 0x0ull);
    {   /* 0062febb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062febcu, 3u, 0x875ffull, 0x0ull);
    {   /* 0062febc PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062febfu, 5u, 0xffde4bf8e8ull, 0x0ull);
    {   /* 0062febf CALL 0x414abc */
        c->r[4] -= 4; wr32(c->r[4], 0x62fec4u);
        recomp_call(c, 0x414abcu);
    }
    s3_verify_return(c, 0x0062fec4u);
    s3_instruction(c, 0x0062fec4u, 1u, 0x59ull, 0x0ull);
    {   /* 0062fec4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062fec5u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0062fec5 MOV ECX,ESP */
    s3_instruction(c, 0x0062fec7u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0062fec7 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0062fecau, 1u, 0x50ull, 0x0ull);
    {   /* 0062feca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fecbu, 5u, 0xffdd34b2e8ull, 0x0ull);
    {   /* 0062fecb CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x62fed0u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0062fed0u);
    s3_instruction(c, 0x0062fed0u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0062fed0 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062fed4u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0062fed4 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0062fed7u, 1u, 0x50ull, 0x0ull);
    {   /* 0062fed7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fed8u, 3u, 0x1c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1cu);  /* 0062fed8 LEA ECX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x0062fedbu, 5u, 0xffdd275be8ull, 0x0ull);
    {   /* 0062fedb CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x62fee0u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0062fee0u);
    s3_instruction(c, 0x0062fee0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0062fee0 MOV ECX,EAX */
    s3_instruction(c, 0x0062fee2u, 5u, 0xffdd3a4ee8ull, 0x0ull);
    {   /* 0062fee2 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x62fee7u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0062fee7u);
    s3_instruction(c, 0x0062fee7u, 2u, 0x36aull, 0x0ull);
    {   /* 0062fee7 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062fee9u, 1u, 0x5full, 0x0ull);
    {   /* 0062fee9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0062feeau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0062feea MOV ECX,EAX */
    s3_instruction(c, 0x0062feecu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0062feec MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0062feefu, 5u, 0xffdd33bee8ull, 0x0ull);
    {   /* 0062feef CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x62fef4u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0062fef4u);
    s3_instruction(c, 0x0062fef4u, 2u, 0xc33bull, 0x0ull);
    {   /* 0062fef4 CMP EAX,EBX */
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
    s3_instruction(c, 0x0062fef6u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0062fef6 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0062fef9u, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 0062fef9 MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x0062fefcu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062ff1b; }  /* 0062fefc JE 0x62ff1b */
    s3_instruction(c, 0x0062fefeu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0062fefe LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0062ff01u, 1u, 0x50ull, 0x0ull);
    {   /* 0062ff01 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062ff02u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0062ff02 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0062ff05u, 5u, 0xffdee61de8ull, 0x0ull);
    {   /* 0062ff05 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x62ff0au);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0062ff0au);
    s3_instruction(c, 0x0062ff0au, 2u, 0xc33bull, 0x0ull);
    {   /* 0062ff0a CMP EAX,EBX */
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
    s3_instruction(c, 0x0062ff0cu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062ff1b; }  /* 0062ff0c JGE 0x62ff1b */
    s3_instruction(c, 0x0062ff0eu, 5u, 0x800040023dull, 0x0ull);
    {   /* 0062ff0e CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062ff13u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062ff1b; }  /* 0062ff13 JE 0x62ff1b */
    s3_instruction(c, 0x0062ff15u, 1u, 0x50ull, 0x0ull);
    {   /* 0062ff15 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062ff16u, 5u, 0x42fec9e8ull, 0x0ull);
    {   /* 0062ff16 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62ff1bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062ff1bu);
L_0062ff1b: ;
    s3_instruction(c, 0x0062ff1bu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0062ff1b LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0062ff1eu, 1u, 0x50ull, 0x0ull);
    {   /* 0062ff1e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062ff1fu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0062ff1f MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0062ff23u, 5u, 0xffdd29f5e8ull, 0x0ull);
    {   /* 0062ff23 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x62ff28u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0062ff28u);
    s3_instruction(c, 0x0062ff28u, 2u, 0xc33bull, 0x0ull);
    {   /* 0062ff28 CMP EAX,EBX */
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
    s3_instruction(c, 0x0062ff2au, 1u, 0x59ull, 0x0ull);
    {   /* 0062ff2a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062ff2bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062ff33; }  /* 0062ff2b JGE 0x62ff33 */
    s3_instruction(c, 0x0062ff2du, 1u, 0x50ull, 0x0ull);
    {   /* 0062ff2d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062ff2eu, 5u, 0x42feb1e8ull, 0x0ull);
    {   /* 0062ff2e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62ff33u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062ff33u);
L_0062ff33: ;
    s3_instruction(c, 0x0062ff33u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0062ff33 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062ff38u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0062ff38 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0062ff3bu, 5u, 0xffdd3045e8ull, 0x0ull);
    {   /* 0062ff3b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x62ff40u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0062ff40u);
    s3_instruction(c, 0x0062ff40u, 1u, 0x57ull, 0x0ull);
    {   /* 0062ff40 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062ff41u, 1u, 0x53ull, 0x0ull);
    {   /* 0062ff41 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062ff42u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0062ff42 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0062ff45u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0062ff45 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0062ff49u, 5u, 0xffdd305de8ull, 0x0ull);
    {   /* 0062ff49 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x62ff4eu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0062ff4eu);
    s3_instruction(c, 0x0062ff4eu, 3u, 0x185e39ull, 0x0ull);
    {   /* 0062ff4e CMP dword ptr [ESI + 0x18],EBX */
        uint32_t ad_ = (c->r[6] + 0x18u);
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
    s3_instruction(c, 0x0062ff51u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0062ff51 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0062ff55u, 5u, 0x80004003bfull, 0x0ull);
    c->r[7] = 0x80004003u;  /* 0062ff55 MOV EDI,0x80004003 */
    s3_instruction(c, 0x0062ff5au, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0062ff62; }  /* 0062ff5a JNE 0x62ff62 */
    s3_instruction(c, 0x0062ff5cu, 1u, 0x57ull, 0x0ull);
    {   /* 0062ff5c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062ff5du, 5u, 0x42fe82e8ull, 0x0ull);
    {   /* 0062ff5d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62ff62u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062ff62u);
L_0062ff62: ;
    s3_instruction(c, 0x0062ff62u, 3u, 0x184e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x18u));  /* 0062ff62 MOV ECX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x0062ff65u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0062ff65 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0062ff68u, 1u, 0x50ull, 0x0ull);
    {   /* 0062ff68 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062ff69u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0062ff69 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0062ff6cu, 1u, 0x50ull, 0x0ull);
    {   /* 0062ff6c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062ff6du, 5u, 0xffdf5dbce8ull, 0x0ull);
    {   /* 0062ff6d CALL 0x425d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x62ff72u);
        recomp_call(c, 0x425d2eu);
    }
    s3_verify_return(c, 0x0062ff72u);
    s3_instruction(c, 0x0062ff72u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0062ff72 MOV ESI,EAX */
    s3_instruction(c, 0x0062ff74u, 2u, 0x1e39ull, 0x0ull);
    {   /* 0062ff74 CMP dword ptr [ESI],EBX */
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
    s3_instruction(c, 0x0062ff76u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0062ff76 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0062ff7au, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0062ff82; }  /* 0062ff7a JNE 0x62ff82 */
    s3_instruction(c, 0x0062ff7cu, 1u, 0x57ull, 0x0ull);
    {   /* 0062ff7c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062ff7du, 5u, 0x42fe62e8ull, 0x0ull);
    {   /* 0062ff7d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62ff82u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062ff82u);
L_0062ff82: ;
    s3_instruction(c, 0x0062ff82u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0062ff82 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0062ff84u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0062ff84 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0062ff86u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0062ff86 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0062ff89u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0062ff89 MOV EDI,ESP */
    s3_instruction(c, 0x0062ff8bu, 3u, 0x875ffull, 0x0ull);
    {   /* 0062ff8b PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062ff8eu, 3u, 0xb8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb8u);  /* 0062ff8e LEA ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0062ff91u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0062ff91 MOVSD */
    s3_instruction(c, 0x0062ff92u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0062ff92 MOVSD */
    s3_instruction(c, 0x0062ff93u, 1u, 0x53ull, 0x0ull);
    {   /* 0062ff93 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062ff94u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0062ff94 MOVSD */
    s3_instruction(c, 0x0062ff95u, 1u, 0x53ull, 0x0ull);
    {   /* 0062ff95 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062ff96u, 1u, 0x50ull, 0x0ull);
    {   /* 0062ff96 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062ff97u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0062ff97 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0062ff9au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0062ff9a MOVSD */
    s3_instruction(c, 0x0062ff9bu, 6u, 0x8091ffull, 0x0ull);
    {   /* 0062ff9b CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x62ffa1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0062ffa1u);
    s3_instruction(c, 0x0062ffa1u, 2u, 0xc33bull, 0x0ull);
    {   /* 0062ffa1 CMP EAX,EBX */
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
    s3_instruction(c, 0x0062ffa3u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062ffb3; }  /* 0062ffa3 JGE 0x62ffb3 */
    s3_instruction(c, 0x0062ffa5u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0062ffa5 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062ffaau, 3u, 0xec75ffull, 0x0ull);
    {   /* 0062ffaa PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062ffadu, 1u, 0x50ull, 0x0ull);
    {   /* 0062ffad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062ffaeu, 5u, 0x42fe3fe8ull, 0x0ull);
    {   /* 0062ffae CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x62ffb3u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0062ffb3u);
L_0062ffb3: ;
    s3_instruction(c, 0x0062ffb3u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0062ffb3 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0062ffb6u, 2u, 0xc33bull, 0x0ull);
    {   /* 0062ffb6 CMP EAX,EBX */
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
    s3_instruction(c, 0x0062ffb8u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0062ffb8 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0062ffbcu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062ffc4; }  /* 0062ffbc JE 0x62ffc4 */
    s3_instruction(c, 0x0062ffbeu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0062ffbe MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0062ffc0u, 1u, 0x50ull, 0x0ull);
    {   /* 0062ffc0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062ffc1u, 3u, 0x851ffull, 0x0ull);
    {   /* 0062ffc1 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x62ffc4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0062ffc4u);
L_0062ffc4: ;
    s3_instruction(c, 0x0062ffc4u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0062ffc4 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0062ffc7u, 1u, 0x50ull, 0x0ull);
    {   /* 0062ffc7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062ffc8u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0062ffc8 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0062ffccu, 5u, 0xffdd294ce8ull, 0x0ull);
    {   /* 0062ffcc CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x62ffd1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0062ffd1u);
    s3_instruction(c, 0x0062ffd1u, 2u, 0xc33bull, 0x0ull);
    {   /* 0062ffd1 CMP EAX,EBX */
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
    s3_instruction(c, 0x0062ffd3u, 1u, 0x59ull, 0x0ull);
    {   /* 0062ffd3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062ffd4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062ffdc; }  /* 0062ffd4 JGE 0x62ffdc */
    s3_instruction(c, 0x0062ffd6u, 1u, 0x50ull, 0x0ull);
    {   /* 0062ffd6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062ffd7u, 5u, 0x42fe08e8ull, 0x0ull);
    {   /* 0062ffd7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62ffdcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062ffdcu);
L_0062ffdc: ;
    s3_instruction(c, 0x0062ffdcu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0062ffdc LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0062ffdfu, 1u, 0x50ull, 0x0ull);
    {   /* 0062ffdf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062ffe0u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0062ffe0 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0062ffe4u, 5u, 0xffdd2934e8ull, 0x0ull);
    {   /* 0062ffe4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x62ffe9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0062ffe9u);
    s3_instruction(c, 0x0062ffe9u, 2u, 0xc33bull, 0x0ull);
    {   /* 0062ffe9 CMP EAX,EBX */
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
    s3_instruction(c, 0x0062ffebu, 1u, 0x59ull, 0x0ull);
    {   /* 0062ffeb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062ffecu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062fff4; }  /* 0062ffec JGE 0x62fff4 */
    s3_instruction(c, 0x0062ffeeu, 1u, 0x50ull, 0x0ull);
    {   /* 0062ffee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062ffefu, 5u, 0x42fdf0e8ull, 0x0ull);
    {   /* 0062ffef CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62fff4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062fff4u);
L_0062fff4: ;
    s3_instruction(c, 0x0062fff4u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0062fff4 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0062fff7u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0062fff7 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062fffbu, 2u, 0xc33bull, 0x0ull);
    {   /* 0062fffb CMP EAX,EBX */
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
    s3_instruction(c, 0x0062fffdu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00630005; }  /* 0062fffd JE 0x630005 */
    s3_instruction(c, 0x0062ffffu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0062ffff MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00630001u, 1u, 0x50ull, 0x0ull);
    {   /* 00630001 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00630002u, 3u, 0x851ffull, 0x0ull);
    {   /* 00630002 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x630005u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00630005u);
L_00630005: ;
    s3_instruction(c, 0x00630005u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00630005 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00630008u, 3u, 0xac658dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffffacu);  /* 00630008 LEA ESP,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0063000bu, 1u, 0x5full, 0x0ull);
    {   /* 0063000b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0063000cu, 1u, 0x5eull, 0x0ull);
    {   /* 0063000c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0063000du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0063000d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00630014u, 1u, 0x5bull, 0x0ull);
    {   /* 00630014 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00630015u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00630015 LEAVE */
    s3_instruction(c, 0x00630016u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00630016 RET 0x4 */
}
