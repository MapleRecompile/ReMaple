#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_009ea00a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009ea00au, 4u, 0xdc7d83ull, 0x0ull);
    {   /* 009ea00a CMP dword ptr [EBP + -0x24],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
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
    s3_instruction(c, 0x009ea00eu, 2u, 0x1b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ea02b; }  /* 009ea00e JE 0x9ea02b */
    s3_instruction(c, 0x009ea010u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 009ea010 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009ea013u, 2u, 0xc085ull, 0x0ull);
    {   /* 009ea013 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ea015u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 009ea015 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009ea018u, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 009ea018 MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x009ea01au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ea022; }  /* 009ea01a JE 0x9ea022 */
    s3_instruction(c, 0x009ea01cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009ea01c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009ea01eu, 1u, 0x50ull, 0x0ull);
    {   /* 009ea01e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ea01fu, 3u, 0x451ffull, 0x0ull);
    {   /* 009ea01f CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x9ea022u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009ea022u);
L_009ea022: ;
    s3_instruction(c, 0x009ea022u, 4u, 0x1e04d83ull, 0x0ull);
    {   /* 009ea022 OR dword ptr [EBP + -0x20],0x1 */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
        uint32_t r_ = (rd32(ad_) | 0x1u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ea026u, 5u, 0x162e9ull, 0x0ull);
    goto L_009ea18d;  /* 009ea026 JMP 0x9ea18d */
L_009ea02b: ;
    s3_instruction(c, 0x009ea02bu, 5u, 0x8cbeull, 0x0ull);
    c->r[6] = 0x8cu;  /* 009ea02b MOV ESI,0x8c */
L_009ea030: ;
    s3_instruction(c, 0x009ea030u, 6u, 0x8efe81ull, 0x0ull);
    {   /* 009ea030 CMP ESI,0x8e */
        uint32_t a_ = c->r[6], b_ = 0x8eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ea036u, 6u, 0x13b8f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_009ea177; }  /* 009ea036 JG 0x9ea177 */
    s3_instruction(c, 0x009ea03cu, 1u, 0x56ull, 0x0ull);
    {   /* 009ea03c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ea03du, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 009ea03d LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009ea040u, 5u, 0xb3f22068ull, 0x0ull);
    {   /* 009ea040 PUSH 0xb3f220 */
        uint32_t v_ = 0xb3f220u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ea045u, 1u, 0x50ull, 0x0ull);
    {   /* 009ea045 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ea046u, 5u, 0xffa2c7d6e8ull, 0x0ull);
    {   /* 009ea046 CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ea04bu);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x009ea04bu);
    s3_instruction(c, 0x009ea04bu, 6u, 0xaf02683d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0268u);  /* 009ea04b MOV EDI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x009ea051u, 3u, 0xcc483ull, 0x0ull);
    {   /* 009ea051 ADD ESP,0xc */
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
    s3_instruction(c, 0x009ea054u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 009ea054 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x009ea057u, 1u, 0x50ull, 0x0ull);
    {   /* 009ea057 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ea058u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 009ea058 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x009ea05cu, 2u, 0xd7ffull, 0x0ull);
    {   /* 009ea05c CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x9ea05eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009ea05eu);
    s3_instruction(c, 0x009ea05eu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 009ea05e LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x009ea061u, 1u, 0x53ull, 0x0ull);
    {   /* 009ea061 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ea062u, 1u, 0x50ull, 0x0ull);
    {   /* 009ea062 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ea063u, 5u, 0xffa18b24e8ull, 0x0ull);
    {   /* 009ea063 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x9ea068u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x009ea068u);
    s3_instruction(c, 0x009ea068u, 2u, 0xc085ull, 0x0ull);
    {   /* 009ea068 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ea06au, 1u, 0x59ull, 0x0ull);
    {   /* 009ea06a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ea06bu, 1u, 0x59ull, 0x0ull);
    {   /* 009ea06b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ea06cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ea074; }  /* 009ea06c JGE 0x9ea074 */
    s3_instruction(c, 0x009ea06eu, 1u, 0x50ull, 0x0ull);
    {   /* 009ea06e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ea06fu, 5u, 0x75d70e8ull, 0x0ull);
    {   /* 009ea06f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ea074u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ea074u);
L_009ea074: ;
    s3_instruction(c, 0x009ea074u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 009ea074 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x009ea077u, 1u, 0x50ull, 0x0ull);
    {   /* 009ea077 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ea078u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 009ea078 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x009ea07cu, 2u, 0xd7ffull, 0x0ull);
    {   /* 009ea07c CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x9ea07eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009ea07eu);
    s3_instruction(c, 0x009ea07eu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 009ea07e LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x009ea081u, 1u, 0x53ull, 0x0ull);
    {   /* 009ea081 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ea082u, 1u, 0x50ull, 0x0ull);
    {   /* 009ea082 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ea083u, 5u, 0xffa18b04e8ull, 0x0ull);
    {   /* 009ea083 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x9ea088u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x009ea088u);
    s3_instruction(c, 0x009ea088u, 2u, 0xc085ull, 0x0ull);
    {   /* 009ea088 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ea08au, 1u, 0x59ull, 0x0ull);
    {   /* 009ea08a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ea08bu, 1u, 0x59ull, 0x0ull);
    {   /* 009ea08b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ea08cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ea094; }  /* 009ea08c JGE 0x9ea094 */
    s3_instruction(c, 0x009ea08eu, 1u, 0x50ull, 0x0ull);
    {   /* 009ea08e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ea08fu, 5u, 0x75d50e8ull, 0x0ull);
    {   /* 009ea08f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ea094u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ea094u);
L_009ea094: ;
    s3_instruction(c, 0x009ea094u, 2u, 0x6aull, 0x0ull);
    {   /* 009ea094 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ea096u, 2u, 0x6aull, 0x0ull);
    {   /* 009ea096 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ea098u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 009ea098 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x009ea09bu, 1u, 0x50ull, 0x0ull);
    {   /* 009ea09b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ea09cu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 009ea09c LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x009ea09fu, 1u, 0x50ull, 0x0ull);
    {   /* 009ea09f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ea0a0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 009ea0a0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009ea0a3u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 009ea0a3 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x009ea0a7u, 5u, 0xffa2a5e0e8ull, 0x0ull);
    {   /* 009ea0a7 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x9ea0acu);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x009ea0acu);
    s3_instruction(c, 0x009ea0acu, 1u, 0x51ull, 0x0ull);
    {   /* 009ea0ac PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ea0adu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009ea0ad MOV ECX,ESP */
    s3_instruction(c, 0x009ea0afu, 3u, 0xc86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[4]));  /* 009ea0af MOV dword ptr [EBP + -0x38],ESP */
    s3_instruction(c, 0x009ea0b2u, 1u, 0x50ull, 0x0ull);
    {   /* 009ea0b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ea0b3u, 5u, 0xffa192cae8ull, 0x0ull);
    {   /* 009ea0b3 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ea0b8u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x009ea0b8u);
    s3_instruction(c, 0x009ea0b8u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 009ea0b8 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x009ea0bcu, 5u, 0xffa1c3b1e8ull, 0x0ull);
    {   /* 009ea0bc CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ea0c1u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x009ea0c1u);
    s3_instruction(c, 0x009ea0c1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ea0c1 MOV ECX,EAX */
    s3_instruction(c, 0x009ea0c3u, 5u, 0xffa185b8e8ull, 0x0ull);
    {   /* 009ea0c3 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ea0c8u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x009ea0c8u);
    s3_instruction(c, 0x009ea0c8u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 009ea0c8 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x009ea0cbu, 1u, 0x51ull, 0x0ull);
    {   /* 009ea0cb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ea0ccu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ea0cc MOV ECX,EAX */
    s3_instruction(c, 0x009ea0ceu, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 009ea0ce MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x009ea0d2u, 5u, 0xffa199bce8ull, 0x0ull);
    {   /* 009ea0d2 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ea0d7u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x009ea0d7u);
    s3_instruction(c, 0x009ea0d7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ea0d7 MOV ECX,EAX */
    s3_instruction(c, 0x009ea0d9u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 009ea0d9 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x009ea0ddu, 5u, 0xffa191d0e8ull, 0x0ull);
    {   /* 009ea0dd CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ea0e2u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x009ea0e2u);
    s3_instruction(c, 0x009ea0e2u, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 009ea0e2 MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x009ea0e5u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 009ea0e5 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009ea0e8u, 1u, 0x50ull, 0x0ull);
    {   /* 009ea0e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ea0e9u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 009ea0e9 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009ea0ecu, 5u, 0xffa1b1bce8ull, 0x0ull);
    {   /* 009ea0ec CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x9ea0f1u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x009ea0f1u);
    s3_instruction(c, 0x009ea0f1u, 2u, 0xc085ull, 0x0ull);
    {   /* 009ea0f1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ea0f3u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ea102; }  /* 009ea0f3 JGE 0x9ea102 */
    s3_instruction(c, 0x009ea0f5u, 5u, 0x800040023dull, 0x0ull);
    {   /* 009ea0f5 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x009ea0fau, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ea102; }  /* 009ea0fa JE 0x9ea102 */
    s3_instruction(c, 0x009ea0fcu, 1u, 0x50ull, 0x0ull);
    {   /* 009ea0fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ea0fdu, 5u, 0x75ce2e8ull, 0x0ull);
    {   /* 009ea0fd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ea102u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ea102u);
L_009ea102: ;
    s3_instruction(c, 0x009ea102u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 009ea102 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x009ea105u, 1u, 0x50ull, 0x0ull);
    {   /* 009ea105 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ea106u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 009ea106 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x009ea10au, 5u, 0xffa1880ee8ull, 0x0ull);
    {   /* 009ea10a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9ea10fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009ea10fu);
    s3_instruction(c, 0x009ea10fu, 2u, 0xc085ull, 0x0ull);
    {   /* 009ea10f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ea111u, 1u, 0x59ull, 0x0ull);
    {   /* 009ea111 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ea112u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ea11a; }  /* 009ea112 JGE 0x9ea11a */
    s3_instruction(c, 0x009ea114u, 1u, 0x50ull, 0x0ull);
    {   /* 009ea114 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ea115u, 5u, 0x75ccae8ull, 0x0ull);
    {   /* 009ea115 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ea11au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ea11au);
L_009ea11a: ;
    s3_instruction(c, 0x009ea11au, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 009ea11a LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x009ea11du, 1u, 0x50ull, 0x0ull);
    {   /* 009ea11d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ea11eu, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 009ea11e MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x009ea122u, 5u, 0xffa187f6e8ull, 0x0ull);
    {   /* 009ea122 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9ea127u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009ea127u);
    s3_instruction(c, 0x009ea127u, 2u, 0xc085ull, 0x0ull);
    {   /* 009ea127 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ea129u, 1u, 0x59ull, 0x0ull);
    {   /* 009ea129 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ea12au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ea132; }  /* 009ea12a JGE 0x9ea132 */
    s3_instruction(c, 0x009ea12cu, 1u, 0x50ull, 0x0ull);
    {   /* 009ea12c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ea12du, 5u, 0x75cb2e8ull, 0x0ull);
    {   /* 009ea12d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ea132u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ea132u);
L_009ea132: ;
    s3_instruction(c, 0x009ea132u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 009ea132 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x009ea135u, 1u, 0x50ull, 0x0ull);
    {   /* 009ea135 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ea136u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 009ea136 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x009ea13au, 5u, 0xffa187dee8ull, 0x0ull);
    {   /* 009ea13a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9ea13fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009ea13fu);
    s3_instruction(c, 0x009ea13fu, 2u, 0xc085ull, 0x0ull);
    {   /* 009ea13f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ea141u, 1u, 0x59ull, 0x0ull);
    {   /* 009ea141 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ea142u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ea14a; }  /* 009ea142 JGE 0x9ea14a */
    s3_instruction(c, 0x009ea144u, 1u, 0x50ull, 0x0ull);
    {   /* 009ea144 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ea145u, 5u, 0x75c9ae8ull, 0x0ull);
    {   /* 009ea145 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ea14au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ea14au);
L_009ea14a: ;
    s3_instruction(c, 0x009ea14au, 3u, 0xc75ffull, 0x0ull);
    {   /* 009ea14a PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ea14du, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 009ea14d LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009ea150u, 1u, 0x51ull, 0x0ull);
    {   /* 009ea150 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ea151u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009ea151 MOV ECX,ESP */
    s3_instruction(c, 0x009ea153u, 3u, 0xc86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[4]));  /* 009ea153 MOV dword ptr [EBP + -0x38],ESP */
    s3_instruction(c, 0x009ea156u, 1u, 0x50ull, 0x0ull);
    {   /* 009ea156 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ea157u, 5u, 0xffa3e066e8ull, 0x0ull);
    {   /* 009ea157 CALL 0x4281c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ea15cu);
        recomp_call(c, 0x4281c2u);
    }
    s3_verify_return(c, 0x009ea15cu);
    s3_instruction(c, 0x009ea15cu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 009ea15c MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x009ea15fu, 5u, 0xfffff84de8ull, 0x0ull);
    {   /* 009ea15f CALL 0x9e99b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ea164u);
        recomp_call(c, 0x9e99b1u);
    }
    s3_verify_return(c, 0x009ea164u);
    s3_instruction(c, 0x009ea164u, 2u, 0xc085ull, 0x0ull);
    {   /* 009ea164 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ea166u, 2u, 0x6674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ea1ce; }  /* 009ea166 JE 0x9ea1ce */
    s3_instruction(c, 0x009ea168u, 3u, 0xec75ffull, 0x0ull);
    {   /* 009ea168 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ea16bu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 009ea16b LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009ea16eu, 5u, 0xffa1864be8ull, 0x0ull);
    {   /* 009ea16e CALL 0x4027be */
        c->r[4] -= 4; wr32(c->r[4], 0x9ea173u);
        recomp_call(c, 0x4027beu);
    }
    s3_verify_return(c, 0x009ea173u);
    s3_instruction(c, 0x009ea173u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 009ea173 MOV byte ptr [EBP + -0x4],0x3 */
L_009ea177: ;
    s3_instruction(c, 0x009ea177u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 009ea177 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009ea17au, 2u, 0xc085ull, 0x0ull);
    {   /* 009ea17a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ea17cu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 009ea17c MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009ea17fu, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 009ea17f MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x009ea181u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ea189; }  /* 009ea181 JE 0x9ea189 */
    s3_instruction(c, 0x009ea183u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009ea183 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009ea185u, 1u, 0x50ull, 0x0ull);
    {   /* 009ea185 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ea186u, 3u, 0x451ffull, 0x0ull);
    {   /* 009ea186 CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x9ea189u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009ea189u);
L_009ea189: ;
    s3_instruction(c, 0x009ea189u, 4u, 0x1e04d83ull, 0x0ull);
    {   /* 009ea189 OR dword ptr [EBP + -0x20],0x1 */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
        uint32_t r_ = (rd32(ad_) | 0x1u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009ea18d: ;
    s3_instruction(c, 0x009ea18du, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 009ea18d LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009ea190u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 009ea190 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x009ea194u, 5u, 0xffa184c5e8ull, 0x0ull);
    {   /* 009ea194 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x9ea199u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x009ea199u);
    s3_instruction(c, 0x009ea199u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 009ea199 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009ea19cu, 2u, 0xc085ull, 0x0ull);
    {   /* 009ea19c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ea19eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009ea19e MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009ea1a2u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ea1aa; }  /* 009ea1a2 JE 0x9ea1aa */
    s3_instruction(c, 0x009ea1a4u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009ea1a4 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009ea1a6u, 1u, 0x50ull, 0x0ull);
    {   /* 009ea1a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ea1a7u, 3u, 0x851ffull, 0x0ull);
    {   /* 009ea1a7 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9ea1aau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009ea1aau);
L_009ea1aa: ;
    s3_instruction(c, 0x009ea1aau, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 009ea1aa MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009ea1adu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 009ea1ad AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ea1b1u, 2u, 0xc085ull, 0x0ull);
    {   /* 009ea1b1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ea1b3u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ea1bb; }  /* 009ea1b3 JE 0x9ea1bb */
    s3_instruction(c, 0x009ea1b5u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009ea1b5 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009ea1b7u, 1u, 0x50ull, 0x0ull);
    {   /* 009ea1b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ea1b8u, 3u, 0x851ffull, 0x0ull);
    {   /* 009ea1b8 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9ea1bbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009ea1bbu);
L_009ea1bb: ;
    s3_instruction(c, 0x009ea1bbu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009ea1bb MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009ea1beu, 1u, 0x5full, 0x0ull);
    {   /* 009ea1be POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009ea1bfu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009ea1bf MOV EAX,ESI */
    s3_instruction(c, 0x009ea1c1u, 1u, 0x5eull, 0x0ull);
    {   /* 009ea1c1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009ea1c2u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009ea1c2 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009ea1c9u, 1u, 0x5bull, 0x0ull);
    {   /* 009ea1c9 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009ea1cau, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009ea1ca LEAVE */
    s3_instruction(c, 0x009ea1cbu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 009ea1cb RET 0x8 */
L_009ea1ce: ;
    s3_instruction(c, 0x009ea1ceu, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 009ea1ce MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x009ea1d5u, 1u, 0x46ull, 0x0ull);
    {   /* 009ea1d5 INC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ea1d6u, 5u, 0xfffffe55e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_009ea030;  /* 009ea1d6 JMP 0x9ea030 */
}
