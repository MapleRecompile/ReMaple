#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_007a379b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007a379bu, 1u, 0x55ull, 0x0ull);
    {   /* 007a379b PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a379cu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 007a379c MOV EBP,ESP */
    s3_instruction(c, 0x007a379eu, 3u, 0x14ec83ull, 0x0ull);
    {   /* 007a379e SUB ESP,0x14 */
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
    s3_instruction(c, 0x007a37a1u, 1u, 0x53ull, 0x0ull);
    {   /* 007a37a1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a37a2u, 1u, 0x56ull, 0x0ull);
    {   /* 007a37a2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a37a3u, 3u, 0xc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 007a37a3 MOV ESI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007a37a6u, 1u, 0x57ull, 0x0ull);
    {   /* 007a37a6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a37a7u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 007a37a7 MOV EDI,ECX */
    s3_instruction(c, 0x007a37a9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007a37a9 MOV ECX,ESI */
    s3_instruction(c, 0x007a37abu, 5u, 0xffc80f5ce8ull, 0x0ull);
    {   /* 007a37ab CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x7a37b0u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x007a37b0u);
    s3_instruction(c, 0x007a37b0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007a37b0 MOV ECX,ESI */
    s3_instruction(c, 0x007a37b2u, 3u, 0xd8bf0full, 0x0ull);
    c->r[3] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 007a37b2 MOVSX EBX,AX */
    s3_instruction(c, 0x007a37b5u, 5u, 0xffc80f52e8ull, 0x0ull);
    {   /* 007a37b5 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x7a37bau);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x007a37bau);
    s3_instruction(c, 0x007a37bau, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 007a37ba MOVSX EAX,AX */
    s3_instruction(c, 0x007a37bdu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007a37bd MOV ECX,ESI */
    s3_instruction(c, 0x007a37bfu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 007a37bf MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x007a37c2u, 5u, 0xffc62e2ce8ull, 0x0ull);
    {   /* 007a37c2 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a37c7u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x007a37c7u);
    s3_instruction(c, 0x007a37c7u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 007a37c7 MOVZX EAX,AL */
    s3_instruction(c, 0x007a37cau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007a37ca MOV ECX,ESI */
    s3_instruction(c, 0x007a37ccu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 007a37cc MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x007a37cfu, 5u, 0xffc80f38e8ull, 0x0ull);
    {   /* 007a37cf CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x7a37d4u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x007a37d4u);
    s3_instruction(c, 0x007a37d4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007a37d4 MOV ECX,ESI */
    s3_instruction(c, 0x007a37d6u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 007a37d6 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x007a37d9u, 5u, 0xffc62e15e8ull, 0x0ull);
    {   /* 007a37d9 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a37deu);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x007a37deu);
    s3_instruction(c, 0x007a37deu, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 007a37de MOVZX EAX,AL */
    s3_instruction(c, 0x007a37e1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007a37e1 MOV ECX,ESI */
    s3_instruction(c, 0x007a37e3u, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 007a37e3 MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x007a37e6u, 5u, 0xffc62e08e8ull, 0x0ull);
    {   /* 007a37e6 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a37ebu);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x007a37ebu);
    s3_instruction(c, 0x007a37ebu, 6u, 0xb4b7ffull, 0x0ull);
    {   /* 007a37eb PUSH dword ptr [EDI + 0xb4] */
        uint32_t v_ = rd32((c->r[7] + 0xb4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a37f1u, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 007a37f1 MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x007a37f7u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 007a37f7 MOVZX EAX,AL */
    s3_instruction(c, 0x007a37fau, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 007a37fa MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x007a37fdu, 5u, 0xfffb8f53e8ull, 0x0ull);
    {   /* 007a37fd CALL 0x75c755 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a3802u);
        recomp_call(c, 0x75c755u);
    }
    s3_verify_return(c, 0x007a3802u);
    s3_instruction(c, 0x007a3802u, 6u, 0xbebfa00d8bull, 0x0ull);
    c->r[1] = rd32(0xbebfa0u);  /* 007a3802 MOV ECX,dword ptr [0xbebfa0] */
    s3_instruction(c, 0x007a3808u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 007a3808 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x007a380bu, 4u, 0xc45bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[5] + 0xcu)));  /* 007a380b MOVSX EAX,word ptr [EBP + 0xc] */
    s3_instruction(c, 0x007a380fu, 1u, 0x50ull, 0x0ull);
    {   /* 007a380f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a3810u, 5u, 0xffd69ffce8ull, 0x0ull);
    {   /* 007a3810 CALL 0x50d811 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a3815u);
        recomp_call(c, 0x50d811u);
    }
    s3_verify_return(c, 0x007a3815u);
    s3_instruction(c, 0x007a3815u, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 007a3815 CMP dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x007a3819u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007a381f; }  /* 007a3819 JNE 0x7a381f */
    s3_instruction(c, 0x007a381bu, 2u, 0xc033ull, 0x0ull);
    {   /* 007a381b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007a381du, 2u, 0x25ebull, 0x0ull);
    goto L_007a3844;  /* 007a381d JMP 0x7a3844 */
L_007a381f: ;
    s3_instruction(c, 0x007a381fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007a381f MOV ECX,ESI */
    s3_instruction(c, 0x007a3821u, 5u, 0xffc62dcde8ull, 0x0ull);
    {   /* 007a3821 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a3826u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x007a3826u);
    s3_instruction(c, 0x007a3826u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 007a3826 MOVZX EAX,AL */
    s3_instruction(c, 0x007a3829u, 1u, 0x50ull, 0x0ull);
    {   /* 007a3829 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a382au, 3u, 0xf875ffull, 0x0ull);
    {   /* 007a382a PUSH dword ptr [EBP + -0x8] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a382du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007a382d MOV ECX,EDI */
    s3_instruction(c, 0x007a382fu, 3u, 0xf475ffull, 0x0ull);
    {   /* 007a382f PUSH dword ptr [EBP + -0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a3832u, 3u, 0xc75ffull, 0x0ull);
    {   /* 007a3832 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a3835u, 3u, 0xf075ffull, 0x0ull);
    {   /* 007a3835 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a3838u, 3u, 0xec75ffull, 0x0ull);
    {   /* 007a3838 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a383bu, 1u, 0x53ull, 0x0ull);
    {   /* 007a383b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a383cu, 3u, 0x875ffull, 0x0ull);
    {   /* 007a383c PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007a383fu, 5u, 0xfffffb22e8ull, 0x0ull);
    {   /* 007a383f CALL 0x7a3366 */
        c->r[4] -= 4; wr32(c->r[4], 0x7a3844u);
        recomp_call(c, 0x7a3366u);
    }
    s3_verify_return(c, 0x007a3844u);
L_007a3844: ;
    s3_instruction(c, 0x007a3844u, 1u, 0x5full, 0x0ull);
    {   /* 007a3844 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007a3845u, 1u, 0x5eull, 0x0ull);
    {   /* 007a3845 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007a3846u, 1u, 0x5bull, 0x0ull);
    {   /* 007a3846 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007a3847u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007a3847 LEAVE */
    s3_instruction(c, 0x007a3848u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 007a3848 RET 0x8 */
}
